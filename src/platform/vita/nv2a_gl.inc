#include "efectos_carrera.h"
#include "menu_depura.h"
static int pantalla_w = 960, pantalla_h = 544;
#include <psp2/io/stat.h>
#include <malloc.h>
/* ancho en pantalla de la imagen de 640x480 de la Xbox: 725 = 4:3 centrado con márgenes, 960 = pantalla completa de la Vita (estirada en horizontal). Se elige con el fichero ux0:data/burnout3/pantalla_completa.on */
static int gl_ancho_v = -1;
static int gl_ancho_f(void) { if (gl_ancho_v < 0) { SceIoStat st; gl_ancho_v = sceIoGetstat("ux0:data/burnout3/cuatro_tres.on", &st) >= 0 ? 725 : 960;   /* pantalla completa por defecto (la Vita es 16:9); cuatro_tres.on devuelve las barras laterales */      /* panorámico: el juego dibuja ya en 16:9 anamórfico, se muestra a toda pantalla */ } return gl_ancho_v; }
#define GL_ANCHO gl_ancho_f()
/* franjas negras: el juego dibuja su imagen (HUD incluido) en las filas 16..464 de las 480 y deja ≈16 negras arriba y abajo. Con ux0:data/burnout3/rellenar_alto.on la proyección y los recortes
 * estiran esas 448 filas a toda la altura de la Vita (544). Sin el fichero, comportamiento anterior (480 filas). */
static int gl_y0_v = -1;
static int gl_y0_f(void) { if (gl_y0_v < 0) { SceIoStat st; gl_y0_v = sceIoGetstat("ux0:data/burnout3/rellenar_alto.on", &st) >= 0 ? 16 : 0; } return gl_y0_v; }
#define GL_Y0 gl_y0_f()
#define GL_ALTO (480 - 2 * GL_Y0)
/*
 * nv2a_gl.inc — salida con la GPU real de la Vita (vitaGL sobre libgxm) en lugar del rasterizador por software.
 * Se incluye desde nv2a.c (comparte su estado). La CPU sigue ejecutando el programa de vértices del NV2A; aquí solo se
 * agrupan los triángulos ya en coordenadas de pantalla de la Xbox (640x480) y los dibuja la SGX543. Las texturas se
 * decodifican a RGBA8 (decodificar_textura) y se guardan en una caché de texturas GL con un hash del contenido.
 * Solo se dibuja con GL la superficie de pantalla (640x480, pitch 0xA00); las demás (render a textura) siguen en software.
 */
#include <vitaGL.h>
#include "glring.h"      /* las llamadas GL de este fichero y de nv2a_vp.inc pasan por el anillo de órdenes (hilo de render) cuando está activo */
#include <psp2/kernel/threadmgr.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/gxm.h>
#include <psp2/kernel/processmgr.h>

extern void boot_log(const char *fmt, ...);
static int gl_estado;                       /* 0 sin probar, 1 activo, -1 fallido o desactivado */
static int gl_hilo;
#define GL_VMAX (3 * 2048)
typedef struct { float x, y, z, u, v; uint8_t c[4]; } glv;
static glv gl_vb[GL_VMAX]; static int gl_n;
static GLuint gl_prog_act; static int gl_ff_en = 1; static uint32_t gl_va_en;      /* programa activo, matrices de vértices fijas encendidas y máscara de matrices de atributos encendidas (para no repetir llamadas a GL en cada dibujo) */
static void gl_usar_prog(GLuint p) { if (p != gl_prog_act) { glUseProgram(p); gl_prog_act = p; } }
/* (28-nov) vitaGL no respeta la semántica TEXUNITn de los muestreadores: sin fijarlos, tx1..tx3 leían la unidad 0 (nubes del cielo
 * ausentes: la capa de nubes de la cúpula leía el fondo). Se fijan una vez al enlazar cada programa. */
static void gl_ligar_muestreadores(GLuint p)
{
    char nm[4] = "tx0"; int i; GLint l; GLuint ant = gl_prog_act;
    glUseProgram(p);
    for (i = 0; i < 4; i++) { nm[2] = (char)('0' + i); l = glGetUniformLocation(p, nm); if (l >= 0) glUniform1i(l, i); }
    glUseProgram(ant);
}

static uint32_t gl_clip_x = 0xFFFFFFFFu, gl_clip_y, gl_clip_wh, gl_clip_wv;
static int gl_blend = -1, gl_con_tex = -1; static GLuint gl_tex_ligada; static uint32_t gl_bsf, gl_bdf, gl_beq, gl_cull_k = 0xFFFFFFFFu;
int nv2a_dg_activo(void) { extern int dg_log_ext; return dg_log_ext; }      /*DIAG*/
static int gl_captura, gl_logtri; static unsigned gl_vd_n; static int dg_log; static unsigned dg_n; /*DIAG*/
int dg_log_ext;
static int dg_camdiag_v = -1;      /* ux0:data/burnout3/camdiag.on: línea CAMDIAG por segundo (nv2a_nativo.inc) */
static int dg_camdiag_ini(void) { SceIoStat st_; dg_camdiag_v = sceIoGetstat("ux0:data/burnout3/camdiag.on", &st_) >= 0; return dg_camdiag_v; }
#define dg_camdiag (dg_camdiag_v >= 0 ? dg_camdiag_v : dg_camdiag_ini())
int dg_camdiag_on(void) { return dg_camdiag; }
void nat_camdiag_emu(void);
/* (18-nov) STENCIL y máscara de color: la emulación no los aplica. Dibujos que solo escriben el stencil (máscara de color 0x358 a cero y sin
 * escribir profundidad: volúmenes de sombra 50538C96 del coche destrozado) o que dependen del test de stencil (0x32C activo con función
 * 0x364 distinta de ALWAYS) se saltan: pintados con color tapaban la pantalla entera con el color de la sombra (choque «de un color»). */
static unsigned gl_n_estencil[2];
#ifdef __vita__
static void gl_vaciar(void);
static uint32_t ultimo_stencil[9];
static int stencil_aplicado;
static void restaurar_stencil(void)
{
    if (stencil_aplicado) {
        const uint32_t base[9] = {0x01010101u};
        gl_vaciar();
        rg_stencil(base);
        stencil_aplicado = 0;
    }
}
static int destino_sombra(void)
{
    return RD32(0x567534u) == 0x567560u &&
        (R(0x210) & NV_RAM) == 0x2C30000u;
}
#endif
static int gl_cara_saltar(void);
static int gl_saltar_estencil(void)
{
    if (gl_cara_saltar()) return 1;
#ifdef __vita__
    if (xb_efecto(FX_VOLUMEN) && destino_sombra() && (R(0x32C) & 1u)) {
        uint32_t s[9] = {R(0x358), 1, R(0x360), R(0x364), R(0x368), R(0x36C),
                         R(0x370), R(0x374), R(0x378)};
        if (!stencil_aplicado || memcmp(s, ultimo_stencil, sizeof s)) {
            gl_vaciar(); rg_stencil(s); memcpy(ultimo_stencil, s, sizeof s); stencil_aplicado = 1;
        }
        return 0;
    }
    restaurar_stencil();
#endif
    if ((R(0x358) & 0xFFFFFFFFu) == 0u && !(R(0x35C) & 1u)) { gl_n_estencil[0]++; return 1; }
    if ((R(0x32C) & 1u) && R(0x364) != 0x207u) { gl_n_estencil[1]++; return 1; }
    return 0;
}
static void gl_orden_log(const char *quien, uint32_t prog, int prim, uint32_t nv_);

static unsigned long long gl_t_swap, gl_t_tex, gl_t_vol, gl_t_flush; static unsigned gl_tris_frame, gl_frames, gl_ult_vol;
static unsigned gl_bfr = 0xFFFFFFFFu;      /* último fotograma cuya pantalla se borró a negro (las franjas que el juego no dibuja salían blancas/sucias: el borrado solo ocurría si el juego pedía borrar el color) */

typedef struct { uint32_t off, fm, pal, hash; int puntos, w, h, lineal, video, volteada; GLuint id; unsigned usado; unsigned bytes; unsigned hfr, vgen; unsigned wrp; unsigned hreal, estable; } gl_tex_t;      /* volteada: textura de una superficie de dibujo (se lee boca abajo) */
#define GL_TEX_N 384
unsigned gl_n_vaciados; static gl_tex_t gl_tex[GL_TEX_N]; static unsigned gl_tex_bytes, gl_tex_reloj;
#define GL_TEX_MAX_BYTES (56u << 20)

static int gl_es_cara(void), gl_es_rt_gen(void);
static int gl_objetivo_ok(void)
{
    if (gl_estado > 0 && gl_hilo == 0) gl_hilo = sceKernelGetThreadId();      /* GL iniciado pronto (pantalla de carga): lo reclama el primer hilo que dibuja */
    return gl_estado >= 0 && (gl_estado == 0 || sceKernelGetThreadId() == gl_hilo) && (sup_pitch() == 0xA00 || gl_es_cara() || gl_es_rt_gen());
}

static int gl_iniciar(void)
{
    if (gl_estado) return gl_estado > 0;
    if (ENV_ON("B3_CPU")) { gl_estado = -1; return 0; }
    { SceIoStat st_; if (sceIoGetstat("ux0:data/burnout3/sin_dibujo.on", &st_) >= 0) { gl_estado = -1; boot_log("GL: sin_dibujo.on: sin vitaGL"); return 0; } }      /* Vita3K: sin GXM */
    gl_hilo = sceKernelGetThreadId();
    { SceKernelFreeMemorySizeInfo m0, m1; m0.size = m1.size = sizeof m0; sceKernelGetFreeMemorySize(&m0);
#ifdef B3_VITAGL_CACHE
    vglSetShaderCachePath("ux0:data/burnout3/shader_cache");      /* shaders ya compilados en disco: sin los parones de la compilación en ejecución desde la segunda vez */
#endif
    { extern int xk_mascara_rol(int); int m_ = xk_mascara_rol(2); if (m_) vglSetupGarbageCollector(0x10000100, m_); }      /* recolector de vitaGL al núcleo 0 (fuera del núcleo del juego) */
#ifdef __vita__
    menu_dep_cargar_resolucion();
#endif
    /* (4-dic) sin bloque de la memoria de diálogos (último tamaño 0): si vitaGL se queda una parte, el sistema no puede abrir
     * sus diálogos y la instalación de trofeos fallaba con 0x800204C4 (los trofeos no llegaban a la app de Trofeos) */
    vglInitWithCustomSizes(4 * 1024 * 1024, 960, 544, 16 * 1024 * 1024, 64 * 1024 * 1024, 4 * 1024 * 1024, 0, SCE_GXM_MULTISAMPLE_NONE);
    sceKernelGetFreeMemorySize(&m1); boot_log("GL: memoria libre antes user=%d cdram=%d phycont=%d -> después user=%d cdram=%d phycont=%d", m0.size_user, m0.size_cdram, m0.size_phycont, m1.size_user, m1.size_cdram, m1.size_phycont); }      /* devuelve si hubo que cambiar la resolución, no si salió bien */
    vglWaitVblankStart(GL_FALSE);
    vglUseTripleBuffering(GL_FALSE);      /* doble búfer, como el juego original: lo que no se redibuja en un fotograma coincide con el que el juego espera (sin copia extra) */
    glViewport(0, 0, pantalla_w, pantalla_h);
    glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE); glDisable(GL_LIGHTING);
    glMatrixMode(GL_PROJECTION); glLoadIdentity();
    /* pantalla 640x480 de la Xbox centrada en 725x544 (4:3) */
    glOrthof(-(960.f - GL_ANCHO) / 2.f * 640.f / GL_ANCHO, 640.f + (960.f - GL_ANCHO) / 2.f * 640.f / GL_ANCHO, (float)(480 - GL_Y0), (float)GL_Y0, -1.f, 1.f);
    glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    glEnableClientState(GL_VERTEX_ARRAY); glEnableClientState(GL_COLOR_ARRAY); glEnableClientState(GL_TEXTURE_COORD_ARRAY);
    glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
#ifdef __vita__
    { extern void trofeos_iniciar(void); trofeos_iniciar(); }      /* (4-dic) trofeos de la Vita (trofeos.c) */
#endif
    { SceIoStat sd; if (sceIoGetstat("ux0:data/burnout3/dual.on", &sd) >= 0) { gl_dual = 1; boot_log("GL: modo doble (GL + rasterizador por CPU para capturas en Vita3K)"); } }
    gl_estado = 1; boot_log("GL: vitaGL iniciado (hilo %X)", (unsigned)gl_hilo);
    return 1;
}

