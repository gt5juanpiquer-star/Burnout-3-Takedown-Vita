extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/*
 * b3cola.c — cola de órdenes del motor GXM (8-dic).
 *
 * El hilo de la GPU emulada (xb_gpu, núcleo 1) era el cuello de botella y gastaba un 15-20 % en el motor (GL → GXM). Con B3_COLA las
 * funciones de b3gl.h de este fichero solo anotan la llamada en un anillo (memoria con caché) y un hilo propio en el núcleo 0 (xb_gxm)
 * las ejecuta con la implementación de b3gxm.c (x_*). Un solo productor (el dueño de GL) y un solo consumidor.
 *
 *  - Los datos que el llamador puede reutilizar al volver se copian a la cola: vértices e índices de memoria del cliente (solo el rango de
 *    vértices que leen los índices, agrupado como dibujar()), texturas, búferes, uniformes, tabla K de ARL.
 *  - Las llamadas que devuelven algo del motor vacían la cola y se ejecutan en el hilo que llama (sombreadores, programas, FBO, lecturas,
 *    glFinish). Los nombres de texturas y búferes se dan sin esperar (cerrojo en b3gxm.c).
 *  - b3g_presentar: el productor puede ir como mucho COLA_ADELANTO fotogramas por delante del motor.
 *  - b3g_libre (también desde otros hilos, p. ej. la copia de vídeo): lista aparte que el motor libera dos presentaciones después.
 *  - ux0:data/burnout3/cola_off.on: sin cola (todo directo en el hilo que llama, como antes).
 *  - Registro COLA cada 10 s: órdenes, MB copiados, vaciados por tipo, esperas del productor, sueños del motor.
 */
#ifndef B3_COLA_FUERA
#include "b3cola_x.h"
#include "b3cola.h"
#include <string.h>
#include <stdlib.h>
#include <malloc.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/io/stat.h>

extern void boot_log(const char *fmt, ...);

#define COLA_TAM (16u << 20)
#define COLA_GRANDE (2u << 20)      /* texturas y búferes mayores: directo tras vaciar */
#define COLA_ADELANTO 2u

enum {
    O_WRAP = 1, O_ENABLE, O_DISABLE, O_DEPTHMASK, O_DEPTHFUNC, O_CULLFACE, O_FRONTFACE, O_BLENDFUNC, O_BLENDEQ, O_COLORMASK,
    O_STFUNC, O_STOP, O_STMASK, O_VIEWPORT, O_SCISSOR, O_CLEARCOLOR, O_CLEARSTENCIL, O_CLEAR, O_DOBLAR,
    O_MATMODE, O_LOADID, O_PUSHM, O_POPM, O_ORTHO,
    O_DELTEX, O_ACTTEX, O_BINDTEX, O_TEXPARAM, O_TEXIMAGE, O_TEXDXT, O_DELBUF, O_BINDBUF, O_BUFDATA,
    O_BINDFB, O_BINDRB, O_RBSTORAGE, O_FBTEX, O_FBRB,
    O_USEPROG, O_UNI1I, O_UNI1F, O_UNI4FV,
    O_ENATT, O_DISATT, O_ATTPTR, O_ATT4F, O_ENCS, O_DISCS, O_VPTR, O_CPTR, O_TPTR,
    O_DRAW, O_PRES, O_RES, O_VBLANK, O_VIDEO, O_STENCIL, O_CLRST, O_ARL, O_N
};
typedef struct { uint16_t op, ngr; uint32_t n; } cab_t;      /* n: bytes de la orden entera (múltiplo de 8) */
typedef union { uint32_t u; int32_t i; float f; const void *p; } pal_t;

/* ---------- anillo ---------- */
static uint8_t *q_buf;
static volatile uint32_t q_w, q_r;      /* q_w: lo publica el productor; q_r: el motor */
static uint32_t q_wl;                   /* posición de escritura local del productor */
static volatile int w_dormido; static SceUID w_sema = -1;
static int c_on;                        /* cola en marcha */
static uint32_t pres_pedidas; static volatile uint32_t pres_hechas;
/* estadística (10 s) */
static unsigned s_ord, s_vac[8], s_desp, s_dorm; static unsigned long long s_bytes, s_esp_hueco, s_esp_pres, s_esp_vac;

#define BARRERA() __sync_synchronize()
static void despertar(void) { if (w_dormido) { w_dormido = 0; s_desp++; sceKernelSignalSema(w_sema, 1); } }
static void soltar(void);
static void f_vaciar_pend(void); static volatile int fd_pend;
static uint8_t *reservar(uint32_t n)
{
    unsigned long long t0 = 0;
    n = (n + 7u) & ~7u;
    for (;;) {
        uint32_t r = q_r; BARRERA();
        if (q_wl >= r) {
            if (COLA_TAM - q_wl >= n + 8u) break;
            if (r) { ((cab_t *)(q_buf + q_wl))->op = O_WRAP; ((cab_t *)(q_buf + q_wl))->n = 0; BARRERA(); q_wl = 0; q_w = 0; despertar(); continue; }
        } else if (r - q_wl > n) break;
        if (!t0) t0 = sceKernelGetProcessTimeWide();
        soltar(); sceKernelDelayThread(30);
    }
    if (t0) s_esp_hueco += sceKernelGetProcessTimeWide() - t0;
    return q_buf + q_wl;
}
/* las órdenes de estado se acumulan y se publican (barrera + aviso al motor) con el siguiente dibujo, presentación o espera */
static void soltar(void) { if (q_w != q_wl) { BARRERA(); q_w = q_wl; } despertar(); }
static void f_inval(void);
static inline void publicar(uint8_t *o, uint32_t op, uint32_t n, uint32_t ngr)
{
    cab_t *c = (cab_t *)o; n = (n + 7u) & ~7u;
    c->op = (uint16_t)op; c->ngr = (uint16_t)ngr; c->n = n;
    if (op == O_CLEAR || op == O_DOBLAR || op == O_BINDFB || op == O_FBTEX || op == O_FBRB || op == O_DELBUF || (op > O_DRAW && op < O_N && op != O_ARL && op != O_VBLANK)) f_inval();      /* estado cambiado dentro del motor */
    q_wl += n; s_ord++; s_bytes += n;
    if (op >= O_DRAW || n > 4096u) soltar();
}
/* espera a que el motor haya ejecutado todo lo anotado (después el que llama puede usar b3gxm.c directamente) */
static void vaciar(int motivo)
{
    unsigned long long t0;
    if (!c_on) return;
    if (fd_pend) f_vaciar_pend();
    f_inval();
    s_vac[motivo & 7]++;
    soltar();
    if (q_r == q_wl) { BARRERA(); return; }
    t0 = sceKernelGetProcessTimeWide();
    { int k = 0; while (q_r != q_wl) { despertar(); if (++k > 200) sceKernelDelayThread(20); } }
    BARRERA();
    s_esp_vac += sceKernelGetProcessTimeWide() - t0;
}
enum { V_GET, V_FIN, V_FBO, V_LEER, V_SH, V_GRANDE, V_DIB, V_OTRO };

