extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/*
 * b3gxm.c — motor GXM propio de Burnout 3 para la Vita (8-dic).
 *
 * Implementa directamente sobre libgxm el subconjunto de OpenGL que usa el renderizador (b3gl.h): sin anillo de órdenes
 * y sin hilo recolector. Lo llama un único hilo: con B3_COLA (8-dic) el hilo xb_gxm del núcleo 0, que ejecuta las órdenes que b3cola.c anota
 * desde el hilo de la GPU; sin ella, el dueño de GXM (el principal al iniciar y después el hilo de la GPU).
 *
 * Piezas:
 *  - Memoria: tres montones propios mapeados para la GPU (CDRAM 64 MB, RAM sin caché 16 MB, físicamente contigua 4 MB, elegidos para
 *    el juego) con un asignador de primer hueco. Lo que la GPU aún puede leer se libera en diferido: cada fin de
 *    escena escribe un contador en la región de notificaciones y un bloque se devuelve cuando la GPU ha pasado de su escena.
 *  - Anillo de datos por dibujo (vértices e índices de memoria del cliente, constantes de atributos apagados): 12 MB en RAM, por trozos
 *    de 256 KB vigilados con la misma valla.
 *  - Escenas: una por destino (pantalla o FBO); se abren al primer dibujo o borrado y se cierran al cambiar de destino o presentar.
 *    Profundidad y stencil no se guardan entre escenas (el color sí).
 *  - Estado filtrado: viewport, culling, profundidad, stencil, recorte (bit de máscara por píxel + recorte por baldosas) y programas
 *    solo se mandan a GXM cuando cambian.
 *  - Programas: fuente Cg compilada con SceShaccCg (b3shacc.c, propio) y guardada en ux0:data/burnout3/gxp/<hash>.gxp; el programa de vértices
 *    se parchea por disposición de atributos y el de fragmentos por mezcla/máscara de color, ambos con caché propia.
 *  - Uniformes: copia sombra por programa (vértices y fragmentos) volcada al búfer por defecto solo si cambió.
 *
 * Convenios del motor (el renderizador depende de ellos): en las FBO la fila 0 de memoria es la de abajo (y de GL); en pantalla,
 * la de arriba. El culling se elige con la cara frontal y si se dibuja en pantalla; GL_FRONT/GL_FRONT_AND_BACK no cambian el modo.
 * glClear borra con un cuadro a pantalla completa que respeta el recorte. Los factores de mezcla constantes se ignoran.
 */
#ifdef B3_COLA
#include "b3cola_ren.h"      /* (8-dic) las funciones públicas pasan a x_*: b3cola.c las pone en cola para el hilo del motor (núcleo 0) */
#endif
#include "b3gl.h"
#include "b3cola.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <malloc.h>
#include <psp2/gxm.h>
#include <psp2/display.h>
#include <psp2/common_dialog.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include "b3shacc.h"

#include <stdarg.h>
extern void boot_log(const char *fmt, ...);
/* el inicio ocurre antes de que exista boot.log: sus mensajes van también a ux0:data/burnout3/gxm.log */
static int g_ini_log;
static void ilog(const char *fmt, ...)
{
    char b[400]; va_list ap; int n; SceUID fd;
    va_start(ap, fmt); n = vsnprintf(b, sizeof b - 1, fmt, ap); va_end(ap);
    if (n < 0) return; if (n > (int)sizeof b - 2) n = (int)sizeof b - 2; b[n++] = '\n';
    fd = sceIoOpen("ux0:data/burnout3/gxm.log", SCE_O_WRONLY | SCE_O_CREAT | (g_ini_log++ ? SCE_O_APPEND : SCE_O_TRUNC), 0666);
    if (fd >= 0) { sceIoWrite(fd, b, (SceSize)n); sceIoClose(fd); }
    b[n - 1] = 0; boot_log("%s", b);
}

#define ALINEA(x, a) (((x) + ((a) - 1)) & ~((a) - 1))
#define B3G_TRAZA 1      /* registro de avisos (fallos de parcheo, montones llenos...) con tope */
static unsigned g_avisos;
#define AVISO(...) do { if (g_avisos < 200u) { g_avisos++; boot_log(__VA_ARGS__); } } while (0)

/* =====================================================================================================================
 * Memoria de la GPU
 * ===================================================================================================================== */
typedef struct bloque { uintptr_t a; uint32_t n; uint8_t usado, montón; struct bloque *ant, *sig, *hsig; } bloque_t;
typedef struct { uintptr_t base; uint32_t n; SceUID uid; bloque_t *prim; uint32_t libre; const char *nombre; } monton_t;
enum { M_CDRAM, M_RAM, M_PHY, M_N };
static monton_t mon[M_N];
#define HASH_B 8192u
static bloque_t *hash_b[HASH_B];
static bloque_t *nodos_libres;
static unsigned hb(uintptr_t a) { return (unsigned)((a >> 4) ^ (a >> 17)) & (HASH_B - 1u); }
static bloque_t *nodo_nuevo(void)
{
    bloque_t *b = nodos_libres;
    if (b) { nodos_libres = b->sig; memset(b, 0, sizeof *b); return b; }
    return (bloque_t *)calloc(1, sizeof(bloque_t));
}
static void nodo_tirar(bloque_t *b) { b->sig = nodos_libres; nodos_libres = b; }
static int monton_crear(int i, SceKernelMemBlockType tipo, uint32_t n, uint32_t al, const char *nombre)
{
    void *base = 0; SceUID uid;
    n = ALINEA(n, al);
    uid = sceKernelAllocMemBlock(nombre, tipo, n, NULL);
    if (uid < 0) { ilog("GXM: sin memoria para el montón %s (%u KB): %08X", nombre, n >> 10, (unsigned)uid); return 0; }
    sceKernelGetMemBlockBase(uid, &base);
    if (sceGxmMapMemory(base, n, SCE_GXM_MEMORY_ATTRIB_READ | SCE_GXM_MEMORY_ATTRIB_WRITE) < 0) { sceKernelFreeMemBlock(uid); ilog("GXM: no se mapea el montón %s", nombre); return 0; }
    mon[i].base = (uintptr_t)base; mon[i].n = n; mon[i].uid = uid; mon[i].libre = n; mon[i].nombre = nombre;
    mon[i].prim = nodo_nuevo(); mon[i].prim->a = (uintptr_t)base; mon[i].prim->n = n; mon[i].prim->montón = (uint8_t)i;
    return 1;
}
/* candado de los montones: el hilo de la GPU y el de la copia de vídeo (b3g_alloc/b3g_libre) */
static volatile int g_cand;
static void cand_tomar(void) { while (__sync_lock_test_and_set(&g_cand, 1)) sceKernelDelayThread(10); }
static void cand_soltar(void) { __sync_lock_release(&g_cand); }
static void *monton_alloc_(int i, uint32_t n, uint32_t al);
static void *monton_alloc(int i, uint32_t n, uint32_t al) { void *p; cand_tomar(); p = monton_alloc_(i, n, al); cand_soltar(); return p; }
static void *monton_alloc_(int i, uint32_t n, uint32_t al)
{
    bloque_t *b;
    if (!mon[i].n || n > mon[i].libre) return 0;
    for (b = mon[i].prim; b; b = b->sig) {
        uintptr_t ini; uint32_t pre;
        if (b->usado || b->n < n) continue;
        ini = ALINEA(b->a, (uintptr_t)al); pre = (uint32_t)(ini - b->a);
        if (b->n < pre + n) continue;
        if (pre) {      /* hueco de alineación: queda libre delante */
            bloque_t *p = nodo_nuevo(); p->a = b->a; p->n = pre; p->montón = (uint8_t)i;
            p->ant = b->ant; p->sig = b; if (b->ant) b->ant->sig = p; else mon[i].prim = p; b->ant = p;
            b->a = ini; b->n -= pre;
        }
        if (b->n > n) {      /* resto libre detrás */
            bloque_t *q = nodo_nuevo(); q->a = b->a + n; q->n = b->n - n; q->montón = (uint8_t)i;
            q->ant = b; q->sig = b->sig; if (b->sig) b->sig->ant = q; b->sig = q; b->n = n;
        }
        b->usado = 1; mon[i].libre -= b->n;
        { unsigned h = hb(b->a); b->hsig = hash_b[h]; hash_b[h] = b; }
        return (void *)b->a;
    }
    return 0;
}
static void gfree_ya(void *p)
{
    unsigned h; bloque_t **pp, *b;
    if (!p) return;
    h = hb((uintptr_t)p);
    for (pp = &hash_b[h]; (b = *pp) && b->a != (uintptr_t)p; pp = &b->hsig) {}
    if (!b) { AVISO("GXM: liberación de un bloque desconocido %p", p); return; }
    *pp = b->hsig; b->usado = 0; mon[b->montón].libre += b->n;
    if (b->sig && !b->sig->usado) { bloque_t *q = b->sig; b->n += q->n; b->sig = q->sig; if (q->sig) q->sig->ant = b; nodo_tirar(q); }
    if (b->ant && !b->ant->usado) { bloque_t *p2 = b->ant; p2->n += b->n; p2->sig = b->sig; if (b->sig) b->sig->ant = p2; nodo_tirar(b); }
}

/* vallas: cada fin de escena escribe su número en la región de notificaciones al terminar los fragmentos */
static volatile unsigned int *g_notif;
static uint32_t g_escenas;            /* escenas cerradas (la última valla emitida) */
static int g_escena;                  /* hay una escena abierta */
static uint32_t valla_actual(void) { return g_escena ? g_escenas + 1u : g_escenas; }
static int valla_pasada(uint32_t v) { return (int32_t)(*g_notif - v) >= 0; }

typedef struct { void *p; uint32_t v; } dif_t;
static dif_t *g_dif; static unsigned g_dif_n, g_dif_cap;
static void gfree(void *p)
{
    if (!p) return;
    cand_tomar();
    if (g_dif_n == g_dif_cap) { unsigned c = g_dif_cap ? g_dif_cap * 2u : 256u; dif_t *n = (dif_t *)realloc(g_dif, c * sizeof(dif_t)); if (!n) { cand_soltar(); AVISO("GXM: sin memoria para liberaciones diferidas"); return; } g_dif = n; g_dif_cap = c; }
    g_dif[g_dif_n].p = p; g_dif[g_dif_n].v = valla_actual(); g_dif_n++;
    cand_soltar();
}
static void diferidos_procesar(void)
{
    unsigned i, j = 0;
    cand_tomar();
    for (i = 0; i < g_dif_n; i++) { if (valla_pasada(g_dif[i].v)) gfree_ya(g_dif[i].p); else g_dif[j++] = g_dif[i]; }
    g_dif_n = j;
    cand_soltar();
}
static void escena_fin(void);
static SceGxmContext *ctx;
/* cronómetros del motor (us acumulados; línea GXMT cada 10 s): escenas, esperas a la GPU, dibujo, subidas */
static unsigned long long g_t_beg, g_t_end, g_t_cola, g_t_anillo, g_t_finish, g_t_dib, g_t_sub, g_t_pres; static unsigned g_n_finish, g_n_esc;
#define CRONO_A() unsigned long long t_c_ = sceKernelGetProcessTimeWide()
#define CRONO_B(v) (v) += sceKernelGetProcessTimeWide() - t_c_
static void *galloc(uint32_t n, uint32_t al, int ram_primero)
{
    static const int ord_c[3] = { M_CDRAM, M_RAM, M_PHY }, ord_r[3] = { M_RAM, M_CDRAM, M_PHY };
    const int *o = ram_primero ? ord_r : ord_c; int i, intento;
    if (al < 16u) al = 16u;
    n = ALINEA(n, 16u);
    for (intento = 0; intento < 3; intento++) {
        for (i = 0; i < 3; i++) { void *p = monton_alloc(o[i], n, al); if (p) return p; }
        if (!g_dif_n) break;
        if (intento == 0) diferidos_procesar();
        else if (ctx) { CRONO_A(); if (g_escena) escena_fin(); sceGxmFinish(ctx); diferidos_procesar(); CRONO_B(g_t_finish); g_n_finish++; }      /* (escena_fin y ctx se declaran más abajo) */
    }
    AVISO("GXM: montones llenos (%u bytes): CDRAM libre %u KB, RAM %u KB, PHY %u KB", n, mon[M_CDRAM].libre >> 10, mon[M_RAM].libre >> 10, mon[M_PHY].libre >> 10);
    return 0;
}

void *b3g_alloc(uint32_t n) { void *p = monton_alloc(M_CDRAM, ALINEA(n, 16u), 256u); return p ? p : monton_alloc(M_RAM, ALINEA(n, 16u), 256u); }      /* memoria que la GPU puede leer (p. ej. cuadros de vídeo copiados) */
void b3g_libre(void *p) { gfree(p); }

/* =====================================================================================================================
 * Contexto, pantallas y escenas
 * ===================================================================================================================== */
#define DBUF 2
static SceGxmShaderPatcher *patcher;
static void *ctx_host;
typedef struct { void *addr; int w, h, stride, vsync, fijo30; } cbdatos_t;
static struct {
    void *mem[DBUF]; SceGxmColorSurface cs[DBUF]; SceGxmSyncObject *sync[DBUF];
    SceGxmDepthStencilSurface ds; void *depth, *stencil;
    int w, h, stride, nuevo_w, nuevo_h, atras, delante, vsync, fijo30;
} pan;
/* (13-dic) MSAA 2x opcional (msaa2x.on; medido: no cuesta fotogramas): en todos los destinos (pantalla y FBO), con reducción al guardar (MSAA_DOWNSCALE);
 * la profundidad necesita el doble de muestras */
static SceGxmMultisampleMode g_msaa = SCE_GXM_MULTISAMPLE_NONE;
#define MSAA_ESC (g_msaa != SCE_GXM_MULTISAMPLE_NONE ? SCE_GXM_COLOR_SURFACE_SCALE_MSAA_DOWNSCALE : SCE_GXM_COLOR_SURFACE_SCALE_NONE)
#define MSAA_MUL (g_msaa == SCE_GXM_MULTISAMPLE_4X ? 4u : g_msaa == SCE_GXM_MULTISAMPLE_2X ? 2u : 1u)
#define MSAA_ZANCADA (g_msaa == SCE_GXM_MULTISAMPLE_4X ? 2u : 1u)      /* (19-dic) zancada de profundidad en muestras: con 4x las muestras van 2x2 (doble ancho); con 2x, 1x2 */
typedef struct { int w, h; SceGxmRenderTarget *rt; } rtc_t;
static rtc_t g_rtc[24]; static int g_rtc_n;
static SceGxmRenderTarget *rt_para(int w, int h)
{
    int i; SceGxmRenderTargetParams p; SceGxmRenderTarget *rt = 0; int r;
    for (i = 0; i < g_rtc_n; i++) if (g_rtc[i].w == w && g_rtc[i].h == h) return g_rtc[i].rt;
    memset(&p, 0, sizeof p);
    p.flags = 0; p.width = (uint16_t)w; p.height = (uint16_t)h; p.scenesPerFrame = 1; p.multisampleMode = g_msaa; p.multisampleLocations = 0; p.driverMemBlock = -1;
    r = sceGxmCreateRenderTarget(&p, &rt);
    if (r < 0 || !rt) { AVISO("GXM: sceGxmCreateRenderTarget %dx%d = %08X", w, h, (unsigned)r); return 0; }
    if (g_rtc_n < (int)(sizeof g_rtc / sizeof g_rtc[0])) { g_rtc[g_rtc_n].w = w; g_rtc[g_rtc_n].h = h; g_rtc[g_rtc_n].rt = rt; g_rtc_n++; }
    return rt;
}
static void cb_pantalla(const void *d)
{
    const cbdatos_t *c = (const cbdatos_t *)d; SceDisplayFrameBuf fb;
    memset(&fb, 0, sizeof fb);
    fb.size = sizeof fb; fb.base = c->addr; fb.pitch = (unsigned)c->stride; fb.pixelformat = SCE_DISPLAY_PIXELFORMAT_A8B8G8R8; fb.width = (unsigned)c->w; fb.height = (unsigned)c->h;
    if (c->fijo30) {      /* (13-dic) 30 fps estables, como el modo «30 fps (steady)» del port de GT3: cada imagen dura justo dos barridos */
        static int v_ult;
        while ((int)(sceDisplayGetVcount() - v_ult) < 1) sceDisplayWaitVblankStart();
        sceDisplaySetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME);
        sceDisplayWaitVblankStart();
        v_ult = sceDisplayGetVcount();
        return;
    }
    sceDisplaySetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME);
    if (c->vsync) sceDisplayWaitVblankStartMulti(1);
}
static void pantalla_superficies(void)
{
    int i;
    for (i = 0; i < DBUF; i++)
        sceGxmColorSurfaceInit(&pan.cs[i], SCE_GXM_COLOR_FORMAT_A8B8G8R8, SCE_GXM_COLOR_SURFACE_LINEAR, MSAA_ESC,
            SCE_GXM_OUTPUT_REGISTER_SIZE_32BIT, (unsigned)pan.w, (unsigned)pan.h, (unsigned)pan.stride, pan.mem[i]);
    sceGxmDepthStencilSurfaceInit(&pan.ds, SCE_GXM_DEPTH_STENCIL_FORMAT_DF32M_S8, SCE_GXM_DEPTH_STENCIL_SURFACE_LINEAR, ALINEA((unsigned)pan.w, SCE_GXM_TILE_SIZEX) * MSAA_ZANCADA, pan.depth, pan.stencil);
}

/* objetos */
typedef struct { SceGxmTexture gx; void *data; int w, h, stride; uint8_t usado, externo, rt; GLenum minf, magf, ws, wt; uint32_t ver; SceGxmTexture *cubo; void *cubo_data; } tex_t;
typedef struct { void *data; uint32_t n; uint8_t usado; } buf_t;
typedef struct { int w, h; GLenum fmt; void *depth, *stencil; SceGxmDepthStencilSurface ds; uint8_t usado, listo; } rb_t;
typedef struct { GLuint tex, rb; SceGxmColorSurface cs; void *cs_data; int w, h; uint8_t usado; } fbo_t;
#define N_TEX 4096
#define N_BUF 8192
#define N_RB 64
#define N_FBO 64
static uint32_t g_texver;
static tex_t *g_tex; static buf_t *g_buf; static rb_t g_rb[N_RB]; static fbo_t g_fbo[N_FBO];
static GLuint tex_lib_ult = 1, buf_lib_ult = 1;