static unsigned gl_rt_base_dbg(void);      /*DIAG*/
static void nl_vaciar(void);      /* lote de copias de objetos (nv2a_nativo.inc) */
static void gl_vaciar(void)
{
    nl_vaciar();      /* 20-nov: todo lo que toca GL pasa por aquí antes de poner su estado: el lote pendiente se dibuja primero */
    if (!gl_n) return;
    {   static int sd = -1; if (sd < 0) { SceIoStat st; sd = sceIoGetstat("ux0:data/burnout3/sin_dibujo.on", &st) >= 0; }   /* prueba de bisección: sin glDrawArrays mientras está la página 5678C8 */
        if (sd && RD32(0x567534u) == 0x5678C8u) { gl_n = 0; return; } }
    gl_usar_prog(0);      /* el dibujo de triángulos 2D usa el pipeline fijo: sin programa y con sus matrices encendidas */
    { uint32_t j_; for (j_ = 0; j_ < 16; j_++) if ((gl_va_en >> j_) & 1u) glDisableVertexAttribArray((GLuint)j_); gl_va_en = 0; }
    if (!gl_ff_en) { glEnableClientState(GL_VERTEX_ARRAY); glEnableClientState(GL_COLOR_ARRAY); glEnableClientState(GL_TEXTURE_COORD_ARRAY); gl_ff_en = 1; }
    glVertexPointer(3, GL_FLOAT, sizeof(glv), &gl_vb[0].x);
    glTexCoordPointer(2, GL_FLOAT, sizeof(glv), &gl_vb[0].u);
    glColorPointer(4, GL_UNSIGNED_BYTE, sizeof(glv), gl_vb[0].c);
    { static unsigned dv_; if (dv_ < 400 && RD32(0x567534u) == 0x567560u && (gl_frames % 300u) < 3u) { dv_++; boot_log("DIAGFLUSH f=%u n=%u rt=%X tex=%u blend=%d x0=%g y0=%g x1=%g y1=%g c0=%02X%02X%02X%02X", gl_frames, gl_n, gl_rt_base_dbg(), (unsigned)gl_tex_ligada, gl_blend, gl_vb[0].x, gl_vb[0].y, gl_vb[gl_n - 1].x, gl_vb[gl_n - 1].y, gl_vb[0].c[0], gl_vb[0].c[1], gl_vb[0].c[2], gl_vb[0].c[3]); } }      /*DIAG*/
    { unsigned long long q = PNOW(); gl_n_vaciados++; gl_ult_fase = 1; gl_ult_a = gl_n; gl_ult_b = (unsigned)gl_tex_ligada; glDrawArrays(GL_TRIANGLES, 0, gl_n); gl_ult_fase = 0; gl_t_flush += PNOW() - q; }
    gl_n = 0;
}

/* hash barato del contenido de la textura en la memoria de la Xbox (muestreado): detecta cuadros de vídeo y texturas reescritas */
static uint32_t gl_tex_tam(uint32_t fm, uint32_t pal)
{
    int w = 1 << ((fm >> 20) & 15), h = 1 << ((fm >> 24) & 15), cf = (fm >> 8) & 0xFF;
    if ((cf >= 0x10 && cf <= 0x13) || cf == 0x1E || cf == 0x1F || cf == 0x2C) if (pal) { w = (int)(pal >> 16); h = (int)(pal & 0xFFFF); }
    if (w > 2048 || h > 2048) { w = 256; h = 256; }
    if (cf == 0x0C) return (uint32_t)(w * h / 2);
    if (cf == 0x0E || cf == 0x0F) return (uint32_t)(w * h);
    switch (cf) { case 0x00: case 0x01: case 0x0B: case 0x13: case 0x19: return (uint32_t)(w * h);
                  case 0x02: case 0x03: case 0x04: case 0x05: case 0x10: case 0x11: case 0x1A: case 0x1B: case 0x28: return (uint32_t)(w * h * 2);      /* (21-nov) 0x28 = SZ_G8B8 (2 bytes, en Morton) */
                  default: return (uint32_t)(w * h * 4); }
}
static uint32_t gl_tex_hash(uint32_t off, uint32_t tam)
{
    const uint32_t *p = (const uint32_t *)xb_ptr(off & NV_RAM); uint32_t n = tam / 4, paso = n > 2048 ? n / 2048 : 1, i, h = 2166136261u;
    if (off + tam > 0x4000000u) return 0;
    for (i = 0; i < n; i += paso) { __builtin_prefetch(p + i + 12u * paso); h = (h ^ p[i]) * 16777619u; }      /* la lectura salteada falla en caché en cada palabra: se pide por adelantado */
    if (n) h = (h ^ p[n - 1]) * 16777619u;      /* con n = 0 el índice sin signo n-1 apuntaba 16 GB más allá en el Mac (en la Vita, con punteros de 32 bits, daba la palabra anterior) */
    return h;
}

static int gl_hash_siempre(void) { static int v_ = -1; if (v_ < 0) v_ = ENV_ON("B3_HASHSIEMPRE") != 0; return v_; }
static void gl_tex_liberar_lru(void)
{
    while (gl_tex_bytes > GL_TEX_MAX_BYTES) {
        int k, b = -1;
        for (k = 0; k < GL_TEX_N; k++) if (gl_tex[k].id && gl_tex[k].usado != gl_tex_reloj && (b < 0 || gl_tex[k].usado < gl_tex[b].usado)) b = k;
        if (b < 0) break;
        glDeleteTextures(1, &gl_tex[b].id); gl_tex_bytes -= gl_tex[b].bytes; memset(&gl_tex[b], 0, sizeof gl_tex[b]);
    }
}

/* cuadro de vídeo NV12 (memoria del decodificador) asociado a la textura de la Xbox que el juego dibuja: la GPU lo convierte a RGB (YUV420P2) sin que la CPU lo lea */
static struct { uint32_t dst; const void *data; int w, h; unsigned gen, visto; } gl_video;
/* el juego alterna dos texturas para el vídeo (escribe en una y dibuja la otra): cualquiera de ellas se sustituye por el último cuadro */
static uint32_t gl_vdst[4]; static unsigned gl_vdst_n;
static int gl_es_video(uint32_t off) { unsigned q; if (!gl_video.data) return 0; for (q = 0; q < gl_vdst_n; q++) if (gl_vdst[q] == off) return 1; return 0; }
int nv2a_gl_video_alto;      /* alto de la textura del juego para el cuadro siguiente (xmv_vita.inc) */
static void nv2a_gl_video_real(uint32_t dst, const void *nv12, int w, int h)
{
    if (!nv12) { gl_vdst_n = 0; gl_video.data = 0; return; }
    dst &= NV_RAM; { unsigned q; for (q = 0; q < gl_vdst_n && gl_vdst[q] != dst; q++) {} if (q == gl_vdst_n && gl_vdst_n < 4) gl_vdst[gl_vdst_n++] = dst; }
    {   /* el decodificador reutiliza sus búferes mientras la GPU aún lee el cuadro anterior (el vídeo "parpadeaba de arriba abajo"): cada cuadro se copia a un anillo propio de 4 */
        static uint8_t *anillo[4]; static size_t cap[4]; static unsigned sig; size_t n = (size_t)w * (size_t)h * 3u / 2u; unsigned i = sig++ & 3u;
        if (cap[i] < n) { free(anillo[i]); anillo[i] = (uint8_t *)memalign(256, (n + 255u) & ~255u); cap[i] = anillo[i] ? n : 0; }
        static int copia_ = -1;      /* N1: leer el cuadro de la CDRAM con la CPU cuesta ≈6,6 ms (memoria sin caché); con 8 búferes de salida en el reproductor la GPU lo lee directamente. EXPERIMENTAL (provocó un cierre del sistema de la Vita, 9-nov): video_directo.on lo activa; por defecto se copia */
        if (copia_ < 0) { SceIoStat st_; copia_ = sceIoGetstat("ux0:data/burnout3/video_directo.on", &st_) < 0; }
        if (copia_ && anillo[i]) { memcpy(anillo[i], nv12, n); nv12 = anillo[i]; }
    }
    if (nv2a_gl_video_alto > h && !(w & 1)) {      /* (4-dic) vídeo más bajo que la textura del juego (640x352 en una de 640x480): la textura se hace del alto del
                                                     * juego con las filas de más en negro. Antes medía lo que el vídeo y el juego, que dibuja con coordenadas en
                                                     * texels del alto completo, estiraba la última fila hacia abajo (tutoriales de la carrera). */
        static uint8_t *rel[4]; static size_t rcap[4]; static unsigned rsig; int H = nv2a_gl_video_alto; size_t n = (size_t)w * (size_t)H * 3u / 2u; unsigned i = rsig++ & 3u;
        if (rcap[i] < n) { free(rel[i]); rel[i] = (uint8_t *)memalign(256, (n + 255u) & ~255u); rcap[i] = rel[i] ? n : 0; }
        if (rel[i]) {
            const uint8_t *s_ = (const uint8_t *)nv12; uint8_t *Y = rel[i], *UV = rel[i] + (size_t)w * H;
            memcpy(Y, s_, (size_t)w * h); memset(Y + (size_t)w * h, 16, (size_t)w * (H - h));      /* Y = 16: negro (rango limitado) */
            memcpy(UV, s_ + (size_t)w * h, (size_t)w * h / 2); memset(UV + (size_t)w * h / 2, 128, (size_t)w * (H - h) / 2);
            nv12 = rel[i]; h = H;
        }
    }
    gl_video.dst = dst; gl_video.data = nv12; gl_video.w = w; gl_video.h = h; gl_video.gen++;
}
/* N1: la copia del cuadro de vídeo (≈6,6 ms por cuadro) la hace un hilo auxiliar en el núcleo 0; el juego sigue de inmediato. El cuadro del reproductor sigue válido hasta la siguiente llamada
 * a sceAvPlayerGetVideoData (≈33 ms después). ux0:data/burnout3/video_sync.on vuelve a copiar en el hilo principal. */
static struct { uint32_t dst; const void *nv12; int w, h; } vj; static SceUID vj_go = -1, vj_fin = -1; static int vj_estado, vj_pend;
static int vj_hilo(SceSize a, void *p)
{
    (void)a; (void)p;
    static unsigned long long c_us, c_mx; static unsigned c_n;
    for (;;) { unsigned long long q0, q1; sceKernelWaitSema(vj_go, 1, NULL); q0 = sceKernelGetProcessTimeWide(); nv2a_gl_video_real(vj.dst, vj.nv12, vj.w, vj.h); q1 = sceKernelGetProcessTimeWide() - q0; c_us += q1; if (q1 > c_mx) c_mx = q1; if (++c_n == 60) { boot_log("VIDCOPIA hilo: copia media=%llu us máx=%llu us (%dx%d)", c_us / 60, c_mx, vj.w, vj.h); c_n = 0; c_us = c_mx = 0; } sceKernelSignalSema(vj_fin, 1); }
    return 0;
}
void nv2a_gl_video(uint32_t dst, const void *nv12, int w, int h)
{
    if (vj_estado == 0) {
        SceIoStat st; SceUID id;
        vj_estado = -1;
        if (sceIoGetstat("ux0:data/burnout3/video_hilo.on", &st) >= 0) {
            vj_go = sceKernelCreateSema("xb_vj_go", 0, 0, 1, NULL); vj_fin = sceKernelCreateSema("xb_vj_fin", 0, 0, 1, NULL);
            id = sceKernelCreateThread("xb_video_copia", vj_hilo, 0xA0, 0x10000, 0, SCE_KERNEL_CPU_MASK_USER_0, NULL);
            if (vj_go >= 0 && vj_fin >= 0 && id >= 0 && sceKernelStartThread(id, 0, NULL) >= 0) { vj_estado = 1; boot_log("VIDEO: copia de cuadros en un hilo auxiliar (núcleo 0)"); }
        }
    }
    if (vj_pend) { unsigned long long w0 = sceKernelGetProcessTimeWide(), w1; sceKernelWaitSema(vj_fin, 1, NULL); vj_pend = 0; w1 = sceKernelGetProcessTimeWide() - w0; { static unsigned long long ws; static unsigned wn, wl; ws += w1; if (w1 > 2000) wl++; if (++wn == 60) { boot_log("VIDESPERA principal: espera media=%llu us, >2ms en %u de 60", ws / 60, wl); wn = 0; ws = 0; wl = 0; } } }
    if (vj_estado < 0 || !nv12) { nv2a_gl_video_real(dst, nv12, w, h); return; }
    vj.dst = dst; vj.nv12 = nv12; vj.w = w; vj.h = h; vj_pend = 1;
    sceKernelSignalSema(vj_go, 1);
}