/* órdenes de palabras sueltas */
/* (19-dic) órdenes que no dependen del estado diferido (búferes ligados, activar/desactivar, profundidad): no lo sueltan */
static inline int f_indep(uint32_t op) { return op == O_USEPROG || op == O_UNI1I || op == O_UNI1F || op == O_UNI4FV || op == O_ACTTEX || op == O_BINDTEX || op == O_TEXPARAM ||
    op == O_ENATT || op == O_DISATT || op == O_ATT4F || op == O_CULLFACE || op == O_FRONTFACE || op == O_BLENDFUNC || op == O_BLENDEQ || op == O_COLORMASK ||
    op == O_STFUNC || op == O_STOP || op == O_STMASK || op == O_VIEWPORT || op == O_MATMODE || op == O_LOADID || op == O_PUSHM || op == O_POPM || op == O_ORTHO || op == O_DELTEX; }
static void ord_p(uint32_t op, int np, const pal_t *a)
{
    uint8_t *o;
    if (fd_pend && !f_indep(op)) f_vaciar_pend();
    o = reservar(8u + (uint32_t)np * 4u);
    if (np) memcpy(o + 8, a, (size_t)np * 4u);
    publicar(o, op, 8u + (uint32_t)np * 4u, 0);
}
#define P0(op) do { ord_p(op, 0, 0); } while (0)
#define PN(op, ...) do { pal_t a_[] = { __VA_ARGS__ }; ord_p(op, (int)(sizeof a_ / sizeof a_[0]), a_); } while (0)
#define U(x) { .u = (uint32_t)(x) }
#define I(x) { .i = (int32_t)(x) }
#define F(x) { .f = (float)(x) }
#define PT(x) { .p = (const void *)(x) }

/* liberaciones diferidas (cualquier hilo) */
typedef struct { void *p; uint32_t tras; } lib_t;
static lib_t *l_lista; static unsigned l_n, l_cap; static volatile int l_cerrojo;
static void l_tomar(void) { while (__sync_lock_test_and_set(&l_cerrojo, 1)) sceKernelDelayThread(10); }
static void l_soltar(void) { __sync_lock_release(&l_cerrojo); }
static void libres_procesar(uint32_t hechas)
{
    unsigned i, j = 0;
    l_tomar();
    for (i = 0; i < l_n; i++) { if ((int32_t)(hechas - l_lista[i].tras) >= 0) x_b3g_libre(l_lista[i].p); else l_lista[j++] = l_lista[i]; }
    l_n = j;
    l_soltar();
}

/* ---------- estado sombra del productor (lo que hace falta para copiar los atributos del cliente) ---------- */
typedef struct { const void *ptr; GLint size; GLenum type; GLsizei stride; GLuint vbo; uint8_t en; } sat_t;
static struct { GLuint prog, vbo, ebo; uint8_t tex2d; sat_t at[16], ff[3]; } sh;
static unsigned tam_t(GLenum t) { return t == GL_FLOAT ? 4u : (t == GL_SHORT || t == GL_UNSIGNED_SHORT) ? 2u : 1u; }