/* destino actual de la escena */
static GLuint esc_fbo; static int esc_w, esc_h, esc_pantalla;
/* (14-dic) CUBO DE VERDAD para el reflejo del coche (por defecto; cubo_atlas.on = como antes): el juego dibuja las 6 caras en un atlas 3x2 de 128; al acabar esa
 * escena, la unidad de transferencia copia cada cara (volteada) a una textura cúbica y el fragmento usa texCUBE: la GPU elige la cara
 * (antes, ~2 ms de cuentas por píxel en el coche) */
static int cubo_hw(void) { static int v_ = -1; if (v_ < 0) { SceIoStat st_; v_ = sceIoGetstat("ux0:data/burnout3/cubo_atlas.on", &st_) < 0; } return v_; }
static SceGxmSyncObject *g_sync_cubo; static void *esc_cubo_tex;
static uint32_t g_sucio;      /* estado de GXM por reenviar */
static void gx_est_inval(void);
enum { S_VIEWPORT = 1, S_CULL = 2, S_PROF = 4, S_STENCIL = 8, S_TIJERA = 16, S_PROG = 32, S_TEX = 64, S_UNIF = 128, S_POLI = 256, S_TODO = 0x1FF };

static int g_escena_bucle;
static int bd_pend; static void bd_aplicar(void); static void bd_vaciar(void);      /* borrado diferido de la pantalla (glClear) */
static void escena_fin(void)
{
    SceGxmNotification n;
    if (!g_escena) return;
    n.address = g_notif; n.value = g_escenas + 1u;
    { CRONO_A(); sceGxmEndScene(ctx, NULL, &n); CRONO_B(g_t_end); }
    g_escenas++; g_escena = 0;
    if (esc_cubo_tex) {
        tex_t *t_ = (tex_t *)esc_cubo_tex; int f_; esc_cubo_tex = 0;
        for (f_ = 0; f_ < 6; f_++) {
            const uint8_t *src_ = (const uint8_t *)t_->data + ((size_t)((f_ / 3) * 128 + 127) * (size_t)t_->stride + (size_t)(f_ % 3) * 128u) * 4u;
            int r_ = sceGxmTransferCopy(128, 128, 0, 0, SCE_GXM_TRANSFER_COLORKEY_NONE, SCE_GXM_TRANSFER_FORMAT_U8U8U8U8_ABGR, SCE_GXM_TRANSFER_LINEAR, src_, 0, 0, -(int32_t)(t_->stride * 4),
                SCE_GXM_TRANSFER_FORMAT_U8U8U8U8_ABGR, SCE_GXM_TRANSFER_SWIZZLED, (uint8_t *)t_->cubo_data + (size_t)f_ * 128u * 128u * 4u, 0, 0, 128 * 4, g_sync_cubo, SCE_GXM_TRANSFER_FRAGMENT_SYNC, NULL);
            if (r_ < 0) { static int n_; if (n_++ < 3) AVISO("GXM: copia de cara del cubo = %08X", (unsigned)r_); }
        }
    }
}

/* =====================================================================================================================
 * Anillo de datos por dibujo
 * ===================================================================================================================== */
#define ANILLO_N (12u << 20)
#define TROZO (256u << 10)
#define N_TROZOS (ANILLO_N / TROZO)
static uint8_t *g_anillo; static uint32_t g_an_pos; static uint32_t g_an_valla[N_TROZOS]; static uint32_t g_an_fot, g_an_pico;
static void *anillo(uint32_t n)
{
    uint32_t ini, fin, t, t0, v = valla_actual();
    n = ALINEA(n, 16u);
    if (n > TROZO * 4u) {      /* bloque enorme: del montón, liberado en diferido */
        void *p = galloc(n, 16u, 1); if (p) gfree(p); return p;
    }
    ini = g_an_pos; if (ini + n > ANILLO_N) ini = 0;
    fin = ini + n;
    t0 = ini / TROZO; if (ini == g_an_pos && (ini % TROZO)) t0++;      /* el trozo en curso ya es nuestro: solo se vigilan los nuevos */
    for (t = t0; t <= (fin - 1u) / TROZO; t++) {
        if (valla_pasada(g_an_valla[t])) continue;
        if (g_an_valla[t] == v && g_escena) { void *p = galloc(n, 16u, 1); if (p) gfree(p); return p; }      /* vuelta completa dentro de la misma escena */
        { unsigned long long q = sceKernelGetProcessTimeWide(); while (!valla_pasada(g_an_valla[t]) && sceKernelGetProcessTimeWide() - q < 200000ull) sceKernelDelayThread(50); g_t_anillo += sceKernelGetProcessTimeWide() - q; }
    }
    for (t = ini / TROZO; t <= (fin - 1u) / TROZO; t++) g_an_valla[t] = v;
    g_an_pos = fin; g_an_fot += n;
    return g_anillo + ini;
}

/* =====================================================================================================================
 * Estado GL
 * ===================================================================================================================== */
typedef struct { const void *ptr; GLint size; GLenum type; GLboolean norm; GLsizei stride; GLuint vbo; uint8_t en; } att_t;
static struct {
    GLuint prog; int unidad; GLuint tex[4]; GLuint fbo, rb, vbo, ebo;
    uint8_t prof, cull, mezcla, tijera, stencil, tex2d, prof_mask, cmask;
    GLenum prof_func, cull_modo, cara, bsf, bdf, beq;
    GLenum s_func, s_fail, s_zfail, s_zpass; GLint s_ref; GLuint s_mask, s_wmask; GLint s_clear;
    float clear[4];
    int vx, vy, vw, vh; int tx, ty, tw, th;
    att_t at[16]; float cte[16][4]; att_t ff[3];
    float pila_p[4][16], pila_m[4][16]; int np, nm; int modo_mat;
} st;

/* =====================================================================================================================
 * Sombreadores y programas
 * ===================================================================================================================== */
typedef struct { GLenum tipo; char *src; uint32_t nsrc; SceGxmProgram *gxp; SceGxmShaderPatcherId id; int ok; char log[512]; uint8_t usado; } sh_t;
typedef struct { char nombre[24]; int16_t vo, vn, fo, fn; const SceGxmProgramParameter *vp, *fp; int8_t samp; } unif_t;
typedef struct { uint32_t h; uint8_t nat, nst; uint32_t at[16]; uint16_t sd[16]; SceGxmVertexProgram *vp; } vpk_t;
typedef struct { uint32_t k; SceGxmFragmentProgram *fp; } fpk_t;
typedef struct {
    GLuint vs, fs; uint8_t usado, ok; char bind[16][20];
    const SceGxmProgramParameter *atp[16]; uint16_t atreg[16]; uint8_t atcomp[16]; uint16_t atmask;      /* por índice GL */
    unif_t *u; int nu;
    float *vb, *fb; uint32_t vn, fn; uint8_t vlento, flento, vsucio, fsucio;
    int8_t samp_unidad[16]; uint16_t samp_mask, samp_cubo;
    vpk_t *vpc; int nvpc, ult_vp; fpk_t *fpc; int nfpc, ult_fp;
    char log[256];
} prog_t;
#define N_SH 1024
#define N_PROG 768
static sh_t *g_sh; static prog_t *g_prog; static GLuint sh_lib_ult = 1, prog_lib_ult = 1;
static int g_compilador;      /* compilador de sombreadores disponible (b3shacc.c) */

/* programas internos: tubería fija (2D) con y sin textura, borrado y máscara del recorte */
static GLuint ff_prog[2]; static unif_t *ff_um[2][4];      /* uM0..uM3 de cada programa de la tubería fija */
static SceGxmShaderPatcherId borra_vs_id, borra_fs_id; static const SceGxmProgram *borra_vs_gxp, *borra_fs_gxp;
static uint32_t borra_vn = 16, borra_fn = 16;      /* tamaño en bytes de sus búferes de uniformes */
static SceGxmVertexProgram *borra_vp; static SceGxmFragmentProgram *borra_fp, *mascara_fp, *doblar_fp;
static const SceGxmProgramParameter *borra_z, *borra_col;
static uint16_t *g_rampa;      /* índices 0..65535 en memoria de GPU (dibujos sin índices) */
static tex_t g_tex_negra;      /* unidad sin textura */

/* estado efectivo en GXM (para no repetir llamadas) */
static SceGxmVertexProgram *gx_vp; static SceGxmFragmentProgram *gx_fp; static GLuint gx_prog;
static const SceGxmTexture *gx_tex[16]; static uint32_t gx_texver[16];
static int gx_tij_x0 = -1, gx_tij_y0, gx_tij_x1, gx_tij_y1;      /* recorte que tiene la máscara (-1: toda la superficie) */

static void escena_empezar(void)
{
    int r; CRONO_A(); g_n_esc++;
    if (!st.fbo) {
        r = sceGxmBeginScene(ctx, 0, rt_para(pan.w, pan.h), NULL, NULL, pan.sync[pan.atras], &pan.cs[pan.atras], &pan.ds);
        esc_w = pan.w; esc_h = pan.h; esc_pantalla = 1;
    } else {
        fbo_t *f = &g_fbo[st.fbo]; tex_t *t = (f->tex && f->tex < N_TEX) ? &g_tex[f->tex] : 0; rb_t *b = (f->rb && f->rb < N_RB) ? &g_rb[f->rb] : 0;
        if (!t || !t->data) { AVISO("GXM: FBO %u sin textura de color", st.fbo); return; }
        if (f->cs_data != t->data || f->w != t->w || f->h != t->h) {
            f->w = t->w; f->h = t->h; f->cs_data = t->data;
            sceGxmColorSurfaceInit(&f->cs, SCE_GXM_COLOR_FORMAT_A8B8G8R8, SCE_GXM_COLOR_SURFACE_LINEAR, MSAA_ESC,
                SCE_GXM_OUTPUT_REGISTER_SIZE_32BIT, (unsigned)t->w, (unsigned)t->h, (unsigned)t->stride, t->data);
        }
        if (b && !b->listo) b = 0;
        if (cubo_hw() && t->w == 384 && t->h == 256 && !t->cubo) {
            void *d_ = galloc(6u * 128u * 128u * 4u, SCE_GXM_TEXTURE_ALIGNMENT, 0); SceGxmTexture *g_ = (SceGxmTexture *)calloc(1, sizeof *g_);
            if (!g_sync_cubo) sceGxmSyncObjectCreate(&g_sync_cubo);
            if (d_ && g_ && g_sync_cubo && sceGxmTextureInitCube(g_, d_, sceGxmTextureGetFormat(&t->gx), 128, 128, 0) >= 0) {
                memset(d_, 0, 6u * 128u * 128u * 4u);
                sceGxmTextureSetMinFilter(g_, SCE_GXM_TEXTURE_FILTER_LINEAR); sceGxmTextureSetMagFilter(g_, SCE_GXM_TEXTURE_FILTER_LINEAR);
                sceGxmTextureSetUAddrMode(g_, SCE_GXM_TEXTURE_ADDR_CLAMP); sceGxmTextureSetVAddrMode(g_, SCE_GXM_TEXTURE_ADDR_CLAMP);
                t->cubo = g_; t->cubo_data = d_; ilog("GXM: textura cúbica del reflejo creada");
            } else AVISO("GXM: no se crea la textura cúbica");
        }
        if (t->cubo) esc_cubo_tex = t;
        r = sceGxmBeginScene(ctx, 0, rt_para(f->w, f->h), NULL, NULL, t->cubo ? g_sync_cubo : NULL, &f->cs, b ? &b->ds : NULL);
        esc_w = f->w; esc_h = f->h; esc_pantalla = 0;
    }
    CRONO_B(g_t_beg);
    if (r < 0) { AVISO("GXM: sceGxmBeginScene (fbo %u) = %08X", st.fbo, (unsigned)r); return; }
    g_escena = 1; esc_fbo = st.fbo;
    g_sucio = S_TODO; gx_vp = 0; gx_fp = 0; gx_prog = 0xFFFFFFFFu; memset(gx_tex, 0, sizeof gx_tex); gx_tij_x0 = -1; gx_est_inval();
    if (!st.fbo && bd_pend) { uint8_t tj_ = st.tijera; st.tijera = 0; g_sucio |= S_TIJERA; bd_aplicar(); st.tijera = tj_; g_sucio |= S_TIJERA; }
}
static void escena_asegurar(void)
{
    if (g_escena && esc_fbo == st.fbo) return;
    if (g_escena) escena_fin();
    escena_empezar();
}

/* ---------- aplicar estado ---------- */
static const SceGxmDepthFunc t_prof[8] = { SCE_GXM_DEPTH_FUNC_NEVER, SCE_GXM_DEPTH_FUNC_LESS, SCE_GXM_DEPTH_FUNC_EQUAL, SCE_GXM_DEPTH_FUNC_LESS_EQUAL,
    SCE_GXM_DEPTH_FUNC_GREATER, SCE_GXM_DEPTH_FUNC_NOT_EQUAL, SCE_GXM_DEPTH_FUNC_GREATER_EQUAL, SCE_GXM_DEPTH_FUNC_ALWAYS };
static const SceGxmStencilFunc t_sten[8] = { SCE_GXM_STENCIL_FUNC_NEVER, SCE_GXM_STENCIL_FUNC_LESS, SCE_GXM_STENCIL_FUNC_EQUAL, SCE_GXM_STENCIL_FUNC_LESS_EQUAL,
    SCE_GXM_STENCIL_FUNC_GREATER, SCE_GXM_STENCIL_FUNC_NOT_EQUAL, SCE_GXM_STENCIL_FUNC_GREATER_EQUAL, SCE_GXM_STENCIL_FUNC_ALWAYS };
static SceGxmStencilOp op_sten(GLenum o)
{
    switch (o) { case GL_ZERO: return SCE_GXM_STENCIL_OP_ZERO; case GL_REPLACE: return SCE_GXM_STENCIL_OP_REPLACE; case GL_INCR: return SCE_GXM_STENCIL_OP_INCR;
        case GL_DECR: return SCE_GXM_STENCIL_OP_DECR; case GL_INVERT: return SCE_GXM_STENCIL_OP_INVERT; case GL_INCR_WRAP: return SCE_GXM_STENCIL_OP_INCR_WRAP;
        case GL_DECR_WRAP: return SCE_GXM_STENCIL_OP_DECR_WRAP; default: return SCE_GXM_STENCIL_OP_KEEP; }
}
/* (8-dic) último estado enviado a GXM: el emulador apaga y vuelve a encender la profundidad (y toca cara oculta/stencil) entre dibujos y antes
 * cada cambio reenviaba 4-6 llamadas sceGxmSet* aunque el valor final fuera el mismo. Se invalida donde se escribe GXM directamente. */