#ifdef __vita__
extern int xk_gp_on;
#define GPNOW() (xk_gp_on > 0 ? sceKernelGetProcessTimeWide() : 0ull)      /* (21-nov) tramos de texturas medidos con gpu_perf.on */
#else
#define GPNOW() PNOW()
#endif
/* textura pendiente (tex_p_o/f/p) -> id GL decodificado y al día; devuelve la entrada */
static unsigned long long pt_hash, pt_deco, pt_sube, pt_ult; static unsigned pt_n, pt_rec, pt_rec_ev, pt_bytes;
static void pt_informe(void)
{
    static unsigned n_; unsigned long long a; extern void boot_log(const char *, ...);
    if ((++n_ & 63u) && pt_ult) return;
    a = sceKernelGetProcessTimeWide();
    if (!pt_ult) { pt_ult = a; return; }
    if (a - pt_ult < 5000000ull) return;
    boot_log("PERFTEX llamadas=%u recargas=%u (nuevas=%u) bytes=%u | us: hash=%llu decodificar=%llu glTexImage=%llu | en %llu us", pt_n, pt_rec, pt_rec_ev, pt_bytes, pt_hash, pt_deco, pt_sube, a - pt_ult);
    pt_hash = pt_deco = pt_sube = 0; pt_n = pt_rec = pt_rec_ev = pt_bytes = 0; pt_ult = a;
}
/* ---- dibujo a textura: el juego dibuja en superficies de 640 que no presenta (p. ej. el garaje 3D del selector de coche) y luego las usa como textura ---- */
extern int xb_calidad_gpu(unsigned);
typedef struct { GLuint fbo, tex, dep; int fallo; } gl_buffer_fx;
typedef struct { gl_buffer_fx reducido; int divisor; uint32_t base, pitch; int w, h; GLuint fbo, tex, dep; int ox, oy, cara; } gl_rt_t;      /* cara: 1 = cara de un mapa cúbico (subregión ox,oy del atlas) */
#define GL_RT_N 16
static gl_rt_t gl_rt[GL_RT_N], *gl_rt_act;      /* gl_rt_act = destino actual (0 = pantalla) */
static uint32_t gl_disp[4]; static unsigned gl_disp_n;      /* superficies que el juego ya ha presentado (flip): son la pantalla */
extern uint8_t xb_mmio[];
static int gl_es_pantalla(uint32_t base) { unsigned q; for (q = 0; q < gl_disp_n; q++) if (gl_disp[q] == base) return 1; return 0; }
static unsigned gl_rt_base_dbg(void) { return gl_rt_act ? gl_rt_act->base : 0u; }      /*DIAG*/
static gl_rt_t *gl_rt_buscar(uint32_t base) { int q; for (q = 0; q < GL_RT_N; q++) if (gl_rt[q].tex && gl_rt[q].base == base) return &gl_rt[q]; return 0; }
static gl_rt_t *gl_rt_crear(uint32_t base, uint32_t pitch)
{
    int q; gl_rt_t *r = 0; GLenum st;
    for (q = 0; q < GL_RT_N; q++) if (!gl_rt[q].tex) { r = &gl_rt[q]; break; }
    if (!r) return 0;
    r->base = base; r->pitch = pitch; r->w = (int)(R(0x200) >> 16); r->h = (int)(R(0x204) >> 16);      /* tamaño = el del recorte de la superficie (640x480, 64x32, 320x240...) */
    if (r->w < 8 || r->w > 640 || r->h < 8 || r->h > 480) { r->w = (int)(pitch / 4u); r->h = r->w * 3 / 4; }
    glGenTextures(1, &r->tex); glBindTexture(GL_TEXTURE_2D, r->tex);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, r->w, r->h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glGenRenderbuffers(1, &r->dep); glBindRenderbuffer(GL_RENDERBUFFER, r->dep); glRenderbufferStorage(GL_RENDERBUFFER, r->base == 0x2C30000u ? GL_DEPTH24_STENCIL8 : GL_DEPTH_COMPONENT16, r->w, r->h);
    glGenFramebuffers(1, &r->fbo); glBindFramebuffer(GL_FRAMEBUFFER, r->fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, r->tex, 0);
    glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, r->dep);
    st = glCheckFramebufferStatus(GL_FRAMEBUFFER);
    glDisable(GL_SCISSOR_TEST); glClearColor(0.f, 0.f, 0.f, 1.f); glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT); gl_clip_x = 0xFFFFFFFFu;      /* (3-dic) nace en negro: la memoria de GPU sin borrar salía como ruido de colores el primer fotograma del garaje */
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    boot_log("GL: superficie fuera de pantalla %X (%dx%d, pitch %X) creada, estado=%X", base, r->w, r->h, pitch, (unsigned)st);
    return r;
}
/* mapas cúbicos de reflejo: el juego dibuja cada fotograma 6 superficies de 128x128 (pitch 0x200). vitaGL no tiene cubos: las 6 caras son subregiones de una
 * textura de 384x256 (3x2) y el shader elige la cara según el vector de reflejo (misma tabla de caras que D3D/GL) */
#define GL_CARA 128
/* (3-dic) GARAJE: el juego redibuja en cada fotograma las 6 caras del mapa cúbico del reflejo del coche (el escenario 7 veces por fotograma,
 * ~260 dibujos; 18 fps). Fuera de carrera el entorno es fijo: cada cara se dibuja la primera vez y después una de cada 6 fotogramas
 * (por turnos); en los demás se saltan sus borrados y dibujos y la cara conserva lo último dibujado. cubo_completo.on lo desactiva. */
static int gl_cara_saltar(void)
{
    static uint32_t b_ = 0xFFFFFFFFu; static unsigned f_ = 0xFFFFFFFFu, hecho_, permitido_[6]; static int res_, on_ = -1;
    uint32_t base = R(0x210) & NV_RAM; gl_rt_t *r; int c;
    if (base == b_ && f_ == gl_frames) return res_;
    b_ = base; f_ = gl_frames; res_ = 0;
#ifdef __vita__
    if (on_ < 0) { SceIoStat st_; on_ = sceIoGetstat("ux0:data/burnout3/cubo_completo.on", &st_) < 0; boot_log("GL: caras del cubo por turnos fuera de carrera %s", on_ ? "SÍ" : "no"); }
#else
    on_ = 0;
#endif
    if (!on_) return 0;
    if (RD32(0x567534u) == 0x567560u) { hecho_ = 0; return 0; }      /* carrera: el entorno cambia en cada fotograma */
    if (!(r = gl_rt_buscar(base)) || !r->cara) return 0;
    c = r->ox / GL_CARA + 3 * (r->oy / GL_CARA); if (c < 0 || c > 5) return 0;
    if (permitido_[c] == gl_frames) return 0;
    if (!(hecho_ >> c & 1u) || gl_frames % 6u == (unsigned)c) { hecho_ |= 1u << c; permitido_[c] = gl_frames; return 0; }
    return res_ = 1;
}
static GLuint gl_atlas_fbo, gl_atlas_tex, gl_atlas_dep; static int gl_cara_n;
#ifdef B3_GL_MAC
void gl_atlas_dump(unsigned n)      /*DIAG: atlas de reflejos (6 caras de 128 en 3x2) junto a cada captura*/
{
    static uint8_t px_[384 * 256 * 4]; GLint old_; char nm_[64]; FILE *f_; int y_, x_;
    if (!gl_atlas_fbo) return;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &old_); glBindFramebuffer(GL_FRAMEBUFFER, gl_atlas_fbo);
    glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, 384, 256, GL_RGBA, GL_UNSIGNED_BYTE, px_); glBindFramebuffer(GL_FRAMEBUFFER, (GLuint)old_);
    snprintf(nm_, sizeof nm_, "/tmp/b3_atlas_%05u.ppm", n); f_ = fopen(nm_, "wb");
    if (f_) { fprintf(f_, "P6\n384 256\n255\n"); for (y_ = 255; y_ >= 0; y_--) for (x_ = 0; x_ < 384; x_++) fwrite(px_ + ((size_t)y_ * 384 + x_) * 4, 1, 3, f_); fclose(f_); }
}
#endif
static int gl_es_cara(void)
{
    uint32_t base = R(0x210) & NV_RAM; int q;
    if (sup_pitch() != 0x200u || gl_disp_n < 2 || (R(0x200) >> 16) != GL_CARA || (R(0x204) >> 16) != GL_CARA) return 0;
    for (q = 0; q < GL_RT_N; q++) if (gl_rt[q].tex && gl_rt[q].cara && gl_rt[q].base == base) return 1;
    return gl_cara_n < 6;
}
static gl_rt_t *gl_cara_crear(uint32_t base)
{
    int q; gl_rt_t *r = 0;
    if (gl_cara_n >= 6) return 0;
    for (q = 0; q < GL_RT_N; q++) if (!gl_rt[q].tex) { r = &gl_rt[q]; break; }
    if (!r) return 0;
    if (!gl_atlas_tex) {
        GLenum st;
        glGenTextures(1, &gl_atlas_tex); glBindTexture(GL_TEXTURE_2D, gl_atlas_tex);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 3 * GL_CARA, 2 * GL_CARA, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glGenRenderbuffers(1, &gl_atlas_dep); glBindRenderbuffer(GL_RENDERBUFFER, gl_atlas_dep); glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT16, 3 * GL_CARA, 2 * GL_CARA);
        glGenFramebuffers(1, &gl_atlas_fbo); glBindFramebuffer(GL_FRAMEBUFFER, gl_atlas_fbo);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, gl_atlas_tex, 0);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, gl_atlas_dep);
        st = glCheckFramebufferStatus(GL_FRAMEBUFFER);
        glDisable(GL_SCISSOR_TEST); glClearColor(0.f, 0.f, 0.f, 1.f); glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT); gl_clip_x = 0xFFFFFFFFu;      /* (3-dic) nace en negro */
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
        boot_log("GL: atlas de mapa cúbico %dx%d creado, estado=%X", 3 * GL_CARA, 2 * GL_CARA, (unsigned)st);
    }
    r->base = base; r->pitch = 0x200; r->w = r->h = GL_CARA; r->fbo = gl_atlas_fbo; r->tex = gl_atlas_tex; r->dep = gl_atlas_dep;
    r->ox = (gl_cara_n % 3) * GL_CARA; r->oy = (gl_cara_n / 3) * GL_CARA; r->cara = 1;
    boot_log("GL: cara %d del mapa cúbico = superficie %X", gl_cara_n, base);
    gl_cara_n++;
    return r;
}
/* ¿es la superficie actual una superficie fuera de pantalla "normal" (no la pantalla ni una cara de cubo)? */
static int gl_es_rt_gen(void)
{
    uint32_t base = R(0x210) & NV_RAM, pitch = sup_pitch(), cw = R(0x200) >> 16, ch = R(0x204) >> 16;
    if (gl_disp_n < 2 || gl_es_pantalla(base) || !pitch) return 0;
    if (pitch == 0xA00u) return 1;
    return cw >= 8 && cw <= 640 && ch >= 8 && ch <= 480 && pitch >= cw * 2u && pitch <= 0xA00u;
}
/* (18-nov) DIAG: con cada captura a petición, las superficies propias del juego (≤ 256x256) y el atlas de reflejos a ux0:data/burnout3/rt_<base>.ppm */
static void gl_rt_volcar(void)
{
    static uint8_t px_[384 * 256 * 4]; char nm_[80], cab_[32]; int q, y_, x_; GLint old_; SceUID fd_;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &old_); glPixelStorei(GL_PACK_ALIGNMENT, 1);
    for (q = -1; q < GL_RT_N; q++) {
        GLuint fb = q < 0 ? gl_atlas_fbo : gl_rt[q].fbo; int w = q < 0 ? 384 : gl_rt[q].w, h = q < 0 ? 256 : gl_rt[q].h; uint32_t b = q < 0 ? 0xA7A5u : gl_rt[q].base;
        if (!fb || (q >= 0 && (!gl_rt[q].tex || gl_rt[q].cara || w > 384 || h > 256 || w < 8 || h < 8))) continue;
        glBindFramebuffer(GL_FRAMEBUFFER, fb); glReadPixels(q < 0 ? 0 : gl_rt[q].ox, q < 0 ? 0 : gl_rt[q].oy, w, h, GL_RGBA, GL_UNSIGNED_BYTE, px_);
        snprintf(nm_, sizeof nm_, "ux0:data/burnout3/rt_%X.ppm", b);
        fd_ = sceIoOpen(nm_, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd_ < 0) continue;
        snprintf(cab_, sizeof cab_, "P6\n%d %d\n255\n", w, h); sceIoWrite(fd_, cab_, (unsigned)strlen(cab_));
        for (y_ = h - 1; y_ >= 0; y_--) { uint8_t ln_[384 * 3]; for (x_ = 0; x_ < w; x_++) memcpy(ln_ + 3 * x_, px_ + ((size_t)y_ * w + x_) * 4, 3); sceIoWrite(fd_, ln_, (unsigned)(3 * w)); }
        sceIoClose(fd_); boot_log("RTVOLCADO %s %dx%d", nm_, w, h); }
    glBindFramebuffer(GL_FRAMEBUFFER, (GLuint)old_);
}

/* elige el destino de dibujo según la superficie de color de la Xbox (0x210/0x20C) */
/* Las dimensiones del juego se conservan para proyección y UV. Solo la
 * superficie física y su viewport cambian, incluida cada celda del cubo. */