/* ---------- hilo del motor ---------- */
void b3g_doblar_x(void);
static void ejecutar(const cab_t *c)
{
    const pal_t *a = (const pal_t *)((const uint8_t *)c + 8);
    switch (c->op) {
    case O_ENABLE: x_glEnable(a[0].u); break;
    case O_DISABLE: x_glDisable(a[0].u); break;
    case O_DEPTHMASK: x_glDepthMask((GLboolean)a[0].u); break;
    case O_DEPTHFUNC: x_glDepthFunc(a[0].u); break;
    case O_CULLFACE: x_glCullFace(a[0].u); break;
    case O_FRONTFACE: x_glFrontFace(a[0].u); break;
    case O_BLENDFUNC: x_glBlendFunc(a[0].u, a[1].u); break;
    case O_BLENDEQ: x_glBlendEquation(a[0].u); break;
    case O_COLORMASK: x_glColorMask((GLboolean)a[0].u, (GLboolean)a[1].u, (GLboolean)a[2].u, (GLboolean)a[3].u); break;
    case O_STFUNC: x_glStencilFunc(a[0].u, a[1].i, a[2].u); break;
    case O_STOP: x_glStencilOp(a[0].u, a[1].u, a[2].u); break;
    case O_STMASK: x_glStencilMask(a[0].u); break;
    case O_VIEWPORT: x_glViewport(a[0].i, a[1].i, a[2].i, a[3].i); break;
    case O_SCISSOR: x_glScissor(a[0].i, a[1].i, a[2].i, a[3].i); break;
    case O_CLEARCOLOR: x_glClearColor(a[0].f, a[1].f, a[2].f, a[3].f); break;
    case O_CLEARSTENCIL: x_glClearStencil(a[0].i); break;
    case O_CLEAR: x_glClear(a[0].u); break;
    case O_DOBLAR: b3g_doblar_x(); break;
    case O_MATMODE: x_glMatrixMode(a[0].u); break;
    case O_LOADID: x_glLoadIdentity(); break;
    case O_PUSHM: x_glPushMatrix(); break;
    case O_POPM: x_glPopMatrix(); break;
    case O_ORTHO: x_glOrthof(a[0].f, a[1].f, a[2].f, a[3].f, a[4].f, a[5].f); break;
    case O_DELTEX: x_glDeleteTextures(a[0].i, (const GLuint *)&a[1]); break;
    case O_ACTTEX: x_glActiveTexture(a[0].u); break;
    case O_BINDTEX: x_glBindTexture(a[0].u, a[1].u); break;
    case O_TEXPARAM: x_glTexParameteri(a[0].u, a[1].u, a[2].i); break;
    case O_TEXIMAGE: x_glTexImage2D(a[0].u, a[1].i, a[2].i, a[3].i, a[4].i, a[5].i, a[6].u, a[7].u, a[8].u ? (const void *)&a[10] : 0); break;
    case O_TEXDXT: x_b3g_tex_dxt(a[0].i, a[1].i, a[2].i, (const void *)&a[4]); break;
    case O_DELBUF: x_glDeleteBuffers(a[0].i, (const GLuint *)&a[1]); break;
    case O_BINDBUF: x_glBindBuffer(a[0].u, a[1].u); break;
    case O_BUFDATA: x_glBufferData(a[0].u, a[1].i, a[2].u ? (const void *)&a[4] : 0, a[3].u); break;
    case O_BINDFB: x_glBindFramebuffer(a[0].u, a[1].u); break;
    case O_BINDRB: x_glBindRenderbuffer(a[0].u, a[1].u); break;
    case O_RBSTORAGE: x_glRenderbufferStorage(a[0].u, a[1].u, a[2].i, a[3].i); break;
    case O_FBTEX: x_glFramebufferTexture2D(a[0].u, a[1].u, a[2].u, a[3].u, a[4].i); break;
    case O_FBRB: x_glFramebufferRenderbuffer(a[0].u, a[1].u, a[2].u, a[3].u); break;
    case O_USEPROG: x_glUseProgram(a[0].u); break;
    case O_UNI1I: x_glUniform1i(a[0].i, a[1].i); break;
    case O_UNI1F: x_glUniform1f(a[0].i, a[1].f); break;
    case O_UNI4FV: x_glUniform4fv(a[0].i, a[1].i, &a[2].f); break;
    case O_ENATT: x_glEnableVertexAttribArray(a[0].u); break;
    case O_DISATT: x_glDisableVertexAttribArray(a[0].u); break;
    case O_ATTPTR: x_glVertexAttribPointer(a[0].u, a[1].i, a[2].u, (GLboolean)a[3].u, a[4].i, a[5].p); break;
    case O_ATT4F: x_glVertexAttrib4f(a[0].u, a[1].f, a[2].f, a[3].f, a[4].f); break;
    case O_ENCS: x_glEnableClientState(a[0].u); break;
    case O_DISCS: x_glDisableClientState(a[0].u); break;
    case O_VPTR: x_glVertexPointer(a[0].i, a[1].u, a[2].i, a[3].p); break;
    case O_CPTR: x_glColorPointer(a[0].i, a[1].u, a[2].i, a[3].p); break;
    case O_TPTR: x_glTexCoordPointer(a[0].i, a[1].u, a[2].i, a[3].p); break;
    case O_DRAW: {      /* modo, elem, first, count, idx (o desplazamiento de la copia de índices + 1), lo, [ngr × (ini, desplazamiento, zs, span)] */
        b3c_grupo_t g[16]; unsigned k; const uint8_t *base = (const uint8_t *)c;
        for (k = 0; k < c->ngr; k++) { const pal_t *e = &a[8 + k * 4]; g[k].ini = (const uint8_t *)e[0].p; g[k].copia = base + e[1].u; g[k].zs = e[2].u; g[k].span = e[3].u; }
        b3g_cola_dibujar(a[0].u, a[1].i, a[2].i, a[3].i, a[5].u ? (const void *)(base + a[5].u) : a[4].p, (int)c->ngr, g, a[6].u);
        break; }
    case O_PRES: x_b3g_presentar(a[0].i); BARRERA(); pres_hechas = pres_hechas + 1u; libres_procesar(pres_hechas); break;
    case O_RES: x_b3g_resolucion(a[0].i, a[1].i); break;
    case O_VBLANK: x_b3g_vblank(a[0].i); break;
    case O_VIDEO: x_b3g_video_ligar(a[0].p, a[1].i, a[2].i); break;
    case O_STENCIL: x_b3g_stencil(&a[0].u); break;
    case O_CLRST: x_b3g_clear_stencil(a[0].u); break;
    case O_ARL: x_b3g_uniform_arl(a[0].i, &a[2].f, a[1].i); break;
    default: break;
    }
}
static int hilo_motor(SceSize n_, void *a_)
{
    uint32_t r = 0;
    (void)n_; (void)a_;
    { extern void xk_censo_anotar(const char *); xk_censo_anotar("gxm"); }
    for (;;) {
        uint32_t w = q_w;
        if (r == w) {
            int k;
            for (k = 0; k < 20000 && (w = q_w) == r; k++) __asm__ volatile("" ::: "memory");      /* ~100 us atento antes de dormir */
            if (w == r) {
                SceUInt tmo = 4000;
                w_dormido = 1; BARRERA();
                if ((w = q_w) == r) { s_dorm++; sceKernelWaitSema(w_sema, 1, &tmo); }
                w_dormido = 0;
                continue;
            }
        }
        BARRERA();
        {   const cab_t *c = (const cab_t *)(q_buf + r);
            if (c->op == O_WRAP) { r = 0; BARRERA(); q_r = 0; continue; }
            ejecutar(c);
            r += c->n; BARRERA(); q_r = r; }
    }
    return 0;
}

/* ---------- estadística ---------- */
static void cola_estad(void)
{
    static unsigned long long t0; unsigned long long a = sceKernelGetProcessTimeWide();
    if (!t0) { t0 = a; return; }
    if (a - t0 < 10000000ull) return;
    boot_log("COLA/10s órdenes=%u copiado=%llu KB vaciados get=%u fin=%u fbo=%u leer=%u sh=%u grande=%u dib=%u otro=%u esperas ms: hueco=%llu pres=%llu vaciar=%llu motor: sueños=%u despertares=%u",
        s_ord, s_bytes >> 10, s_vac[V_GET], s_vac[V_FIN], s_vac[V_FBO], s_vac[V_LEER], s_vac[V_SH], s_vac[V_GRANDE], s_vac[V_DIB], s_vac[V_OTRO],
        s_esp_hueco / 1000u, s_esp_pres / 1000u, s_esp_vac / 1000u, s_dorm, s_desp);
    s_ord = s_desp = s_dorm = 0; memset(s_vac, 0, sizeof s_vac); s_bytes = s_esp_hueco = s_esp_pres = s_esp_vac = 0; t0 = a;
}

/* =====================================================================================================================
 * Interfaz pública (b3gl.h)
 * ===================================================================================================================== */
int b3g_cola_activa(void) { return c_on; }
int b3g_iniciar(void)
{
    SceIoStat st_; SceUID id;
    if (!x_b3g_iniciar()) return 0;
    memset(&sh, 0, sizeof sh);
    if (xk_bandera("ux0:data/burnout3/cola_off.on")) { boot_log("COLA: desactivada (cola_off.on): el motor va en el hilo que llama"); return 1; }
    q_buf = (uint8_t *)memalign(64, COLA_TAM);
    w_sema = sceKernelCreateSema("xb_gxm_cola", 0, 0, 1, NULL);
    if (!q_buf || w_sema < 0) { boot_log("COLA: sin memoria (%p, %X): sin cola", q_buf, (unsigned)w_sema); return 1; }
    id = sceKernelCreateThread("xb_gxm", hilo_motor, 0xA8, 0x100000, 0, SCE_KERNEL_CPU_MASK_USER_0, NULL);
    if (id < 0 || sceKernelStartThread(id, 0, NULL) < 0) { boot_log("COLA: no arranca el hilo del motor (%X): sin cola", (unsigned)id); return 1; }
    c_on = 1;
    boot_log("COLA: motor GXM en el hilo xb_gxm (núcleo 0), cola de %u MB, adelanto %u fotogramas", COLA_TAM >> 20, COLA_ADELANTO);
    return 1;
}
#define DIRECTO_SI(x) do { if (!c_on) { x; return; } } while (0)
/* (19-dic) FILTRO DE REDUNDANCIA del productor: el hilo de la GPU repetía estado que el motor ya tenía (unas 4900 órdenes por fotograma en
 * carrera: ligar búferes, punteros de atributos, máscara/función de profundidad, activar/desactivar…). Cada orden cuesta reservar y copiar
 * en el anillo. Se guarda el último valor encolado y se omite la orden si no cambia. Las funciones del motor que filtra son idempotentes
 * (b3gxm.c). La sombra se invalida (todo desconocido) al vaciar la cola, con el motor usado directamente, y con las órdenes que cambian
 * estado por dentro del motor (presentar, doblar, vídeo, stencil, borrado, FBO, reinicio). cola_filtro_off.on lo apaga. */