static uint32_t gx_c_prof = 0xFFFFFFFFu, gx_c_cull = 0xFFFFFFFFu, gx_c_sten[3] = { 0xFFFFFFFFu, 0, 0 }; static float gx_c_vp[4] = { -1e30f, 0, 0, 0 };
static void gx_est_inval(void) { gx_c_prof = gx_c_cull = gx_c_sten[0] = 0xFFFFFFFFu; gx_c_vp[0] = -1e30f; }
static void aplicar_viewport(void)
{
    float xs = (float)(st.vw >> 1), xo = (float)st.vx + xs, ys = -(float)(st.vh >> 1), yo = (float)(esc_h - st.vy) + ys;
    if (!esc_pantalla) { yo = (float)esc_h - yo; ys = -ys; }
    if (gx_c_vp[0] == xo && gx_c_vp[1] == xs && gx_c_vp[2] == yo && gx_c_vp[3] == ys) return;
    gx_c_vp[0] = xo; gx_c_vp[1] = xs; gx_c_vp[2] = yo; gx_c_vp[3] = ys;
    sceGxmSetViewport(ctx, xo, xs, yo, ys, 0.5f, 0.5f);
}
static SceGxmCullMode g_cull_gx = SCE_GXM_CULL_NONE;
static void aplicar_cull(void)
{
    if (!st.cull) g_cull_gx = SCE_GXM_CULL_NONE;
    else if (st.cull_modo == GL_BACK || st.cull_modo == GL_FRONT) {      /* CW+BACK → CW en FBO y CCW en pantalla; CCW+BACK → CCW en FBO y CW en pantalla */
        int cw = (st.cara == GL_CW) != (st.cull_modo == GL_FRONT);      /* (7-dic) GL_FRONT = GL_BACK con el sentido contrario: antes se dejaba el modo anterior y el coche deformado perdía paneles en los choques */
        g_cull_gx = (cw != esc_pantalla) ? SCE_GXM_CULL_CW : SCE_GXM_CULL_CCW;
    }      /* GL_FRONT_AND_BACK: no cambia el modo */
    if (gx_c_cull == (uint32_t)g_cull_gx) return;
    gx_c_cull = (uint32_t)g_cull_gx; sceGxmSetCullMode(ctx, g_cull_gx);
}
static void aplicar_prof(void)
{
    SceGxmDepthFunc f = st.prof ? t_prof[(st.prof_func - GL_NEVER) & 7u] : SCE_GXM_DEPTH_FUNC_ALWAYS;
    SceGxmDepthWriteMode w = (st.prof && st.prof_mask) ? SCE_GXM_DEPTH_WRITE_ENABLED : SCE_GXM_DEPTH_WRITE_DISABLED;
    if (gx_c_prof == ((uint32_t)f | (uint32_t)w << 16)) return;
    gx_c_prof = (uint32_t)f | (uint32_t)w << 16;
    sceGxmSetFrontDepthFunc(ctx, f); sceGxmSetBackDepthFunc(ctx, f);
    sceGxmSetFrontDepthWriteEnable(ctx, w); sceGxmSetBackDepthWriteEnable(ctx, w);
}
static void aplicar_stencil(void)
{
    {   uint32_t k0 = st.stencil ? (1u | (uint32_t)(st.s_func & 0xFFFu) << 1 | (uint32_t)(st.s_mask & 255u) << 13 | (uint32_t)(st.s_wmask & 255u) << 21) : 0u,
                 k1 = st.stencil ? ((uint32_t)st.s_fail << 16 ^ (uint32_t)st.s_zfail) : 0u, k2 = st.stencil ? ((uint32_t)st.s_zpass << 16 ^ ((uint32_t)st.s_ref & 255u)) : 0u;
        if (gx_c_sten[0] == k0 && gx_c_sten[1] == k1 && gx_c_sten[2] == k2) return;
        gx_c_sten[0] = k0; gx_c_sten[1] = k1; gx_c_sten[2] = k2; }
    if (st.stencil) {
        SceGxmStencilFunc f = t_sten[(st.s_func - GL_NEVER) & 7u]; SceGxmStencilOp a = op_sten(st.s_fail), b = op_sten(st.s_zfail), c = op_sten(st.s_zpass);
        sceGxmSetFrontStencilFunc(ctx, f, a, b, c, (uint8_t)st.s_mask, (uint8_t)st.s_wmask); sceGxmSetBackStencilFunc(ctx, f, a, b, c, (uint8_t)st.s_mask, (uint8_t)st.s_wmask);
        sceGxmSetFrontStencilRef(ctx, (unsigned)st.s_ref & 255u); sceGxmSetBackStencilRef(ctx, (unsigned)st.s_ref & 255u);
    } else {
        sceGxmSetFrontStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        sceGxmSetBackStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
    }
}
/* cuadro en coordenadas de memoria de la superficie (fila 0 = la primera en memoria) con el programa de borrado */
static void viewport_superficie(void) { sceGxmSetViewport(ctx, (float)esc_w * 0.5f, (float)esc_w * 0.5f, (float)esc_h * 0.5f, -(float)esc_h * 0.5f, 0.5f, 0.5f); }
static void cuadro_superficie(int x0, int y0, int x1, int y1, float z, const float *col, SceGxmFragmentProgram *fp)
{
    float *v = (float *)anillo(8u * sizeof(float)); void *u;
    float ax = 2.f * (float)x0 / (float)esc_w - 1.f, bx = 2.f * (float)x1 / (float)esc_w - 1.f, ay = 1.f - 2.f * (float)y0 / (float)esc_h, by = 1.f - 2.f * (float)y1 / (float)esc_h;
    if (!v) return;
    v[0] = ax; v[1] = ay; v[2] = bx; v[3] = ay; v[4] = ax; v[5] = by; v[6] = bx; v[7] = by;
    sceGxmSetVertexProgram(ctx, borra_vp); sceGxmSetFragmentProgram(ctx, fp); gx_vp = 0; gx_fp = 0; gx_prog = 0xFFFFFFFFu;
    sceGxmSetFrontPolygonMode(ctx, SCE_GXM_POLYGON_MODE_TRIANGLE_FILL); sceGxmSetBackPolygonMode(ctx, SCE_GXM_POLYGON_MODE_TRIANGLE_FILL);
    if (!(u = anillo(borra_vn))) return;
    sceGxmSetVertexDefaultUniformBuffer(ctx, u); sceGxmSetUniformDataF(u, borra_z, 0, 1, &z);
    if (col && (fp == borra_fp || fp == doblar_fp)) { if (!(u = anillo(borra_fn))) return; sceGxmSetFragmentDefaultUniformBuffer(ctx, u); sceGxmSetUniformDataF(u, borra_col, 0, 4, col); }
    sceGxmSetVertexStream(ctx, 0, v);
    sceGxmDraw(ctx, SCE_GXM_PRIMITIVE_TRIANGLE_STRIP, SCE_GXM_INDEX_FORMAT_U16, g_rampa, 4);
    g_sucio |= S_UNIF;
}
/* recorte: bit de máscara por píxel (exacto) + recorte por baldosas de GXM (ahorra trabajo) */
static void aplicar_tijera(void)
{
    int x0 = 0, y0 = 0, x1 = esc_w, y1 = esc_h;
    if (st.tijera) {
        int gy0 = esc_pantalla ? esc_h - (st.ty + st.th) : st.ty;
        x0 = st.tx < 0 ? 0 : st.tx; x1 = st.tx + st.tw; y0 = gy0 < 0 ? 0 : gy0; y1 = gy0 + st.th;
        if (x1 > esc_w) x1 = esc_w; if (y1 > esc_h) y1 = esc_h; if (x1 < x0) x1 = x0; if (y1 < y0) y1 = y0;
    }
    {   int entera = x0 == 0 && y0 == 0 && x1 == esc_w && y1 == esc_h;
        if (entera ? gx_tij_x0 == -1 : (gx_tij_x0 == x0 && gx_tij_y0 == y0 && gx_tij_x1 == x1 && gx_tij_y1 == y1)) goto region;
        sceGxmSetCullMode(ctx, SCE_GXM_CULL_NONE);
        sceGxmSetFrontDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS); sceGxmSetBackDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
        sceGxmSetFrontDepthWriteEnable(ctx, SCE_GXM_DEPTH_WRITE_DISABLED); sceGxmSetBackDepthWriteEnable(ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
        sceGxmSetRegionClip(ctx, SCE_GXM_REGION_CLIP_OUTSIDE, 0, 0, (unsigned)esc_w - 1u, (unsigned)esc_h - 1u);
        viewport_superficie();
        if (!entera) {      /* todo a 0 (prueba que nunca pasa) y el rectángulo a 1 */
            sceGxmSetFrontStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_NEVER, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
            sceGxmSetBackStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_NEVER, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
            cuadro_superficie(0, 0, esc_w, esc_h, 1.f, 0, mascara_fp);
        }
        sceGxmSetFrontStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        sceGxmSetBackStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
        if (x1 > x0 && y1 > y0) cuadro_superficie(x0, y0, x1, y1, 1.f, 0, mascara_fp);
        if (entera) gx_tij_x0 = -1; else { gx_tij_x0 = x0; gx_tij_y0 = y0; gx_tij_x1 = x1; gx_tij_y1 = y1; }
        g_sucio |= S_VIEWPORT | S_CULL | S_PROF | S_STENCIL; gx_est_inval();
    }
region:
    if (st.tijera && x1 > x0 && y1 > y0) sceGxmSetRegionClip(ctx, SCE_GXM_REGION_CLIP_OUTSIDE, (unsigned)x0, (unsigned)y0, (unsigned)x1 - 1u, (unsigned)y1 - 1u);
    else sceGxmSetRegionClip(ctx, SCE_GXM_REGION_CLIP_OUTSIDE, 0, 0, (unsigned)esc_w - 1u, (unsigned)esc_h - 1u);
}
static void aplicar_estado(void)
{
    uint32_t s = g_sucio;
    if (s & S_POLI) { sceGxmSetFrontPolygonMode(ctx, SCE_GXM_POLYGON_MODE_TRIANGLE_FILL); sceGxmSetBackPolygonMode(ctx, SCE_GXM_POLYGON_MODE_TRIANGLE_FILL); }
    if (s & S_TIJERA) { aplicar_tijera(); s = g_sucio; }
    if (s & S_VIEWPORT) aplicar_viewport();
    if (s & S_CULL) aplicar_cull();
    if (s & S_PROF) aplicar_prof();
    if (s & S_STENCIL) aplicar_stencil();
    g_sucio &= ~(uint32_t)(S_TIJERA | S_VIEWPORT | S_CULL | S_PROF | S_STENCIL | S_POLI);
}

/* =====================================================================================================================
 * Capacidades y estado simple
 * ===================================================================================================================== */
void glEnable(GLenum c)
{
    switch (c) {
    case GL_DEPTH_TEST: if (!st.prof) { st.prof = 1; g_sucio |= S_PROF; } break;
    case GL_CULL_FACE: if (!st.cull) { st.cull = 1; g_sucio |= S_CULL; } break;
    case GL_BLEND: st.mezcla = 1; break;
    case GL_SCISSOR_TEST: if (!st.tijera) { st.tijera = 1; g_sucio |= S_TIJERA; } break;
    case GL_STENCIL_TEST: if (!st.stencil) { st.stencil = 1; g_sucio |= S_STENCIL; } break;
    case GL_TEXTURE_2D: st.tex2d = 1; break;
    default: break;
    }
}
void glDisable(GLenum c)
{
    switch (c) {
    case GL_DEPTH_TEST: if (st.prof) { st.prof = 0; g_sucio |= S_PROF; } break;
    case GL_CULL_FACE: if (st.cull) { st.cull = 0; g_sucio |= S_CULL; } break;
    case GL_BLEND: st.mezcla = 0; break;
    case GL_SCISSOR_TEST: if (st.tijera) { st.tijera = 0; g_sucio |= S_TIJERA; } break;
    case GL_STENCIL_TEST: if (st.stencil) { st.stencil = 0; g_sucio |= S_STENCIL; } break;
    case GL_TEXTURE_2D: st.tex2d = 0; break;
    default: break;
    }
}
void glDepthMask(GLboolean f) { f = f ? 1 : 0; if (st.prof_mask != f) { st.prof_mask = f; g_sucio |= S_PROF; } }
void glDepthFunc(GLenum f) { if (f < GL_NEVER || f > GL_ALWAYS) return; if (st.prof_func != f) { st.prof_func = f; g_sucio |= S_PROF; } }
void glCullFace(GLenum m) { if (st.cull_modo != m) { st.cull_modo = m; g_sucio |= S_CULL; } }
void glFrontFace(GLenum m) { if (st.cara != m) { st.cara = m; g_sucio |= S_CULL; } }
static int factor_ok(GLenum f) { return f <= 1u || (f >= GL_SRC_COLOR && f <= GL_SRC_ALPHA_SATURATE); }
void glBlendFunc(GLenum s, GLenum d)
{
    if (!factor_ok(s)) return;      /* factor no admitido (constantes) → no cambia nada */
    st.bsf = s;
    if (!factor_ok(d)) return;
    st.bdf = d;
}
void glBlendEquation(GLenum e) { if (e == GL_FUNC_ADD || e == GL_FUNC_SUBTRACT || e == GL_FUNC_REVERSE_SUBTRACT || e == GL_MIN || e == GL_MAX) st.beq = e; }
void glColorMask(GLboolean r, GLboolean g, GLboolean b, GLboolean a) { st.cmask = (uint8_t)((r ? 1 : 0) | (g ? 2 : 0) | (b ? 4 : 0) | (a ? 8 : 0)); }
void glStencilFunc(GLenum f, GLint ref, GLuint mask) { st.s_func = f; st.s_ref = ref; st.s_mask = mask; g_sucio |= S_STENCIL; }
void glStencilOp(GLenum sf, GLenum zf, GLenum zp) { st.s_fail = sf; st.s_zfail = zf; st.s_zpass = zp; g_sucio |= S_STENCIL; }
void glStencilMask(GLuint m) { st.s_wmask = m; g_sucio |= S_STENCIL; }
void glViewport(GLint x, GLint y, GLsizei w, GLsizei h) { if (st.vx != x || st.vy != y || st.vw != w || st.vh != h) { st.vx = x; st.vy = y; st.vw = w; st.vh = h; g_sucio |= S_VIEWPORT; } }
void glScissor(GLint x, GLint y, GLsizei w, GLsizei h) { if (st.tx != x || st.ty != y || st.tw != w || st.th != h) { st.tx = x; st.ty = y; st.tw = w; st.th = h; if (st.tijera) g_sucio |= S_TIJERA; } }
void glClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a) { st.clear[0] = r; st.clear[1] = g; st.clear[2] = b; st.clear[3] = a; }
void glClearStencil(GLint s) { st.s_clear = s; }
void glPixelStorei(GLenum p, GLint v) { (void)p; (void)v; }
void glGetIntegerv(GLenum p, GLint *v)
{
    if (!v) return;
    if (p == GL_FRAMEBUFFER_BINDING) *v = (GLint)st.fbo;
    else if (p == GL_VIEWPORT) { v[0] = st.vx; v[1] = st.vy; v[2] = st.vw; v[3] = st.vh; }
    else *v = 0;
}
void b3g_stencil(const uint32_t *p)
{
    glColorMask((p[0] >> 16) & 1, (p[0] >> 8) & 1, p[0] & 1, (p[0] >> 24) & 1);
    if (p[1]) { glEnable(GL_STENCIL_TEST); glStencilMask(p[2]); glStencilFunc(p[3], (GLint)p[4], p[5]); glStencilOp(p[6], p[7], p[8]); }
    else glDisable(GL_STENCIL_TEST);
}

/* ---------- matrices (tubería fija) ---------- */
static float *mat_act(void) { return st.modo_mat == GL_PROJECTION ? st.pila_p[st.np] : st.pila_m[st.nm]; }
static void mat_id(float *m) { memset(m, 0, 16 * sizeof(float)); m[0] = m[5] = m[10] = m[15] = 1.f; }
static void mat_mul(float *r, const float *a, const float *b)      /* r = a·b (columnas, convenio GL) */
{
    float t[16]; int i, j, k;
    for (i = 0; i < 4; i++) for (j = 0; j < 4; j++) { float s = 0.f; for (k = 0; k < 4; k++) s += a[k * 4 + j] * b[i * 4 + k]; t[i * 4 + j] = s; }
    memcpy(r, t, sizeof t);
}
void glMatrixMode(GLenum m) { st.modo_mat = (int)m; }
void glLoadIdentity(void) { mat_id(mat_act()); }
void glPushMatrix(void)
{
    if (st.modo_mat == GL_PROJECTION) { if (st.np < 3) { memcpy(st.pila_p[st.np + 1], st.pila_p[st.np], 64); st.np++; } }
    else if (st.nm < 3) { memcpy(st.pila_m[st.nm + 1], st.pila_m[st.nm], 64); st.nm++; }
}
void glPopMatrix(void) { if (st.modo_mat == GL_PROJECTION) { if (st.np > 0) st.np--; } else if (st.nm > 0) st.nm--; }
void glOrthof(GLfloat l, GLfloat r, GLfloat b, GLfloat t, GLfloat n, GLfloat f)
{
    float o[16]; memset(o, 0, sizeof o);
    o[0] = 2.f / (r - l); o[5] = 2.f / (t - b); o[10] = -2.f / (f - n); o[12] = -(r + l) / (r - l); o[13] = -(t + b) / (t - b); o[14] = -(f + n) / (f - n); o[15] = 1.f;
    mat_mul(mat_act(), mat_act(), o);
}

/* =====================================================================================================================
 * Texturas
 * ===================================================================================================================== */
static tex_t *tex_ligada(void) { GLuint id = st.tex[st.unidad & 3]; return (id && id < N_TEX && g_tex[id].usado) ? &g_tex[id] : 0; }
/* (20-dic) filtrado anisotrópico en el modo fidelidad (pedido del usuario): las texturas con mips (asfalto, tierra, muros) se ven nítidas
 * de lejos y en ángulo rasante. El valor 3 es SCE_GXM_TEXTURE_FILTER_ANISO_LINEAR del SDK oficial (el vitasdk lo llama MIPMAP_POINT).
 * aniso_off.on lo quita. */
/* (20-dic) sesgo de mip en fidelidad: GXM usa 31 por defecto (sesgo 0); con 15 la GPU elige mips más detallados y el asfalto y la tierra
 * se ven nítidos más lejos. Medido: 29,3 fps con 15 y con 31 (sin coste). lod_bias.txt (0-63) lo cambia para probar. */