static gl_buffer_fx atlas_reducido[2];
static gl_buffer_fx *buffer_fx(gl_rt_t *r)
{
    return r->cara ? &atlas_reducido[r->divisor == 4] : &r->reducido;
}
static GLuint textura_fx(gl_rt_t *r)
{
    return r->divisor > 1 ? buffer_fx(r)->tex : r->tex;
}
static int escala_fx(gl_rt_t *r)
{
    uint32_t estado = RD32(0x567534u);
    if (estado != 0x567560u && estado != 0x5675C0u) return 1;
    if (r->cara) return 128 / xb_calidad_gpu(0);
    if ((r->w == 320 && r->h == 240 && r->pitch == 640) ||
        (r->w == 160 && r->h == 120 && r->pitch == 320))
        return xb_calidad_gpu(2);
    return 1;
}
static void preparar_fx(gl_rt_t *r, int divisor)
{
    r->divisor = divisor;
    if (divisor == 1) return;
    gl_buffer_fx *b = buffer_fx(r);
    if (b->fallo) { r->divisor = 1; return; }
    if (b->fbo) return;
    int w = r->w * (r->cara ? 3 : 1) / divisor;
    int h = r->h * (r->cara ? 2 : 1) / divisor;
    glGenTextures(1, &b->tex);
    glBindTexture(GL_TEXTURE_2D, b->tex);
    gl_tex_ligada = 0;
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    GLint filtro = r->cara ? GL_NEAREST : GL_LINEAR;
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, filtro);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, filtro);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glGenRenderbuffers(1, &b->dep);
    glBindRenderbuffer(GL_RENDERBUFFER, b->dep);
    glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT16, w, h);
    glGenFramebuffers(1, &b->fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, b->fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, b->tex, 0);
    glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, b->dep);
    GLenum estado = glCheckFramebufferStatus(GL_FRAMEBUFFER);
    boot_log("CALIDAD superficie %X %dx%d FBO=%X", r->base, w, h, estado);
    if (estado != GL_FRAMEBUFFER_COMPLETE) { b->fallo = 1; r->divisor = 1; }
}
static void gl_destino(void)
{
    uint32_t base = R(0x210) & NV_RAM, pitch = sup_pitch(); gl_rt_t *d = 0;
    {   /*DIAG: destinos distintos que usa el juego (base/pitch/tamaño) y qué decide gl_es_cara/gl_es_rt_gen*/
        static uint32_t k_[24][4]; static int kn_; int q_, hay_ = 0; uint32_t w_ = R(0x200) >> 16, h_ = R(0x204) >> 16;
        for (q_ = 0; q_ < kn_; q_++) if (k_[q_][0] == base && k_[q_][1] == pitch && k_[q_][2] == w_ && k_[q_][3] == h_) { hay_ = 1; break; }
        if (!hay_ && kn_ < 24) { k_[kn_][0] = base; k_[kn_][1] = pitch; k_[kn_][2] = w_; k_[kn_][3] = h_; kn_++;
            boot_log("DESTINO base=%X pitch=%X %ux%u disp_n=%u pantalla=%d cara=%d rtgen=%d", base, pitch, w_, h_, gl_disp_n, gl_es_pantalla(base), gl_es_cara(), gl_es_rt_gen()); }
    }
    if (gl_es_cara()) { d = gl_rt_buscar(base); if (!d) d = gl_cara_crear(base); }
    else if (gl_es_rt_gen()) { d = gl_rt_buscar(base); if (!d) d = gl_rt_crear(base, pitch); }
    if (!d && gl_bfr != gl_frames) {      /* primer dibujo del fotograma en pantalla: se borra el búfer entero a negro (una sola vez por fotograma) */
        gl_bfr = gl_frames; gl_vaciar(); gl_rt_act = 0; glBindFramebuffer(GL_FRAMEBUFFER, 0); glViewport(0, 0, pantalla_w, pantalla_h);
        glDisable(GL_SCISSOR_TEST); glClearColor(0.f, 0.f, 0.f, 1.f); glClear(GL_COLOR_BUFFER_BIT); gl_clip_x = 0xFFFFFFFFu; return;
    }
    int divisor = d ? escala_fx(d) : 1;
    if (d == gl_rt_act && (!d || d->divisor == divisor)) return;
    gl_vaciar();
    gl_rt_act = d;
    if (d) { preparar_fx(d, divisor);
        divisor = d->divisor;
        glBindFramebuffer(GL_FRAMEBUFFER, divisor == 1 ? d->fbo : buffer_fx(d)->fbo);
        glViewport(d->ox / divisor, d->oy / divisor, d->w / divisor, d->h / divisor); }
    else { glBindFramebuffer(GL_FRAMEBUFFER, 0); glViewport(0, 0, pantalla_w, pantalla_h); }
    gl_clip_x = 0xFFFFFFFFu;
}

unsigned dbg_tex_o, dbg_tex_tam, dbg_tex_f, dbg_tex_p;      /*DIAG: última textura cuyo contenido se resumía (la imprime el manejador de caídas del Mac)*/
static gl_tex_t *gl_textura(void)
{
    unsigned long long tq = PNOW(), t1, t2; gl_tex_t *r;
    { gl_rt_t *rt_ = gl_rt_buscar(tex_p_o & NV_RAM); if (rt_ && !gl_es_pantalla(rt_->base)) { static gl_tex_t rte; rte.volteada = 1; rte.id = textura_fx(rt_); rte.w = rt_->cara ? 3 * GL_CARA : rt_->w; rte.h = rt_->cara ? 2 * GL_CARA : rt_->h; { uint32_t cf_ = (tex_p_f >> 8) & 0xFF; rte.lineal = (cf_ >= 0x10 && cf_ <= 0x13) || cf_ == 0x1E || cf_ == 0x1F || cf_ == 0x2C || rt_->cara; } tex_lineal = rte.lineal; tex_w = rt_->w; tex_h = rt_->h; tex_pend = 0; return &rte; } }
    uint32_t tam, hash = 0;
    int k, libre = -1, ev = 0; gl_tex_t *e = 0;
    pt_n++;
    {   /* caché directa de búsqueda: casi todos los dibujos usan una textura ya conocida (antes: barrido lineal de 384 entradas en cada llamada) */
        static int16_t dc_[1024]; static int dc_ini; unsigned h_ = ((tex_p_o >> 6) ^ (tex_p_o >> 16) ^ (tex_p_f * 31u) ^ (tex_p_p * 17u)) & 1023u;
        if (!dc_ini) { memset(dc_, -1, sizeof dc_); dc_ini = 1; }
        k = dc_[h_];
        if (k >= 0 && k < GL_TEX_N && gl_tex[k].id && gl_tex[k].off == tex_p_o && gl_tex[k].fm == tex_p_f && gl_tex[k].pal == tex_p_p) e = &gl_tex[k];
        else {
            for (k = 0; k < GL_TEX_N; k++) {
                if (gl_tex[k].id && gl_tex[k].off == tex_p_o && gl_tex[k].fm == tex_p_f && gl_tex[k].pal == tex_p_p) { e = &gl_tex[k]; break; }
                if (!gl_tex[k].id && libre < 0) libre = k;
            }
            if (e) dc_[h_] = (int16_t)k;      /* (antes int8: las texturas de índice >= 128 no entraban en la caché y pagaban el barrido de 384 entradas en cada dibujo) */
            if (0) dc_[h_] = (int16_t)k;      /* int8: solo índices < 128 (las primeras 128 entradas bastan para casi todas las texturas vivas) */
        }
    }
    tam = gl_tex_tam(tex_p_f, tex_p_p);
    if (tam > 0x4000000u - (tex_p_o & NV_RAM)) { static unsigned nc_; if (nc_++ < 8) boot_log("GLTEX tamaño fuera de la RAM: off=%X fmt=%X pitch=%X tam=%u (se recorta)", tex_p_o, tex_p_f, tex_p_p, tam); tam = 0x4000000u - (tex_p_o & NV_RAM); }
    if (e && e->hfr == gl_tex_reloj + 1u && !e->video && !gl_es_video(tex_p_o)) hash = e->hash;   /* ya comprobada en este fotograma */
    else if (e && !e->video && e->estable >= 8u && gl_tex_reloj - e->hreal < (e->estable >= 128u ? 64u : e->estable >= 32u ? 16u : 4u) && !gl_es_video(tex_p_o) && !gl_hash_siempre()) hash = e->hash;      /* textura estable: se revisa su contenido cada 4 fotogramas, cada 16 si lleva 32 revisiones iguales y cada 64 si lleva 128 */      /* textura estable: se revisa su contenido solo cada 4 fotogramas */
    else { unsigned long long th = GPNOW(); dbg_tex_o = tex_p_o; dbg_tex_tam = tam; dbg_tex_f = tex_p_f; dbg_tex_p = tex_p_p; hash = gl_tex_hash(tex_p_o, tam ? tam : 4); pt_hash += GPNOW() - th; if (e) { if (hash == e->hash) { if (e->estable < 255u) e->estable++; } else e->estable = 0; e->hreal = gl_tex_reloj; } }
    if (!e) {
        if (libre < 0) { int b = 0; for (k = 1; k < GL_TEX_N; k++) if (gl_tex[k].usado < gl_tex[b].usado) b = k; glDeleteTextures(1, &gl_tex[b].id); gl_tex_bytes -= gl_tex[b].bytes; memset(&gl_tex[b], 0, sizeof gl_tex[b]); libre = b; }
        e = &gl_tex[libre]; memset(e, 0, sizeof *e); e->off = tex_p_o; e->fm = tex_p_f; e->pal = tex_p_p; glGenTextures(1, &e->id); ev = 1;
    }
    e->usado = gl_tex_reloj; e->hfr = gl_tex_reloj + 1u;
    if (gl_es_video(tex_p_o)) {
        if (!ev && !e->video) ev = 1;
        if (ev) { gl_vaciar(); glBindTexture(GL_TEXTURE_2D, e->id); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, gl_video.w, gl_video.h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL); e->video = 1; e->w = gl_video.w; e->h = gl_video.h; e->lineal = 1; e->hash = 0; gl_video.visto = gl_video.gen - 1; }
        if (e->vgen != gl_video.gen) {
            gl_vaciar(); glBindTexture(GL_TEXTURE_2D, e->id); gl_tex_ligada = e->id;
            rg_video_ligar(gl_video.data, gl_video.w, gl_video.h);
            e->vgen = gl_video.gen;
        }
        tex_lineal = 1; tex_w = e->w; tex_h = e->h;
        r = e; gl_t_tex += PNOW() - tq;
        return r;
    }
    if (e->video) { e->video = 0; ev = 1; }
    if (ev || e->hash != hash) {
        unsigned long long pk0_ = sceKernelGetProcessTimeWide();      /* (21-nov) PICOTEX: texturas cuya (re)creación tarda >= 8 ms en el hilo de la GPU (parones al cargar tramos) */
        unsigned long long pico_decode_us = 0, pico_upload_us = 0;
        gl_vaciar();
        const unsigned long long pico_flush_us = sceKernelGetProcessTimeWide() - pk0_;
        pt_rec++; if (ev) pt_rec_ev++; pt_bytes += tam;
        int cf = (tex_p_f >> 8) & 0xFF;
        if (cf == 0x12 && tex_p_p && (tex_p_p >> 16) * 4u == ((R(0x1B18 + 0x40u * (uint32_t)tex_stage) >> 16) & 0xFFFFu) && (tex_p_p >> 16) <= 2048 && (tex_p_p & 0xFFFF) <= 2048) {
            /* A8R8G8B8 lineal sin relleno de fila (cuadros de vídeo): se sube tal cual desde la memoria de la Xbox, sin decodificar píxel a píxel */
            tex_w = (int)(tex_p_p >> 16); tex_h = (int)(tex_p_p & 0xFFFF); tex_lineal = 1;
            glBindTexture(GL_TEXTURE_2D, e->id); { static unsigned nt; if (RD32(0x567534) == 0x5678C8) boot_log("GLTEX #%u lineal off=%X fmt=%X %dx%d", ++nt, tex_p_o, tex_p_f, tex_w, tex_h); }
            const unsigned long long pico_upload_start = sceKernelGetProcessTimeWide();
            gl_ult_fase = 2; gl_ult_a = tex_p_o; gl_ult_b = ((unsigned)tex_w << 16) | (unsigned)tex_h; glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, tex_w, tex_h, 0, GL_BGRA, GL_UNSIGNED_BYTE, xb_ptr(tex_p_o & NV_RAM)); gl_ult_fase = 0;
            pico_upload_us = sceKernelGetProcessTimeWide() - pico_upload_start;
        } else {
        const unsigned long long pico_decode_start = sceKernelGetProcessTimeWide();
        t1 = GPNOW(); decodificar_textura(tex_p_o, tex_p_f, tex_p_p); pt_deco += GPNOW() - t1;
        pico_decode_us = sceKernelGetProcessTimeWide() - pico_decode_start;
        glBindTexture(GL_TEXTURE_2D, e->id); { static unsigned nt2; if (RD32(0x567534) == 0x5678C8) { uint32_t tz = gl_tex_tam(tex_p_f, tex_p_p), nzb = 0, ii; const uint8_t *pp = (const uint8_t *)xb_ptr(tex_p_o & NV_RAM); if (tz > 0x40000u) tz = 0x40000u; for (ii = 0; ii < tz; ii++) nzb += pp[ii] != 0; boot_log("GLTEX2 #%u off=%X fmt=%X %dx%d bytes=%u noceros=%u", ++nt2, tex_p_o, tex_p_f, tex_w, tex_h, tz, nzb); } }
        if (tex_p_o == 0x859700u) { static unsigned dn; if (dn++ < 60) { unsigned q, n0 = 0, n = (unsigned)(tex_w * tex_h), sr = 0, sa = 0; for (q = 0; q < n; q++) { const uint8_t *px = (const uint8_t *)tex_pix + q * 4; if (px[3] < 8) n0++; sr += px[0]; sa += px[3]; } boot_log("DIAGTEX 859700 %dx%d fmt=%X alfa0=%u de %u (media rgb.r=%u a=%u) p0=%02X%02X%02X%02X pc=%02X%02X%02X%02X", tex_w, tex_h, tex_p_f, n0, n, sr / (n ? n : 1), sa / (n ? n : 1), ((uint8_t *)tex_pix)[0], ((uint8_t *)tex_pix)[1], ((uint8_t *)tex_pix)[2], ((uint8_t *)tex_pix)[3], ((uint8_t *)tex_pix)[(n / 2) * 4], ((uint8_t *)tex_pix)[(n / 2) * 4 + 1], ((uint8_t *)tex_pix)[(n / 2) * 4 + 2], ((uint8_t *)tex_pix)[(n / 2) * 4 + 3]); } }      /*DIAG*/
#ifdef B3_GL_MAC
        {   /*DIAG: B3_TEXDUMP=1 vuelca cada textura decodificada que se sube (nombre: desplazamiento, formato, pitch, tamaño, etapa)*/
            static int td_ = -1; static unsigned tn_; if (td_ < 0) td_ = ENV_ON("B3_TEXDUMP") != 0;
            if (td_ && tn_ < 600 && tex_w >= 16 && tex_h >= 16) { char nm_[96]; FILE *f_; int q_; tn_++;
                snprintf(nm_, sizeof nm_, "/tmp/tex/%03u_%X_%X_%X_%dx%d_e%d.ppm", tn_, tex_p_o, tex_p_f, tex_p_p, tex_w, tex_h, tex_stage); f_ = fopen(nm_, "wb");
                if (f_) { fprintf(f_, "P6\n%d %d\n255\n", tex_w, tex_h); for (q_ = 0; q_ < tex_w * tex_h; q_++) fwrite((const uint8_t *)tex_pix + q_ * 4, 1, 3, f_); fclose(f_); } }
        }
#endif
        const unsigned long long pico_upload_start = sceKernelGetProcessTimeWide();
        t2 = GPNOW(); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, tex_w, tex_h, 0, GL_RGBA, GL_UNSIGNED_BYTE, tex_pix); pt_sube += GPNOW() - t2;
        pico_upload_us = sceKernelGetProcessTimeWide() - pico_upload_start;
        }
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        { GLint modo = tex_lineal ? GL_CLAMP_TO_EDGE : GL_REPEAT; glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, modo); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, modo); }
        gl_tex_ligada = e->id;
        e->puntos = 0;
        gl_tex_bytes -= e->bytes; e->bytes = (unsigned)(tex_w * tex_h * 4); gl_tex_bytes += e->bytes;
        e->w = tex_w; e->h = tex_h; e->lineal = tex_lineal; e->hash = hash; e->wrp = 0;
        gl_tex_liberar_lru();
        {   unsigned long long d_ = sceKernelGetProcessTimeWide() - pk0_; static unsigned long long tv_, ac_; static unsigned nv_, nl_;
            ac_ += d_; nv_++;
            if (d_ >= 8000ull && nl_ < 200) { nl_++; boot_log("PICOTEX %llu ms off=%X fmt=%X %dx%d tam=%u nueva=%d flush_us=%llu decode_us=%llu upload_us=%llu", d_ / 1000ull, tex_p_o, (tex_p_f >> 8) & 0xFFu, tex_w, tex_h, tam, ev, pico_flush_us, pico_decode_us, pico_upload_us); }
            if (pk0_ - tv_ > 10000000ull) { tv_ = pk0_; if (nl_ < 200) boot_log("PICOTEX/10s texturas (re)creadas=%u ms=%llu", nv_, ac_ / 1000ull); nv_ = 0; ac_ = 0; } }
    }
    int puntos = xb_calidad_gpu(1) && gl_rt_act && !e->lineal &&
        (RD32(0x567534u) == 0x567560u || RD32(0x567534u) == 0x5675C0u);
    if (e->puntos != puntos) {
        gl_vaciar();
        glBindTexture(GL_TEXTURE_2D, e->id);
        gl_tex_ligada = e->id;
        GLint filtro = puntos ? GL_NEAREST : GL_LINEAR;
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, filtro);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, filtro);
        e->puntos = puntos;
    }
    {   /* modo de repetición (SET_TEXTURE_ADDRESS, 0x1B08 + 0x40*etapa): U bits 0..3, V bits 8..11; 1 repetir, 2 espejo, 3 fijar al borde, 4 color de borde, 5 fijar al borde. Las texturas lineales (vídeo, no potencia de 2) solo admiten fijar */
        uint32_t ad = R(0x1B08 + 0x40u * (uint32_t)tex_stage), mu = ad & 15u, mv = (ad >> 8) & 15u, cl = e->lineal ? 0xFFu : (mu | (mv << 4)) + 0x100u;
        if (e->wrp != cl) {
            GLint gu = (e->lineal || mu >= 3u || !mu) ? GL_CLAMP_TO_EDGE : (mu == 2u ? GL_MIRRORED_REPEAT : GL_REPEAT), gv = (e->lineal || mv >= 3u || !mv) ? GL_CLAMP_TO_EDGE : (mv == 2u ? GL_MIRRORED_REPEAT : GL_REPEAT);
            if (!e->lineal && ENV_ON("B3_WRAPREP")) { gu = GL_REPEAT; gv = GL_REPEAT; }      /*DIAG: todo repetir (comprobar tiras por fijar al borde)*/
            gl_vaciar(); if (e->id != gl_tex_ligada) { glBindTexture(GL_TEXTURE_2D, e->id); gl_tex_ligada = e->id; }
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, gu); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, gv); e->wrp = cl;
        }
    }
    r = e; gl_t_tex += PNOW() - tq; pt_informe();
    return r;
}