static struct { int ok; uint8_t cap[5], cap_ok[5]; GLboolean dmask; GLenum dfunc, cull, cara, bsf, bdf, beq; GLuint vbo, ebo, prog; uint8_t f_dmask, f_dfunc, f_cull, f_cara, f_bf, f_beq, f_vbo, f_ebo, f_prog;
    uint8_t aen[16], aen_ok[16]; struct { const void *ptr; GLint size; GLenum type; GLboolean norm; GLsizei stride; GLuint vbo; uint8_t ok; } ap[16]; } fs;
/* DIFERIDO (ligar búferes, activar/desactivar, máscara y función de profundidad): el valor pedido se guarda y se encola solo el último, justo
 * antes de la siguiente orden que no sea de estas (reservar → f_vaciar_pend), si difiere de lo último encolado. El código ligaba y
 * desligaba los búferes y la profundidad en cada dibujo (≈2000 órdenes por fotograma que el filtro de igualdad no quitaba). */
static struct { uint8_t cap[5]; uint32_t c_set; GLboolean dmask; GLenum dfunc; GLuint vbo, ebo; uint8_t s_dmask, s_dfunc, s_vbo, s_ebo; } fd;
static volatile int fd_dentro;
static int f_on = -1;
static void f_inval(void) { memset(&fs, 0, sizeof fs); }
/* caché de constantes: ver glUniform4fv */
#define USH_NP 768
#define USH_NL 128
typedef struct { uint16_t n, cap; float *d; } ush_t;
static ush_t *ush_tab[USH_NP];
static void ush_inval(void) { int i; for (i = 0; i < USH_NP; i++) if (ush_tab[i]) { int j; for (j = 0; j < USH_NL; j++) ush_tab[i][j].n = 0; } }
static inline ush_t *ush_pos(GLuint pr, GLint l) { if (!pr || pr >= USH_NP || l < 0 || l >= USH_NL) return 0; if (!ush_tab[pr] && !(ush_tab[pr] = (ush_t *)calloc(USH_NL, sizeof(ush_t)))) return 0; return &ush_tab[pr][l]; }

static void f_vaciar_pend(void)
{
    int k;
    if (!fd_pend || fd_dentro) return;
    fd_dentro = 1; fd_pend = 0;
    if (fd.s_vbo) { fd.s_vbo = 0; if (!fs.f_vbo || fs.vbo != fd.vbo) { fs.f_vbo = 1; fs.vbo = fd.vbo; PN(O_BINDBUF, U(GL_ARRAY_BUFFER), U(fd.vbo)); } }
    if (fd.s_ebo) { fd.s_ebo = 0; if (!fs.f_ebo || fs.ebo != fd.ebo) { fs.f_ebo = 1; fs.ebo = fd.ebo; PN(O_BINDBUF, U(GL_ELEMENT_ARRAY_BUFFER), U(fd.ebo)); } }
    for (k = 0; k < 5; k++) if (fd.c_set >> k & 1u) { static const GLenum cp_[5] = { GL_DEPTH_TEST, GL_CULL_FACE, GL_BLEND, GL_SCISSOR_TEST, GL_TEXTURE_2D };
        if (!fs.cap_ok[k] || fs.cap[k] != fd.cap[k]) { fs.cap_ok[k] = 1; fs.cap[k] = fd.cap[k]; if (fd.cap[k]) PN(O_ENABLE, U(cp_[k])); else PN(O_DISABLE, U(cp_[k])); } }
    fd.c_set = 0;
    if (fd.s_dmask) { fd.s_dmask = 0; if (!fs.f_dmask || fs.dmask != fd.dmask) { fs.f_dmask = 1; fs.dmask = fd.dmask; PN(O_DEPTHMASK, U(fd.dmask)); } }
    if (fd.s_dfunc) { fd.s_dfunc = 0; if (!fs.f_dfunc || fs.dfunc != fd.dfunc) { fs.f_dfunc = 1; fs.dfunc = fd.dfunc; PN(O_DEPTHFUNC, U(fd.dfunc)); } }
    fd_dentro = 0;
}
static inline int f_activo(void) { extern int nat_ab_func; extern volatile int nat_ab_modo; if (nat_ab_func == 30) { static int m_ = -1; if (m_ != nat_ab_modo) { if (fd_pend) f_vaciar_pend(); f_inval(); ush_inval(); m_ = nat_ab_modo; } return m_; }      /* ab.txt "cola" */
    if (f_on < 0) { SceIoStat st_; f_on = sceIoGetstat("ux0:data/burnout3/cola_filtro_off.on", &st_) < 0; boot_log("COLA: filtro de redundancia %s", f_on ? "ACTIVADO" : "apagado"); } return f_on; }