static int g_aniso, g_lod = -1;
static void tex_parametros(tex_t *t)
{
    if (g_lod >= 0 && sceGxmTextureGetMipmapCount(&t->gx) > 1u) sceGxmTextureSetLodBias(&t->gx, (unsigned)g_lod);
    sceGxmTextureSetMinFilter(&t->gx, t->minf == GL_NEAREST ? SCE_GXM_TEXTURE_FILTER_POINT : (g_aniso && sceGxmTextureGetMipmapCount(&t->gx) > 1u) ? (SceGxmTextureFilter)3 : SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetMagFilter(&t->gx, t->magf == GL_NEAREST ? SCE_GXM_TEXTURE_FILTER_POINT : SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetUAddrMode(&t->gx, t->ws == GL_CLAMP_TO_EDGE ? SCE_GXM_TEXTURE_ADDR_CLAMP : t->ws == GL_MIRRORED_REPEAT ? SCE_GXM_TEXTURE_ADDR_MIRROR : SCE_GXM_TEXTURE_ADDR_REPEAT);
    sceGxmTextureSetVAddrMode(&t->gx, t->wt == GL_CLAMP_TO_EDGE ? SCE_GXM_TEXTURE_ADDR_CLAMP : t->wt == GL_MIRRORED_REPEAT ? SCE_GXM_TEXTURE_ADDR_MIRROR : SCE_GXM_TEXTURE_ADDR_REPEAT);
    t->ver = ++g_texver;      /* global: un nombre reutilizado nunca repite versión (la caché de muestreadores la compara) */
}
static long long g_b_tex, g_b_buf; static int g_n_tex, g_n_buf;      /* memoria por tipo (registro de cada 10 s) */
static void tex_soltar_datos(tex_t *t) { if (t->data && !t->externo) { gfree(t->data); g_b_tex -= (long long)t->stride * t->h * 4; g_n_tex--; } t->data = 0; t->externo = 0; }
/* (8-dic) con la cola, los nombres los da el productor (sin esperar al motor) y los borra el hilo del motor: cerrojo propio */
static volatile int g_ids_cerrojo;
void b3g_ids_tomar(void) { while (__sync_lock_test_and_set(&g_ids_cerrojo, 1)) {} }
void b3g_ids_soltar(void) { __sync_lock_release(&g_ids_cerrojo); }
void glGenTextures(GLsizei n, GLuint *ids)
{
    GLsizei k; GLuint i;
    b3g_ids_tomar();
    for (k = 0; k < n; k++) {
        for (i = tex_lib_ult; i < N_TEX && g_tex[i].usado; i++) {}
        if (i >= N_TEX) for (i = 1; i < N_TEX && g_tex[i].usado; i++) {}
        if (i >= N_TEX) { AVISO("GXM: sin nombres de textura"); ids[k] = 0; continue; }
        memset(&g_tex[i], 0, sizeof(tex_t)); g_tex[i].usado = 1; g_tex[i].minf = g_tex[i].magf = GL_LINEAR; g_tex[i].ws = g_tex[i].wt = GL_REPEAT;
        ids[k] = i; tex_lib_ult = i + 1u;
    }
    b3g_ids_soltar();
}
void glDeleteTextures(GLsizei n, const GLuint *ids)
{
    GLsizei k;
    for (k = 0; k < n; k++) { GLuint i = ids[k]; int u; if (!i || i >= N_TEX || !g_tex[i].usado) continue;
        tex_soltar_datos(&g_tex[i]); b3g_ids_tomar(); g_tex[i].usado = 0; if (i < tex_lib_ult) tex_lib_ult = i; b3g_ids_soltar();
        for (u = 0; u < 4; u++) if (st.tex[u] == i) st.tex[u] = 0; }
}
void glActiveTexture(GLenum u) { st.unidad = (int)(u - GL_TEXTURE0) & 3; }
void glBindTexture(GLenum t, GLuint id) { (void)t; st.tex[st.unidad & 3] = id; }
void glTexParameteri(GLenum t, GLenum p, GLint v)
{
    tex_t *x = tex_ligada(); (void)t;
    if (!x) return;
    switch (p) { case GL_TEXTURE_MIN_FILTER: x->minf = (GLenum)v; break; case GL_TEXTURE_MAG_FILTER: x->magf = (GLenum)v; break;
        case GL_TEXTURE_WRAP_S: x->ws = (GLenum)v; break; case GL_TEXTURE_WRAP_T: x->wt = (GLenum)v; break; default: return; }
    if (x->data) tex_parametros(x);
}
static void tex_imagen(GLenum t, GLint lv, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum fmt, GLenum type, const void *pix)
{
    tex_t *x = tex_ligada(); int stride; uint32_t n; void *d; SceGxmTextureFormat gf;
    (void)t; (void)ifmt; (void)b;
    if (!x || lv != 0 || w <= 0 || h <= 0 || type != GL_UNSIGNED_BYTE) return;
    stride = ALINEA(w, 8); n = (uint32_t)stride * (uint32_t)h * 4u;
    d = galloc(n, SCE_GXM_TEXTURE_ALIGNMENT, 0);
    if (!d) { AVISO("GXM: sin memoria para una textura %dx%d", w, h); return; }
    if (pix) {
        if (stride == w) memcpy(d, pix, n);
        else { int y; for (y = 0; y < h; y++) memcpy((uint8_t *)d + (size_t)y * stride * 4u, (const uint8_t *)pix + (size_t)y * w * 4u, (size_t)w * 4u); }
    } else memset(d, 0, n);
    tex_soltar_datos(x);      /* la memoria anterior se libera cuando la GPU deje de leerla */
    gf = fmt == GL_BGRA ? SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ARGB : SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR;
    sceGxmTextureInitLinear(&x->gx, d, gf, (unsigned)w, (unsigned)h, 0);
    x->data = d; x->w = w; x->h = h; x->stride = stride; g_b_tex += (long long)n; g_n_tex++;
    tex_parametros(x);
}
void glTexImage2D(GLenum t, GLint lv, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum fmt, GLenum type, const void *pix) { CRONO_A(); tex_imagen(t, lv, ifmt, w, h, b, fmt, type, pix); CRONO_B(g_t_sub); }
/* (14-dic) TEXTURAS DXT SIN DESCOMPRIMIR: la GPU de la Vita lee DXT1/3/5 (UBC1/2/3) directamente; antes se descomprimían a 32 bits por
 * píxel (4-8 veces más memoria y el descompresor en el hilo de la GPU). GXM las quiere en mosaico (swizzled): los bloques de 4x4 van en
 * orden de Morton con y en los bits pares y x en los impares (el «twiddle» de PowerVR), sobre el cuadrado del lado mayor, saltando los
 * que caen fuera (así quedan los cuadrados seguidos a lo largo del lado mayor). */
void b3g_tex_dxt(int tipo, GLsizei w, GLsizei h, const void *blq)
{
    tex_t *x = tex_ligada(); uint32_t niv = ((uint32_t)tipo >> 8) & 0xFFu, bs, n, l; uint8_t *d, *dl; const uint8_t *src = (const uint8_t *)blq;
    CRONO_A();
    tipo &= 0xFF; bs = tipo == 1 ? 8u : 16u; if (!niv) niv = 1;
    if (!x || w < 4 || h < 4 || (w & (w - 1)) || (h & (h - 1))) return;
    n = b3g_dxt_tam(tipo | (int)(niv << 8), w, h);
    d = (uint8_t *)galloc(n, SCE_GXM_TEXTURE_ALIGNMENT, 0);
    if (!d) { AVISO("GXM: sin memoria para una textura DXT %dx%d", w, h); return; }
    for (l = 0, dl = d; l < niv; l++) {      /* (14-dic) cada nivel (mipmap) en mosaico, seguidos, como los lee GXM */
        uint32_t bw = ((uint32_t)w >> l) / 4u, bh = ((uint32_t)h >> l) / 4u, s, i, k = 0;
        if (!bw) bw = 1; if (!bh) bh = 1; s = bw > bh ? bw : bh;
        for (i = 0; i < s * s && k < bw * bh; i++) {
            uint32_t bx = 0, by = 0, j;
            for (j = 0; j < 16u; j++) { by |= ((i >> (2u * j)) & 1u) << j; bx |= ((i >> (2u * j + 1u)) & 1u) << j; }
            if (bx >= bw || by >= bh) continue;
            memcpy(dl + (size_t)k * bs, src + ((size_t)by * bw + bx) * bs, bs); k++;
        }
        dl += (size_t)bw * bh * bs; src += (size_t)bw * bh * bs;
    }
    tex_soltar_datos(x);
    if (sceGxmTextureInitSwizzled(&x->gx, d, tipo == 1 ? SCE_GXM_TEXTURE_FORMAT_UBC1_ABGR : tipo == 3 ? SCE_GXM_TEXTURE_FORMAT_UBC2_ABGR : SCE_GXM_TEXTURE_FORMAT_UBC3_ABGR, (unsigned)w, (unsigned)h, niv > 1 ? niv : 0) < 0)
        AVISO("GXM: InitSwizzled DXT%d %dx%d (%u niveles) falla", tipo, w, h, niv);
    if (niv > 1) sceGxmTextureSetMipFilter(&x->gx, SCE_GXM_TEXTURE_MIP_FILTER_ENABLED);
    x->data = d; x->w = w; x->h = h; x->stride = w; g_b_tex += (long long)w * h * 4; g_n_tex++;      /* (la cuenta como RGBA: tex_soltar_datos resta stride·h·4) */
    tex_parametros(x);
    CRONO_B(g_t_sub);
}
void b3g_video_ligar(const void *nv12, int w, int h)
{
    tex_t *x = tex_ligada();
    if (!x) return;
    tex_soltar_datos(x);
    sceGxmTextureInitLinear(&x->gx, nv12, SCE_GXM_TEXTURE_FORMAT_YVU420P2_CSC0, (unsigned)w, (unsigned)h, 0);
    x->data = (void *)nv12; x->externo = 1; x->w = w; x->h = h; x->stride = w;
    x->minf = x->magf = GL_LINEAR; x->ws = x->wt = GL_CLAMP_TO_EDGE;
    tex_parametros(x);
}

/* =====================================================================================================================
 * Búferes
 * ===================================================================================================================== */
void glGenBuffers(GLsizei n, GLuint *ids)
{
    GLsizei k; GLuint i;
    b3g_ids_tomar();
    for (k = 0; k < n; k++) {
        for (i = buf_lib_ult; i < N_BUF && g_buf[i].usado; i++) {}
        if (i >= N_BUF) for (i = 1; i < N_BUF && g_buf[i].usado; i++) {}
        if (i >= N_BUF) { AVISO("GXM: sin nombres de búfer"); ids[k] = 0; continue; }
        memset(&g_buf[i], 0, sizeof(buf_t)); g_buf[i].usado = 1; ids[k] = i; buf_lib_ult = i + 1u;
    }
    b3g_ids_soltar();
}
void glDeleteBuffers(GLsizei n, const GLuint *ids)
{
    GLsizei k;
    for (k = 0; k < n; k++) { GLuint i = ids[k]; if (!i || i >= N_BUF || !g_buf[i].usado) continue;
        if (g_buf[i].data) { g_b_buf -= g_buf[i].n; g_n_buf--; } gfree(g_buf[i].data); g_buf[i].data = 0; b3g_ids_tomar(); g_buf[i].usado = 0; if (i < buf_lib_ult) buf_lib_ult = i; b3g_ids_soltar();
        if (st.vbo == i) st.vbo = 0; if (st.ebo == i) st.ebo = 0; }
}
void glBindBuffer(GLenum t, GLuint id) { if (t == GL_ARRAY_BUFFER) st.vbo = id; else if (t == GL_ELEMENT_ARRAY_BUFFER) st.ebo = id; }
static void buf_datos(GLenum t, GLsizeiptr n, const void *d, GLenum uso)
{
    GLuint id = t == GL_ARRAY_BUFFER ? st.vbo : st.ebo; buf_t *b; void *m;
    (void)uso;
    if (!id || id >= N_BUF || !g_buf[id].usado || n <= 0) return;
    b = &g_buf[id];
    m = galloc((uint32_t)n, 16u, 0);
    if (!m) { AVISO("GXM: sin memoria para un búfer de %d bytes", (int)n); return; }
    if (d) memcpy(m, d, (size_t)n);
    if (b->data) { g_b_buf -= b->n; g_n_buf--; } gfree(b->data); b->data = m; b->n = (uint32_t)n; g_b_buf += n; g_n_buf++;
}

/* =====================================================================================================================
 * FBO y renderbuffers
 * ===================================================================================================================== */
void glBufferData(GLenum t, GLsizeiptr n, const void *d, GLenum uso) { CRONO_A(); buf_datos(t, n, d, uso); CRONO_B(g_t_sub); }
void glGenFramebuffers(GLsizei n, GLuint *ids)
{
    GLsizei k; GLuint i;
    for (k = 0; k < n; k++) { for (i = 1; i < N_FBO && g_fbo[i].usado; i++) {} if (i >= N_FBO) { ids[k] = 0; AVISO("GXM: sin FBO libres"); continue; }
        memset(&g_fbo[i], 0, sizeof(fbo_t)); g_fbo[i].usado = 1; ids[k] = i; }
}
void glGenRenderbuffers(GLsizei n, GLuint *ids)
{
    GLsizei k; GLuint i;
    for (k = 0; k < n; k++) { for (i = 1; i < N_RB && g_rb[i].usado; i++) {} if (i >= N_RB) { ids[k] = 0; AVISO("GXM: sin renderbuffers libres"); continue; }
        memset(&g_rb[i], 0, sizeof(rb_t)); g_rb[i].usado = 1; ids[k] = i; }
}
void glBindFramebuffer(GLenum t, GLuint id) { (void)t; if (id >= N_FBO || (id && !g_fbo[id].usado)) id = 0; if (st.fbo != id) { st.fbo = id; } }
void glBindRenderbuffer(GLenum t, GLuint id) { (void)t; st.rb = id < N_RB ? id : 0; }
void glRenderbufferStorage(GLenum t, GLenum fmt, GLsizei w, GLsizei h)
{
    rb_t *b; unsigned aw, ah; int con_st = fmt == GL_DEPTH24_STENCIL8;
    (void)t;
    if (!st.rb || !g_rb[st.rb].usado) return;
    b = &g_rb[st.rb];
    if (b->depth) gfree(b->depth); if (b->stencil) gfree(b->stencil); b->depth = b->stencil = 0; b->listo = 0;
    aw = ALINEA((unsigned)w, SCE_GXM_TILE_SIZEX); ah = ALINEA((unsigned)h, SCE_GXM_TILE_SIZEY);
    b->depth = galloc(4u * aw * ah * MSAA_MUL, SCE_GXM_DEPTHSTENCIL_SURFACE_ALIGNMENT, 0);
    if (con_st) b->stencil = galloc(aw * ah * MSAA_MUL, SCE_GXM_DEPTHSTENCIL_SURFACE_ALIGNMENT, 0);
    if (!b->depth || (con_st && !b->stencil)) { AVISO("GXM: sin memoria para la profundidad %dx%d", w, h); return; }
    sceGxmDepthStencilSurfaceInit(&b->ds, con_st ? SCE_GXM_DEPTH_STENCIL_FORMAT_DF32M_S8 : SCE_GXM_DEPTH_STENCIL_FORMAT_DF32M, SCE_GXM_DEPTH_STENCIL_SURFACE_LINEAR, aw * MSAA_ZANCADA, b->depth, b->stencil);
    b->w = w; b->h = h; b->fmt = fmt; b->listo = 1;
}
void glFramebufferTexture2D(GLenum t, GLenum at, GLenum tt, GLuint tex, GLint lv) { (void)t; (void)tt; (void)lv; if (st.fbo && at == GL_COLOR_ATTACHMENT0) { g_fbo[st.fbo].tex = tex; g_fbo[st.fbo].cs_data = 0; } }
void glFramebufferRenderbuffer(GLenum t, GLenum at, GLenum rt, GLuint rb) { (void)t; (void)rt; if (st.fbo && (at == GL_DEPTH_ATTACHMENT || at == GL_STENCIL_ATTACHMENT)) g_fbo[st.fbo].rb = rb; }
GLenum glCheckFramebufferStatus(GLenum t)
{
    (void)t;
    if (!st.fbo) return GL_FRAMEBUFFER_COMPLETE;
    { fbo_t *f = &g_fbo[st.fbo]; return (f->tex && f->tex < N_TEX && g_tex[f->tex].data) ? GL_FRAMEBUFFER_COMPLETE : GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT; }
}

/* =====================================================================================================================
 * Borrado
 * ===================================================================================================================== */
/* (13-dic) BORRADO DIFERIDO de la pantalla: el juego borra la pantalla al principio del fotograma y luego dibuja en texturas pequeñas
 * (64x32, 128x128) antes de volver a ella; el borrado abría una escena de 960x544 sin nada más que se cerraba enseguida (una
 * pasada de guardar y cargar la pantalla entera de más en la GPU cada fotograma). Ahora se apunta y se hace al abrir la escena de la pantalla. */
static struct { GLbitfield m; float clear[4]; GLint s_clear; GLuint s_wmask; uint8_t prof_mask; } bd;
static void glClear_ya(GLbitfield m);
/* (13-dic) pantalla ×2: el juego dibuja la escena a media intensidad y la presentación 3DCA0 la dobla (2·(escena + C0.a·desenfoque)).
 * Sin posproceso no hay presentación: un cuadro de pantalla completa con mezcla (DST_COLOR, ONE) da el mismo 2·escena,
 * mucho más barato que la pasada de 640x480 (≈3,5 ms de GPU). */
void b3g_doblar_x(void)
{
    static const float bl_[4] = { 1.f, 1.f, 1.f, 1.f };
    if (st.fbo) return;
    escena_asegurar(); if (!g_escena || esc_fbo != 0) return;
    if (!doblar_fp) {
        SceGxmBlendInfo bi; memset(&bi, 0, sizeof bi);
        bi.colorMask = SCE_GXM_COLOR_MASK_ALL; bi.colorFunc = SCE_GXM_BLEND_FUNC_ADD; bi.alphaFunc = SCE_GXM_BLEND_FUNC_ADD;
        bi.colorSrc = SCE_GXM_BLEND_FACTOR_DST_COLOR; bi.colorDst = SCE_GXM_BLEND_FACTOR_ONE; bi.alphaSrc = SCE_GXM_BLEND_FACTOR_ZERO; bi.alphaDst = SCE_GXM_BLEND_FACTOR_ONE;
        if (sceGxmShaderPatcherCreateFragmentProgram(patcher, borra_fs_id, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4, g_msaa, &bi, borra_vs_gxp, &doblar_fp) < 0) { doblar_fp = 0; AVISO("GXM: no se crea el programa ×2"); return; }
    }
    aplicar_estado(); viewport_superficie(); gx_est_inval();
    sceGxmSetCullMode(ctx, SCE_GXM_CULL_NONE);
    sceGxmSetFrontDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS); sceGxmSetBackDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    sceGxmSetFrontDepthWriteEnable(ctx, SCE_GXM_DEPTH_WRITE_DISABLED); sceGxmSetBackDepthWriteEnable(ctx, SCE_GXM_DEPTH_WRITE_DISABLED);
    sceGxmSetFrontStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
    sceGxmSetBackStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0, 0);
    cuadro_superficie(0, 0, esc_w, esc_h, 1.f, bl_, doblar_fp);
    g_sucio |= S_VIEWPORT | S_CULL | S_PROF | S_STENCIL;
}
static void bd_aplicar(void)
{
    float c_[4]; GLint sc_ = st.s_clear; GLuint wm_ = st.s_wmask; uint8_t pm_ = st.prof_mask;
    if (!bd_pend) return;
    bd_pend = 0; memcpy(c_, st.clear, sizeof c_);
    memcpy(st.clear, bd.clear, sizeof c_); st.s_clear = bd.s_clear; st.s_wmask = bd.s_wmask; st.prof_mask = bd.prof_mask;
    glClear_ya(bd.m);
    memcpy(st.clear, c_, sizeof c_); st.s_clear = sc_; st.s_wmask = wm_; st.prof_mask = pm_;
    g_sucio |= S_TODO;
}
void glClear(GLbitfield m)
{
    if (!st.fbo && !st.tijera && !bd_pend && !(g_escena && esc_fbo == 0)) {
        bd.m = m; memcpy(bd.clear, st.clear, sizeof bd.clear); bd.s_clear = st.s_clear; bd.s_wmask = st.s_wmask; bd.prof_mask = st.prof_mask;
        bd_pend = 1; return;
    }
    glClear_ya(m);
}
static void glClear_ya(GLbitfield m)
{
    float z = 1.f;
    escena_asegurar(); if (!g_escena) return;
    aplicar_estado();      /* el recorte (máscara) se aplica antes */
    viewport_superficie();
    gx_est_inval();
    sceGxmSetCullMode(ctx, SCE_GXM_CULL_NONE);
    sceGxmSetFrontDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS); sceGxmSetBackDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
    {   SceGxmDepthWriteMode w = (st.prof_mask && (m & GL_DEPTH_BUFFER_BIT)) ? SCE_GXM_DEPTH_WRITE_ENABLED : SCE_GXM_DEPTH_WRITE_DISABLED;
        sceGxmSetFrontDepthWriteEnable(ctx, w); sceGxmSetBackDepthWriteEnable(ctx, w); }
    if (m & GL_STENCIL_BUFFER_BIT) {
        sceGxmSetFrontStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_REPLACE, SCE_GXM_STENCIL_OP_REPLACE, SCE_GXM_STENCIL_OP_REPLACE, 0xFF, (uint8_t)st.s_wmask);
        sceGxmSetBackStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_REPLACE, SCE_GXM_STENCIL_OP_REPLACE, SCE_GXM_STENCIL_OP_REPLACE, 0xFF, (uint8_t)st.s_wmask);
        sceGxmSetFrontStencilRef(ctx, (unsigned)st.s_clear & 255u); sceGxmSetBackStencilRef(ctx, (unsigned)st.s_clear & 255u);
    } else {
        sceGxmSetFrontStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0xFF, 0xFF);
        sceGxmSetBackStencilFunc(ctx, SCE_GXM_STENCIL_FUNC_ALWAYS, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, SCE_GXM_STENCIL_OP_KEEP, 0xFF, 0xFF);
    }
    if (!(m & GL_COLOR_BUFFER_BIT)) { sceGxmSetFrontFragmentProgramEnable(ctx, SCE_GXM_FRAGMENT_PROGRAM_DISABLED); sceGxmSetBackFragmentProgramEnable(ctx, SCE_GXM_FRAGMENT_PROGRAM_DISABLED); }
    cuadro_superficie(0, 0, esc_w, esc_h, z, st.clear, borra_fp);
    if (!(m & GL_COLOR_BUFFER_BIT)) { sceGxmSetFrontFragmentProgramEnable(ctx, SCE_GXM_FRAGMENT_PROGRAM_ENABLED); sceGxmSetBackFragmentProgramEnable(ctx, SCE_GXM_FRAGMENT_PROGRAM_ENABLED); }
    g_sucio |= S_VIEWPORT | S_CULL | S_PROF | S_STENCIL;
}
void b3g_clear_stencil(unsigned v) { glStencilMask(255); glClearStencil((GLint)v); glClear(GL_STENCIL_BUFFER_BIT); }