/* liga a la unidad s la textura de la etapa s del NV2A (registros 0x1B00 + 0x40*s); devuelve su entrada. Las etapas 1..3 no tocan el estado de la etapa 0 */
/* textura negra de 1x1 (cubos sin dibujar y realimentación) */
static gl_tex_t *gl_tex_negra(void)
{
    static gl_tex_t neg;
    if (!neg.id) { static const uint8_t px[4] = { 0, 0, 0, 255 }; GLuint antes = gl_tex_ligada; glGenTextures(1, &neg.id); glBindTexture(GL_TEXTURE_2D, neg.id); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, px); neg.w = neg.h = 1; neg.lineal = 0; glBindTexture(GL_TEXTURE_2D, antes); }
    return &neg;
}
static GLuint gl_tex_lig_u[4];
static gl_tex_t *gl_ligar_etapa(int s)
{
    gl_tex_t *e; uint32_t o = tex_p_o, f = tex_p_f, p = tex_p_p; int pend = tex_pend, lin = tex_lineal, w = tex_w, h = tex_h, st = tex_stage; GLuint lig = gl_tex_ligada;
    tex_stage = s; textura_actual();
    if (s) { gl_vaciar(); glActiveTexture(GL_TEXTURE0 + (GLenum)s); }
    {   static int sc_ = -1; if (sc_ < 0) { SceIoStat st_; sc_ = sceIoGetstat("ux0:data/burnout3/sin_cubo.on", &st_) >= 0; } if (sc_ && ((R(0x1E70) >> (5 * s)) & 31u) == 3u) { gl_rt_t *rr_ = 0; (void)rr_; tex_p_o = 0x7FFFFF0u; } } /*DIAG*/
    if (((R(0x1E70) >> (5 * s)) & 31u) == 3u) {      /*DIAG: qué lee la etapa de mapa cúbico*/
        static uint32_t k_[12][3]; static int kn_; int q_; for (q_ = 0; q_ < kn_; q_++) if (k_[q_][0] == tex_p_o && k_[q_][1] == tex_p_f && k_[q_][2] == tex_p_p) break;
        if (q_ == kn_ && kn_ < 12) { k_[kn_][0] = tex_p_o; k_[kn_][1] = tex_p_f; k_[kn_][2] = tex_p_p; kn_++; boot_log("CUBO etapa=%d off=%X fmt=%X pitch=%X %dx%d rt=%d stg=%X", s, tex_p_o, tex_p_f, tex_p_p, tex_w, tex_h, gl_rt_buscar(tex_p_o & NV_RAM) != 0, R(0x1E70)); }
    }
    if (((R(0x1E70) >> (5 * s)) & 31u) == 3u && !gl_rt_buscar(tex_p_o & NV_RAM)) {      /* mapa cúbico que el juego no ha dibujado: negro */
        e = gl_tex_negra(); tex_pend = 0;
    } else e = gl_textura();
    if (gl_rt_act && e->id == textura_fx(gl_rt_act)) { e = gl_tex_negra(); tex_pend = 0; }      /* nunca se lee la textura en la que se está dibujando (bucle de realimentación: cuelga la GPU de la Vita) */
    if (s) {
        if (e->id != gl_tex_lig_u[s]) { glBindTexture(GL_TEXTURE_2D, e->id); gl_tex_lig_u[s] = e->id; }
        glActiveTexture(GL_TEXTURE0);
        gl_tex_ligada = lig; tex_p_o = o; tex_p_f = f; tex_p_p = p; tex_pend = pend; tex_lineal = lin; tex_w = w; tex_h = h;
    } else if (e->id != gl_tex_ligada) { gl_vaciar(); glBindTexture(GL_TEXTURE_2D, e->id); gl_tex_ligada = e->id; }
    tex_stage = st;
    return e;
}

static void gl_clip(void)
{
    uint32_t cx = R(0x200), cy = R(0x204), wh = R(0x2C0), wv = R(0x2E0);
    if (R(0x2B4) & 1u) wh = wv = 0u;      /* ventana exclusiva (no la usa el juego): sin recorte */
    if (cx == gl_clip_x && cy == gl_clip_y && wh == gl_clip_wh && wv == gl_clip_wv) return;
    gl_vaciar(); gl_clip_x = cx; gl_clip_y = cy; gl_clip_wh = wh; gl_clip_wv = wv;
    if (gl_rt_act) {
        if (!gl_rt_act->cara && ENV_ON("B3_RTCHICO")) { glEnable(GL_SCISSOR_TEST); glScissor(0, 0, gl_rt_act->w / 4, gl_rt_act->h / 4); return; }      /*DIAG: solo un dieciseisavo de píxeles en las RT (¿cuello de relleno de la GPU?)*/
        glDisable(GL_SCISSOR_TEST); return;
    }
    { static unsigned nc; if (RD32(0x567534u) == 0x5678C8u && nc++ < 40) boot_log("CLIP x0=%d y0=%d w=%d h=%d (tex=%X)", (int)(cx & 0xFFFF), (int)(cy & 0xFFFF), (int)(cx >> 16), (int)(cy >> 16), tex_p_o); }
    {   int x0 = (int)(cx & 0xFFFF), w = (int)(cx >> 16), y0 = (int)(cy & 0xFFFF), h = (int)(cy >> 16);
        /* uno de los dos búferes de pantalla llega con un recorte de 320 de ancho (la mitad izquierda) mientras el otro lleva 640: dibujado tal cual,
         * una mitad del vídeo se actualizaba la mitad de las veces que la otra. Un recorte de 320 en x=0 se trata como pantalla completa. */
        if (x0 == 0 && w == 320) w = 640;
        /* (4-dic) ventana de recorte 0 (D3D SetScissors: 0x2C0/0x2E0 = mín | máx << 16, ambos incluidos): el marco del carrusel de coches del
         * garaje (32..160 × 67..328) escondía el cuarto coche, que salía encima de la barra de botones. Se cruza con el recorte de superficie. */
        if (wh || wv) { int wx0 = (int)(wh & 0xFFFFu), wx1 = (int)(wh >> 16) + 1, wy0 = (int)(wv & 0xFFFFu), wy1 = (int)(wv >> 16) + 1;
            int ax = x0 > wx0 ? x0 : wx0, bx = x0 + w < wx1 ? x0 + w : wx1, ay = y0 > wy0 ? y0 : wy0, by = y0 + h < wy1 ? y0 + h : wy1;
            if (wx1 > wx0 && wy1 > wy0) { x0 = ax; w = bx > ax ? bx - ax : 0; y0 = ay; h = by > ay ? by - ay : 0;
                /* en los menús el 2D se coloca 4:3 centrado (nat_pano: x' = (x + ext)·k): el recorte del marco sigue al mismo sitio */
                static int pano_ = -1; if (pano_ < 0) { SceIoStat st_; pano_ = sceIoGetstat("ux0:data/burnout3/panoramico_2d_off.on", &st_) < 0 && sceIoGetstat("ux0:data/burnout3/menus_4_3.on", &st_) >= 0; }
                if (pano_ && GL_ANCHO == 960 && RD32(0x567534u) != 0x567560u && (x0 > 0 || w < 640)) {
                    float W_ = 960.f * (float)(480 - 2 * GL_Y0) / 544.f, e_ = (W_ - 640.f) / 2.f, k_ = 640.f / W_;
                    int nx0 = (int)((x0 + e_) * k_), nx1 = (int)((x0 + w + e_) * k_ + .999f); x0 = nx0; w = nx1 - nx0; } } }
        if (x0 <= 0 && y0 <= 0 && w >= 640 && h >= 480) glDisable(GL_SCISSOR_TEST);
        else { glEnable(GL_SCISSOR_TEST); int ancho = GL_ANCHO * pantalla_w / 960;
            glScissor((pantalla_w - ancho) / 2 + x0 * ancho / 640, pantalla_h - (y0 + h - GL_Y0) * pantalla_h / GL_ALTO, (w * ancho + 639) / 640 + 1, (h * pantalla_h + GL_ALTO - 1) / GL_ALTO + 1); }
    }
}
static int gl_sin_dibujo_act(void)
{   static int sd = -1; if (sd < 0) { SceIoStat st; sd = sceIoGetstat("ux0:data/burnout3/sin_dibujo.on", &st) >= 0; }
    return sd && RD32(0x567534u) == 0x5678C8u; }