static inline int f_cap(GLenum c) { return c == GL_DEPTH_TEST ? 0 : c == GL_CULL_FACE ? 1 : c == GL_BLEND ? 2 : c == GL_SCISSOR_TEST ? 3 : c == GL_TEXTURE_2D ? 4 : -1; }
void glEnable(GLenum c) { int k_; if (c == GL_TEXTURE_2D) sh.tex2d = 1; DIRECTO_SI(x_glEnable(c)); k_ = f_cap(c); if (k_ >= 0 && f_activo()) { fd.cap[k_] = 1; fd.c_set |= 1u << k_; fd_pend = 1; return; } PN(O_ENABLE, U(c)); }
void glDisable(GLenum c) { int k_; if (c == GL_TEXTURE_2D) sh.tex2d = 0; DIRECTO_SI(x_glDisable(c)); k_ = f_cap(c); if (k_ >= 0 && f_activo()) { fd.cap[k_] = 0; fd.c_set |= 1u << k_; fd_pend = 1; return; } PN(O_DISABLE, U(c)); }
void glDepthMask(GLboolean f) { DIRECTO_SI(x_glDepthMask(f)); f = f ? 1 : 0; if (f_activo()) { fd.dmask = f; fd.s_dmask = 1; fd_pend = 1; return; } PN(O_DEPTHMASK, U(f)); }
void glDepthFunc(GLenum f) { DIRECTO_SI(x_glDepthFunc(f)); if (f_activo() && f >= GL_NEVER && f <= GL_ALWAYS) { fd.dfunc = f; fd.s_dfunc = 1; fd_pend = 1; return; } PN(O_DEPTHFUNC, U(f)); }
void glCullFace(GLenum m) { DIRECTO_SI(x_glCullFace(m)); if (f_activo()) { if (fs.f_cull && fs.cull == m) return; fs.f_cull = 1; fs.cull = m; } PN(O_CULLFACE, U(m)); }
void glFrontFace(GLenum m) { DIRECTO_SI(x_glFrontFace(m)); PN(O_FRONTFACE, U(m)); }
void glBlendFunc(GLenum s, GLenum d) { DIRECTO_SI(x_glBlendFunc(s, d)); if (f_activo()) { if (fs.f_bf && fs.bsf == s && fs.bdf == d) return; fs.f_bf = 1; fs.bsf = s; fs.bdf = d; } PN(O_BLENDFUNC, U(s), U(d)); }
void glBlendEquation(GLenum e) { DIRECTO_SI(x_glBlendEquation(e)); if (f_activo()) { if (fs.f_beq && fs.beq == e) return; fs.f_beq = 1; fs.beq = e; } PN(O_BLENDEQ, U(e)); }
void glColorMask(GLboolean r, GLboolean g, GLboolean b, GLboolean a) { DIRECTO_SI(x_glColorMask(r, g, b, a)); PN(O_COLORMASK, U(r), U(g), U(b), U(a)); }
void glStencilFunc(GLenum f, GLint ref, GLuint mask) { DIRECTO_SI(x_glStencilFunc(f, ref, mask)); PN(O_STFUNC, U(f), I(ref), U(mask)); }
void glStencilOp(GLenum sf, GLenum zf, GLenum zp) { DIRECTO_SI(x_glStencilOp(sf, zf, zp)); PN(O_STOP, U(sf), U(zf), U(zp)); }
void glStencilMask(GLuint m) { DIRECTO_SI(x_glStencilMask(m)); PN(O_STMASK, U(m)); }
void glViewport(GLint x, GLint y, GLsizei w, GLsizei h) { DIRECTO_SI(x_glViewport(x, y, w, h)); PN(O_VIEWPORT, I(x), I(y), I(w), I(h)); }
void glScissor(GLint x, GLint y, GLsizei w, GLsizei h) { DIRECTO_SI(x_glScissor(x, y, w, h)); PN(O_SCISSOR, I(x), I(y), I(w), I(h)); }
void glClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a) { DIRECTO_SI(x_glClearColor(r, g, b, a)); PN(O_CLEARCOLOR, F(r), F(g), F(b), F(a)); }
void glClearStencil(GLint s) { DIRECTO_SI(x_glClearStencil(s)); PN(O_CLEARSTENCIL, I(s)); }
void glClear(GLbitfield m) { DIRECTO_SI(x_glClear(m)); PN(O_CLEAR, U(m)); }
void b3g_doblar_x(void);
void b3g_doblar(void) { DIRECTO_SI(b3g_doblar_x()); P0(O_DOBLAR); }      /* (13-dic) pantalla ×2 sin posproceso */
void glPixelStorei(GLenum p, GLint v) { (void)p; (void)v; }
void glGetIntegerv(GLenum p, GLint *v) { vaciar(V_GET); x_glGetIntegerv(p, v); }
void glFinish(void) { vaciar(V_FIN); x_glFinish(); }
void glMatrixMode(GLenum m) { DIRECTO_SI(x_glMatrixMode(m)); PN(O_MATMODE, U(m)); }
void glLoadIdentity(void) { DIRECTO_SI(x_glLoadIdentity()); P0(O_LOADID); }
void glPushMatrix(void) { DIRECTO_SI(x_glPushMatrix()); P0(O_PUSHM); }
void glPopMatrix(void) { DIRECTO_SI(x_glPopMatrix()); P0(O_POPM); }
void glOrthof(GLfloat l, GLfloat r, GLfloat b, GLfloat t, GLfloat n, GLfloat f) { DIRECTO_SI(x_glOrthof(l, r, b, t, n, f)); PN(O_ORTHO, F(l), F(r), F(b), F(t), F(n), F(f)); }

/* texturas */
void glGenTextures(GLsizei n, GLuint *ids) { x_glGenTextures(n, ids); }
static void borrar_ids(uint32_t op, GLsizei n, const GLuint *ids)
{
    uint8_t *o; if (n <= 0 || !ids) return;
    if (fd_pend && op == O_DELBUF) f_vaciar_pend();
    o = reservar(12u + (uint32_t)n * 4u); ((pal_t *)(o + 8))->i = n; memcpy(o + 12, ids, (size_t)n * 4u); publicar(o, op, 12u + (uint32_t)n * 4u, 0);
}
void glDeleteTextures(GLsizei n, const GLuint *ids) { DIRECTO_SI(x_glDeleteTextures(n, ids)); borrar_ids(O_DELTEX, n, ids); }
void glActiveTexture(GLenum u) { DIRECTO_SI(x_glActiveTexture(u)); PN(O_ACTTEX, U(u)); }
void glBindTexture(GLenum t, GLuint id) { DIRECTO_SI(x_glBindTexture(t, id)); PN(O_BINDTEX, U(t), U(id)); }
void glTexParameteri(GLenum t, GLenum p, GLint v) { DIRECTO_SI(x_glTexParameteri(t, p, v)); PN(O_TEXPARAM, U(t), U(p), I(v)); }
void glTexImage2D(GLenum t, GLint lv, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum fmt, GLenum type, const void *pix)
{
    uint32_t nb = (pix && w > 0 && h > 0 && lv == 0 && type == GL_UNSIGNED_BYTE) ? (uint32_t)w * (uint32_t)h * 4u : 0u; uint8_t *o; pal_t *a;
    DIRECTO_SI(x_glTexImage2D(t, lv, ifmt, w, h, b, fmt, type, pix));
    if (nb > COLA_GRANDE) { vaciar(V_GRANDE); x_glTexImage2D(t, lv, ifmt, w, h, b, fmt, type, pix); return; }
    o = reservar(8u + 40u + nb); a = (pal_t *)(o + 8);
    a[0].u = t; a[1].i = lv; a[2].i = ifmt; a[3].i = w; a[4].i = h; a[5].i = b; a[6].u = fmt; a[7].u = type; a[8].u = nb ? 1u : 0u; a[9].u = 0;
    if (nb) memcpy(&a[10], pix, nb);
    publicar(o, O_TEXIMAGE, 8u + 40u + nb, 0);
}