/* =====================================================================================================================
 * Sombreadores
 * ===================================================================================================================== */
static uint64_t fnv64(const void *p, uint32_t n) { const uint8_t *s = (const uint8_t *)p; uint64_t h = 1469598103934665603ull; uint32_t i; for (i = 0; i < n; i++) { h ^= s[i]; h *= 1099511628211ull; } return h; }
#define GXP_DIR "ux0:data/burnout3/gxp"
/* (18-dic) caché de programas en memoria: abrir cada .gxp de la tarjeta costaba 13-45 ms en el hilo del motor, y los materiales nuevos que
 * aparecen al avanzar por la pista (cada uno con su programa de combinadores) paraban el juego en mitad de la carrera. Ahora todos los
 * programas compilados están en un solo fichero (gxp/paquete.bin: registros [u32 letra][u64 hash][u32 tamaño][GXP]) que se lee entero
 * la primera vez; si no existe se arma con los .gxp sueltos de la carpeta. Los programas nuevos se siguen guardando sueltos y además se
 * añaden al paquete. gxp_paquete_off.on vuelve a leer cada fichero. */
#include <psp2/io/dirent.h>
#define GXP_PAQ GXP_DIR "/paquete.bin"
typedef struct { uint64_t h; uint32_t letra, tam; const uint8_t *p; } gxp_ent_t;
static gxp_ent_t *gxp_tab; static int gxp_n, gxp_cap, gxp_estado;      /* estado: 0 sin cargar, 1 cargado, -1 apagado */
static void gxp_poner(uint32_t letra, uint64_t h, const uint8_t *p, uint32_t tam)
{
    int i; for (i = 0; i < gxp_n; i++) if (gxp_tab[i].h == h && gxp_tab[i].letra == letra) return;
    if (gxp_n == gxp_cap) { int c = gxp_cap ? gxp_cap * 2 : 512; gxp_ent_t *t = (gxp_ent_t *)realloc(gxp_tab, (size_t)c * sizeof *t); if (!t) return; gxp_tab = t; gxp_cap = c; }
    gxp_tab[gxp_n].h = h; gxp_tab[gxp_n].letra = letra; gxp_tab[gxp_n].tam = tam; gxp_tab[gxp_n].p = p; gxp_n++;
}
static void gxp_paquete_anadir(uint32_t letra, uint64_t h, const void *p, uint32_t tam, SceUID fd_abierto)
{
    SceUID fd = fd_abierto >= 0 ? fd_abierto : sceIoOpen(GXP_PAQ, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777);
    if (fd < 0) return;
    sceIoWrite(fd, &letra, 4); sceIoWrite(fd, &h, 8); sceIoWrite(fd, &tam, 4); sceIoWrite(fd, p, tam);
    if (fd_abierto < 0) sceIoClose(fd);
}
static void gxp_cargar(void)
{
    SceIoStat st; unsigned long long t0 = sceKernelGetProcessTimeWide(); int armado = 0;
    gxp_estado = 1;
    if (xk_bandera("ux0:data/burnout3/gxp_paquete_off.on")) { gxp_estado = -1; return; }
    if (sceIoGetstat(GXP_PAQ, &st) >= 0 && st.st_size > 16) {
        SceUID fd = sceIoOpen(GXP_PAQ, SCE_O_RDONLY, 0); uint8_t *d = fd >= 0 ? (uint8_t *)malloc((size_t)st.st_size) : 0; int64_t n = 0, o = 0;
        if (d) { int k; while (n < st.st_size && (k = sceIoRead(fd, d + n, (SceSize)(st.st_size - n))) > 0) n += k; }
        if (fd >= 0) sceIoClose(fd);
        while (d && o + 16 <= n) {
            uint32_t letra, tam; uint64_t h; memcpy(&letra, d + o, 4); memcpy(&h, d + o + 4, 8); memcpy(&tam, d + o + 12, 4);
            if (o + 16 + tam > n || tam < 16) break;
            if (sceGxmProgramCheck((const SceGxmProgram *)(d + o + 16)) == 0) gxp_poner(letra, h, d + o + 16, tam);
            o += 16 + tam;
        }
    } else {      /* primera vez: el paquete se arma con los .gxp sueltos */
        SceUID dd = sceIoDopen(GXP_DIR), out = sceIoOpen(GXP_PAQ, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); SceIoDirent de;
        armado = 1;
        while (dd >= 0 && sceIoDread(dd, &de) > 0) {
            const char *nm = de.d_name; char ruta[128]; unsigned long long h = 0; SceUID fd; uint8_t *p; int t;
            if (strlen(nm) != 21 || (nm[0] != 'f' && nm[0] != 'v') || strcmp(nm + 17, ".gxp")) continue;
            if (sscanf(nm + 1, "%16llX", &h) != 1) continue;
            snprintf(ruta, sizeof ruta, GXP_DIR "/%s", nm);
            if ((fd = sceIoOpen(ruta, SCE_O_RDONLY, 0)) < 0) continue;
            t = (int)sceIoLseek(fd, 0, SCE_SEEK_END); sceIoLseek(fd, 0, SCE_SEEK_SET);
            p = t > 16 ? (uint8_t *)malloc((size_t)t) : 0;
            if (p && sceIoRead(fd, p, (SceSize)t) == t && sceGxmProgramCheck((const SceGxmProgram *)p) == 0) { gxp_poner((uint32_t)nm[0], (uint64_t)h, p, (uint32_t)t); if (out >= 0) gxp_paquete_anadir((uint32_t)nm[0], (uint64_t)h, p, (uint32_t)t, out); }
            else free(p);
            sceIoClose(fd);
        }
        if (dd >= 0) sceIoDclose(dd);
        if (out >= 0) sceIoClose(out);
    }
    ilog("GXM: paquete de programas %s: %d en %llu ms", armado ? "armado" : "leído", gxp_n, (sceKernelGetProcessTimeWide() - t0) / 1000ull);
}
GLuint glCreateShader(GLenum tipo)
{
    GLuint i;
    for (i = sh_lib_ult; i < N_SH && g_sh[i].usado; i++) {}
    if (i >= N_SH) for (i = 1; i < N_SH && g_sh[i].usado; i++) {}
    if (i >= N_SH) { AVISO("GXM: sin nombres de sombreador"); return 0; }
    memset(&g_sh[i], 0, sizeof(sh_t)); g_sh[i].usado = 1; g_sh[i].tipo = tipo; sh_lib_ult = i + 1u;
    return i;
}
void glShaderSource(GLuint s, GLsizei n, const GLchar *const *src, const GLint *len)
{
    sh_t *x; uint32_t tot = 0; GLsizei k;
    if (!s || s >= N_SH || !g_sh[s].usado) return;
    x = &g_sh[s]; free(x->src); x->src = 0;
    for (k = 0; k < n; k++) tot += (uint32_t)(len && len[k] >= 0 ? len[k] : (GLint)strlen(src[k]));
    x->src = (char *)malloc(tot + 1u); if (!x->src) return;
    tot = 0; for (k = 0; k < n; k++) { uint32_t l = (uint32_t)(len && len[k] >= 0 ? len[k] : (GLint)strlen(src[k])); memcpy(x->src + tot, src[k], l); tot += l; }
    x->src[tot] = 0; x->nsrc = tot;
}
/* el compilador necesita mucha pila: se ejecuta en un hilo propio de 2 MB y se espera */
static struct { const char *src; uint32_t n, *tam; int frag; char *log; size_t nlog; SceGxmProgram *res; } g_cmp;
static int hilo_compilar(SceSize n, void *a)
{
    (void)n; (void)a;
    g_cmp.res = (SceGxmProgram *)b3s_compilar(g_cmp.src, g_cmp.n, g_cmp.frag, g_cmp.tam, g_cmp.log, g_cmp.nlog);
    return 0;
}
static SceGxmProgram *compilar_en_hilo(const char *src, uint32_t n, uint32_t *tam, int frag, char *log, size_t nlog)
{
    SceUID h; g_cmp.src = src; g_cmp.n = n; g_cmp.tam = tam; g_cmp.frag = frag; g_cmp.log = log; g_cmp.nlog = nlog; g_cmp.res = 0;
    h = sceKernelCreateThread("b3shacc", hilo_compilar, 0x10000100, 2u << 20, 0, 0, NULL);
    if (h < 0) { AVISO("GXM: no se crea el hilo del compilador (%08X)", (unsigned)h); hilo_compilar(0, 0); return g_cmp.res; }
    sceKernelStartThread(h, 0, NULL); sceKernelWaitThreadEnd(h, NULL, NULL); sceKernelDeleteThread(h);
    return g_cmp.res;
}
void glCompileShader(GLuint s)
{
    sh_t *x; int frag; char nm[96]; uint64_t h; SceUID fd; uint32_t tam = 0; SceGxmProgram *p = 0;
    if (!s || s >= N_SH || !g_sh[s].usado || !g_sh[s].src) return;
    x = &g_sh[s]; frag = x->tipo == GL_FRAGMENT_SHADER || x->tipo == GL_CG_FRAGMENT_SHADER_EXT;
    h = fnv64(x->src, x->nsrc) ^ (frag ? 0x46ull : 0x56ull);
    snprintf(nm, sizeof nm, GXP_DIR "/%c%016llX.gxp", frag ? 'f' : 'v', (unsigned long long)h);
    if (!gxp_estado) gxp_cargar();
    if (gxp_estado > 0) { int i_; for (i_ = 0; i_ < gxp_n; i_++) if (gxp_tab[i_].h == h && gxp_tab[i_].letra == (uint32_t)(frag ? 'f' : 'v')) break;
        if (i_ < gxp_n && (p = (SceGxmProgram *)malloc(gxp_tab[i_].tam))) { memcpy(p, gxp_tab[i_].p, gxp_tab[i_].tam); tam = gxp_tab[i_].tam; } }
    fd = p ? -1 : sceIoOpen(nm, SCE_O_RDONLY, 0);
    if (fd >= 0) {      /* ya compilado en otra sesión */
        int t = (int)sceIoLseek(fd, 0, SCE_SEEK_END); sceIoLseek(fd, 0, SCE_SEEK_SET);
        if (t > 16 && (p = (SceGxmProgram *)malloc((size_t)t)) && sceIoRead(fd, p, (SceSize)t) == t && sceGxmProgramCheck(p) == 0) tam = (uint32_t)t;
        else { free(p); p = 0; }
        sceIoClose(fd);
    }
    if (!p) {
        if (!g_compilador) { snprintf(x->log, sizeof x->log, "sin compilador de sombreadores (libshacccg.suprx)"); ilog("GXM: falta el programa %c%016llX y no hay compilador", frag ? 'f' : 'v', (unsigned long long)h); return; }
        p = compilar_en_hilo(x->src, x->nsrc, &tam, frag, x->log, sizeof x->log);
        ilog("GXM: programa nuevo compilado %c%016llX (%u bytes)", frag ? 'f' : 'v', (unsigned long long)h, (unsigned)tam);      /* (21-dic) los del VPK deberían cubrirlo todo: esto marca un hueco */
        if (!p || !tam) { free(p); if (!x->log[0]) snprintf(x->log, sizeof x->log, "error de compilación"); return; }
        fd = sceIoOpen(nm, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
        if (fd >= 0) { sceIoWrite(fd, p, tam); sceIoClose(fd); }
        if (gxp_estado > 0) { uint8_t *c_ = (uint8_t *)malloc(tam); if (c_) { memcpy(c_, p, tam); gxp_poner((uint32_t)(frag ? 'f' : 'v'), h, c_, tam); } gxp_paquete_anadir((uint32_t)(frag ? 'f' : 'v'), h, p, tam, -1); }
    }
    if (sceGxmShaderPatcherRegisterProgram(patcher, p, &x->id) < 0) { snprintf(x->log, sizeof x->log, "sceGxmShaderPatcherRegisterProgram falló"); free(p); return; }
    x->gxp = p; x->ok = 1;
    free(x->src); x->src = 0;
}
void glGetShaderiv(GLuint s, GLenum p, GLint *v)
{
    if (!v) return; *v = 0;
    if (!s || s >= N_SH || !g_sh[s].usado) return;
    if (p == GL_COMPILE_STATUS) *v = g_sh[s].ok; else if (p == GL_INFO_LOG_LENGTH) *v = (GLint)strlen(g_sh[s].log) + 1;
}
void glGetShaderInfoLog(GLuint s, GLsizei m, GLsizei *l, GLchar *b)
{
    int n = 0;
    if (s && s < N_SH && g_sh[s].usado && b && m > 0) { n = snprintf(b, (size_t)m, "%s", g_sh[s].log); if (n >= m) n = m - 1; }
    if (l) *l = n;
}
void glDeleteShader(GLuint s) { (void)s; }      /* los programas enlazados siguen usando el GXP registrado */

GLuint glCreateProgram(void)
{
    GLuint i;
    for (i = prog_lib_ult; i < N_PROG && g_prog[i].usado; i++) {}
    if (i >= N_PROG) for (i = 1; i < N_PROG && g_prog[i].usado; i++) {}
    if (i >= N_PROG) { AVISO("GXM: sin nombres de programa"); return 0; }
    memset(&g_prog[i], 0, sizeof(prog_t)); g_prog[i].usado = 1; prog_lib_ult = i + 1u;
    return i;
}
void glAttachShader(GLuint p, GLuint s)
{
    if (!p || p >= N_PROG || !g_prog[p].usado || !s || s >= N_SH || !g_sh[s].usado) return;
    if (g_sh[s].tipo == GL_VERTEX_SHADER || g_sh[s].tipo == GL_CG_VERTEX_SHADER_EXT) g_prog[p].vs = s; else g_prog[p].fs = s;
}
void glBindAttribLocation(GLuint p, GLuint i, const GLchar *n)
{
    if (!p || p >= N_PROG || !g_prog[p].usado || i >= 16 || !n) return;
    snprintf(g_prog[p].bind[i], sizeof g_prog[p].bind[i], "%s", n);
}
static unif_t *unif_buscar(prog_t *p, const char *n) { int i; for (i = 0; i < p->nu; i++) if (!strcmp(p->u[i].nombre, n)) return &p->u[i]; return 0; }
static void unif_recorrer(prog_t *p, const SceGxmProgram *g, int frag)
{
    unsigned i, n = sceGxmProgramGetParameterCount(g);
    for (i = 0; i < n; i++) {
        const SceGxmProgramParameter *q = sceGxmProgramGetParameter(g, i); SceGxmParameterCategory c = sceGxmProgramParameterGetCategory(q);
        const char *nm = sceGxmProgramParameterGetName(q); unif_t *u;
        if (c == SCE_GXM_PARAMETER_CATEGORY_SAMPLER) {
            unsigned r = sceGxmProgramParameterGetResourceIndex(q);
            if (!frag || r >= 16) continue;
            p->samp_mask |= (uint16_t)(1u << r); p->samp_unidad[r] = (int8_t)r;
            if (!strncmp(nm, "txc", 3)) p->samp_cubo |= (uint16_t)(1u << r);
            u = unif_buscar(p, nm);
            if (!u) { p->u = (unif_t *)realloc(p->u, (size_t)(p->nu + 1) * sizeof(unif_t)); u = &p->u[p->nu++]; memset(u, 0, sizeof *u); u->vo = u->fo = -1; snprintf(u->nombre, sizeof u->nombre, "%s", nm); }
            u->samp = (int8_t)r;
            continue;
        }
        if (c != SCE_GXM_PARAMETER_CATEGORY_UNIFORM) continue;
        if (sceGxmProgramParameterGetContainerIndex(q) != 14u) { AVISO("GXM: uniforme %s fuera del búfer por defecto", nm); continue; }
        u = unif_buscar(p, nm);
        if (!u) { p->u = (unif_t *)realloc(p->u, (size_t)(p->nu + 1) * sizeof(unif_t)); u = &p->u[p->nu++]; memset(u, 0, sizeof *u); u->vo = u->fo = -1; u->samp = -1; snprintf(u->nombre, sizeof u->nombre, "%s", nm); }
        {   unsigned r = sceGxmProgramParameterGetResourceIndex(q), cc = sceGxmProgramParameterGetComponentCount(q), as = sceGxmProgramParameterGetArraySize(q), tot;
            if (!as) as = 1; if (!cc) cc = 1;
            tot = cc * as; if (cc < 4 && as > 1) tot = 4u * as;      /* (los arrays de menos de 4 componentes van alineados a 4) */
            if (sceGxmProgramParameterGetType(q) != SCE_GXM_PARAMETER_TYPE_F32) { if (frag) p->flento = 1; else p->vlento = 1; }
            if (frag) { u->fo = (int16_t)r; u->fn = (int16_t)tot; u->fp = q; } else { u->vo = (int16_t)r; u->vn = (int16_t)tot; u->vp = q; } }
    }
}
void glLinkProgram(GLuint pi)
{
    prog_t *p; sh_t *v, *f; unsigned i, n;
    if (!pi || pi >= N_PROG || !g_prog[pi].usado) return;
    p = &g_prog[pi]; p->ok = 0;
    if (!p->vs || !p->fs || !g_sh[p->vs].ok || !g_sh[p->fs].ok) { snprintf(p->log, sizeof p->log, "sombreadores sin compilar"); return; }
    v = &g_sh[p->vs]; f = &g_sh[p->fs];
    /* atributos (7-dic): cada uno empieza en su orden entre los atributos del programa y glBindAttribLocation lo mueve al
     * índice pedido intercambiándolo con el que lo ocupaba; un nombre que no existe no reserva nada. Antes los no ligados iban al primer
     * índice libre (5-9 en la deformación de coches, que llama i0.. a sus entradas): quedaban apagados y la carrocería salía invisible. */
    p->atmask = 0;
    {   const SceGxmProgramParameter *ap[16]; int idx[16], na = 0, k, m;
        n = sceGxmProgramGetParameterCount(v->gxp);
        for (i = 0; i < n && na < 16; i++) { const SceGxmProgramParameter *q = sceGxmProgramGetParameter(v->gxp, i); if (sceGxmProgramParameterGetCategory(q) == SCE_GXM_PARAMETER_CATEGORY_ATTRIBUTE) { ap[na] = q; idx[na] = na; na++; } }
        for (k = 0; k < 16; k++) if (p->bind[k][0]) for (m = 0; m < na; m++) if (!strcmp(p->bind[k], sceGxmProgramParameterGetName(ap[m]))) { int o; for (o = 0; o < na; o++) if (o != m && idx[o] == k) idx[o] = idx[m]; idx[m] = k; break; }
        for (m = 0; m < na; m++) { int gi = idx[m]; p->atp[gi] = ap[m]; p->atreg[gi] = (uint16_t)sceGxmProgramParameterGetResourceIndex(ap[m]); p->atcomp[gi] = (uint8_t)sceGxmProgramParameterGetComponentCount(ap[m]); p->atmask |= (uint16_t)(1u << gi); }
    }
    /* uniformes */
    free(p->u); p->u = 0; p->nu = 0; p->samp_mask = 0; p->samp_cubo = 0;
    unif_recorrer(p, v->gxp, 0); unif_recorrer(p, f->gxp, 1);
    p->vn = sceGxmProgramGetDefaultUniformBufferSize(v->gxp) / 4u; p->fn = sceGxmProgramGetDefaultUniformBufferSize(f->gxp) / 4u;
    free(p->vb); free(p->fb); p->vb = p->vn ? (float *)calloc(p->vn, 4) : 0; p->fb = p->fn ? (float *)calloc(p->fn, 4) : 0;
    p->vsucio = p->fsucio = 1;
    p->ult_vp = p->ult_fp = -1;
    p->ok = 1;
}
void glGetProgramiv(GLuint p, GLenum n, GLint *v)
{
    if (!v) return; *v = 0;
    if (!p || p >= N_PROG || !g_prog[p].usado) return;
    if (n == GL_LINK_STATUS) *v = g_prog[p].ok; else if (n == GL_INFO_LOG_LENGTH) *v = (GLint)strlen(g_prog[p].log) + 1;
}
void glGetProgramInfoLog(GLuint p, GLsizei m, GLsizei *l, GLchar *b)
{
    int n = 0;
    if (p && p < N_PROG && g_prog[p].usado && b && m > 0) { n = snprintf(b, (size_t)m, "%s", g_prog[p].log); if (n >= m) n = m - 1; }
    if (l) *l = n;
}
void glUseProgram(GLuint p) { st.prog = (p < N_PROG && g_prog[p].usado) ? p : 0; }
GLint glGetUniformLocation(GLuint pi, const GLchar *n)
{
    prog_t *p; int i;
    if (!pi || pi >= N_PROG || !g_prog[pi].usado || !n) return -1;
    p = &g_prog[pi];
    for (i = 0; i < p->nu; i++) if (!strcmp(p->u[i].nombre, n)) return i;
    return -1;
}
static prog_t *prog_act(void) { return (st.prog && st.prog < N_PROG && g_prog[st.prog].ok) ? &g_prog[st.prog] : 0; }
static void unif_poner(GLint l, const float *v, int nf)
{
    prog_t *p = prog_act(); unif_t *u;
    if (!p || l < 0 || l >= p->nu) return;
    u = &p->u[l];
    if (u->vo >= 0 && p->vb) { int k = nf < u->vn ? nf : u->vn; if ((uint32_t)(u->vo + k) <= p->vn && memcmp(p->vb + u->vo, v, (size_t)k * 4u)) { memcpy(p->vb + u->vo, v, (size_t)k * 4u); p->vsucio = 1; } }
    if (u->fo >= 0 && p->fb) { int k = nf < u->fn ? nf : u->fn; if ((uint32_t)(u->fo + k) <= p->fn && memcmp(p->fb + u->fo, v, (size_t)k * 4u)) { memcpy(p->fb + u->fo, v, (size_t)k * 4u); p->fsucio = 1; } }
}
void glUniform4fv(GLint l, GLsizei n, const GLfloat *v) { unif_poner(l, v, (int)n * 4); }
/* (8-dic) tabla de constantes de un programa con direccionamiento relativo: [rell copias de k0][k0..k191][rell copias de k191].
 * Se compara y copia en su sitio de la sombra del programa (antes: tabla temporal + caché del llamador + sombra = 4 pasadas de ~5 KB por dibujo). */
void b3g_uniform_arl(GLint l, const float *k, int rell)
{
    prog_t *p = prog_act(); unif_t *u; float *d; int n = (192 + 2 * rell) * 4, j, cambio = 0;
    if (!p || l < 0 || l >= p->nu) return;
    u = &p->u[l];
    if (u->vo < 0 || !p->vb || u->vn < n || (uint32_t)(u->vo + n) > p->vn) return;
    d = p->vb + u->vo;
    if (memcmp(d + rell * 4, k, 192u * 16u)) { memcpy(d + rell * 4, k, 192u * 16u); cambio = 1; }
    if (memcmp(d, k, 16u) || memcmp(d + (rell - 1) * 4, k, 16u)) { for (j = 0; j < rell; j++) memcpy(d + j * 4, k, 16u); cambio = 1; }
    if (memcmp(d + (rell + 192) * 4, k + 191 * 4, 16u) || memcmp(d + (2 * rell + 191) * 4, k + 191 * 4, 16u)) { for (j = 0; j < rell; j++) memcpy(d + (rell + 192 + j) * 4, k + 191 * 4, 16u); cambio = 1; }
    if (cambio) p->vsucio = 1;
}
void glUniform1f(GLint l, GLfloat v) { unif_poner(l, &v, 1); }
void glUniform1i(GLint l, GLint v)
{
    prog_t *p = prog_act();
    if (!p || l < 0 || l >= p->nu) return;
    if (p->u[l].samp >= 0) { p->samp_unidad[(int)p->u[l].samp] = (int8_t)(v & 3); return; }
    { float f = (float)v; unif_poner(l, &f, 1); }
}

/* =====================================================================================================================
 * Atributos
 * ===================================================================================================================== */
void glEnableVertexAttribArray(GLuint i) { if (i < 16) st.at[i].en = 1; }
void glDisableVertexAttribArray(GLuint i) { if (i < 16) st.at[i].en = 0; }
void glVertexAttribPointer(GLuint i, GLint size, GLenum type, GLboolean norm, GLsizei stride, const void *ptr)
{
    if (i >= 16) return;
    st.at[i].ptr = ptr; st.at[i].size = size; st.at[i].type = type; st.at[i].norm = norm; st.at[i].stride = stride; st.at[i].vbo = st.vbo;
}
void glVertexAttrib4f(GLuint i, GLfloat x, GLfloat y, GLfloat z, GLfloat w) { if (i < 16) { st.cte[i][0] = x; st.cte[i][1] = y; st.cte[i][2] = z; st.cte[i][3] = w; } }
void glVertexAttrib4fv(GLuint i, const GLfloat *v) { if (i < 16) memcpy(st.cte[i], v, 16); }
static int ff_idx(GLenum a) { return a == GL_VERTEX_ARRAY ? 0 : a == GL_COLOR_ARRAY ? 1 : a == GL_TEXTURE_COORD_ARRAY ? 2 : -1; }
void glEnableClientState(GLenum a) { int i = ff_idx(a); if (i >= 0) st.ff[i].en = 1; }
void glDisableClientState(GLenum a) { int i = ff_idx(a); if (i >= 0) st.ff[i].en = 0; }
static void ff_ptr(int i, GLint size, GLenum type, GLsizei stride, const void *ptr) { st.ff[i].ptr = ptr; st.ff[i].size = size; st.ff[i].type = type; st.ff[i].stride = stride; st.ff[i].norm = type == GL_UNSIGNED_BYTE; st.ff[i].vbo = st.vbo; }
void glVertexPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { ff_ptr(0, size, type, stride, ptr); }
void glColorPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { ff_ptr(1, size, type, stride, ptr); }
void glTexCoordPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { ff_ptr(2, size, type, stride, ptr); }

/* =====================================================================================================================
 * Dibujo
 * ===================================================================================================================== */
static unsigned tam_tipo(GLenum t) { return t == GL_FLOAT ? 4u : (t == GL_SHORT || t == GL_UNSIGNED_SHORT) ? 2u : 1u; }
static SceGxmAttributeFormat fmt_atr(GLenum t, GLboolean n)
{
    switch (t) {
    case GL_FLOAT: return SCE_GXM_ATTRIBUTE_FORMAT_F32;
    case GL_UNSIGNED_BYTE: return n ? SCE_GXM_ATTRIBUTE_FORMAT_U8N : SCE_GXM_ATTRIBUTE_FORMAT_U8;
    case GL_BYTE: return n ? SCE_GXM_ATTRIBUTE_FORMAT_S8N : SCE_GXM_ATTRIBUTE_FORMAT_S8;
    case GL_SHORT: return n ? SCE_GXM_ATTRIBUTE_FORMAT_S16N : SCE_GXM_ATTRIBUTE_FORMAT_S16;
    case GL_UNSIGNED_SHORT: return n ? SCE_GXM_ATTRIBUTE_FORMAT_U16N : SCE_GXM_ATTRIBUTE_FORMAT_U16;
    default: return SCE_GXM_ATTRIBUTE_FORMAT_F32;
    }
}
static const SceGxmBlendFactor t_fac[11] = { SCE_GXM_BLEND_FACTOR_SRC_COLOR, SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_COLOR, SCE_GXM_BLEND_FACTOR_SRC_ALPHA,
    SCE_GXM_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA, SCE_GXM_BLEND_FACTOR_DST_ALPHA, SCE_GXM_BLEND_FACTOR_ONE_MINUS_DST_ALPHA, SCE_GXM_BLEND_FACTOR_DST_COLOR,
    SCE_GXM_BLEND_FACTOR_ONE_MINUS_DST_COLOR, SCE_GXM_BLEND_FACTOR_SRC_ALPHA_SATURATE, SCE_GXM_BLEND_FACTOR_ONE, SCE_GXM_BLEND_FACTOR_ONE };
static SceGxmBlendFactor fac(GLenum f) { return f == GL_ZERO ? SCE_GXM_BLEND_FACTOR_ZERO : f == GL_ONE ? SCE_GXM_BLEND_FACTOR_ONE : t_fac[(f - GL_SRC_COLOR) % 9u]; }
static SceGxmBlendFunc ecu(GLenum e) { return e == GL_FUNC_SUBTRACT ? SCE_GXM_BLEND_FUNC_SUBTRACT : e == GL_FUNC_REVERSE_SUBTRACT ? SCE_GXM_BLEND_FUNC_REVERSE_SUBTRACT : e == GL_MIN ? SCE_GXM_BLEND_FUNC_MIN : e == GL_MAX ? SCE_GXM_BLEND_FUNC_MAX : SCE_GXM_BLEND_FUNC_ADD; }
static uint32_t clave_mezcla(void)
{
    uint32_t cm = st.cmask & 15u;
    if (!st.mezcla && cm == 15u) return 0;
    return 0x80000000u | (st.mezcla ? 0x40000000u : 0) | cm << 24 | (st.mezcla ? ((st.bsf & 0x3FFu) << 12 | (st.bdf & 0x3FFu) << 2 | (st.beq - GL_FUNC_ADD) % 6u << 22) : 0);
}
static SceGxmFragmentProgram *fp_para(prog_t *p, GLuint pi)
{
    uint32_t k = clave_mezcla(); int i; SceGxmBlendInfo bi; SceGxmFragmentProgram *fp = 0; int r;
    if (p->ult_fp >= 0 && p->fpc[p->ult_fp].k == k) return p->fpc[p->ult_fp].fp;
    for (i = 0; i < p->nfpc; i++) if (p->fpc[i].k == k) { p->ult_fp = i; return p->fpc[i].fp; }
    memset(&bi, 0, sizeof bi);
    if (k) {
        uint8_t m = 0; if (st.cmask & 1) m |= SCE_GXM_COLOR_MASK_R; if (st.cmask & 2) m |= SCE_GXM_COLOR_MASK_G; if (st.cmask & 4) m |= SCE_GXM_COLOR_MASK_B; if (st.cmask & 8) m |= SCE_GXM_COLOR_MASK_A;
        bi.colorMask = m;
        if (st.mezcla) { bi.colorFunc = bi.alphaFunc = ecu(st.beq); bi.colorSrc = bi.alphaSrc = fac(st.bsf); bi.colorDst = bi.alphaDst = fac(st.bdf); }
        else { bi.colorFunc = bi.alphaFunc = SCE_GXM_BLEND_FUNC_NONE; bi.colorSrc = bi.alphaSrc = SCE_GXM_BLEND_FACTOR_ONE; bi.colorDst = bi.alphaDst = SCE_GXM_BLEND_FACTOR_ZERO; }
    }
    r = sceGxmShaderPatcherCreateFragmentProgram(patcher, g_sh[p->fs].id, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4, g_msaa, k ? &bi : NULL, g_sh[p->vs].gxp, &fp);
    if (r < 0 || !fp) { AVISO("GXM: parcheo de fragmentos (programa %u, mezcla %08X) = %08X", pi, k, (unsigned)r); return 0; }
    p->fpc = (fpk_t *)realloc(p->fpc, (size_t)(p->nfpc + 1) * sizeof(fpk_t)); p->fpc[p->nfpc].k = k; p->fpc[p->nfpc].fp = fp; p->ult_fp = p->nfpc++;
    return fp;
}
static SceGxmVertexProgram *vp_para(prog_t *p, GLuint pi, const SceGxmVertexAttribute *at, int nat, const SceGxmVertexStream *sd, int nst)
{
    uint32_t a[16], h = 2166136261u; uint16_t s[16]; int i, j; SceGxmVertexProgram *vp = 0; int r;
    for (i = 0; i < nat; i++) { a[i] = (uint32_t)at[i].streamIndex << 28 | (uint32_t)at[i].offset << 12 | (uint32_t)at[i].format << 4 | at[i].componentCount; a[i] ^= (uint32_t)at[i].regIndex << 20; h = (h ^ a[i]) * 16777619u; }
    for (i = 0; i < nst; i++) { s[i] = sd[i].stride; h = (h ^ s[i]) * 16777619u; }
    h = (h ^ (uint32_t)(nat << 8 | nst)) * 16777619u;
    for (j = p->ult_vp >= 0 ? -1 : 0; j < p->nvpc; j++) {
        vpk_t *e = &p->vpc[j < 0 ? p->ult_vp : j];
        if (e->h == h && e->nat == nat && e->nst == nst && !memcmp(e->at, a, (size_t)nat * 4u) && !memcmp(e->sd, s, (size_t)nst * 2u)) { if (j >= 0) p->ult_vp = j; return e->vp; }
    }
    r = sceGxmShaderPatcherCreateVertexProgram(patcher, g_sh[p->vs].id, at, (unsigned)nat, sd, (unsigned)nst, &vp);
    if (r < 0 || !vp) { AVISO("GXM: parcheo de vértices (programa %u, %d atributos, %d flujos) = %08X", pi, nat, nst, (unsigned)r); return 0; }
    p->vpc = (vpk_t *)realloc(p->vpc, (size_t)(p->nvpc + 1) * sizeof(vpk_t));
    { vpk_t *e = &p->vpc[p->nvpc]; e->h = h; e->nat = (uint8_t)nat; e->nst = (uint8_t)nst; memcpy(e->at, a, (size_t)nat * 4u); memcpy(e->sd, s, (size_t)nst * 2u); e->vp = vp; }
    p->ult_vp = p->nvpc++;
    return vp;
}

static unsigned long long g_c_dib, g_c_bytes;
static void dibujar(GLenum modo, int elem, GLint first, GLsizei count, const void *idx)
{
    prog_t *p; GLuint pi; SceGxmPrimitiveType prim; const uint16_t *ix = 0; uint32_t lo = 0, hi = 0, n = (uint32_t)count; int lineas = 0, i;
    SceGxmVertexAttribute at[16]; SceGxmVertexStream sd[16]; const void *base[16]; int nat = 0, nst = 0;
    struct { const uint8_t *ini; uint32_t st, fin; GLuint vbo; int s; } gr[16]; int ngr = 0;
    if (count <= 0) return;
    switch (modo) {
    case GL_TRIANGLES: if (n < 3) return; n -= n % 3u; prim = SCE_GXM_PRIMITIVE_TRIANGLES; break;
    case GL_TRIANGLE_STRIP: if (n < 3) return; prim = SCE_GXM_PRIMITIVE_TRIANGLE_STRIP; break;
    case GL_TRIANGLE_FAN: if (n < 3) return; prim = SCE_GXM_PRIMITIVE_TRIANGLE_FAN; break;
    case GL_LINES: if (n < 2) return; n -= n % 2u; prim = SCE_GXM_PRIMITIVE_LINES; lineas = 1; break;
    case GL_LINE_STRIP: case GL_LINE_LOOP: if (n < 2) return; prim = SCE_GXM_PRIMITIVE_LINES; lineas = 2; break;
    default: return;
    }
    /* programa: el del juego o la tubería fija (2D) */
    if (st.prog) { pi = st.prog; p = prog_act(); if (!p) return; }
    else { pi = ff_prog[st.tex2d ? 1 : 0]; p = &g_prog[pi]; if (!p->ok) return; }
    escena_asegurar(); if (!g_escena) return;
    /* índices: rango de vértices que leen */
    if (elem) {
        if (st.ebo && st.ebo < N_BUF && g_buf[st.ebo].data) ix = (const uint16_t *)((const uint8_t *)g_buf[st.ebo].data + (uintptr_t)idx);
        else ix = (const uint16_t *)idx;
        if (!ix) return;
    } else { lo = (uint32_t)first; hi = (uint32_t)first + n - 1u; }
    /* atributos → flujos (los de un mismo bloque del cliente o VBO con la misma zancada comparten flujo) */
    for (i = 0; i < 16; i++) {
        const att_t *a; uint32_t es, zs; int g;
        if (!((p->atmask >> i) & 1u)) continue;
        a = st.prog ? &st.at[i] : (i < 3 ? &st.ff[i] : 0);
        at[nat].regIndex = p->atreg[i];
        if (!a || !a->en || (!a->ptr && !a->vbo)) {      /* atributo apagado: valor constante (zancada 0) */
            float *c = (float *)anillo(16u); if (!c) return;
            if (a && st.prog) memcpy(c, st.cte[i], 16); else { c[0] = c[1] = c[2] = 0.f; c[3] = 1.f; if (!st.prog && i == 1) c[0] = c[1] = c[2] = 1.f; }
            at[nat].streamIndex = (uint16_t)nst; at[nat].offset = 0; at[nat].format = SCE_GXM_ATTRIBUTE_FORMAT_F32; at[nat].componentCount = p->atcomp[i] ? p->atcomp[i] : 4;
            sd[nst].stride = 0; sd[nst].indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT; base[nst] = c; nst++; nat++;
            continue;
        }
        es = (uint32_t)a->size * tam_tipo(a->type); zs = a->stride ? (uint32_t)a->stride : es;
        for (g = 0; g < ngr; g++) if (gr[g].vbo == a->vbo && gr[g].st == zs && (const uint8_t *)a->ptr >= gr[g].ini && (const uint8_t *)a->ptr < gr[g].ini + zs) break;
        if (g == ngr) {
            if (nst >= 16) return;
            gr[g].ini = (const uint8_t *)a->ptr; gr[g].st = zs; gr[g].fin = 0; gr[g].vbo = a->vbo; gr[g].s = nst;
            sd[nst].stride = (uint16_t)zs; sd[nst].indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT; base[nst] = 0; nst++; ngr++;
        }
        {   uint32_t off = (uint32_t)((const uint8_t *)a->ptr - gr[g].ini); if (off + es > gr[g].fin) gr[g].fin = off + es;
            at[nat].streamIndex = (uint16_t)gr[g].s; at[nat].offset = (uint16_t)off; at[nat].format = (uint8_t)fmt_atr(a->type, a->norm); at[nat].componentCount = (uint8_t)a->size; nat++; }
    }
    /* rango de vértices que leen los índices: solo hace falta para copiar memoria del cliente (8-dic: antes se recorrían los índices en
     * todos los dibujos, también con todo en VBO; con el EBO en CDRAM esa lectura de la CPU es muy lenta) */
    if (elem) { for (i = 0; i < ngr; i++) if (!gr[i].vbo) break;
        if (i < ngr) { lo = 0xFFFFu; hi = 0; for (i = 0; i < (int)n; i++) { uint32_t v = ix[i]; if (v < lo) lo = v; if (v > hi) hi = v; } } }
    /* datos de cada flujo: VBO tal cual; memoria del cliente copiada al anillo (solo el rango de vértices usado) */
    for (i = 0; i < ngr; i++) {
        uint32_t zs = gr[i].st, desde = elem ? lo : (uint32_t)first;
        if (gr[i].vbo) {
            buf_t *b = gr[i].vbo < N_BUF ? &g_buf[gr[i].vbo] : 0; if (!b || !b->data) return;
            base[gr[i].s] = (const uint8_t *)b->data + (uintptr_t)gr[i].ini + (elem ? 0u : (uint32_t)first * zs);
        } else {
            uint32_t bytes = (hi - desde) * zs + gr[i].fin; uint8_t *d = (uint8_t *)anillo(bytes); if (!d) return;
            memcpy(d, gr[i].ini + (size_t)desde * zs, bytes); g_c_bytes += bytes;
            base[gr[i].s] = elem ? (const void *)(d - (size_t)lo * zs) : (const void *)d;
        }
    }
    /* índices para GXM */
    {   const uint16_t *gi; uint32_t ni = n;
        if (lineas == 2) {
            uint16_t *t = (uint16_t *)anillo((n + 1u) * 4u); uint32_t k, m = 0; if (!t) return;
            for (k = 0; k + 1u < n; k++) { t[m++] = elem ? ix[k] : (uint16_t)k; t[m++] = elem ? ix[k + 1u] : (uint16_t)(k + 1u); }
            if (modo == GL_LINE_LOOP) { t[m++] = elem ? ix[n - 1u] : (uint16_t)(n - 1u); t[m++] = elem ? ix[0] : 0; }
            gi = t; ni = m;
        } else if (elem) {
            if (st.ebo && st.ebo < N_BUF && g_buf[st.ebo].data) gi = ix;
            else { uint16_t *t = (uint16_t *)anillo(n * 2u); if (!t) return; memcpy(t, ix, n * 2u); gi = t; }
        } else gi = g_rampa;
        /* estado y programas */
        aplicar_estado();
        if (lineas) { sceGxmSetFrontPolygonMode(ctx, SCE_GXM_POLYGON_MODE_LINE); sceGxmSetBackPolygonMode(ctx, SCE_GXM_POLYGON_MODE_LINE); g_sucio |= S_POLI; }
        {   SceGxmVertexProgram *vp = vp_para(p, pi, at, nat, sd, nst); SceGxmFragmentProgram *fp = fp_para(p, pi);
            if (!vp || !fp) return;
            if (vp != gx_vp) { sceGxmSetVertexProgram(ctx, vp); gx_vp = vp; p->vsucio = 1; }
            if (fp != gx_fp) { sceGxmSetFragmentProgram(ctx, fp); gx_fp = fp; p->fsucio = 1; }
        }
        if (pi != gx_prog || (g_sucio & S_UNIF)) { p->vsucio = p->fsucio = 1; gx_prog = pi; g_sucio &= ~(uint32_t)S_UNIF; }
        if (!st.prog) {      /* tubería fija: matriz proyección·modelo por filas */
            float m[16], f[16]; int r; mat_mul(m, st.pila_p[st.np], st.pila_m[st.nm]);
            for (r = 0; r < 4; r++) { f[r * 4] = m[r]; f[r * 4 + 1] = m[4 + r]; f[r * 4 + 2] = m[8 + r]; f[r * 4 + 3] = m[12 + r]; }
            for (r = 0; r < 4; r++) { unif_t *u = ff_um[st.tex2d ? 1 : 0][r]; if (u && u->vo >= 0 && (uint32_t)u->vo + 4u <= p->vn && memcmp(p->vb + u->vo, f + r * 4, 16)) { memcpy(p->vb + u->vo, f + r * 4, 16); p->vsucio = 1; } }
        }
        if (p->vsucio && p->vn) {
            void *u = anillo(p->vn * 4u); if (!u) return; sceGxmSetVertexDefaultUniformBuffer(ctx, u);
            if (!p->vlento) memcpy(u, p->vb, p->vn * 4u);
            else { int k; for (k = 0; k < p->nu; k++) if (p->u[k].vp) sceGxmSetUniformDataF(u, p->u[k].vp, 0, (unsigned)p->u[k].vn, p->vb + p->u[k].vo); }
            p->vsucio = 0;
        }
        if (p->fsucio && p->fn) {
            void *u = anillo(p->fn * 4u); if (!u) return; sceGxmSetFragmentDefaultUniformBuffer(ctx, u);
            if (!p->flento) memcpy(u, p->fb, p->fn * 4u);
            else { int k; for (k = 0; k < p->nu; k++) if (p->u[k].fp) sceGxmSetUniformDataF(u, p->u[k].fp, 0, (unsigned)p->u[k].fn, p->fb + p->u[k].fo); }
            p->fsucio = 0;
        }
        /* texturas de cada muestreador */
        if (p->samp_mask) {
            unsigned s;
            for (s = 0; s < 16u; s++) {
                const tex_t *t; GLuint id;
                if (!((p->samp_mask >> s) & 1u)) continue;
                id = st.tex[p->samp_unidad[s] & 3];
                t = (id && id < N_TEX && g_tex[id].usado && g_tex[id].data) ? &g_tex[id] : &g_tex_negra;
                if (((p->samp_cubo >> s) & 1u) && t->cubo) { if (gx_tex[s] != t->cubo) { sceGxmSetFragmentTexture(ctx, s, t->cubo); gx_tex[s] = t->cubo; gx_texver[s] = 0; } }
                else if (gx_tex[s] != &t->gx || gx_texver[s] != t->ver) { sceGxmSetFragmentTexture(ctx, s, &t->gx); gx_tex[s] = &t->gx; gx_texver[s] = t->ver; }
            }
        }
        for (i = 0; i < nst; i++) sceGxmSetVertexStream(ctx, (unsigned)i, base[i]);
        sceGxmDraw(ctx, prim, SCE_GXM_INDEX_FORMAT_U16, gi, ni);
        g_c_dib++;
    }
}
void glDrawArrays(GLenum modo, GLint first, GLsizei count) { if (first < 0 || (uint32_t)first + (uint32_t)count > 65536u) return; { CRONO_A(); dibujar(modo, 0, first, count, 0); CRONO_B(g_t_dib); } }
void glDrawElements(GLenum modo, GLsizei count, GLenum type, const void *idx) { if (type != GL_UNSIGNED_SHORT) return; { CRONO_A(); dibujar(modo, 1, 0, count, idx); CRONO_B(g_t_dib); } }
/* (8-dic) apoyo de la cola (b3cola.c). El productor agrupa los atributos de memoria del cliente igual que dibujar() y copia a la cola solo el
 * rango de vértices usado; aquí los punteros del cliente se cambian por la copia (desplazada para que el vértice «lo» caiga en su inicio). */
uint32_t b3g_cola_atmask(GLuint pi, int tex2d)
{
    if (!pi) pi = ff_prog[tex2d ? 1 : 0];
    return (pi < N_PROG && g_prog[pi].ok) ? g_prog[pi].atmask : 0x10000u;
}
void b3g_cola_dibujar(GLenum modo, int elem, GLint first, GLsizei count, const void *idx, int ngr, const b3c_grupo_t *g, uint32_t lo)
{
    const void *ant[16]; att_t *a0 = st.prog ? st.at : st.ff; int na = st.prog ? 16 : 3, i, k;
    for (i = 0; i < na; i++) {
        att_t *a = &a0[i]; ant[i] = a->ptr;
        if (!a->en || !a->ptr || a->vbo) continue;
        for (k = 0; k < ngr; k++) { const uint8_t *p = (const uint8_t *)a->ptr; uint32_t zs = a->stride ? (uint32_t)a->stride : (uint32_t)a->size * tam_tipo(a->type);
            if (zs == g[k].zs && p >= g[k].ini && p < g[k].ini + zs) { a->ptr = g[k].copia + (p - g[k].ini) - (size_t)lo * zs; break; } }
    }
    { CRONO_A(); dibujar(modo, elem, first, count, idx); CRONO_B(g_t_dib); }
    for (i = 0; i < na; i++) a0[i].ptr = ant[i];
}

/* =====================================================================================================================
 * Lectura, espera y presentación
 * ===================================================================================================================== */
void glFinish(void) { if (g_escena) escena_fin(); sceGxmFinish(ctx); diferidos_procesar(); }
void glReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum fmt, GLenum type, void *px)
{
    const uint8_t *src; int stride, H, k;
    if (fmt != GL_RGBA || type != GL_UNSIGNED_BYTE || w <= 0 || h <= 0 || !px) return;
    if (!st.fbo) bd_vaciar();
    if (g_escena && esc_fbo == st.fbo) escena_fin();
    sceGxmFinish(ctx);
    if (st.fbo) {      /* FBO: fila 0 de memoria = fila 0 de GL (abajo) */
        fbo_t *f = &g_fbo[st.fbo]; tex_t *t = (f->tex && f->tex < N_TEX) ? &g_tex[f->tex] : 0; if (!t || !t->data) return;
        src = (const uint8_t *)t->data; stride = t->stride * 4; H = t->h;
        for (k = 0; k < h && y + k < H; k++) memcpy((uint8_t *)px + (size_t)k * w * 4u, src + (size_t)(y + k) * stride + (size_t)x * 4u, (size_t)w * 4u);
    } else {      /* pantalla: fila 0 de memoria = arriba; GL devuelve de abajo arriba */
        src = (const uint8_t *)pan.mem[pan.atras]; stride = pan.stride * 4; H = pan.h;
        for (k = 0; k < h; k++) { int fila = H - 1 - (y + k); if (fila < 0 || fila >= H) continue; memcpy((uint8_t *)px + (size_t)k * w * 4u, src + (size_t)fila * stride + (size_t)x * 4u, (size_t)w * 4u); }
    }
}
int b3g_resolucion(int w, int h) { if (w <= 0 || h <= 0 || w > 960 || h > 544) return 0; pan.nuevo_w = w; pan.nuevo_h = h; return 1; }
void b3g_vblank(int e) { pan.vsync = e ? 1 : 0; pan.fijo30 = e == 2; }
static void presentar(int dialogo);
void b3g_presentar(int dialogo) { CRONO_A(); presentar(dialogo); CRONO_B(g_t_pres); }
static void bd_vaciar(void) { if (bd_pend) { GLuint f_ = st.fbo; st.fbo = 0; escena_asegurar(); st.fbo = f_; g_sucio |= S_TODO; } }
static void presentar(int dialogo)
{
    cbdatos_t cb;
    bd_vaciar();
    if (g_escena) escena_fin();
    if (dialogo) {
        SceCommonDialogUpdateParam u; memset(&u, 0, sizeof u);
        u.renderTarget.colorFormat = SCE_GXM_COLOR_FORMAT_A8B8G8R8; u.renderTarget.surfaceType = SCE_GXM_COLOR_SURFACE_LINEAR;
        u.renderTarget.width = (unsigned)pan.w; u.renderTarget.height = (unsigned)pan.h; u.renderTarget.strideInPixels = (unsigned)pan.stride;
        u.renderTarget.colorSurfaceData = pan.mem[pan.atras]; u.renderTarget.depthSurfaceData = pan.depth;
        u.displaySyncObject = pan.sync[pan.atras];
        sceCommonDialogUpdate(&u);
    }
    {   /* ux0:data/burnout3/pantalla.on: guarda lo que se va a mostrar (960x544 real) en pantalla.ppm y borra la petición */
        static unsigned np_;
        if ((++np_ & 31u) == 0 && xk_bandera_consumir("ux0:data/burnout3/pantalla.on")) {
            static uint8_t fila_[960 * 3]; int y, x; SceUID fd; char cab[32]; const uint32_t *src;
            sceGxmFinish(ctx);
            fd = sceIoOpen("ux0:data/burnout3/pantalla.ppm", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666);
            if (fd >= 0) {
                int l = snprintf(cab, sizeof cab, "P6\n%d %d\n255\n", pan.w, pan.h); sceIoWrite(fd, cab, (SceSize)l);
                for (y = 0; y < pan.h; y++) { src = (const uint32_t *)pan.mem[pan.atras] + (size_t)y * pan.stride;
                    for (x = 0; x < pan.w; x++) { uint32_t c = src[x]; fila_[x * 3] = (uint8_t)c; fila_[x * 3 + 1] = (uint8_t)(c >> 8); fila_[x * 3 + 2] = (uint8_t)(c >> 16); }
                    sceIoWrite(fd, fila_, (SceSize)(pan.w * 3)); }
                sceIoClose(fd);
            }
        }
    }
    cb.addr = pan.mem[pan.atras]; cb.w = pan.w; cb.h = pan.h; cb.stride = pan.stride; cb.vsync = pan.vsync; cb.fijo30 = pan.fijo30;
    { CRONO_A(); sceGxmDisplayQueueAddEntry(pan.sync[pan.delante], pan.sync[pan.atras], &cb); CRONO_B(g_t_cola); }
    pan.delante = pan.atras; pan.atras = (pan.atras + 1) % DBUF;
    if (pan.nuevo_w) {      /* cambio de resolución: mismas memorias (reservadas a 960x544), otra zancada */
        sceGxmFinish(ctx);
        pan.w = pan.nuevo_w; pan.h = pan.nuevo_h; pan.stride = ALINEA(pan.w, 64); pan.nuevo_w = 0;
        pantalla_superficies();
        boot_log("GXM: pantalla %dx%d", pan.w, pan.h);
    }
    diferidos_procesar();
    if (g_an_fot > g_an_pico) { g_an_pico = g_an_fot; if (g_an_pico > (2u << 20)) boot_log("GXM: pico del anillo %u KB por fotograma", g_an_pico >> 10); }
    g_an_fot = 0;
    {   static unsigned nf; static unsigned long long t0;
        unsigned long long a = sceKernelGetProcessTimeWide(); nf++;
        if (!t0) t0 = a;
        if (a - t0 > 10000000ull) { boot_log("GXM/10s fotogramas=%u dibujos=%llu copiado=%llu KB montones libres CDRAM=%u KB RAM=%u KB PHY=%u KB diferidos=%u tex=%d/%lld KB buf=%d/%lld KB", nf, g_c_dib, g_c_bytes >> 10, mon[M_CDRAM].libre >> 10, mon[M_RAM].libre >> 10, mon[M_PHY].libre >> 10, g_dif_n, g_n_tex, g_b_tex >> 10, g_n_buf, g_b_buf >> 10);
            if (nf) boot_log("GXMT us/fot: begin=%llu end=%llu cola=%llu anillo=%llu finish=%llu(%u) dibujo=%llu subidas=%llu presentar=%llu escenas/fot=%u.%u", g_t_beg / nf, g_t_end / nf, g_t_cola / nf, g_t_anillo / nf, g_t_finish / nf, g_n_finish, g_t_dib / nf, g_t_sub / nf, g_t_pres / nf, g_n_esc / nf, (g_n_esc * 10u / nf) % 10u);
            g_t_beg = g_t_end = g_t_cola = g_t_anillo = g_t_finish = g_t_dib = g_t_sub = g_t_pres = 0; g_n_finish = g_n_esc = 0; nf = 0; g_c_dib = g_c_bytes = 0; t0 = a; }
    }
}