static void gl_estado_dibujo(void)
{
    if (gl_sin_dibujo_act()) { tex_pend = 0; return; }      /* prueba de bisección: ni texturas ni estado GL en la página 5678C8 */
    xk_donde = 130; nv_sub = 130; gl_destino(); xk_donde = 131; nv_sub = 131;
    gl_clip(); xk_donde = 132; nv_sub = 132;
    int con_tex = (R(0x1B0C) & 0x40000000u) && tex_en_comb(), blend = (int)(R(0x304) & 1u);
    {   static int so = -1; if (so < 0) { SceIoStat st; so = sceIoGetstat("ux0:data/burnout3/solido.on", &st) >= 0; }
        if (so && con_tex && tex_p_o == 0x2666300u) con_tex = 0; }      /* prueba: letras del teclado como rectángulos de color (¿la geometría llega a la pantalla?) */
    {   /* descarte de caras traseras: 0x308 activa, 0x39C = cara (FRONT 0x404, BACK 0x405, ambas 0x408), 0x3A0 = orientación de la cara frontal (CW 0x900, CCW 0x901) */
        uint32_t ce = R(0x308) & 1u, cf = R(0x39C), ff = R(0x3A0), k = ce ? (0x80000000u | (cf & 0xFFFu) << 12 | (ff & 0xFFFu)) : 0u;
        if (k != gl_cull_k) {
            gl_vaciar();
            if (ce) { glEnable(GL_CULL_FACE); glCullFace(cf == 0x404u ? GL_FRONT : cf == 0x408u ? GL_FRONT_AND_BACK : GL_BACK); glFrontFace((ff == 0x901u) != (ENV_ON("B3_FF") != 0) ? GL_CCW : GL_CW); }      /*DIAG: prueba del garaje: orientación de la cara frontal invertida*/
            else glDisable(GL_CULL_FACE);
            gl_cull_k = k;
            { static uint32_t vis[12]; static int nv_; int q; for (q = 0; q < nv_; q++) if (vis[q] == k) break; if (q == nv_ && nv_ < 12) { vis[nv_++] = k; boot_log("GL culling activo=%u cara=%X frontal=%X", ce, cf, ff); } }
        }
    }
    xk_donde = 133; nv_sub = 133;
    {   uint32_t sf = R(0x344), df = R(0x348);      /* factores de mezcla del NV2A: mismos valores que GL (0, 1, 0x300..0x308, 0x8001..0x8004) */
        if (blend && (sf > 1u && (sf < 0x300u || sf > 0x308u) && (sf < 0x8001u || sf > 0x8004u))) sf = GL_SRC_ALPHA;
        if (blend && (df > 1u && (df < 0x300u || df > 0x307u) && (df < 0x8001u || df > 0x8004u))) df = GL_ONE_MINUS_SRC_ALPHA;
        uint32_t eq = R(0x350); if (eq != 0x8006u && eq != 0x800Au && eq != 0x800Bu && eq != 0x8007u && eq != 0x8008u) eq = 0x8006u;
        if (blend != gl_blend || (blend && (sf != gl_bsf || df != gl_bdf || eq != gl_beq))) {
            gl_vaciar();
            if (blend) { glEnable(GL_BLEND); glBlendEquation(eq); glBlendFunc(sf, df); gl_bsf = sf; gl_bdf = df; gl_beq = eq; { static uint32_t vis[40]; static int nv_; int q; uint32_t k = sf << 16 | df; for (q = 0; q < nv_; q++) if (vis[q] == k) break; if (q == nv_ && nv_ < 40) { vis[nv_++] = k; boot_log("GL mezcla sfactor=%X dfactor=%X ecuacion=%X", sf, df, R(0x350)); } } }
            else glDisable(GL_BLEND);
            gl_blend = blend;
        }
    }
    xk_donde = 134; nv_sub = 134;
    if (con_tex != gl_con_tex) { gl_vaciar(); if (con_tex) glEnable(GL_TEXTURE_2D); else glDisable(GL_TEXTURE_2D); gl_con_tex = con_tex; }
    if (con_tex) {
        xk_donde = 135; nv_sub = 135; gl_tex_t *e = gl_textura(); xk_donde = 136; nv_sub = 136;
        if (e->id != gl_tex_ligada) { gl_vaciar(); glBindTexture(GL_TEXTURE_2D, e->id); gl_tex_ligada = e->id; }
        tex_pend = 0;
    }
}

static void gl_triangulo(const vtx *a, const vtx *b, const vtx *c)
{
    const vtx *t[3]; int k, q;
    float su = 1.f, sv = 1.f;
    if (!isfinite(a->x) || !isfinite(a->y) || !isfinite(b->x) || !isfinite(b->y) || !isfinite(c->x) || !isfinite(c->y)) return;
    if (gl_n + 3 > GL_VMAX) gl_vaciar();
    nv_est_sucio = 1; gl_estado_dibujo();
    if (gl_con_tex > 0) { gl_tex_t *e = 0; int i; for (i = 0; i < GL_TEX_N; i++) if (gl_tex[i].id == gl_tex_ligada) { e = &gl_tex[i]; break; } if (e && e->lineal) { su = 1.f / (float)e->w; sv = 1.f / (float)e->h; } }
    t[0] = a; t[1] = b; t[2] = c;
    for (k = 0; k < 3; k++) {
        glv *g = &gl_vb[gl_n++];
        g->x = t[k]->x; g->y = t[k]->y; g->z = 0.f; g->u = t[k]->t.v[0] * su; g->v = t[k]->t.v[1] * sv;
        for (q = 0; q < 4; q++) g->c[q] = (uint8_t)(clampf(t[k]->d.v[q]) * 255.f + 0.5f);
    }
    if (0) boot_log("GL tri f=%u (%g,%g)(%g,%g)(%g,%g) uv0=(%g,%g) c0=%02X%02X%02X%02X tex=%d blend=%d clip=%X,%X", gl_frames, a->x, a->y, b->x, b->y, c->x, c->y, a->t.v[0], a->t.v[1], gl_vb[gl_n-3].c[0], gl_vb[gl_n-3].c[1], gl_vb[gl_n-3].c[2], gl_vb[gl_n-3].c[3], gl_con_tex, gl_blend, R(0x200), R(0x204));
    if (gl_logtri > 0) { gl_logtri--; boot_log("GLTRI (%.0f,%.0f)(%.0f,%.0f)(%.0f,%.0f) uv0=(%g,%g) c0=%02X%02X%02X%02X tex=%d off=%X fmt=%X blend=%d clip=%X,%X comb=%X ci0=%X ai0=%X sup=%X pitch=%X fmt208=%X z=%X", a->x, a->y, b->x, b->y, c->x, c->y, a->t.v[0], a->t.v[1], gl_vb[gl_n-3].c[0], gl_vb[gl_n-3].c[1], gl_vb[gl_n-3].c[2], gl_vb[gl_n-3].c[3], gl_con_tex, tex_p_o, tex_p_f, gl_blend, R(0x200), R(0x204), R(0x1E60), R(0xAC0), R(0x260), R(0x210), R(0x20C), R(0x208), R(0x214)); }
    gl_tris_frame++;
}

static void gl_limpiar(uint32_t v)
{
    if (gl_cara_saltar()) return;      /* (3-dic) cara del cubo fuera de su turno: conserva lo dibujado */
    nv_est_sucio = 1;
    uint32_t col = R(0x1D90);
#ifdef __vita__
    restaurar_stencil();
    if ((v & 2u) && xb_efecto(FX_VOLUMEN) && destino_sombra()) {
        gl_destino(); gl_vaciar(); glDisable(GL_SCISSOR_TEST);
        rg_clear_stencil(R(0x1D8C) & 255u);
        gl_clip_x = 0xFFFFFFFFu;
    }
#endif
    if (v & 0xF1u) gl_destino();      /* el borrado (profundidad incluida) va al destino de la superficie actual, no al anterior */
    if (v & 1u) {
        gl_vaciar();
        if (gl_rt_act && gl_rt_act->cara) { glEnable(GL_SCISSOR_TEST); glScissor(gl_rt_act->ox / gl_rt_act->divisor, gl_rt_act->oy / gl_rt_act->divisor, gl_rt_act->w / gl_rt_act->divisor, gl_rt_act->h / gl_rt_act->divisor); } else glDisable(GL_SCISSOR_TEST);
        glEnable(GL_DEPTH_TEST); glDepthMask(GL_TRUE); glClear(GL_DEPTH_BUFFER_BIT); glDisable(GL_DEPTH_TEST); gl_clip_x = 0xFFFFFFFFu;      /* limpieza de profundidad */
    }
    if (!(v & 0xF0)) return;
    gl_destino();
    gl_vaciar(); gl_clip();
    { static unsigned nlc_; if (gl_rt_act && nlc_++ < 40) boot_log("RTCLEAR base=%X %dx%d col=%08X v=%X", gl_rt_act->base, gl_rt_act->w, gl_rt_act->h, col, v); }
    if (gl_rt_act && ENV_ON("B3_RTNEGRO")) col = 0xFF000000u;      /*DIAG: superficies fuera de pantalla borradas a negro*/
    glClearColor(((col >> 16) & 255) / 255.f, ((col >> 8) & 255) / 255.f, (col & 255) / 255.f, ((col >> 24) & 255) / 255.f);
    if (gl_rt_act) {      /* en pantalla la limpia el cambio de búfer; una superficie fuera de pantalla se limpia aquí (las caras del cubo solo en su subregión) */
        if (gl_rt_act->cara) { glEnable(GL_SCISSOR_TEST); glScissor(gl_rt_act->ox / gl_rt_act->divisor, gl_rt_act->oy / gl_rt_act->divisor, gl_rt_act->w / gl_rt_act->divisor, gl_rt_act->h / gl_rt_act->divisor); } else glDisable(GL_SCISSOR_TEST);
        glClear(GL_COLOR_BUFFER_BIT); gl_clip_x = 0xFFFFFFFFu;
    } else {      /* en pantalla: el juego solo borra su ventana de dibujo, así que las franjas de arriba y abajo conservaban restos de pantallas anteriores (la bola de Crash Nav). Se borra el búfer entero cuando el juego pide el borrado, no tras cada presentación: un fotograma presentado sin redibujar saldría negro (parpadeo) */
        /* solo el primero de cada fotograma: los borrados parciales posteriores no deben tapar lo ya dibujado (parpadeo negro/3D) */
        if (gl_bfr != gl_frames) { gl_bfr = gl_frames; glDisable(GL_SCISSOR_TEST); glClearColor(0.f, 0.f, 0.f, 1.f); glClear(GL_COLOR_BUFFER_BIT); gl_clip_x = 0xFFFFFFFFu; }
    }
}