void b3g_tex_dxt(int tipo, GLsizei w, GLsizei h, const void *blq)
{
    uint32_t nb = (blq && w >= 4 && h >= 4) ? b3g_dxt_tam(tipo, w, h) : 0u; uint8_t *o; pal_t *a;
    DIRECTO_SI(x_b3g_tex_dxt(tipo, w, h, blq));
    if (!nb) return;
    if (nb > COLA_GRANDE) { vaciar(V_GRANDE); x_b3g_tex_dxt(tipo, w, h, blq); return; }
    o = reservar(8u + 16u + nb); a = (pal_t *)(o + 8);
    a[0].i = tipo; a[1].i = w; a[2].i = h; a[3].u = 0; memcpy(&a[4], blq, nb);
    publicar(o, O_TEXDXT, 8u + 16u + nb, 0);
}

/* búferes */
void glGenBuffers(GLsizei n, GLuint *ids) { x_glGenBuffers(n, ids); }
void glDeleteBuffers(GLsizei n, const GLuint *ids)
{
    GLsizei k;
    for (k = 0; ids && k < n; k++) { if (ids[k] && sh.vbo == ids[k]) sh.vbo = 0; if (ids[k] && sh.ebo == ids[k]) sh.ebo = 0; }
    DIRECTO_SI(x_glDeleteBuffers(n, ids)); borrar_ids(O_DELBUF, n, ids);
}
void glBindBuffer(GLenum t, GLuint id) { if (t == GL_ARRAY_BUFFER) sh.vbo = id; else if (t == GL_ELEMENT_ARRAY_BUFFER) sh.ebo = id; DIRECTO_SI(x_glBindBuffer(t, id));
    if (f_activo() && (t == GL_ARRAY_BUFFER || t == GL_ELEMENT_ARRAY_BUFFER)) { if (t == GL_ARRAY_BUFFER) { fd.vbo = id; fd.s_vbo = 1; } else { fd.ebo = id; fd.s_ebo = 1; } fd_pend = 1; return; }
    PN(O_BINDBUF, U(t), U(id)); }
void glBufferData(GLenum t, GLsizeiptr n, const void *d, GLenum uso)
{
    uint32_t nb = (d && n > 0) ? (uint32_t)n : 0u; uint8_t *o; pal_t *a;
    DIRECTO_SI(x_glBufferData(t, n, d, uso));
    if (nb > COLA_GRANDE) { vaciar(V_GRANDE); x_glBufferData(t, n, d, uso); return; }
    if (fd_pend) f_vaciar_pend();
    o = reservar(8u + 16u + nb); a = (pal_t *)(o + 8);
    a[0].u = t; a[1].i = (int32_t)n; a[2].u = nb ? 1u : 0u; a[3].u = uso;
    if (nb) memcpy(&a[4], d, nb);
    publicar(o, O_BUFDATA, 8u + 16u + nb, 0);
}

/* FBO */
void glGenFramebuffers(GLsizei n, GLuint *ids) { vaciar(V_FBO); x_glGenFramebuffers(n, ids); }
void glGenRenderbuffers(GLsizei n, GLuint *ids) { vaciar(V_FBO); x_glGenRenderbuffers(n, ids); }
void glBindFramebuffer(GLenum t, GLuint id) { DIRECTO_SI(x_glBindFramebuffer(t, id)); PN(O_BINDFB, U(t), U(id)); }
void glBindRenderbuffer(GLenum t, GLuint id) { DIRECTO_SI(x_glBindRenderbuffer(t, id)); PN(O_BINDRB, U(t), U(id)); }
void glRenderbufferStorage(GLenum t, GLenum fmt, GLsizei w, GLsizei h) { DIRECTO_SI(x_glRenderbufferStorage(t, fmt, w, h)); PN(O_RBSTORAGE, U(t), U(fmt), I(w), I(h)); }
void glFramebufferTexture2D(GLenum t, GLenum at, GLenum tt, GLuint tex, GLint lv) { DIRECTO_SI(x_glFramebufferTexture2D(t, at, tt, tex, lv)); PN(O_FBTEX, U(t), U(at), U(tt), U(tex), I(lv)); }
void glFramebufferRenderbuffer(GLenum t, GLenum at, GLenum rt, GLuint rb) { DIRECTO_SI(x_glFramebufferRenderbuffer(t, at, rt, rb)); PN(O_FBRB, U(t), U(at), U(rt), U(rb)); }
GLenum glCheckFramebufferStatus(GLenum t) { vaciar(V_FBO); return x_glCheckFramebufferStatus(t); }
void glReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum fmt, GLenum type, void *px) { vaciar(V_LEER); x_glReadPixels(x, y, w, h, fmt, type, px); }

/* sombreadores y programas: al crear programas (poco frecuente) */
GLuint glCreateShader(GLenum tipo) { vaciar(V_SH); return x_glCreateShader(tipo); }
void glShaderSource(GLuint s, GLsizei n, const GLchar *const *src, const GLint *len) { vaciar(V_SH); x_glShaderSource(s, n, src, len); }
void glCompileShader(GLuint s) { vaciar(V_SH); x_glCompileShader(s); }
void glGetShaderiv(GLuint s, GLenum p, GLint *v) { vaciar(V_SH); x_glGetShaderiv(s, p, v); }
void glGetShaderInfoLog(GLuint s, GLsizei m, GLsizei *l, GLchar *b) { vaciar(V_SH); x_glGetShaderInfoLog(s, m, l, b); }
void glDeleteShader(GLuint s) { vaciar(V_SH); x_glDeleteShader(s); }
GLuint glCreateProgram(void) { vaciar(V_SH); return x_glCreateProgram(); }
void glAttachShader(GLuint p, GLuint s) { vaciar(V_SH); x_glAttachShader(p, s); }
void glBindAttribLocation(GLuint p, GLuint i, const GLchar *n) { vaciar(V_SH); x_glBindAttribLocation(p, i, n); }
void glLinkProgram(GLuint p) { vaciar(V_SH); if (p < USH_NP && ush_tab[p]) { int j; for (j = 0; j < USH_NL; j++) ush_tab[p][j].n = 0; } x_glLinkProgram(p); }
void glGetProgramiv(GLuint p, GLenum n, GLint *v) { vaciar(V_SH); x_glGetProgramiv(p, n, v); }
void glGetProgramInfoLog(GLuint p, GLsizei m, GLsizei *l, GLchar *b) { vaciar(V_SH); x_glGetProgramInfoLog(p, m, l, b); }
GLint glGetUniformLocation(GLuint p, const GLchar *n) { return x_glGetUniformLocation(p, n); }      /* solo lee la lista de uniformes (fija tras enlazar) */
void glUseProgram(GLuint p) { sh.prog = p; DIRECTO_SI(x_glUseProgram(p)); if (f_activo()) { if (fs.f_prog && fs.prog == p) return; fs.f_prog = 1; fs.prog = p; } PN(O_USEPROG, U(p)); }
void glUniform1i(GLint l, GLint v) { DIRECTO_SI(x_glUniform1i(l, v)); { ush_t *e = ush_pos(sh.prog, l); if (e) e->n = 0; } PN(O_UNI1I, I(l), I(v)); }
void glUniform1f(GLint l, GLfloat v) { DIRECTO_SI(x_glUniform1f(l, v)); { ush_t *e = ush_pos(sh.prog, l); if (e) e->n = 0; } PN(O_UNI1F, I(l), F(v)); }
/* (19-dic) CACHÉ DE CONSTANTES por programa y posición: en GL cada programa guarda sus uniformes, así que una subida igual a la última
 * encolada para el mismo programa y posición no cambia nada y se omite (≈400 subidas y ≈64 KB por fotograma en carrera, muchas
 * repetidas: los efectos en línea suben siempre sus 7 bloques). Se invalida al enlazar el programa y con glUniform1i/1f en la posición. */