/* =====================================================================================================================
 * Inicio
 * ===================================================================================================================== */
static const char ff_vs[] =
    "void main(float3 aPos, float4 aCol, float2 aUV, uniform float4 uM0, uniform float4 uM1, uniform float4 uM2, uniform float4 uM3,\n"
    " float4 out gl_Position : POSITION, float4 out vCol : COLOR0, float2 out vUV : TEXCOORD0) {\n"
    " float4 p = float4(aPos, 1.0); gl_Position = float4(dot(uM0, p), dot(uM1, p), dot(uM2, p), dot(uM3, p)); vCol = aCol; vUV = aUV; }\n";
static const char ff_fs_col[] = "float4 main(float4 vCol : COLOR0) : COLOR { return vCol; }\n";
static const char ff_fs_tex[] = "float4 main(float4 vCol : COLOR0, float2 vUV : TEXCOORD0, uniform sampler2D tex : TEXUNIT0) : COLOR { return tex2D(tex, vUV) * vCol; }\n";
static const char borra_vs[] = "void main(float2 aPos, uniform float uZ, float4 out gl_Position : POSITION) { gl_Position = float4(aPos, uZ, 1.0); }\n";
static const char borra_fs[] = "float4 main(uniform float4 uC) : COLOR { return uC; }\n";
static GLuint sh_interno(GLenum tipo, const char *src, const char *nom)
{
    GLuint s = glCreateShader(tipo); GLint ok = 0;
    glShaderSource(s, 1, &src, NULL); glCompileShader(s); glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) ilog("GXM: el sombreador interno %s no compila: %s", nom, s ? g_sh[s].log : "?");
    return ok ? s : 0;
}
static GLuint prog_interno(GLuint vs, GLuint fs)
{
    GLuint p = glCreateProgram();
    glAttachShader(p, vs); glAttachShader(p, fs);
    glBindAttribLocation(p, 0, "aPos"); glBindAttribLocation(p, 1, "aCol"); glBindAttribLocation(p, 2, "aUV");
    glLinkProgram(p);
    return g_prog[p].ok ? p : 0;
}
static void *pat_alloc(void *u, unsigned n) { (void)u; return malloc(n); }
static void pat_free(void *u, void *p) { (void)u; free(p); }
int b3g_iniciar(void)
{
    SceGxmInitializeParams ip; SceGxmContextParams cp; SceGxmShaderPatcherParams pp; int i, r; unsigned vo, fo, fo2;
    void *usse_v, *usse_f, *usse_ctx; SceUID ub;
    SceKernelFreeMemorySizeInfo m0; m0.size = sizeof m0; sceKernelGetFreeMemorySize(&m0); ilog("GXM: iniciando (libre user=%d cdram=%d phycont=%d)", m0.size_user, m0.size_cdram, m0.size_phycont);
    g_tex = (tex_t *)calloc(N_TEX, sizeof(tex_t)); g_buf = (buf_t *)calloc(N_BUF, sizeof(buf_t)); g_sh = (sh_t *)calloc(N_SH, sizeof(sh_t)); g_prog = (prog_t *)calloc(N_PROG, sizeof(prog_t));
    if (!g_tex || !g_buf || !g_sh || !g_prog) { ilog("GXM: sin memoria para las tablas"); return 0; }

    memset(&ip, 0, sizeof ip);
    ip.flags = 0; ip.displayQueueMaxPendingCount = DBUF - 1; ip.displayQueueCallback = cb_pantalla; ip.displayQueueCallbackDataSize = sizeof(cbdatos_t);
    ip.parameterBufferSize = SCE_GXM_DEFAULT_PARAMETER_BUFFER_SIZE;
    r = sceGxmInitialize(&ip);
    if (r < 0) { ilog("GXM: sceGxmInitialize = %08X", (unsigned)r); return 0; }
    g_notif = sceGxmGetNotificationRegion(); *g_notif = 0;

    if (!monton_crear(M_CDRAM, SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, 64u << 20, 256u << 10, "b3gxm_cdram")) return 0;
    monton_crear(M_RAM, SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, 48u << 20, 4u << 10, "b3gxm_ram");
    monton_crear(M_PHY, SCE_KERNEL_MEMBLOCK_TYPE_USER_MAIN_PHYCONT_NC_RW, 4u << 20, 1u << 20, "b3gxm_phy");

    /* memoria USSE (código de los sombreadores): bloque propio, mapeado aparte */
    ub = sceKernelAllocMemBlock("b3gxm_usse", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, 2u << 20, NULL);
    if (ub < 0) { ilog("GXM: sin memoria USSE"); return 0; }
    { void *b = 0; sceKernelGetMemBlockBase(ub, &b); usse_v = b; usse_f = (uint8_t *)b + (1u << 20) - (64u << 10); usse_ctx = (uint8_t *)b + (2u << 20) - (64u << 10); }
    sceGxmMapVertexUsseMemory(usse_v, (1u << 20) - (64u << 10), &vo);
    sceGxmMapFragmentUsseMemory(usse_f, (1u << 20), &fo);
    sceGxmMapFragmentUsseMemory(usse_ctx, 64u << 10, &fo2);

    memset(&cp, 0, sizeof cp);
    ctx_host = malloc(SCE_GXM_MINIMUM_CONTEXT_HOST_MEM_SIZE);
    cp.hostMem = ctx_host; cp.hostMemSize = SCE_GXM_MINIMUM_CONTEXT_HOST_MEM_SIZE;
    cp.vdmRingBufferMem = galloc(SCE_GXM_DEFAULT_VDM_RING_BUFFER_SIZE, 4096u, 1); cp.vdmRingBufferMemSize = SCE_GXM_DEFAULT_VDM_RING_BUFFER_SIZE;
    cp.vertexRingBufferMem = galloc(4u << 20, 4096u, 0); cp.vertexRingBufferMemSize = 4u << 20;
    cp.fragmentRingBufferMem = galloc(1u << 20, 4096u, 0); cp.fragmentRingBufferMemSize = 1u << 20;
    cp.fragmentUsseRingBufferMem = usse_ctx; cp.fragmentUsseRingBufferMemSize = 64u << 10; cp.fragmentUsseRingBufferOffset = fo2;
    if (!ctx_host || !cp.vdmRingBufferMem || !cp.vertexRingBufferMem || !cp.fragmentRingBufferMem) { ilog("GXM: sin memoria para el contexto"); return 0; }
    r = sceGxmCreateContext(&cp, &ctx);
    if (r < 0) { ilog("GXM: sceGxmCreateContext = %08X", (unsigned)r); return 0; }

    memset(&pp, 0, sizeof pp);
    pp.hostAllocCallback = pat_alloc; pp.hostFreeCallback = pat_free;
    pp.bufferMem = galloc(1u << 20, 4u, 0); pp.bufferMemSize = 1u << 20;
    pp.vertexUsseMem = usse_v; pp.vertexUsseMemSize = (1u << 20) - (64u << 10); pp.vertexUsseOffset = vo;
    pp.fragmentUsseMem = usse_f; pp.fragmentUsseMemSize = (1u << 20) - (64u << 10); pp.fragmentUsseOffset = fo;
    r = sceGxmShaderPatcherCreate(&pp, &patcher);
    if (r < 0) { ilog("GXM: sceGxmShaderPatcherCreate = %08X", (unsigned)r); return 0; }

    /* pantallas: memoria para 960x544 aunque se use una resolución menor */
    pan.w = 960; pan.h = 544; pan.stride = 960; pan.atras = 0; pan.delante = DBUF - 1;
    for (i = 0; i < DBUF; i++) {
        pan.mem[i] = galloc(ALINEA(4u * 960u * 544u, 256u << 10), 256u << 10, 0);
        if (!pan.mem[i]) { ilog("GXM: sin memoria de pantalla"); return 0; }
        memset(pan.mem[i], 0, 4u * 960u * 544u);
        sceGxmSyncObjectCreate(&pan.sync[i]);
    }
    { extern int xb_modo_grafico(void); SceIoStat st_; const int m_ = xb_modo_grafico();      /* (18-dic) OPCIONES GRÁFICAS: fidelidad = MSAA 4x (19-dic; antes 2x), rendimiento = sin MSAA, personalizado = msaa2x.on */
      if (m_ == 1 && !xk_bandera("ux0:data/burnout3/aniso_off.on")) { g_aniso = 1; ilog("GXM: filtrado anisotrópico"); }
    { char b_[16] = {0}; SceUID fd_ = sceIoOpen("ux0:data/burnout3/lod_bias.txt", SCE_O_RDONLY, 0); if (m_ == 1) g_lod = 15;
        if (fd_ >= 0) { sceIoRead(fd_, b_, sizeof b_ - 1); sceIoClose(fd_); g_lod = atoi(b_); if (g_lod > 63) g_lod = 63; }
        if (g_lod >= 0) ilog("GXM: sesgo de mip %d", g_lod); }
      if (m_ == 1 && !xk_bandera("ux0:data/burnout3/msaa2x_fid.on")) { g_msaa = SCE_GXM_MULTISAMPLE_4X; ilog("GXM: MSAA 4x"); }      /* (19-dic) fidelidad = MSAA 4x (msaa2x_fid.on vuelve a 2x) */
      else if (m_ == 1 || (m_ == 3 && xk_bandera("ux0:data/burnout3/msaa2x.on"))) { g_msaa = SCE_GXM_MULTISAMPLE_2X; ilog("GXM: MSAA 2x"); } }
    pan.depth = galloc(4u * ALINEA(960u, SCE_GXM_TILE_SIZEX) * ALINEA(544u, SCE_GXM_TILE_SIZEY) * MSAA_MUL, SCE_GXM_DEPTHSTENCIL_SURFACE_ALIGNMENT, 0);
    pan.stencil = galloc(ALINEA(960u, SCE_GXM_TILE_SIZEX) * ALINEA(544u, SCE_GXM_TILE_SIZEY) * MSAA_MUL, SCE_GXM_DEPTHSTENCIL_SURFACE_ALIGNMENT, 0);
    if (!pan.depth || !pan.stencil) { ilog("GXM: sin memoria de profundidad"); return 0; }
    pantalla_superficies();

    g_anillo = (uint8_t *)galloc(ANILLO_N, 4096u, 1);
    g_rampa = (uint16_t *)galloc(65536u * 2u, 16u, 0);
    if (!g_anillo || !g_rampa) { ilog("GXM: sin memoria para el anillo"); return 0; }
    for (i = 0; i < 65536; i++) g_rampa[i] = (uint16_t)i;
    {   static uint32_t negro_px; void *d = galloc(64u, 16u, 0); if (d) { memset(d, 0, 64u); ((uint32_t *)d)[0] = 0xFF000000u; negro_px = 1; }
        sceGxmTextureInitLinear(&g_tex_negra.gx, d, SCE_GXM_TEXTURE_FORMAT_U8U8U8U8_ABGR, 1, 1, 0); g_tex_negra.data = d; g_tex_negra.w = g_tex_negra.h = 1; (void)negro_px; }

    /* compilador de sombreadores */
    g_compilador = b3s_iniciar();
    sceIoMkdir(GXP_DIR, 0777);

    /* estado GL por defecto */
    memset(&st, 0, sizeof st);
    st.prof_func = GL_LESS; st.prof_mask = 1; st.cull_modo = GL_BACK; st.cara = GL_CCW; st.bsf = GL_ONE; st.bdf = GL_ZERO; st.beq = GL_FUNC_ADD; st.cmask = 15;
    st.s_func = GL_ALWAYS; st.s_fail = st.s_zfail = st.s_zpass = GL_KEEP; st.s_mask = 0xFFFFFFFFu; st.s_wmask = 0xFFFFFFFFu;
    st.vw = 960; st.vh = 544; st.tw = 960; st.th = 544; st.modo_mat = GL_MODELVIEW;
    mat_id(st.pila_p[0]); mat_id(st.pila_m[0]);
    for (i = 0; i < 16; i++) st.cte[i][3] = 1.f;

    /* programas internos */
    {   GLuint vs = sh_interno(GL_CG_VERTEX_SHADER_EXT, ff_vs, "2D VS"), fc = sh_interno(GL_CG_FRAGMENT_SHADER_EXT, ff_fs_col, "2D FS color"), ft = sh_interno(GL_CG_FRAGMENT_SHADER_EXT, ff_fs_tex, "2D FS textura");
        GLuint bv = sh_interno(GL_CG_VERTEX_SHADER_EXT, borra_vs, "borrado VS"), bf = sh_interno(GL_CG_FRAGMENT_SHADER_EXT, borra_fs, "borrado FS");
        if (!vs || !fc || !ft || !bv || !bf) return 0;
        ff_prog[0] = prog_interno(vs, fc); ff_prog[1] = prog_interno(vs, ft);
        if (!ff_prog[0] || !ff_prog[1]) { ilog("GXM: no enlaza la tubería fija"); return 0; }
        {   int k, r; char nm[8]; for (k = 0; k < 2; k++) for (r = 0; r < 4; r++) { snprintf(nm, sizeof nm, "uM%d", r); ff_um[k][r] = unif_buscar(&g_prog[ff_prog[k]], nm); if (!ff_um[k][r]) ilog("GXM: falta %s en la tubería fija", nm); } }
        {   GLint l; GLuint ant = st.prog; st.prog = ff_prog[1]; l = glGetUniformLocation(ff_prog[1], "tex"); if (l >= 0) glUniform1i(l, 0); st.prog = ant; }
        borra_vs_id = g_sh[bv].id; borra_fs_id = g_sh[bf].id; borra_vs_gxp = g_sh[bv].gxp; borra_fs_gxp = g_sh[bf].gxp;
        borra_vn = ALINEA(sceGxmProgramGetDefaultUniformBufferSize(borra_vs_gxp), 16u); borra_fn = ALINEA(sceGxmProgramGetDefaultUniformBufferSize(borra_fs_gxp), 16u);
        if (borra_vn < 16u) borra_vn = 16u; if (borra_fn < 16u) borra_fn = 16u;
        borra_z = sceGxmProgramFindParameterByName(borra_vs_gxp, "uZ"); borra_col = sceGxmProgramFindParameterByName(borra_fs_gxp, "uC");
        {   SceGxmVertexAttribute a; SceGxmVertexStream s; const SceGxmProgramParameter *q = sceGxmProgramFindParameterByName(borra_vs_gxp, "aPos");
            a.streamIndex = 0; a.offset = 0; a.format = SCE_GXM_ATTRIBUTE_FORMAT_F32; a.componentCount = 2; a.regIndex = (uint16_t)sceGxmProgramParameterGetResourceIndex(q);
            s.stride = 8; s.indexSource = SCE_GXM_INDEX_SOURCE_INDEX_16BIT;
            if (sceGxmShaderPatcherCreateVertexProgram(patcher, borra_vs_id, &a, 1, &s, 1, &borra_vp) < 0 ||
                sceGxmShaderPatcherCreateFragmentProgram(patcher, borra_fs_id, SCE_GXM_OUTPUT_REGISTER_FORMAT_UCHAR4, g_msaa, NULL, borra_vs_gxp, &borra_fp) < 0 ||
                sceGxmShaderPatcherCreateMaskUpdateFragmentProgram(patcher, &mascara_fp) < 0) { ilog("GXM: no se crean los programas de borrado"); return 0; }
        }
    }
    g_sucio = S_TODO;
    {   SceKernelFreeMemorySizeInfo m1; m1.size = sizeof m1; sceKernelGetFreeMemorySize(&m1);
        ilog("GXM: motor propio listo (compilador %s); memoria libre antes user=%d cdram=%d phycont=%d -> después user=%d cdram=%d phycont=%d",
            g_compilador ? "sí" : "NO", m0.size_user, m0.size_cdram, m0.size_phycont, m1.size_user, m1.size_cdram, m1.size_phycont); }
    (void)g_escena_bucle;
    return 1;
}