/* volcado de la pantalla a PPM (como vita_salida hacía con la memoria de la Xbox): se lee el búfer de GL antes de presentarlo (una sola lectura: cada glReadPixels espera a la GPU) */
static void gl_volcar(void)
{
    static uint8_t *px; static uint8_t fila[640 * 3];
    char ruta[64]; SceUID fd; unsigned idx = gl_frames / 1200; int y, x;
    const char *cab = "P6\n640 480\n255\n";
    if (!px) px = (uint8_t *)malloc(960 * 544 * 4);
    if (!px) return;
    if (gl_captura) snprintf(ruta, sizeof ruta, "ux0:data/burnout3/captura.ppm"); else if (idx <= 6) snprintf(ruta, sizeof ruta, "ux0:data/burnout3/pantalla_%02u.ppm", idx); else snprintf(ruta, sizeof ruta, "ux0:data/burnout3/pantalla.ppm");
    glReadPixels(0, 0, pantalla_w, pantalla_h, GL_RGBA, GL_UNSIGNED_BYTE, px);
    fd = sceIoOpen(ruta, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
    if (fd < 0) return;
    sceIoWrite(fd, cab, (unsigned)strlen(cab));
    for (y = 0; y < 480; y++) {
        int ancho = GL_ANCHO * pantalla_w / 960;
        const uint8_t *r = px + (size_t)(pantalla_h - 1 - y * pantalla_h / 480) * pantalla_w * 4 + ((pantalla_w - ancho) / 2) * 4;
        for (x = 0; x < 640; x++) { const uint8_t *s = r + (x * ancho / 640) * 4; fila[x * 3] = s[0]; fila[x * 3 + 1] = s[1]; fila[x * 3 + 2] = s[2]; }
        sceIoWrite(fd, fila, sizeof fila);
    }
    sceIoClose(fd);
}

/* Ráfaga diagnóstica: con ux0:data/burnout3/rafaga.on guarda 12 fotogramas consecutivos reducidos a 320x240 en una hoja de contacto 1280x720 (captura_rafaga.ppm) */
unsigned gl_dw[8]; static int gl_rf_n = -1; static uint8_t *gl_rf_hoja;
/* Captura del cielo en carrera, una ráfaga por cambio de ajuste. */
static int cielo_modo, cielo_ultimo, cielo_espera;
static uint32_t cielo_base;
static unsigned cielo_tramos;
static void gl_rafaga_paso(void)
{
    static uint8_t *px;
    int k, x, y;
    if (gl_rf_n < 0) {
        SceIoStat st;
        extern volatile int menu_dep_abierto;
        int modo = xb_efecto(FX_CIELO);
        static int cielo_on = -1;      /* la ráfaga del cielo solo con cielo_rafaga.on: sin ella cada carrera leía 12 pantallas y escribía 2,7 MB en la SD */
        if (cielo_on < 0) cielo_on = sceIoGetstat("ux0:data/burnout3/cielo_rafaga.on", &st) >= 0;
        if (!cielo_on || RD32(0x567534u) != 0x567560u || menu_dep_abierto) cielo_espera = 0;
        else if (modo != cielo_ultimo && ++cielo_espera >= 30) {
            cielo_modo = modo; cielo_ultimo = modo; cielo_espera = 0;
            gl_rf_n = 0; cielo_base = ~0u; cielo_tramos = 0;
            return; /* Empezar con un fotograma completo. */
        }
        if ((gl_frames & 15u) != 3u || sceIoGetstat("ux0:data/burnout3/rafaga.on", &st) < 0) return;
        sceIoRemove("ux0:data/burnout3/rafaga.on"); gl_rf_n = 0;
    }
    if (!px) px = (uint8_t *)malloc(960 * 544 * 4);
    if (!gl_rf_hoja) gl_rf_hoja = (uint8_t *)malloc(1280 * 720 * 3);
    if (!px || !gl_rf_hoja) { gl_rf_n = -1; return; }
    glReadPixels(0, 0, pantalla_w, pantalla_h, GL_RGBA, GL_UNSIGNED_BYTE, px);
    k = gl_rf_n;
    if (cielo_modo) {
        boot_log("CIELO imagen=%d modo=%d frame=%u tramos=%u", k, cielo_modo, gl_frames, cielo_tramos);
        cielo_base = ~0u; cielo_tramos = 0;
    }
    boot_log("RAF %d: clip=%X,%X k58=%g,%g,%g,%g k59=%g,%g,%g,%g R(0x9F8)=%X R(0xA00)=%X vp=%X,%X,%X draws320=%u draws640=%u otros=%u cambiosbase=%u pitch=%X base=%X", k, R(0x200), R(0x204), nv.k[58].v[0], nv.k[58].v[1], nv.k[58].v[2], nv.k[58].v[3], nv.k[59].v[0], nv.k[59].v[1], nv.k[59].v[2], nv.k[59].v[3], R(0x9F8), R(0xA00), R(0xA20), R(0xAF0), R(0xA30), gl_dw[0], gl_dw[1], gl_dw[2], gl_dw[5], R(0x20C), R(0x210)); gl_dw[0] = gl_dw[1] = gl_dw[2] = gl_dw[5] = 0;
    for (y = 0; y < 240; y++) {
        int ancho = GL_ANCHO * pantalla_w / 960;
        const uint8_t *r = px + (size_t)(pantalla_h - 1 - y * pantalla_h / 240) * pantalla_w * 4 + ((pantalla_w - ancho) / 2) * 4;
        uint8_t *d = gl_rf_hoja + ((size_t)((k / 4) * 240 + y) * 1280 + (size_t)(k % 4) * 320) * 3;
        for (x = 0; x < 320; x++) { const uint8_t *sp = r + (x * ancho / 320) * 4; d[x * 3] = sp[0]; d[x * 3 + 1] = sp[1]; d[x * 3 + 2] = sp[2]; }
    }
    if (++gl_rf_n >= 12) {
        char ruta[80] = "ux0:data/burnout3/rafaga.ppm";
        if (cielo_modo) snprintf(ruta, sizeof ruta, "ux0:data/burnout3/cielo_cada%d.ppm", cielo_modo);
        cielo_modo = 0;
        SceUID fd = sceIoOpen(ruta, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
        if (fd >= 0) { const char *cab = "P6\n1280 720\n255\n"; sceIoWrite(fd, cab, (unsigned)strlen(cab)); sceIoWrite(fd, gl_rf_hoja, 1280 * 720 * 3); sceIoClose(fd); }
        gl_rf_n = -1;
    }
}


/* ---- pantalla de carga propia: ux0:data/burnout3/cargando.rgba (960x544 RGBA, tools/crear_cargando.py) ----
 * La pantalla de bienvenida de vitaGL (parcheada) la muestra desde el arranque; aquí se mantiene encima de los fotogramas negros del juego
 * hasta que empieza el primer vídeo (o el título si los vídeos se saltan). */
volatile int b3_cargando = 1;
static GLuint b3_tex; static int b3_tex_estado;

void nv2a_gl_pre_iniciar(void)
{
    if (gl_iniciar()) gl_hilo = 0;      /* contexto creado desde el hilo principal: el primer hilo que dibuje lo reclama */
}

/* ORDEN (18-nov): lista de dibujos del fotograma que sigue a una captura a petición (gl_orden_fr): destino, programa o tipo nativo,
 * primitiva, vértices, textura de la etapa 0 y mezcla. Para la pantalla negra del choque (composición final). */
extern unsigned gl_orden_fr;
static void gl_orden_log(const char *quien, uint32_t prog, int prim, uint32_t nv_)
{
    static unsigned n_, fr_;
    if (cielo_modo) {
        uint32_t base = R(0x210) & NV_RAM;
        if (base != cielo_base) {
            cielo_base = base;
            if (++cielo_tramos <= 64)
                boot_log("CIELO frame=%u tramo=%u base=%X pantalla=%d clip=%X,%X tipo=%s tex=%X mezcla=%X/%X/%X z=%X prog=%X", gl_frames, cielo_tramos, base, gl_es_pantalla(base), R(0x200), R(0x204), quien, R(0x1B00) & NV_RAM, R(0x304), R(0x344), R(0x348), R(0x30C), prog);
        }
    }
    if (gl_frames != gl_orden_fr) return;
    if (fr_ != gl_frames) { fr_ = gl_frames; n_ = 0; }
    n_++; if ((R(0x210) & NV_RAM) == 0x2C30000u && quien[0] == 'n') return;      /* nativos de la escena no; emulados de la escena sí */      /* la escena (superficie 0x2C30000) no: solo composición, efectos y HUD */
    if (n_ > 4000u) return;
    boot_log("ORDEN #%u %s prog=%08X prim=%d nv=%u dst=%X/%X %ux%u rt=%d tex0=%X fmt=%X blend=%X/%X/%X z=%X c0a=%08X", n_, quien, prog, prim, nv_, R(0x210) & NV_RAM, R(0x20C) & 0xFFFF, R(0x200) >> 16, R(0x204) >> 16, gl_rt_act != 0,
        R(0x1B00) & NV_RAM, R(0x1B04), R(0x304), R(0x344), R(0x348), R(0x30C), R(0xA60));
}
/* menú de pruebas (menu_depura.c): imagen RGBA del hilo del juego, subida como textura cuando cambia y pintada encima de todo */
#include "menu_depura.h"
static void b3_menu_dibujar(void)
{
    static GLuint tx_; static unsigned ver_ = 0xFFFFFFFFu; static unsigned long long t_; unsigned long long a_ = sceKernelGetProcessTimeWide();
    static const float pos[4][3] = { { 160.f, 80.f, 0.f }, { 800.f, 80.f, 0.f }, { 160.f, 464.f, 0.f }, { 800.f, 464.f, 0.f } };
    static const float uv[4][2] = { { 0.f, 0.f }, { 1.f, 0.f }, { 0.f, 1.f }, { 1.f, 1.f } };
    static const uint8_t col[4][4] = { { 255, 255, 255, 255 }, { 255, 255, 255, 255 }, { 255, 255, 255, 255 }, { 255, 255, 255, 255 } };
    if (t_) { float d = (float)(a_ - t_) / 1000.f; menu_dep_ms = menu_dep_ms > 0.f ? menu_dep_ms * 0.9f + d * 0.1f : d; }
    t_ = a_;
    if (!menu_dep_abierto) return;
    if (!tx_) { glGenTextures(1, &tx_); glBindTexture(GL_TEXTURE_2D, tx_); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST); }
    glBindTexture(GL_TEXTURE_2D, tx_);
    if (ver_ != menu_dep_ver) { ver_ = menu_dep_ver; glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, MENU_W, MENU_H, 0, GL_RGBA, GL_UNSIGNED_BYTE, menu_dep_img); }
    gl_usar_prog(0);
    {   unsigned i_; for (i_ = 0; i_ < 16; i_++) if ((gl_va_en >> i_) & 1u) { glDisableVertexAttribArray(i_); gl_va_en &= ~(1u << i_); } }      /* atributos genéricos fuera: tubería fija */
    glEnableClientState(GL_VERTEX_ARRAY); glEnableClientState(GL_TEXTURE_COORD_ARRAY); glEnableClientState(GL_COLOR_ARRAY); gl_ff_en = 1;
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    glDisable(GL_DEPTH_TEST); glDisable(GL_SCISSOR_TEST); glDisable(GL_CULL_FACE);
    glEnable(GL_BLEND); glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);
    glViewport(0, 0, pantalla_w, pantalla_h);
    glMatrixMode(GL_PROJECTION); glPushMatrix(); glLoadIdentity(); glOrthof(0.f, 960.f, 544.f, 0.f, -1.f, 1.f);
    glMatrixMode(GL_MODELVIEW); glPushMatrix(); glLoadIdentity();
    glVertexPointer(3, GL_FLOAT, 0, pos); glTexCoordPointer(2, GL_FLOAT, 0, uv); glColorPointer(4, GL_UNSIGNED_BYTE, 0, col);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    glMatrixMode(GL_MODELVIEW); glPopMatrix(); glMatrixMode(GL_PROJECTION); glPopMatrix();
    glDisable(GL_BLEND); nv_est_sucio = 1; gl_blend = gl_con_tex = -1; gl_bsf = gl_bdf = gl_beq = 0; gl_tex_ligada = 0;      /* cachés de estado de la emulación: se rehacen */
}
static void b3_dibujar_cargando(void)
{
    static const float pos[4][3] = { { 0.f, 0.f, 0.f }, { 960.f, 0.f, 0.f }, { 0.f, 544.f, 0.f }, { 960.f, 544.f, 0.f } };
    static const float uv[4][2] = { { 0.f, 0.f }, { 1.f, 0.f }, { 0.f, 1.f }, { 1.f, 1.f } };
    static const uint8_t col[4][4] = { { 255, 255, 255, 255 }, { 255, 255, 255, 255 }, { 255, 255, 255, 255 }, { 255, 255, 255, 255 } };
    extern void *b3_intro_ultimo;
    if (b3_tex_estado == 0 && b3_cargando && b3_intro_ultimo) {      /* (4-dic) tras el vídeo de apertura (intro_video.c) se mantiene su último cuadro hasta el primer vídeo del juego */
        glGenTextures(1, &b3_tex); glBindTexture(GL_TEXTURE_2D, b3_tex);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 960, 544, 0, GL_RGBA, GL_UNSIGNED_BYTE, b3_intro_ultimo);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        b3_intro_ultimo = 0; b3_tex_estado = 1; { extern char b3_intro_msj[]; boot_log("CARGA: último cuadro del vídeo de apertura (%s)", b3_intro_msj); }
    }
    if (b3_tex_estado == 0) {
        SceUID fd = sceIoOpen("ux0:data/burnout3/cargando.rgba", SCE_O_RDONLY, 0);
        b3_tex_estado = -1;
        if (fd >= 0) {
            size_t n = 960u * 544u * 4u, got = 0; uint8_t *buf = (uint8_t *)malloc(n);
            if (buf) {
                while (got < n) { int r = sceIoRead(fd, buf + got, (unsigned)(n - got)); if (r <= 0) break; got += (size_t)r; }
                if (got == n) {
                    glGenTextures(1, &b3_tex); glBindTexture(GL_TEXTURE_2D, b3_tex);
                    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 960, 544, 0, GL_RGBA, GL_UNSIGNED_BYTE, buf);
                    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                    b3_tex_estado = 1;
                }
                free(buf);
            }
            sceIoClose(fd);
        }
        boot_log("CARGA: pantalla de carga propia %s", b3_tex_estado > 0 ? "lista" : "no disponible");
    }
    if (b3_tex_estado <= 0) return;
    { static unsigned nd_; static unsigned long long u_; unsigned long long a_ = sceKernelGetProcessTimeWide(); if (nd_++ < 3 || a_ - u_ > 2000000ull) { u_ = a_; boot_log("CARGA: dibujo #%u t=%llu ms hsm=%X", nd_, a_ / 1000u, RD32(0x567534u)); } }
    gl_usar_prog(0);
    glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glDisable(GL_SCISSOR_TEST); glDisable(GL_CULL_FACE);
    glEnable(GL_TEXTURE_2D); glBindTexture(GL_TEXTURE_2D, b3_tex);
    glViewport(0, 0, pantalla_w, pantalla_h);
    glMatrixMode(GL_PROJECTION); glPushMatrix(); glLoadIdentity(); glOrthof(0.f, 960.f, 544.f, 0.f, -1.f, 1.f);
    glMatrixMode(GL_MODELVIEW); glPushMatrix(); glLoadIdentity();
    glVertexPointer(3, GL_FLOAT, 0, pos); glTexCoordPointer(2, GL_FLOAT, 0, uv); glColorPointer(4, GL_UNSIGNED_BYTE, 0, col);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    glMatrixMode(GL_MODELVIEW); glPopMatrix(); glMatrixMode(GL_PROJECTION); glPopMatrix();
}