void glUniform4fv(GLint l, GLsizei n, const GLfloat *v)
{
    uint8_t *o; pal_t *a;
    DIRECTO_SI(x_glUniform4fv(l, n, v));
    if (n <= 0 || !v) return;
    if (f_activo()) { ush_t *e = ush_pos(sh.prog, l);
        if (e) { size_t nb = (size_t)n * 16u;
            if (e->n == (uint16_t)n && !memcmp(e->d, v, nb)) return;
            if (e->cap < (uint16_t)n) { float *d = (float *)realloc(e->d, nb); if (!d) { e->n = 0; goto sube_; } e->d = d; e->cap = (uint16_t)n; }
            memcpy(e->d, v, nb); e->n = (uint16_t)n; } }
sube_:
    o = reservar(16u + (uint32_t)n * 16u); a = (pal_t *)(o + 8); a[0].i = l; a[1].i = n; memcpy(&a[2], v, (size_t)n * 16u);
    publicar(o, O_UNI4FV, 16u + (uint32_t)n * 16u, 0);
}

/* atributos */
void glEnableVertexAttribArray(GLuint i) { if (i < 16) sh.at[i].en = 1; DIRECTO_SI(x_glEnableVertexAttribArray(i)); if (i < 16 && f_activo()) { if (fs.aen_ok[i] && fs.aen[i]) return; fs.aen_ok[i] = 1; fs.aen[i] = 1; } PN(O_ENATT, U(i)); }
void glDisableVertexAttribArray(GLuint i) { if (i < 16) sh.at[i].en = 0; DIRECTO_SI(x_glDisableVertexAttribArray(i)); if (i < 16 && f_activo()) { if (fs.aen_ok[i] && !fs.aen[i]) return; fs.aen_ok[i] = 1; fs.aen[i] = 0; } PN(O_DISATT, U(i)); }
void glVertexAttribPointer(GLuint i, GLint size, GLenum type, GLboolean norm, GLsizei stride, const void *ptr)
{
    if (i < 16) { sat_t *s = &sh.at[i]; s->ptr = ptr; s->size = size; s->type = type; s->stride = stride; s->vbo = sh.vbo; }
    DIRECTO_SI(x_glVertexAttribPointer(i, size, type, norm, stride, ptr));
    if (i < 16 && f_activo()) { __typeof__(fs.ap[0]) *a_ = &fs.ap[i];
        if (a_->ok && a_->ptr == ptr && a_->size == size && a_->type == type && a_->norm == norm && a_->stride == stride && a_->vbo == sh.vbo) return;
        a_->ok = 1; a_->ptr = ptr; a_->size = size; a_->type = type; a_->norm = norm; a_->stride = stride; a_->vbo = sh.vbo; }
    PN(O_ATTPTR, U(i), I(size), U(type), U(norm), I(stride), PT(ptr));
}
void glVertexAttrib4f(GLuint i, GLfloat x, GLfloat y, GLfloat z, GLfloat w) { DIRECTO_SI(x_glVertexAttrib4f(i, x, y, z, w)); PN(O_ATT4F, U(i), F(x), F(y), F(z), F(w)); }
void glVertexAttrib4fv(GLuint i, const GLfloat *v) { DIRECTO_SI(x_glVertexAttrib4fv(i, v)); PN(O_ATT4F, U(i), F(v[0]), F(v[1]), F(v[2]), F(v[3])); }
static int ff_i(GLenum a) { return a == GL_VERTEX_ARRAY ? 0 : a == GL_COLOR_ARRAY ? 1 : a == GL_TEXTURE_COORD_ARRAY ? 2 : -1; }
void glEnableClientState(GLenum a) { int i = ff_i(a); if (i >= 0) sh.ff[i].en = 1; DIRECTO_SI(x_glEnableClientState(a)); PN(O_ENCS, U(a)); }
void glDisableClientState(GLenum a) { int i = ff_i(a); if (i >= 0) sh.ff[i].en = 0; DIRECTO_SI(x_glDisableClientState(a)); PN(O_DISCS, U(a)); }
static void ffp(int i, GLint size, GLenum type, GLsizei stride, const void *ptr) { sat_t *s = &sh.ff[i]; s->ptr = ptr; s->size = size; s->type = type; s->stride = stride; s->vbo = sh.vbo; }
void glVertexPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { ffp(0, size, type, stride, ptr); DIRECTO_SI(x_glVertexPointer(size, type, stride, ptr)); PN(O_VPTR, I(size), U(type), I(stride), PT(ptr)); }
void glColorPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { ffp(1, size, type, stride, ptr); DIRECTO_SI(x_glColorPointer(size, type, stride, ptr)); PN(O_CPTR, I(size), U(type), I(stride), PT(ptr)); }
void glTexCoordPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { ffp(2, size, type, stride, ptr); DIRECTO_SI(x_glTexCoordPointer(size, type, stride, ptr)); PN(O_TPTR, I(size), U(type), I(stride), PT(ptr)); }

/* dibujo: copia de la memoria del cliente que lee el dibujo, agrupada igual que dibujar() en b3gxm.c */
static void anotar_dibujo(GLenum modo, int elem, GLint first, GLsizei count, const void *idx)
{
    struct { const uint8_t *ini; uint32_t zs, fin; } gr[16]; int ngr = 0, i, lineas = 0; uint32_t n = (uint32_t)count, lo = 0, hi = 0, msk, tot, pos;
    const uint16_t *ix = 0; uint32_t ni_bytes = 0; uint8_t *o; pal_t *a;
    if (count <= 0) return;
    switch (modo) {
    case GL_TRIANGLES: if (n < 3) return; n -= n % 3u; break;
    case GL_TRIANGLE_STRIP: case GL_TRIANGLE_FAN: if (n < 3) return; break;
    case GL_LINES: if (n < 2) return; n -= n % 2u; break;
    case GL_LINE_STRIP: case GL_LINE_LOOP: if (n < 2) return; lineas = 1; break;
    default: return;
    }
    (void)lineas;
    msk = b3g_cola_atmask(sh.prog, sh.tex2d);
    if (msk & 0x10000u) return;      /* el motor no lo dibujaría */
    for (i = 0; i < 16; i++) {
        const sat_t *s; uint32_t es, zs; int g;
        if (!((msk >> i) & 1u)) continue;
        s = sh.prog ? &sh.at[i] : (i < 3 ? &sh.ff[i] : 0);
        if (!s || !s->en || (!s->ptr && !s->vbo) || s->vbo) continue;      /* constante o VBO: nada que copiar */
        es = (uint32_t)s->size * tam_t(s->type); zs = s->stride ? (uint32_t)s->stride : es;
        for (g = 0; g < ngr; g++) if (gr[g].zs == zs && (const uint8_t *)s->ptr >= gr[g].ini && (const uint8_t *)s->ptr < gr[g].ini + zs) break;
        if (g == ngr) { if (ngr >= 16) break; gr[g].ini = (const uint8_t *)s->ptr; gr[g].zs = zs; gr[g].fin = 0; ngr++; }
        { uint32_t off = (uint32_t)((const uint8_t *)s->ptr - gr[g].ini); if (off + es > gr[g].fin) gr[g].fin = off + es; }
    }
    if (elem) {
        if (sh.ebo) {
            if (ngr) { vaciar(V_DIB); b3g_cola_dibujar(modo, elem, first, count, idx, 0, 0, 0); return; }      /* índices en un EBO y vértices del cliente: no se sabe el rango sin leer el EBO */
        } else {
            ix = (const uint16_t *)idx; if (!ix) return;
            ni_bytes = ((uint32_t)count * 2u + 7u) & ~7u;
            if (ngr) { lo = 0xFFFFu; hi = 0; for (i = 0; i < (int)n; i++) { uint32_t v = ix[i]; if (v < lo) lo = v; if (v > hi) hi = v; } }
        }
    } else { lo = (uint32_t)first; hi = (uint32_t)first + n - 1u; }
    tot = 8u + 32u + (uint32_t)ngr * 16u; pos = tot;
    tot += ni_bytes;
    for (i = 0; i < ngr; i++) tot += (((hi - lo) * gr[i].zs + gr[i].fin) + 7u) & ~7u;
    if (fd_pend) f_vaciar_pend();
    o = reservar(tot); a = (pal_t *)(o + 8);
    a[0].u = modo; a[1].i = elem; a[2].i = first; a[3].i = count; a[4].p = idx; a[5].u = 0; a[6].u = lo; a[7].u = 0;
    if (ni_bytes) { memcpy(o + pos, ix, (size_t)count * 2u); a[5].u = pos; pos += ni_bytes; }
    for (i = 0; i < ngr; i++) {
        uint32_t span = (hi - lo) * gr[i].zs + gr[i].fin; pal_t *e = &a[8 + i * 4];
        memcpy(o + pos, gr[i].ini + (size_t)lo * gr[i].zs, span);
        e[0].p = gr[i].ini; e[1].u = pos; e[2].u = gr[i].zs; e[3].u = span;
        pos += (span + 7u) & ~7u;
    }
    publicar(o, O_DRAW, tot, (uint32_t)ngr);
}
void glDrawArrays(GLenum modo, GLint first, GLsizei count)
{
    if (!c_on) { x_glDrawArrays(modo, first, count); return; }
    if (first < 0 || (uint32_t)first + (uint32_t)count > 65536u) return;
    anotar_dibujo(modo, 0, first, count, 0);
}
void glDrawElements(GLenum modo, GLsizei count, GLenum type, const void *idx)
{
    if (!c_on) { x_glDrawElements(modo, count, type, idx); return; }
    if (type != GL_UNSIGNED_SHORT) return;
    anotar_dibujo(modo, 1, 0, count, idx);
}

/* propias del motor */
void b3g_presentar(int dialogo)
{
    DIRECTO_SI(x_b3g_presentar(dialogo));
    if (pres_pedidas - pres_hechas >= COLA_ADELANTO) {
        unsigned long long t0 = sceKernelGetProcessTimeWide();
        while (pres_pedidas - pres_hechas >= COLA_ADELANTO) { despertar(); sceKernelDelayThread(50); }
        s_esp_pres += sceKernelGetProcessTimeWide() - t0;
    }
    BARRERA();
    pres_pedidas++;
    PN(O_PRES, I(dialogo));
    cola_estad();
}
int b3g_resolucion(int w, int h)
{
    if (!c_on) return x_b3g_resolucion(w, h);
    if (w <= 0 || h <= 0 || w > 960 || h > 544) return 0;
    PN(O_RES, I(w), I(h)); return 1;
}
void b3g_vblank(int e) { DIRECTO_SI(x_b3g_vblank(e)); PN(O_VBLANK, I(e)); }
void b3g_video_ligar(const void *nv12, int w, int h) { DIRECTO_SI(x_b3g_video_ligar(nv12, w, h)); PN(O_VIDEO, PT(nv12), I(w), I(h)); }
void b3g_stencil(const uint32_t *e) { DIRECTO_SI(x_b3g_stencil(e)); PN(O_STENCIL, U(e[0]), U(e[1]), U(e[2]), U(e[3]), U(e[4]), U(e[5]), U(e[6]), U(e[7]), U(e[8])); }
void b3g_clear_stencil(unsigned v) { DIRECTO_SI(x_b3g_clear_stencil(v)); PN(O_CLRST, U(v)); }
void b3g_uniform_arl(GLint l, const float *k, int rell)
{
    uint8_t *o; pal_t *a;
    DIRECTO_SI(x_b3g_uniform_arl(l, k, rell));
    o = reservar(16u + 192u * 16u); a = (pal_t *)(o + 8); a[0].i = l; a[1].i = rell; memcpy(&a[2], k, 192u * 16u);
    publicar(o, O_ARL, 16u + 192u * 16u, 0);
}
void b3g_libre(void *p)
{
    if (!p) return;
    if (!c_on) { x_b3g_libre(p); return; }
    l_tomar();
    if (l_n == l_cap) { unsigned c = l_cap ? l_cap * 2u : 64u; lib_t *nl = (lib_t *)realloc(l_lista, c * sizeof(lib_t)); if (!nl) { l_soltar(); return; } l_lista = nl; l_cap = c; }
    l_lista[l_n].p = p; l_lista[l_n].tras = pres_pedidas + 2u; l_n++;
    l_soltar();
}
#else
int b3g_cola_activa(void) { return 0; }
#endif