/* fin de fotograma de la Xbox (flip): se presenta lo dibujado */
static void nv2a_gl_flip_i(void);
void nv2a_gl_flip(void)
{
    cm_fotograma();      /* censo de órdenes (censo_metodos.on) */
    extern int xk_gp_on; extern unsigned long long xk_gp_flip_us; extern unsigned xk_gp_flip_n;
    if (xk_gp_on > 0) { unsigned long long q_ = sceKernelGetProcessTimeWide(); nv2a_gl_flip_i(); xk_gp_flip_us += sceKernelGetProcessTimeWide() - q_; xk_gp_flip_n++; return; }
    nv2a_gl_flip_i();
}
static void nv2a_gl_flip_i(void)
{
    nat_ffl_vaciar();      /* (30-nov) lote de la transformación fija en línea pendiente */
    if (gl_estado <= 0) return;
    gl_vaciar();
    { uint32_t c_ = *(uint32_t *)(xb_mmio + 0x600800) & NV_RAM; if (!gl_es_pantalla(c_) && gl_disp_n < 4) gl_disp[gl_disp_n++] = c_; }
    if (gl_rt_act) { gl_rt_act = 0; glBindFramebuffer(GL_FRAMEBUFFER, 0); glViewport(0, 0, pantalla_w, pantalla_h); gl_clip_x = 0xFFFFFFFFu; }
#ifdef __vita__
    restaurar_stencil();
#endif
    gl_rafaga_paso();
    if (gl_logtri > 0) boot_log("GLTRI === flip %u", gl_frames);
    if ((gl_frames & 15u) == 4) { SceIoStat st3; if (sceIoGetstat("ux0:data/burnout3/crash.on", &st3) >= 0) { sceIoRemove("ux0:data/burnout3/crash.on"); boot_log("CRASH a petición (volcado de pila de todos los hilos)"); *(volatile int *)0 = 1; } }
    if ((gl_frames & 15u) == 12) { SceIoStat st4; if (sceIoGetstat("ux0:data/burnout3/dump.on", &st4) >= 0) { sceIoRemove("ux0:data/burnout3/dump.on");
        SceUID fdd = sceIoOpen("ux0:data/burnout3/memdump.bin", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
        if (fdd >= 0) { uint32_t off2; for (off2 = 0; off2 < 0x4000000u; off2 += 0x100000u) sceIoWrite(fdd, xb_ptr(off2), 0x100000u); sceIoClose(fdd); boot_log("MEMDUMP escrito"); } } }
    if ((gl_frames & 15u) == 12) { SceIoStat st5; if (gl_logtri < 1000 && RD32(0x567534) == 0x5678C8 && sceIoGetstat("ux0:data/burnout3/tris_siempre.on", &st5) >= 0) { gl_logtri = 3000000; boot_log("GLTRI --- registro continuo (frame %u)", gl_frames); } }
    if ((gl_frames & 15u) == 8) { SceIoStat st2; if (sceIoGetstat("ux0:data/burnout3/tris.on", &st2) >= 0) { sceIoRemove("ux0:data/burnout3/tris.on"); gl_logtri = 120; boot_log("GLTRI --- inicio (frame %u)", gl_frames); } }
    if ((gl_frames & 15u) == 15) { SceIoStat sd; if (sceIoGetstat("ux0:data/burnout3/dibujos.on", &sd) >= 0) { sceIoRemove("ux0:data/burnout3/dibujos.on"); dg_log = 1; dg_log_ext = 1; dg_n = 0; boot_log("DIAGDIB armado en el fotograma %u", gl_frames); } } /*DIAG*/
    b3_menu_dibujar();      /* menú de pruebas (SELECT + L): antes de la captura a petición, para que salga en ella */
    if ((gl_frames & 15u) == 0) {      /* captura a petición: crear ux0:data/burnout3/captura.on (se borra al atender) */
        SceIoStat st;
        if (sceIoGetstat("ux0:data/burnout3/captura.on", &st) >= 0) { sceIoRemove("ux0:data/burnout3/captura.on"); gl_captura = 1; gl_volcar(); gl_captura = 0; gl_rt_volcar(); gl_orden_fr = gl_frames + 2; if (dg_log) boot_log("DIAGDIB fin, %u dibujos", dg_n); dg_log = 0; }
    }
    if (dg_log) { static unsigned sw; boot_log("DIAGDIB --- swap"); if (++sw >= 3) { sw = 0; dg_log = 0; dg_log_ext = 0; } } /*DIAG*/
#ifdef __vita__
    if (!(gl_frames % 60u)) { extern void trofeos_tick(void); trofeos_tick(); }      /* (4-dic) trofeos: cada segundo */
#endif
    gl_frames++; nv_est_sucio = 1;      /* fotograma nuevo: las texturas se revalidan una vez por fotograma */
    { static unsigned nl; if (++nl % 120u == 1u) { char pb[200]; int o = 0, q; for (q = 0; q < 16; q++) if (gl_prim_hist[q]) o += snprintf(pb + o, 20, "%d:%u ", q, gl_prim_hist[q]); pb[o] = 0; boot_log("GL: primitivas (tipo:veces) %s | lineal=%u indices=%u arrays=%u", pb, gl_dib_np, gl_dib_ni, gl_dib_arr); } }
    { static unsigned nl; if (++nl % 120u == 1u && nl < 2000u) boot_log("GL: tris GL=%u CPU=%u (ult. superficie CPU %X pitch %X clip %X) fotograma %u triángulos=%u texturas=%u KB us: swap=%llu tex=%llu volcado=%llu vaciar=%llu", gl_n_tri, gl_n_cpu, gl_cpu_sup, gl_cpu_pitch, gl_cpu_clip, gl_frames, gl_tris_frame, gl_tex_bytes >> 10, gl_t_swap, gl_t_tex, gl_t_vol, gl_t_flush); }
    gl_tris_frame = 0; gl_tex_reloj++;
    if (b3_cargando) {      /* se quita al empezar el primer vídeo (xmv_vita.inc) o, si no hay vídeos, al llegar al título; tope de seguridad: 150 s */
        uint32_t hsm_ = RD32(0x567534u);
        if (hsm_ == 0x567A58u || hsm_ == 0x5675F0u || sceKernelGetProcessTimeWide() > 150000000ull) { b3_cargando = 0; boot_log("CARGA: pantalla de carga retirada (hsm=%X)", hsm_); }
        else b3_dibujar_cargando();
    }
    if (!b3_cargando) {      /* cargas posteriores (tras elegir coche, hacia la carrera): el juego omite su vídeo de carga y quedaba la pantalla negra; se muestra la misma imagen mientras dura el estado de carga */
        static int c2_; uint32_t h2_ = RD32(0x567534u);
        if (h2_ == 0x567548u) { if (!c2_) { c2_ = 1; if (b3_tex_estado == -2) b3_tex_estado = 0; boot_log("CARGA: pantalla de carga de partida (hsm=%X)", h2_); } b3_dibujar_cargando(); }
        else c2_ = 0;
    }
    if (!b3_cargando && b3_tex_estado > 0 && RD32(0x567534u) != 0x567548u) { glDeleteTextures(1, &b3_tex); b3_tex_estado = -2; boot_log("CARGA: imagen retirada t=%llu ms hsm=%X", sceKernelGetProcessTimeWide() / 1000u, RD32(0x567534u)); }
    { unsigned long long q = sceKernelGetProcessTimeWide(); gl_ult_fase = 3;
#ifdef __vita__
        uint32_t estado = RD32(0x567534u);
        int modo = (estado == 0x567560u || estado == 0x5675C0u) ? menu_dep_resolucion() : 0;
        const b3_modo_pantalla *res = &b3_resoluciones[modo];
        if (pantalla_w != res->w) {
            rg_esperar_vacio();
            if (vglSwapResolution(res->w, res->h)) {
                pantalla_w = res->w;
                pantalla_h = res->h;
                boot_log("RES: carrera %dx%d estado=%X", pantalla_w, pantalla_h, estado);
            }
        }
#endif
#ifdef __vita__
        {   /* (3-dic) sin esperar al barrido vertical, el siguiente fotograma empieza (borrado a negro) en el búfer que la pantalla aún muestra: franja negra
             * que recorre la imagen (garaje). Fuera de carrera el juego va a 30 fps fijos: se espera al vblank. En carrera, libre (vsync_carrera.on la pone también) */
            static int vs_ = -1, vc_ = -1; int q_;
            if (vc_ < 0) { SceIoStat st_; vc_ = sceIoGetstat("ux0:data/burnout3/vsync_carrera.on", &st_) >= 0; }
            q_ = vc_ || RD32(0x567534u) != 0x567560u;
            if (q_ != vs_) { vglWaitVblankStart(q_ ? GL_TRUE : GL_FALSE); vs_ = q_; boot_log("GL: espera al vblank %s (estado %X)", q_ ? "SÍ" : "no", RD32(0x567534u)); }
        }
#endif
        vglSwapBuffers(GL_FALSE); gl_ult_fase = 0; glDisable(GL_SCISSOR_TEST);
        { extern volatile unsigned dib_sb; if (dib_sb) { glClearColor(0.f, 0.f, 0.f, 1.f); glClear(GL_COLOR_BUFFER_BIT); } }      /*DIAG: con una prueba de 'k' activa el fotograma parte de negro (los dibujos saltados no dejan restos)*/
        glEnable(GL_DEPTH_TEST); glDepthMask(GL_TRUE); glClear(GL_DEPTH_BUFFER_BIT); glDisable(GL_DEPTH_TEST); gl_t_swap += sceKernelGetProcessTimeWide() - q; }
    gl_blend = gl_con_tex = -1; gl_bsf = gl_bdf = gl_beq = 0; gl_cull_k = 0xFFFFFFFFu; gl_tex_ligada = 0; gl_clip_x = 0xFFFFFFFFu;
}
int nv2a_gl_activo(void) { return gl_estado > 0; }
int nv2a_gl_dual(void) { return gl_dual; }

/* espera a que la GPU termine todo lo pendiente (antes de liberar memoria que las órdenes en cola puedan leer) */
/* glFinish solo puede hacerlo el hilo dueño del contexto: con el hilo de GPU activo, otro hilo (p. ej. el del reproductor de vídeo) pide la espera y el hilo de GPU la atiende (llamar a GL desde dos hilos apaga o rompe la consola) */
static volatile int gl_fin_pedido;
int xk_gpu_en_hilo(void);
void gl_esperar_gpu(void)
{
    if (xk_gpu_en_hilo() && sceKernelGetThreadId() != gl_hilo) { unsigned long long t0 = sceKernelGetProcessTimeWide(); gl_fin_pedido = 1; while (gl_fin_pedido && sceKernelGetProcessTimeWide() - t0 < 500000ull) sceKernelDelayThread(200); gl_fin_pedido = 0; return; }
    gl_ult_fase = 4; glFinish(); gl_ult_fase = 0;
}
void nv2a_gl_servir(void) { if (gl_fin_pedido) { glFinish(); gl_fin_pedido = 0; } }

/* GPU en su propio hilo: vitaGL/GXM se inicia en el hilo principal (iniciar en otro hilo apaga la consola) y después el hilo de GPU pasa a ser el dueño del contexto */
int nv2a_gl_hilo_preparar(void) { return gl_iniciar(); }
void nv2a_gl_hilo_tomar(void) { if (gl_estado > 0) { gl_hilo = sceKernelGetThreadId(); boot_log("GL: contexto en el hilo de GPU %X", (unsigned)gl_hilo); rg_arrancar(); } }
