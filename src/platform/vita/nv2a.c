/*
 * nv2a.c — intérprete (por software) del flujo de comandos de la GPU NV2A que genera la biblioteca D3D del XDK.
 * Recibe pares (método, valor) en orden (nv2a_metodo), mantiene el estado de la clase 3D (kelvin) y dibuja en la superficie
 * de color de la Xbox (memoria contigua), como haría la GPU. Para depurar vuelca el frente a PPM (nv2a_volcar_ppm).
 * Cubre lo que usa el juego en pantallas 2D y primeras 3D: programa de vértices (microcódigo NV2A), arrays de vértices
 * en línea / por búfer, primitivas, texturas (DXT1/3/5, ARGB/RGB565/A8/L8, swizzle de Morton), combinadores simplificados
 * y mezcla alfa. La contrapartida offline en Python está en tools/nv2a/ (banco de pruebas).
 */
#include "plat.h"      /* (19-nov) capa del Mac (no hace nada en la Vita) */
#include <stdint.h>
#include <stdio.h>
#if defined(__vita__) || defined(B3_GL_MAC)
#define B3_GL 1      /* camino de dibujo por GL: vitaGL en la Vita, vgl_mac (OpenGL de CGL sin ventana) en el Mac con -DB3_GL_MAC */
#endif
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
#include <time.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#include "xespacio.h"
/* getenv es lento (recorre el entorno en cada llamada): cada punto de uso lo consulta una sola vez */
#ifdef __vita__
/* en la Vita no hay entorno: una variable B3_X se activa con el fichero ux0:data/burnout3/env_B3_X.on */
#define ENV_ON(nombre) ({ static int e_ = -1; if (e_ < 0) { SceIoStat st_; char rt_[96]; snprintf(rt_, sizeof rt_, "ux0:data/burnout3/env_%s.on", nombre); e_ = sceIoGetstat(rt_, &st_) >= 0; } e_; })
#else
#define ENV_ON(nombre) ({ static int e_ = -1; if (e_ < 0) e_ = getenv(nombre) != 0; e_; })
#endif

#define NV_RAM 0x03FFFFFFu                        /* las direcciones de la GPU son offsets físicos en la RAM de 64 MB */
#define RD32(a) (*(uint32_t *)xb_ptr((a) & NV_RAM))
#define RD16(a) (*(uint16_t *)xb_ptr((a) & NV_RAM))
#define RD8(a)  (*(uint8_t *)xb_ptr((a) & NV_RAM))

int nv2a_volcar_ppm(const char *ruta);
static union { float f; uint32_t u; } nv_cv;
/* cada lectura del reloj es una llamada al sistema (varios µs): los cronómetros por dibujo solo se compilan con -DB3_PERF */
/* #define B3_PERF 1  (diagnóstico: activa los cronómetros; cuestan varios µs por método y frenaban la Vita) */
unsigned long long pf_tm[2048]; unsigned pf_nm[2048];      /*DIAG perfil*/
#ifndef B3_GL
unsigned vbc_hit, vbc_miss, vbc_cambio, vbc_expulsa, vbc_falla, vpg_nodir[256];      /* la caché de geometría y su registro solo existen en la Vita */
#endif
unsigned long long pf_tfn[3], pf_tvp[3]; unsigned pf_nfn[3], pf_nvp[3], pf_nok[3];      /*DIAG perfil*/
unsigned long long pf_t_met, pf_t_kb, pf_t_ib, pf_t_inl; unsigned pf_n_met;      /*DIAG perfil*/
unsigned long long gl_t_est[6];      /*DIAG perfil*/
static unsigned nv_gen_est;      /* (30-nov) generación del estado: sube con cada método que cambia un registro de estado (lote de la transformación fija) */
static int nv_est_sucio = 1; static unsigned nv_est_salta, nv_est_tot;      /* caché de estado por dibujo: 1 = hay que recalcular estado/texturas/constantes del combinador */
static unsigned long long vpg_u[4], vpg_uq;      /*DIAG perfil: etapa de uniformes y atributos por partes*/
#ifdef B3_PERFIL
/* con el perfil exacto (cmake -DB3_PERFIL=ON) los cronómetros del decodificador usan el reloj barato del hilo contador (unidades: tics, ~28 por µs; ver PRFX0) */
extern unsigned long long xk_reloj_tics(void);
#define PNOW() xk_reloj_tics()
#elif defined(B3_PERF)
extern unsigned long long sceKernelGetProcessTimeWide(void);
#define PNOW() sceKernelGetProcessTimeWide()
#else
#define PNOW() 0ULL
#endif
static inline float u2f(uint32_t u) { nv_cv.u = u; return nv_cv.f; }

typedef struct { float v[4]; } vec4;

static struct {
    uint32_t r[0x2000 / 4];                       /* valores de todos los métodos escritos */
    uint32_t vp[136][4];                          /* programa de vértices */
    uint32_t vp_carga;                            /* puntero de carga (en palabras) */
    vec4 k[192];                                  /* constantes del programa de vértices */
    uint32_t k_carga, k_n;
    vec4 adef[16]; int adef_ini;                 /* valores actuales de los atributos de vértice (SET_VERTEX_DATA*) */
    uint32_t prim; int abierta;
    uint32_t *palabras; uint32_t np, cap;         /* vértices en línea (palabras) del BEGIN actual */
    uint32_t *indices; uint32_t ni, icap;         /* índices (ARRAY_ELEMENT16/32) */
    int inicio;
    uint32_t dibujos, triangulos, metodos, inicios, fines;
} nv;

#define R(m) (nv.r[(m) >> 2])
extern volatile int xk_diagp;      /* interruptor de diagnósticos pesados (diag.on) */

/* ---------------------------------------------------------------- textura */
static uint8_t *tex_pix; static int tex_w, tex_h; static uint32_t tex_clave_o, tex_clave_f, tex_clave_p;

static uint32_t morton(uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    uint32_t r = 0, bit = 1, k;
    uint32_t mx = w - 1, my = h - 1;
    for (k = 0; k < 16 && (mx | my); k++) {
        if (mx & 1) { if (x & 1) r |= bit; bit <<= 1; }
        if (my & 1) { if (y & 1) r |= bit; bit <<= 1; }
        mx >>= 1; my >>= 1; x >>= 1; y >>= 1;
    }
    return r;
}
/* (21-nov) morton separable: los bits de x y los de y van a posiciones distintas, así que morton(x, y) = morton(x, 0) | morton(0, y).
 * Tablas por textura (w y h <= 2048): un OR por píxel en vez del bucle de hasta 16 vueltas (las P8 de 512x256 tardaban ~56 ms en
 * el hilo de la GPU al entrar en un tramo nuevo: parones de la carrera) */
static uint32_t mz_x[2048], mz_y[2048];
static void morton_tablas(uint32_t w, uint32_t h)
{
    uint32_t i;
    for (i = 0; i < w && i < 2048u; i++) mz_x[i] = morton(i, 0, w, h);
    for (i = 0; i < h && i < 2048u; i++) mz_y[i] = morton(0, i, w, h);
}
static void put(uint8_t *d, int r, int g, int b, int a) { d[0] = (uint8_t)r; d[1] = (uint8_t)g; d[2] = (uint8_t)b; d[3] = (uint8_t)a; }

static int tex_lineal, tex_stage; static int tex_en_comb(void);      /* tex_stage: etapa de textura (0..3) cuyos registros 0x1B00 + 0x40*etapa se leen */
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#endif
extern void boot_log(const char *, ...);
/* DIAG (21-nov): con gpu_perf.on, TEXDECO/10s da el coste de convertir texturas por formato */
extern int xk_gp_on;
static void decodificar_textura_i(uint32_t off, uint32_t fm, uint32_t pal);
static void decodificar_textura(uint32_t off, uint32_t fm, uint32_t pal)
{
#ifdef __vita__
    if (xk_gp_on > 0) {   static unsigned long long us_[256], px_[256], tl_; uint32_t cf_ = (fm >> 8) & 0xFFu; int k_;
        unsigned long long q_ = sceKernelGetProcessTimeWide();
        decodificar_textura_i(off, fm, pal);
        us_[cf_] += sceKernelGetProcessTimeWide() - q_; px_[cf_] += (unsigned long long)tex_w * (unsigned)tex_h;
        if (q_ - tl_ > 10000000ull) { char b_[600]; int o_ = 0; tl_ = q_;
            for (k_ = 0; k_ < 256; k_++) if (us_[k_] > 2000u && o_ < 540) o_ += snprintf(b_ + o_, 60, " %02X:%llums/%lluKpx", (unsigned)k_, us_[k_] / 1000u, px_[k_] / 1000u);
            b_[o_] = 0; boot_log("TEXDECO/10s (formato:ms/Kpx)%s", b_); memset(us_, 0, sizeof us_); memset(px_, 0, sizeof px_); }
        return; }
#endif
    decodificar_textura_i(off, fm, pal);
}
static void decodificar_textura_i(uint32_t off, uint32_t fm, uint32_t pal)
{
    int w = 1 << ((fm >> 20) & 15), h = 1 << ((fm >> 24) & 15), cf = (fm >> 8) & 0xFF, x, y;
    int linear_fmt = (cf >= 0x10 && cf <= 0x13) || cf == 0x1E || cf == 0x1F || cf == 0x2C;
    uint32_t lpitch = 0;
    tex_lineal = linear_fmt;
    if (linear_fmt && pal) { w = (int)(pal >> 16); h = (int)(pal & 0xFFFF); lpitch = R(0x1B18 + 0x40u * (uint32_t)tex_stage) >> 16; }
    if (w > 2048 || h > 2048) { w = 256; h = 256; }
    {   /* (21-nov) búfer reutilizado: antes free+calloc en cada textura (poner a cero hasta 16 MB que luego se sobrescriben); a cero solo si no es DXT */
        static size_t cap_; size_t nb_ = (size_t)w * h * 4u; int dxt_ = cf == 0x0C || cf == 0x0E || cf == 0x0F;
        if (nb_ > cap_ || !tex_pix) { free(tex_pix); tex_pix = (uint8_t *)malloc(nb_); cap_ = tex_pix ? nb_ : 0; }
        if (tex_pix && !dxt_) memset(tex_pix, 0, nb_);
        tex_w = w; tex_h = h; }
    if (cf == 0x0B) { extern void boot_log(const char *, ...); static unsigned nd_; if ((off == 0xC17D00u || off == 0xCB5600u || off == 0xCB5500u || off == 0x996D00u || off == 0x996C00u || off == 0xDF0500u) && nd_++ < 12) { uint32_t pr = R(0x1B20 + 0x40u * (uint32_t)tex_stage), pb = pr & 0xFFFFFFC0u & NV_RAM; boot_log("DIAGPAL P8 off=%X %dx%d etapa=%d reg_pal=%X paleta[0..7]=%08X %08X %08X %08X %08X %08X %08X %08X texel0..3=%02X %02X %02X %02X", off, w, h, tex_stage, pr, RD32(pb), RD32(pb + 4), RD32(pb + 8), RD32(pb + 12), RD32(pb + 16), RD32(pb + 20), RD32(pb + 24), RD32(pb + 28), RD8(off), RD8(off + 1), RD8(off + 2), RD8(off + 3)); } }      /*DIAG*/
    if ((cf == 0x0C || cf == 0x0E || cf == 0x0F) && w >= 4 && h >= 4 && tex_pix) {
        /* (21-nov) DXT1/3/5 rápido: mismas fórmulas enteras que el camino general (resultado idéntico), paleta de 4 colores de 32 bits por
         * bloque y filas de 4 píxeles escritas como palabras. Era hasta un 38 % del hilo de la GPU al cargar zonas nuevas */
        static uint8_t e5_[32], e6_[64]; static int ini_; int bs = cf == 0x0C ? 8 : 16, nbx = w / 4, nby = h / 4, bx, by, i;
        if (!ini_) { for (i = 0; i < 32; i++) e5_[i] = (uint8_t)(i * 255 / 31); for (i = 0; i < 64; i++) e6_[i] = (uint8_t)(i * 255 / 63); ini_ = 1; }
        for (by = 0; by < nby; by++) {
            const uint8_t *blq = (const uint8_t *)xb_ptr((off + (uint32_t)(by * nbx) * (uint32_t)bs) & NV_RAM);
            for (bx = 0; bx < nbx; bx++, blq += bs) {
                const uint8_t *cb = blq + (bs == 16 ? 8 : 0);
                uint32_t c0 = cb[0] | cb[1] << 8, c1 = cb[2] | cb[3] << 8, idx = cb[4] | cb[5] << 8 | cb[6] << 16 | (uint32_t)cb[7] << 24, pal[4];
                int r0 = e5_[(c0 >> 11) & 31], g0 = e6_[(c0 >> 5) & 63], b0 = e5_[c0 & 31], r1 = e5_[(c1 >> 11) & 31], g1 = e6_[(c1 >> 5) & 63], b1 = e5_[c1 & 31], x, y;
                uint8_t alfa[16];
                pal[0] = (uint32_t)r0 | (uint32_t)g0 << 8 | (uint32_t)b0 << 16; pal[1] = (uint32_t)r1 | (uint32_t)g1 << 8 | (uint32_t)b1 << 16;
                if (c0 > c1 || bs == 16) {
                    pal[2] = (uint32_t)((2 * r0 + r1) / 3) | (uint32_t)((2 * g0 + g1) / 3) << 8 | (uint32_t)((2 * b0 + b1) / 3) << 16;
                    pal[3] = (uint32_t)((r0 + 2 * r1) / 3) | (uint32_t)((g0 + 2 * g1) / 3) << 8 | (uint32_t)((b0 + 2 * b1) / 3) << 16;
                    if (bs == 8) { pal[0] |= 0xFF000000u; pal[1] |= 0xFF000000u; pal[2] |= 0xFF000000u; pal[3] |= 0xFF000000u; }
                } else {
                    pal[2] = ((uint32_t)((r0 + r1) / 2) | (uint32_t)((g0 + g1) / 2) << 8 | (uint32_t)((b0 + b1) / 2) << 16) | 0xFF000000u;
                    pal[3] = 0u; pal[0] |= 0xFF000000u; pal[1] |= 0xFF000000u;
                }
                if (bs == 16) {
                    const uint8_t *ab = blq;
                    if (cf == 0x0F) {
                        int a0 = ab[0], a1 = ab[1], av[8]; uint64_t bits = 0;
                        for (i = 0; i < 6; i++) bits |= (uint64_t)ab[2 + i] << (8 * i);
                        av[0] = a0; av[1] = a1;
                        if (a0 > a1) for (i = 1; i < 7; i++) av[1 + i] = ((7 - i) * a0 + i * a1) / 7;
                        else { for (i = 1; i < 5; i++) av[1 + i] = ((5 - i) * a0 + i * a1) / 5; av[6] = 0; av[7] = 255; }
                        for (i = 0; i < 16; i++) alfa[i] = (uint8_t)av[(bits >> (3 * i)) & 7];
                    } else {
                        uint64_t bits = 0; for (i = 0; i < 8; i++) bits |= (uint64_t)ab[i] << (8 * i);
                        for (i = 0; i < 16; i++) alfa[i] = (uint8_t)(((bits >> (4 * i)) & 15) * 17);
                    }
                    for (y = 0; y < 4; y++) { uint32_t *d = (uint32_t *)(tex_pix + ((size_t)(by * 4 + y) * w + (size_t)bx * 4) * 4);
                        for (x = 0; x < 4; x++) d[x] = pal[(idx >> (2 * (y * 4 + x))) & 3] | (uint32_t)alfa[y * 4 + x] << 24; }
                } else
                    for (y = 0; y < 4; y++) { uint32_t *d = (uint32_t *)(tex_pix + ((size_t)(by * 4 + y) * w + (size_t)bx * 4) * 4), q = idx >> (8 * y);
                        d[0] = pal[q & 3]; d[1] = pal[(q >> 2) & 3]; d[2] = pal[(q >> 4) & 3]; d[3] = pal[(q >> 6) & 3]; }
            }
        }
        return;
    }
    if (cf == 0x0C || cf == 0x0E || cf == 0x0F) {
        if (!tex_pix) return;
        int bs = cf == 0x0C ? 8 : 16, nbx = w >= 4 ? w / 4 : 1, nby = h >= 4 ? h / 4 : 1, bx, by;
        for (by = 0; by < nby; by++) for (bx = 0; bx < nbx; bx++) {
            uint32_t a = off + (uint32_t)(by * nbx + bx) * bs;
            uint8_t *cb = (uint8_t *)xb_ptr((a + (bs == 16 ? 8 : 0)) & NV_RAM), *ab = (uint8_t *)xb_ptr(a & NV_RAM);
            uint16_t c0 = cb[0] | cb[1] << 8, c1 = cb[2] | cb[3] << 8; uint32_t idx = cb[4] | cb[5] << 8 | cb[6] << 16 | (uint32_t)cb[7] << 24;
            int p[4][3], al[4] = { 255, 255, 255, 255 }, k, i; uint8_t alfa[16];
            p[0][0] = ((c0 >> 11) & 31) * 255 / 31; p[0][1] = ((c0 >> 5) & 63) * 255 / 63; p[0][2] = (c0 & 31) * 255 / 31;
            p[1][0] = ((c1 >> 11) & 31) * 255 / 31; p[1][1] = ((c1 >> 5) & 63) * 255 / 63; p[1][2] = (c1 & 31) * 255 / 31;
            if (c0 > c1 || bs == 16) for (k = 0; k < 3; k++) { p[2][k] = (2 * p[0][k] + p[1][k]) / 3; p[3][k] = (p[0][k] + 2 * p[1][k]) / 3; }
            else { for (k = 0; k < 3; k++) { p[2][k] = (p[0][k] + p[1][k]) / 2; p[3][k] = 0; } al[3] = 0; }
            for (i = 0; i < 16; i++) alfa[i] = 255;
            if (cf == 0x0F) {
                int a0 = ab[0], a1 = ab[1], av[8]; uint64_t bits = 0;
                for (i = 0; i < 6; i++) bits |= (uint64_t)ab[2 + i] << (8 * i);
                av[0] = a0; av[1] = a1;
                if (a0 > a1) for (i = 1; i < 7; i++) av[1 + i] = ((7 - i) * a0 + i * a1) / 7;
                else { for (i = 1; i < 5; i++) av[1 + i] = ((5 - i) * a0 + i * a1) / 5; av[6] = 0; av[7] = 255; }
                for (i = 0; i < 16; i++) alfa[i] = (uint8_t)av[(bits >> (3 * i)) & 7];
            } else if (cf == 0x0E) {
                uint64_t bits = 0; for (i = 0; i < 8; i++) bits |= (uint64_t)ab[i] << (8 * i);
                for (i = 0; i < 16; i++) alfa[i] = (uint8_t)(((bits >> (4 * i)) & 15) * 17);
            }
            for (y = 0; y < 4; y++) for (x = 0; x < 4; x++) {
                int ci = (idx >> (2 * (y * 4 + x))) & 3, px = bx * 4 + x, py = by * 4 + y;
                if (px < w && py < h) put(tex_pix + ((size_t)py * w + px) * 4, p[ci][0], p[ci][1], p[ci][2], bs == 16 ? alfa[y * 4 + x] : al[ci]);
            }
        }
        return;
    }
    if (cf == 0x0B && tex_pix) {      /* (21-nov) P8 rápido: la paleta (A8R8G8B8) se lee una vez por textura, no por píxel; mismo resultado */
        uint32_t pb = R(0x1B20 + 0x40u * (uint32_t)tex_stage) & 0xFFFFFFC0u & NV_RAM, lut[256], k;
        for (k = 0; k < 256; k++) { uint32_t c = RD32(pb + k * 4); lut[k] = ((c >> 16) & 255u) | (c & 0xFF00u) | ((c & 255u) << 16) | (c & 0xFF000000u); }
        morton_tablas((uint32_t)w, (uint32_t)h);
        if ((off & NV_RAM) + (uint32_t)w * (uint32_t)h <= 0x4000000u) {      /* en la RAM: puntero directo */
            const uint8_t *s = (const uint8_t *)xb_ptr(off & NV_RAM);
            for (y = 0; y < h; y++) { uint32_t *d = (uint32_t *)(tex_pix + (size_t)y * w * 4); const uint32_t my = mz_y[y];
                for (x = 0; x < w; x++) d[x] = lut[s[mz_x[x] | my]]; }
        } else
            for (y = 0; y < h; y++) { uint32_t *d = (uint32_t *)(tex_pix + (size_t)y * w * 4);
                for (x = 0; x < w; x++) d[x] = lut[RD8(off + (mz_x[x] | mz_y[y]))]; }
        return;
    }
    {   /* formatos de píxel simples; swizzle (Morton) salvo los "LU" lineales (0x10-0x1F excepto 0x19/0x1A) */
        int bpp = 4, lineal = (cf >= 0x10 && cf <= 0x13) || cf == 0x1E || cf == 0x1F || cf == 0x2C;
        switch (cf) { case 0x00: case 0x01: case 0x0B: case 0x13: case 0x19: bpp = 1; break;
                      case 0x02: case 0x03: case 0x04: case 0x05: case 0x10: case 0x11: case 0x1A: case 0x1B: case 0x28: bpp = 2; break; default: bpp = 4; }
        if (!lineal) morton_tablas((uint32_t)w, (uint32_t)h);
        for (y = 0; y < h; y++) for (x = 0; x < w; x++) {
            uint32_t o = lineal ? (lpitch ? (uint32_t)(y * (int)(lpitch / (uint32_t)bpp) + x) : (uint32_t)(y * w + x)) : (mz_x[x] | mz_y[y]), px; uint8_t *d = tex_pix + ((size_t)y * w + x) * 4;
            if (bpp == 4) px = RD32(off + o * 4); else if (bpp == 2) px = RD16(off + o * 2); else px = RD8(off + o);
            switch (cf) {
            case 0x06: case 0x12: put(d, (px >> 16) & 255, (px >> 8) & 255, px & 255, px >> 24); break;
            case 0x07: put(d, (px >> 16) & 255, (px >> 8) & 255, px & 255, 255); break;
            case 0x05: case 0x11: put(d, ((px >> 11) & 31) * 255 / 31, ((px >> 5) & 63) * 255 / 63, (px & 31) * 255 / 31, 255); break;
            case 0x02: put(d, ((px >> 10) & 31) * 255 / 31, ((px >> 5) & 31) * 255 / 31, (px & 31) * 255 / 31, (px & 0x8000) ? 255 : 0); break;
            case 0x03: put(d, ((px >> 10) & 31) * 255 / 31, ((px >> 5) & 31) * 255 / 31, (px & 31) * 255 / 31, 255); break;
            case 0x04: put(d, ((px >> 8) & 15) * 17, ((px >> 4) & 15) * 17, (px & 15) * 17, ((px >> 12) & 15) * 17); break;
            case 0x0B: { uint32_t pb = R(0x1B20 + 0x40u * (uint32_t)tex_stage) & 0xFFFFFFC0u & NV_RAM, c = RD32(pb + (px & 255) * 4); put(d, (c >> 16) & 255, (c >> 8) & 255, c & 255, c >> 24); } break;      /* P8: paleta A8R8G8B8 */
            case 0x00: case 0x13: put(d, px, px, px, 255); break;
            case 0x01: put(d, 255, 255, 255, px); break;
            case 0x19: put(d, 255, 255, 255, px); break;
            case 0x1A: put(d, px & 255, px & 255, px & 255, px >> 8); break;
            case 0x28: put(d, 0, (px >> 8) & 255, px & 255, 255); break;      /* (21-nov) SZ_G8B8 (mapas de desplazamiento): antes se tomaba por lineal de 640x480 desde el registro de paleta, se leían 1,2 MB fuera de su reserva de 0xA800 y salía magenta, ~74 ms cada vez y 3 veces por segundo */
            default: { extern void xb_traza_una(const char *, const char *, ...); xb_traza_una("texfmt", "formato de textura sin soporte cf=%X fm=%X %dx%d", cf, fm, w, h); static unsigned seen[64]; if (cf < 64 && !seen[cf]) { seen[cf] = 1; { extern void boot_log(const char *, ...); boot_log("TEXFMT sin soporte cf=%X fm=%X off=%X %dx%d", cf, fm, off, w, h); } } put(d, 255, 0, 255, 255); } break;
            }
        }
    }
}

static uint32_t tex_p_o, tex_p_f, tex_p_p; static int tex_pend;
static void textura_actual(void)
{
    uint32_t eb = 0x40u * (uint32_t)tex_stage, off = R(0x1B00 + eb) & NV_RAM, fm = R(0x1B04 + eb), pal = R(0x1B1C + eb);
    { static int tn; if (tn++ < 4000 && ENV_ON("B3_TEXLOG")) fprintf(stderr, "[b3boot] TEX off=%X fmt=%X\n", off, fm); }
    tex_p_o = off; tex_p_f = fm; tex_p_p = pal; tex_pend = 1;      /* se decodifica solo si el dibujo llega a muestrear la textura */
}
static void textura_asegurar(void)
{
    if (!tex_pend) return;
    tex_pend = 0;
    if (!tex_pix || tex_p_o != tex_clave_o || tex_p_f != tex_clave_f || tex_p_p != tex_clave_p || (((tex_p_f >> 8) & 0xFF) >= 0x10 && ((tex_p_f >> 8) & 0xFF) <= 0x13)) {
        decodificar_textura(tex_p_o, tex_p_f, tex_p_p);
        tex_clave_o = tex_p_o; tex_clave_f = tex_p_f; tex_clave_p = tex_p_p;
    }
}

/* ---------------------------------------------------------------- programa de vértices (microcódigo NV2A) */
#define FLD(w, lo, n) (((w) >> (lo)) & ((1u << (n)) - 1u))

/* instrucciones del programa de vértices decodificadas una sola vez (se invalidan al cargar palabras: nv.vp_ver) */
typedef struct { uint8_t mux[3], rr[3], neg[3], sw[3][4], usa[3], mac, ilu, out_r, mmask, imask, omask, orb, addr, omux, rel, fin, vidx; uint16_t cidx; } vsh_inst;
static vsh_inst vsh_cache[136]; static uint8_t vsh_ok[136]; static unsigned vsh_ver_c = 0xFFFFFFFFu; static unsigned vsh_ver;
static void vsh_decodificar(int pc)
{
    const uint32_t w1 = nv.vp[pc][1], w2 = nv.vp[pc][2], w3 = nv.vp[pc][3]; vsh_inst *d = &vsh_cache[pc]; int q, k;
    const uint32_t mux[3] = { FLD(w2, 26, 2), FLD(w2, 11, 2), FLD(w3, 28, 2) };
    const uint32_t rr[3] = { FLD(w2, 28, 4), FLD(w2, 13, 4), (FLD(w2, 0, 2) << 2) | FLD(w3, 30, 2) };
    const uint32_t neg[3] = { FLD(w1, 8, 1), FLD(w2, 25, 1), FLD(w2, 10, 1) };
    const uint32_t swz[3][4] = { { FLD(w1, 6, 2), FLD(w1, 4, 2), FLD(w1, 2, 2), FLD(w1, 0, 2) }, { FLD(w2, 23, 2), FLD(w2, 21, 2), FLD(w2, 19, 2), FLD(w2, 17, 2) }, { FLD(w2, 8, 2), FLD(w2, 6, 2), FLD(w2, 4, 2), FLD(w2, 2, 2) } };
    d->mac = (uint8_t)FLD(w1, 21, 4); d->ilu = (uint8_t)FLD(w1, 25, 3); d->cidx = (uint16_t)FLD(w1, 13, 8); d->vidx = (uint8_t)FLD(w1, 9, 4);
    for (q = 0; q < 3; q++) { d->mux[q] = (uint8_t)mux[q]; d->rr[q] = (uint8_t)rr[q]; d->neg[q] = (uint8_t)neg[q]; for (k = 0; k < 4; k++) d->sw[q][k] = (uint8_t)swz[q][k]; }
    d->usa[0] = d->mac >= 1 && d->mac <= 13;
    d->usa[1] = d->mac == 2 || d->mac == 4 || (d->mac >= 5 && d->mac <= 12);
    d->usa[2] = d->mac == 3 || d->mac == 4 || (d->ilu >= 1 && d->ilu <= 7);
    d->out_r = (uint8_t)FLD(w3, 20, 4); d->mmask = (uint8_t)FLD(w3, 24, 4); d->imask = (uint8_t)FLD(w3, 16, 4); d->omask = (uint8_t)FLD(w3, 12, 4);
    d->orb = (uint8_t)FLD(w3, 11, 1); d->addr = (uint8_t)FLD(w3, 3, 8); d->omux = (uint8_t)FLD(w3, 2, 1); d->rel = (uint8_t)FLD(w3, 1, 1); d->fin = (uint8_t)FLD(w3, 0, 1);
    vsh_ok[pc] = 1;
}
static inline void vsh_fuente(const vsh_inst *d, int q, const vec4 *vin, const vec4 *Rg, const vec4 *O, int A0, vec4 *dst)
{
    const vec4 *t; static const vec4 cero = { { 0, 0, 0, 0 } };
    switch (d->mux[q]) {
    case 1: t = d->rr[q] == 12 ? &O[0] : &Rg[d->rr[q] & 15]; break;
    case 2: t = &vin[d->vidx & 15]; break;
    case 3: { int ci = (int)d->cidx + (d->rel ? A0 : 0); t = (ci >= 0 && ci < 192) ? &nv.k[ci] : &cero; } break;
    default: t = &cero; break;
    }
    if (d->neg[q]) { dst->v[0] = -t->v[d->sw[q][0]]; dst->v[1] = -t->v[d->sw[q][1]]; dst->v[2] = -t->v[d->sw[q][2]]; dst->v[3] = -t->v[d->sw[q][3]]; }
    else { dst->v[0] = t->v[d->sw[q][0]]; dst->v[1] = t->v[d->sw[q][1]]; dst->v[2] = t->v[d->sw[q][2]]; dst->v[3] = t->v[d->sw[q][3]]; }
}
static void vsh_ejecutar_k(const vec4 *vin, vec4 *O, uint32_t inicio, const uint8_t *keep)
{
    if (ENV_ON("B3_VPDUMP")) { static uint32_t vistos[256]; static int nvis; uint32_t h = 2166136261u; int q, e, nuevo = 1; for (q = (int)inicio; q < 136; q++) { for (e = 1; e < 4; e++) h = (h ^ nv.vp[q][e]) * 16777619u; if (nv.vp[q][3] & 1) break; }
        for (q = 0; q < nvis; q++) if (vistos[q] == h) nuevo = 0;
        if (nuevo && nvis < 256) { int n = 0; vistos[nvis++] = h; fprintf(stderr, "[b3boot] VPDUMP #%d hash=%08X inicio=%u\n", nvis, h, inicio);
            for (q = (int)inicio; q < 136; q++, n++) { fprintf(stderr, "[b3boot] VPI %d %08X %08X %08X\n", n, nv.vp[q][1], nv.vp[q][2], nv.vp[q][3]); if (nv.vp[q][3] & 1) break; } } }
    vec4 Rg[16]; int pc = (int)inicio, paso; int A0 = 0;
    if (inicio >= 136) pc = 136;
    if (vsh_ver_c != vsh_ver) { memset(vsh_ok, 0, sizeof vsh_ok); vsh_ver_c = vsh_ver; }
    memset(Rg, 0, sizeof Rg); memset(O, 0, 16 * sizeof(vec4));
    for (paso = 0; paso < 136 && pc < 136; paso++, pc++) {
        const vsh_inst *d; vec4 a, b, c, m, il; int k, tiene_m = 0, tiene_i = 0;
        if (!vsh_ok[pc]) vsh_decodificar(pc);
        d = &vsh_cache[pc];
        if (keep && !keep[pc]) { if (d->fin) break; continue; }      /* evaluación solo de la posición: se omiten las instrucciones que no influyen en ella */
        if (d->usa[0]) vsh_fuente(d, 0, vin, Rg, O, A0, &a);
        if (d->usa[1]) vsh_fuente(d, 1, vin, Rg, O, A0, &b);
        if (d->usa[2]) vsh_fuente(d, 2, vin, Rg, O, A0, &c);
        switch (d->mac) {
        case 1: m = a; tiene_m = 1; break;
        case 2: for (k = 0; k < 4; k++) m.v[k] = a.v[k] * b.v[k]; tiene_m = 1; break;
        case 3: for (k = 0; k < 4; k++) m.v[k] = a.v[k] + c.v[k]; tiene_m = 1; break;
        case 4: for (k = 0; k < 4; k++) m.v[k] = a.v[k] * b.v[k] + c.v[k]; tiene_m = 1; break;
        case 5: { float x = a.v[0]*b.v[0] + a.v[1]*b.v[1] + a.v[2]*b.v[2]; for (k = 0; k < 4; k++) m.v[k] = x; tiene_m = 1; } break;
        case 6: { float x = a.v[0]*b.v[0] + a.v[1]*b.v[1] + a.v[2]*b.v[2] + b.v[3]; for (k = 0; k < 4; k++) m.v[k] = x; tiene_m = 1; } break;
        case 7: { float x = a.v[0]*b.v[0] + a.v[1]*b.v[1] + a.v[2]*b.v[2] + a.v[3]*b.v[3]; for (k = 0; k < 4; k++) m.v[k] = x; tiene_m = 1; } break;
        case 8: m.v[0] = 1; m.v[1] = a.v[1] * b.v[1]; m.v[2] = a.v[2]; m.v[3] = b.v[3]; tiene_m = 1; break;
        case 9: for (k = 0; k < 4; k++) m.v[k] = a.v[k] < b.v[k] ? a.v[k] : b.v[k]; tiene_m = 1; break;
        case 10: for (k = 0; k < 4; k++) m.v[k] = a.v[k] > b.v[k] ? a.v[k] : b.v[k]; tiene_m = 1; break;
        case 11: for (k = 0; k < 4; k++) m.v[k] = a.v[k] < b.v[k] ? 1.f : 0.f; tiene_m = 1; break;
        case 12: for (k = 0; k < 4; k++) m.v[k] = a.v[k] >= b.v[k] ? 1.f : 0.f; tiene_m = 1; break;
        case 13: A0 = (int)floorf(a.v[0]); break;
        default: { extern void xb_traza_una(const char *, const char *, ...); if (d->mac) xb_traza_una("vsh_mac", "operación MAC %u del programa de vértices sin implementar", (unsigned)d->mac); } break;
        }
        switch (d->ilu) {
        case 1: for (k = 0; k < 4; k++) il.v[k] = c.v[k]; tiene_i = 1; break;      /* MOV copia el vector entero */
        case 2: case 3: for (k = 0; k < 4; k++) il.v[k] = c.v[0] != 0 ? 1.0f / c.v[0] : INFINITY; tiene_i = 1; break;
        case 4: for (k = 0; k < 4; k++) il.v[k] = c.v[0] != 0 ? 1.0f / sqrtf(fabsf(c.v[0])) : INFINITY; tiene_i = 1; break;
        case 5: for (k = 0; k < 4; k++) il.v[k] = exp2f(c.v[0]); tiene_i = 1; break;
        case 6: for (k = 0; k < 4; k++) il.v[k] = c.v[0] > 0 ? log2f(c.v[0]) : -INFINITY; tiene_i = 1; break;
        case 7: { float lx = c.v[0] > 0.f ? c.v[0] : 0.f, ly = c.v[1] > 0.f ? c.v[1] : 0.f, lw = c.v[3] < -128.f ? -128.f : (c.v[3] > 128.f ? 128.f : c.v[3]); il.v[0] = 1.f; il.v[1] = lx; il.v[2] = c.v[0] > 0.f ? powf(ly, lw) : 0.f; il.v[3] = 1.f; tiene_i = 1; } break;      /* LIT */
        default: { extern void xb_traza_una(const char *, const char *, ...); if (d->ilu) xb_traza_una("vsh_ilu", "instrucción ILU %u del programa de vértices sin implementar", (unsigned)d->ilu); break; }
        }
        if (tiene_m) for (k = 0; k < 4; k++) if ((d->mmask >> (3 - k)) & 1) Rg[d->out_r].v[k] = m.v[k];
        if (tiene_i) for (k = 0; k < 4; k++) if ((d->imask >> (3 - k)) & 1) Rg[1].v[k] = il.v[k];
        if (d->omask && d->orb == 1) {
            const vec4 *val = (d->omux && tiene_i) ? &il : (tiene_m ? &m : 0);
            if (val) for (k = 0; k < 4; k++) if ((d->omask >> (3 - k)) & 1) O[d->addr & 15].v[k] = val->v[k];
        }
        if (d->fin) break;
    }
}
static void vsh_ejecutar(const vec4 *vin, vec4 *O, uint32_t inicio) { vsh_ejecutar_k(vin, O, inicio, 0); }

/* instrucciones del programa que influyen en la posición O[0]: corte hacia atrás de dependencias sobre registros temporales (por componente), la salida 0 y el registro de direccionamiento */
static void vsh_keep(uint32_t inicio, uint8_t *keep)
{
    int pc, last = -1, k, q, aneed = 0; uint8_t need[17][4];
    memset(keep, 0, 136); memset(need, 0, sizeof need);
    if (vsh_ver_c != vsh_ver) { memset(vsh_ok, 0, sizeof vsh_ok); vsh_ver_c = vsh_ver; }
    for (pc = (int)inicio; pc < 136; pc++) { if (!vsh_ok[pc]) vsh_decodificar(pc); last = pc; if (vsh_cache[pc].fin) break; }
    for (k = 0; k < 4; k++) need[16][k] = 1;
    for (pc = last; pc >= (int)inicio; pc--) {
        const vsh_inst *d = &vsh_cache[pc]; int escribe = 0, tm = d->mac >= 1 && d->mac <= 12, ti = d->ilu >= 1 && d->ilu <= 7, a0 = d->mac == 13;
        if (tm) for (k = 0; k < 4; k++) if (((d->mmask >> (3 - k)) & 1) && need[d->out_r & 15][k]) escribe = 1;
        if (ti) for (k = 0; k < 4; k++) if (((d->imask >> (3 - k)) & 1) && need[1][k]) escribe = 1;
        if (d->omask && d->orb == 1 && (d->addr & 15) == 0 && ((d->omux && ti) ? 1 : tm)) for (k = 0; k < 4; k++) if (((d->omask >> (3 - k)) & 1) && need[16][k]) escribe = 1;
        if (a0 && aneed) { escribe = 1; aneed = 0; }
        if (!escribe) continue;
        keep[pc] = 1;
        if (tm) for (k = 0; k < 4; k++) if ((d->mmask >> (3 - k)) & 1) need[d->out_r & 15][k] = 0;
        if (ti) for (k = 0; k < 4; k++) if ((d->imask >> (3 - k)) & 1) need[1][k] = 0;
        if (d->omask && d->orb == 1 && (d->addr & 15) == 0 && ((d->omux && ti) ? 1 : tm)) for (k = 0; k < 4; k++) if ((d->omask >> (3 - k)) & 1) need[16][k] = 0;
        for (q = 0; q < 3; q++) if (d->usa[q]) {
            if (d->mux[q] == 1) { int r = d->rr[q] == 12 ? 16 : (d->rr[q] & 15); for (k = 0; k < 4; k++) need[r][k] = 1; }
            else if (d->mux[q] == 3 && d->rel) aneed = 1;
        }
    }
}

/* ---------------------------------------------------------------- superficie y rasterización */
static uint32_t sup_pitch(void) { return R(0x20C) & 0xFFFF; }
#ifdef B3_GL
/* PROVISIONAL (rendimiento): superficies fuera de pantalla de <=128 px (reflejos/miniaturas) no se procesan; pendiente: render a textura con GL */
#include <psp2/io/stat.h>
static int sup_fuera_off(void) { static int f = -1; if (f < 0) { SceIoStat st; f = sceIoGetstat("ux0:data/burnout3/raster_fuera.on", &st) >= 0; } return f; }
static int nv_nulo(void) { static int f = -1; if (f < 0) { SceIoStat st; f = sceIoGetstat("ux0:data/burnout3/nulo.on", &st) >= 0; } return f; }   /* diagnóstico: no dibuja nada (mide el coste solo del invitado) */
static int gl_es_cara(void), gl_es_rt_gen(void);
extern void boot_log(const char *, ...);
unsigned dg_nd_seq;
static void dg_sup_fuera(void)      /*DIAG: pases fuera de pantalla que se descartan (pitch/tamaño de la superficie actual)*/
{
    static uint32_t k_[16][3]; static int kn_; int q_; uint32_t p_ = sup_pitch(), w_ = R(0x200) >> 16, h_ = R(0x204) >> 16;
    if (ENV_ON("B3_SUPSEQ") && RD32(0x567534) == 0x567560u) {      /*DIAG: secuencia de superficies de destino (cambios) en la carrera*/
        static uint32_t ult_[4]; static unsigned nl_;
        uint32_t c_ = R(0x208), clr_ = R(0x1D90);
        dg_nd_seq++;
        if (ult_[0] != p_ || ult_[1] != w_ || ult_[2] != h_ || ult_[3] != c_) { ult_[0] = p_; ult_[1] = w_; ult_[2] = h_; ult_[3] = c_; if (nl_++ < 120) boot_log("SUPSEQ #%u dibujo=%u pitch=%X %ux%u surf=%X clr=%X base=%X", nl_, dg_nd_seq, p_, w_, h_, c_, clr_, R(0x210)); }
    }
    if (p_ == 0xA00u) return;
    for (q_ = 0; q_ < kn_; q_++) if (k_[q_][0] == p_ && k_[q_][1] == w_ && k_[q_][2] == h_) return;
    if (kn_ < 16) { k_[kn_][0] = p_; k_[kn_][1] = w_; k_[kn_][2] = h_; kn_++; boot_log("SUPFUERA pitch=%X %ux%u cara=%d rtgen=%d", p_, w_, h_, gl_es_cara(), gl_es_rt_gen()); }
}
#define SUP_FUERA() (dg_sup_fuera(), nv_nulo() || (sup_pitch() != 0xA00u && !gl_es_cara() && !gl_es_rt_gen() && !sup_fuera_off()) || (ENV_ON("B3_SINPOST") && sup_pitch() != 0xA00u && !gl_es_cara()) || (ENV_ON("B3_SINCUBOS") && gl_es_cara()))      /*DIAG SINPOST/SINCUBOS: sin pasadas de brillo ni cubos de reflejo*/      /* PROVISIONAL: todo lo que no se dibuja en la superficie de 640 (pitch 0xA00) es un pase fuera de pantalla (brillos/reflejos de 320 px y menos) y se descartaba solo hasta 128 px; sin render a textura se pintaba encima de la pantalla (parpadeo del globo) */
#else
#define SUP_FUERA() 0
#endif


typedef struct { float x, y, w; vec4 d, t; } vtx;

static float clampf(float x) { return x < 0 ? 0 : x > 1 ? 1 : x; }

static void muestrear(float u, float v, vec4 *out)
{
    int x, y; uint8_t *p;
    if (u != u || v != v || !tex_pix) { out->v[0] = out->v[1] = out->v[2] = out->v[3] = 1.f; return; }
    if (tex_lineal) { x = (int)u; y = (int)v; if (x < 0) x = 0; if (y < 0) y = 0; }
    else { u -= floorf(u); v -= floorf(v); x = (int)(u * tex_w); y = (int)(v * tex_h); }
    if (x >= tex_w) x = tex_w - 1; if (y >= tex_h) y = tex_h - 1;
    if (x < 0) x = 0; if (y < 0) y = 0;
    p = tex_pix + ((size_t)y * tex_w + x) * 4;
    out->v[0] = p[0] / 255.f; out->v[1] = p[1] / 255.f; out->v[2] = p[2] / 255.f; out->v[3] = p[3] / 255.f;
}

/* combinadores (solo etapas 0..n-1 con registros V0 (difuso), T0, C0/C1, spare0): salida = A*B + C*D de la última etapa */
static float cmb_entrada(uint32_t b, const vec4 *regs, int canal)
{
    uint32_t rg = b & 0xF, alfa = (b >> 4) & 1, map = b >> 5; float v = 0; int k;
    if (rg < 16) { k = alfa ? 3 : canal; v = regs[rg].v[k]; }
    switch (map) { case 1: v = 1.f - v; break; case 2: v = 2.f * v - 1.f; break; case 3: v = 1.f - (2.f * v - 1.f); break; case 4: v = -v; break; case 5: v = -v; break; default: break; }
    return v;
}
static void combinar(const vec4 *dif, const vec4 *tex0, vec4 *salida)
{
    vec4 regs[16]; int etapas = R(0x1E60) & 0xF, e, k;
    memset(regs, 0, sizeof regs);
    regs[4] = *dif; regs[8] = *tex0; regs[1] = (vec4){ { 0, 0, 0, 0 } }; regs[0xC] = (vec4){ { 0, 0, 0, 0 } };
    if (etapas == 0) { *salida = (vec4){ { tex0->v[0] * dif->v[0], tex0->v[1] * dif->v[1], tex0->v[2] * dif->v[2], tex0->v[3] * dif->v[3] } }; return; }
    for (e = 0; e < etapas && e < 8; e++) {
        uint32_t ci = R(0xAC0 + 4 * e), ai = R(0x260 + 4 * e), co = R(0xAA0 + 4 * e), ao = R(0x1E40 + 4 * e);      /* NV097: 0xAC0 = COLOR_ICW, 0x260 = ALPHA_ICW, 0xAA0 = COLOR_OCW, 0x1E40 = ALPHA_OCW */
        vec4 res;
        for (k = 0; k < 3; k++) {
            float A = cmb_entrada(ci >> 24, regs, k), B = cmb_entrada((ci >> 16) & 255, regs, k), C = cmb_entrada((ci >> 8) & 255, regs, k), D = cmb_entrada(ci & 255, regs, k);
            res.v[k] = clampf(A * B + C * D);
        }
        { float A = cmb_entrada(ai >> 24, regs, 3), B = cmb_entrada((ai >> 16) & 255, regs, 3), C = cmb_entrada((ai >> 8) & 255, regs, 3), D = cmb_entrada(ai & 255, regs, 3); res.v[3] = clampf(A * B + C * D); }
        (void)co; (void)ao;
        regs[0xC] = res; regs[0xD] = res;          /* spare0 / spare1 */
    }
    *salida = regs[0xC];
}

static void mezclar_pixel(uint32_t pitch, int x, int y, const vec4 *c)
{
    uint32_t base = R(0x210) & NV_RAM, a = base + (uint32_t)y * pitch + (uint32_t)x * 4, dst = RD32(a);
    float dr = ((dst >> 16) & 255) / 255.f, dg = ((dst >> 8) & 255) / 255.f, db = (dst & 255) / 255.f, al = c->v[3], r, g, b;
    if (R(0x304) & 1) { r = c->v[0] * al + dr * (1 - al); g = c->v[1] * al + dg * (1 - al); b = c->v[2] * al + db * (1 - al); }
    else { r = c->v[0]; g = c->v[1]; b = c->v[2]; }
    RD32(a) = 0xFF000000u | (uint32_t)(clampf(r) * 255.f + 0.5f) << 16 | (uint32_t)(clampf(g) * 255.f + 0.5f) << 8 | (uint32_t)(clampf(b) * 255.f + 0.5f);
}

static unsigned long long prof_px, prof_tri; static int prof_on = -1;
static int getenv_cache_lento(void) { static int v = -1; if (v < 0) v = ENV_ON("B3_RASTER_LENTO") != 0; return v; }
#define PROF_N 64
static unsigned gl_prim_hist[16], gl_dib_np, gl_dib_ni, gl_dib_arr, gl_no_vs;
extern volatile unsigned xk_donde;
unsigned gl_orden_fr;
volatile uint32_t nv_sub;      /* (21-nov) subfase del dibujo en curso del hilo de la GPU (la muestrea MGPU) */
#ifdef B3_GL
volatile unsigned gl_ult_fase, gl_ult_a, gl_ult_b;   /* última operación GL en curso (la lee el hilo perro: si el proceso se cuelga dentro de GL, perro.txt dice cuál) */
static int gl_dual; static unsigned gl_n_tri, gl_n_cpu; static uint32_t gl_cpu_sup, gl_cpu_pitch, gl_cpu_clip;
static void cm_fotograma(void);      /* censo de órdenes (más abajo) */
static void nat_ffl_vaciar(void);
#include "nv2a_gl.inc"
unsigned gl_frames_diag(void) { return gl_frames; }
/* la superficie de color por software debe caer entera dentro de la RAM de datos (montón/memoria contigua, desde 0x800000): con un offset desconocido el rasterizador pisaba variables del juego (la imagen del XBE y su bss) */
static int sup_valida(void)
{
    uint32_t base = R(0x210) & NV_RAM, pitch = sup_pitch(); static unsigned nm;
    { static uint32_t pb = 0xFFFFFFFFu, pp; static int nb; extern void boot_log(const char *, ...); if ((base != pb || pitch != pp) && nb++ < 200) { pb = base; pp = pitch;
#ifdef B3_GL
        boot_log("SUPCOLOR base=%X pitch=%X gl_ok=%d dual=%d clip=%X,%X zeta=%X", base, pitch, gl_objetivo_ok(), gl_dual, R(0x200), R(0x204), R(0x214));
#endif
    } }
#ifdef B3_GL
    if (gl_objetivo_ok()) return 1;      /* superficie de pantalla: la dibuja GL, no escribe en la memoria del juego */
#endif
    if (base >= 0x00800000u && pitch && (uint64_t)base + (uint64_t)pitch * 480u <= 0x04000000u) return 1;
    if (nm++ < 5) { extern void boot_log(const char *, ...); boot_log("NV2A: superficie de color inválida (base=%X pitch=%X): se omite el dibujo por software", base, pitch); }
    return 0;
}
#else
static int sup_valida(void) { uint32_t base = R(0x210) & NV_RAM, pitch = sup_pitch(); return base >= 0x00800000u && pitch && (uint64_t)base + (uint64_t)pitch * 480u <= 0x04000000u; }
void nv2a_gl_flip(void) {}
int nv2a_gl_activo(void) { return 0; }
int nv2a_gl_dual(void) { return 0; }
#endif
static struct { uint32_t et, ci0, ai0, tex, blend; unsigned long long px; } prof_t[PROF_N];
static void prof_acum(unsigned long long px0)
{
    uint32_t et = R(0x1E60) & 0xF, ci = R(0xAC0), ai = R(0x260), tx = (R(0x1B0C) >> 30) & 1, bl = R(0x304) & 1; int i;
    for (i = 0; i < PROF_N && prof_t[i].px; i++) if (prof_t[i].et == et && prof_t[i].ci0 == ci && prof_t[i].ai0 == ai && prof_t[i].tex == tx && prof_t[i].blend == bl) break;
    if (i < PROF_N) { prof_t[i].et = et; prof_t[i].ci0 = ci; prof_t[i].ai0 = ai; prof_t[i].tex = tx; prof_t[i].blend = bl; prof_t[i].px += prof_px - px0 + 1; }
}
void nv2a_regs_volcar(void)      /*DIAG: comando 'u': todos los métodos de estado no nulos (sin datos de programa ni de vértices), para cruzarlos con los que el código lee*/
{
    extern void boot_log(const char *, ...); char b[200]; int o = 0; unsigned m;
    for (m = 0; m < 0x2000u; m += 4) {
        if ((m >= 0x0B00u && m < 0x0C00u) || (m >= 0x1800u && m < 0x1900u) || !R(m)) continue;
        o += snprintf(b + o, sizeof b - (size_t)o, " %04X=%X", m, R(m));
        if (o > 150) { boot_log("NVREG%s", b); o = 0; }
    }
    if (o) boot_log("NVREG%s", b);
    boot_log("NVREG fin");
}
void nv2a_prof_volcar(void)
{
    int i;
    fprintf(stderr, "[b3boot] PROF px=%llu tri=%llu\n", prof_px, prof_tri);
    for (i = 0; i < PROF_N && prof_t[i].px; i++) fprintf(stderr, "[b3boot] PROF et=%u ci0=%08X ai0=%08X tex=%u blend=%u px=%llu\n", prof_t[i].et, prof_t[i].ci0, prof_t[i].ai0, prof_t[i].tex, prof_t[i].blend, prof_t[i].px);
}

/* Camino rápido (el 99,9 % de los píxeles del juego): un solo paso de combinador "textura × color del vértice" (color y alfa) con o sin mezcla alfa.
 * Recorre cada fila solo entre los bordes del triángulo y trabaja en enteros de 8 bits. Devuelve 0 si la configuración no es esa. */
static inline uint32_t mul255(uint32_t a, uint32_t b) { uint32_t v = a * b + 128u; return (v + (v >> 8)) >> 8; }
static int triangulo_rapido(const vtx *a, const vtx *b, const vtx *c, uint32_t pitch, int x0, int y0, int w, int h)
{
    int miny, maxy, minx, maxx, y, constd;
    float minxf, maxxf, minyf, maxyf, den, id;
    uint32_t base, di[4];
    float e1x, e1y, e1c, e2x, e2y, e2c;
    const int blend = (int)(R(0x304) & 1u);
    if ((R(0x1E60) & 0xF) != 1 || R(0xAC0) != 0x04080000u || R(0x260) != 0x14180000u || !(R(0x1B0C) & 0x40000000u) || !tex_pix) return 0;
    minxf = fminf(a->x, fminf(b->x, c->x)); maxxf = fmaxf(a->x, fmaxf(b->x, c->x)); minyf = fminf(a->y, fminf(b->y, c->y)); maxyf = fmaxf(a->y, fmaxf(b->y, c->y));
    minx = (int)floorf(minxf); maxx = (int)ceilf(maxxf); miny = (int)floorf(minyf); maxy = (int)ceilf(maxyf);
    if (minx < x0) minx = x0; if (miny < y0) miny = y0; if (maxx > x0 + w) maxx = x0 + w; if (maxy > y0 + h) maxy = y0 + h;
    den = (b->y - c->y) * (a->x - c->x) + (c->x - b->x) * (a->y - c->y);
    if (fabsf(den) < 1e-9f) return 1;
    id = 1.f / den;
    /* l1 = e1x*px + e1y*py + e1c ; l2 = e2x*px + e2y*py + e2c ; l3 = 1 - l1 - l2 */
    e1x = (b->y - c->y) * id; e1y = (c->x - b->x) * id; e1c = -(e1x * c->x + e1y * c->y);
    e2x = (c->y - a->y) * id; e2y = (a->x - c->x) * id; e2c = -(e2x * c->x + e2y * c->y);
    constd = memcmp(a->d.v, b->d.v, sizeof a->d.v) == 0 && memcmp(a->d.v, c->d.v, sizeof a->d.v) == 0;
    { int k; for (k = 0; k < 4; k++) di[k] = (uint32_t)(clampf(a->d.v[k]) * 255.f + 0.5f); }
    base = R(0x210) & NV_RAM;
    for (y = miny; y < maxy; y++) {
        float py = y + 0.5f, l1r = e1y * py + e1c, l2r = e2y * py + e2c, l3r = 1.f - l1r - l2r, lo = (float)minx, hi = (float)maxx;   /* intervalo [lo, hi] de px = x + 0.5 */
        int xs, xe, x; float u, v, ux, vx, dd[4], dx4[4]; uint32_t *fila; float l1, l2, l3;
        const float eps = -1e-6f;
        /* cada l_i(px) = l_ir + e_ix * px >= eps */
        { float cx[3][2] = { { l1r, e1x }, { l2r, e2x }, { l3r, -(e1x + e2x) } }; int q;
          for (q = 0; q < 3; q++) {
              float c0 = cx[q][0], cs = cx[q][1];
              if (cs > 1e-12f) { float t = (eps - c0) / cs - 0.5f; if (t > lo) lo = t; }
              else if (cs < -1e-12f) { float t = (eps - c0) / cs - 0.5f; if (t < hi) hi = t; }
              else if (c0 < eps) { lo = 1e9f; }
          } }
        xs = (int)ceilf(lo); xe = (int)floorf(hi);
        if (xs < minx) xs = minx; if (xe > maxx - 1) xe = maxx - 1;
        if (xs > xe) continue;
        l1 = l1r + e1x * (xs + 0.5f); l2 = l2r + e2x * (xs + 0.5f); l3 = 1.f - l1 - l2;
        u = l1 * a->t.v[0] + l2 * b->t.v[0] + l3 * c->t.v[0]; v = l1 * a->t.v[1] + l2 * b->t.v[1] + l3 * c->t.v[1];
        ux = e1x * (a->t.v[0] - c->t.v[0]) + e2x * (b->t.v[0] - c->t.v[0]); vx = e1x * (a->t.v[1] - c->t.v[1]) + e2x * (b->t.v[1] - c->t.v[1]);
        if (!constd) { int k; for (k = 0; k < 4; k++) { dd[k] = l1 * a->d.v[k] + l2 * b->d.v[k] + l3 * c->d.v[k]; dx4[k] = e1x * (a->d.v[k] - c->d.v[k]) + e2x * (b->d.v[k] - c->d.v[k]); } }
        fila = (uint32_t *)xb_ptr(base + (uint32_t)y * pitch);
        for (x = xs; x <= xe; x++, u += ux, v += vx) {
            int tx, ty; const uint8_t *tp; uint32_t r, g, bl, al;
            if (u != u || v != v) { tx = ty = 0; }
            else if (tex_lineal) { tx = (int)u; ty = (int)v; if (tx < 0) tx = 0; if (ty < 0) ty = 0; if (tx >= tex_w) tx = tex_w - 1; if (ty >= tex_h) ty = tex_h - 1; }
            else { float fu = u - floorf(u), fv = v - floorf(v); tx = (int)(fu * tex_w); ty = (int)(fv * tex_h); if (tx >= tex_w) tx = tex_w - 1; if (ty >= tex_h) ty = tex_h - 1; if (tx < 0) tx = 0; if (ty < 0) ty = 0; }
            tp = tex_pix + ((size_t)ty * tex_w + tx) * 4;
            if (!constd) { int k; for (k = 0; k < 4; k++) { di[k] = (uint32_t)(clampf(dd[k]) * 255.f + 0.5f); dd[k] += dx4[k]; } }
            if (di[0] == 255u && di[1] == 255u && di[2] == 255u) { r = tp[0]; g = tp[1]; bl = tp[2]; } else { r = mul255(tp[0], di[0]); g = mul255(tp[1], di[1]); bl = mul255(tp[2], di[2]); }
            al = (di[3] == 255u) ? tp[3] : mul255(tp[3], di[3]);
            if (blend && al != 255u) {
                uint32_t dst = fila[x], ia = 255u - al;
                r = mul255(r, al) + mul255((dst >> 16) & 255u, ia); g = mul255(g, al) + mul255((dst >> 8) & 255u, ia); bl = mul255(bl, al) + mul255(dst & 255u, ia);
                if (r > 255u) r = 255u; if (g > 255u) g = 255u; if (bl > 255u) bl = 255u;
            }
            fila[x] = 0xFF000000u | (r << 16) | (g << 8) | bl;
        }
        prof_px += (unsigned long long)(xe - xs + 1);
    }
    return 1;
}

static void triangulo(const vtx *a, const vtx *b, const vtx *c)
{
    unsigned long long px0 = prof_px; prof_tri++;
#ifdef B3_GL
    if (gl_objetivo_ok() && gl_iniciar()) { gl_triangulo(a, b, c); gl_n_tri++; if (!gl_dual) { nv.triangulos++; return; } }
    if (sup_pitch() != 0xA00u && (R(0x200) >> 16) <= 128u && !ENV_ON("B3_RASTER_FUERA")) { gl_n_cpu++; return; }   /* PROVISIONAL (rendimiento): superficies fuera de pantalla de <=128 px (reflejos/miniaturas) no se rasterizan por CPU; pendiente: render a textura con GL */
    gl_n_cpu++; gl_cpu_sup = R(0x210); gl_cpu_pitch = sup_pitch(); gl_cpu_clip = R(0x200);
#endif
    if ((R(0x1B0C) & 0x40000000u) && tex_en_comb()) textura_asegurar();
    if (ENV_ON("B3_TRILOG")) { static time_t t0; static int tl; time_t nw = time(0); if (!t0) t0 = nw; if ((nw - t0) >= atoi(getenv("B3_TRILOG")) && tl++ < 600) fprintf(stderr, "[b3boot] TRI tex=%X fmt=%X A=(%g,%g uv %g,%g) B=(%g,%g uv %g,%g) C=(%g,%g uv %g,%g) d=%g,%g,%g,%g\n", tex_p_o, tex_p_f, a->x, a->y, a->t.v[0], a->t.v[1], b->x, b->y, b->t.v[0], b->t.v[1], c->x, c->y, c->t.v[0], c->t.v[1], a->d.v[0], a->d.v[1], a->d.v[2], a->d.v[3]); }
    uint32_t cx = R(0x200), cy = R(0x204), pitch = sup_pitch();
    int x0 = (int)(cx & 0xFFFF), w = (int)(cx >> 16), y0 = (int)(cy & 0xFFFF), h = (int)(cy >> 16), minx, maxx, miny, maxy, x, y;
    float den, minxf = fminf(a->x, fminf(b->x, c->x)), maxxf = fmaxf(a->x, fmaxf(b->x, c->x)), minyf = fminf(a->y, fminf(b->y, c->y)), maxyf = fmaxf(a->y, fmaxf(b->y, c->y));
    if (!isfinite(a->x) || !isfinite(a->y) || !isfinite(b->x) || !isfinite(b->y) || !isfinite(c->x) || !isfinite(c->y)) return;      /* vértices con NaN/inf: la GPU real descarta el triángulo */
    if (!pitch || !isfinite(minxf) || !isfinite(maxxf) || !isfinite(minyf) || !isfinite(maxyf)) return;
    minx = (int)floorf(minxf); maxx = (int)ceilf(maxxf); miny = (int)floorf(minyf); maxy = (int)ceilf(maxyf);
    if (minx < x0) minx = x0; if (miny < y0) miny = y0; if (maxx > x0 + w) maxx = x0 + w; if (maxy > y0 + h) maxy = y0 + h;
    den = (b->y - c->y) * (a->x - c->x) + (c->x - b->x) * (a->y - c->y);
    if (fabsf(den) < 1e-9f) return;
    if (!ENV_ON("B3_RASTER_LENTO") && triangulo_rapido(a, b, c, pitch, x0, y0, w, h)) { nv.triangulos++; if (prof_px != px0) prof_acum(px0); return; }
    for (y = miny; y < maxy; y++) for (x = minx; x < maxx; x++) {
        float px = x + 0.5f, py = y + 0.5f, l1 = ((b->y - c->y) * (px - c->x) + (c->x - b->x) * (py - c->y)) / den,
              l2 = ((c->y - a->y) * (px - c->x) + (a->x - c->x) * (py - c->y)) / den, l3 = 1 - l1 - l2;
        vec4 d, t, tex, sal; int k;
        if (l1 < -1e-6f || l2 < -1e-6f || l3 < -1e-6f) continue;
        for (k = 0; k < 4; k++) { d.v[k] = l1 * a->d.v[k] + l2 * b->d.v[k] + l3 * c->d.v[k]; t.v[k] = l1 * a->t.v[k] + l2 * b->t.v[k] + l3 * c->t.v[k]; }
        if (R(0x1B0C) & 0x40000000u) muestrear(t.v[0], t.v[1], &tex); else tex = (vec4){ { 1, 1, 1, 1 } };
        combinar(&d, &tex, &sal);
        mezclar_pixel(pitch, x, y, &sal);
        prof_px++;
    }
    nv.triangulos++;
    if (prof_px != px0) prof_acum(px0);
}

/* ---------------------------------------------------------------- vértices */
typedef struct { uint32_t tipo, tam, paso, desp; } fmt_attr;

static int palabras_attr(const fmt_attr *f)
{
    switch (f->tipo) { case 0: case 4: return 1; case 2: return (int)f->tam; case 1: case 5: return ((int)f->tam + 1) / 2; case 6: return 1; default: return (int)f->tam; }
}
static void leer_attr(const fmt_attr *f, const uint32_t *w, vec4 *o)
{
    uint32_t i;
    o->v[0] = o->v[1] = o->v[2] = 0; o->v[3] = 1;
    switch (f->tipo) {
    case 2: for (i = 0; i < f->tam && i < 4; i++) o->v[i] = u2f(w[i]); break;
    case 0: o->v[0] = ((w[0] >> 16) & 255) / 255.f; o->v[1] = ((w[0] >> 8) & 255) / 255.f; o->v[2] = (w[0] & 255) / 255.f; o->v[3] = (w[0] >> 24) / 255.f; break;
    case 4: o->v[0] = (w[0] & 255) / 255.f; o->v[1] = ((w[0] >> 8) & 255) / 255.f; o->v[2] = ((w[0] >> 16) & 255) / 255.f; o->v[3] = (w[0] >> 24) / 255.f; break;
    case 1: for (i = 0; i < f->tam && i < 4; i++) o->v[i] = (int16_t)(w[i / 2] >> (16 * (i & 1))) / 32767.f; break;
    case 5: for (i = 0; i < f->tam && i < 4; i++) o->v[i] = (float)(int16_t)(w[i / 2] >> (16 * (i & 1))); break;
    case 6: {      /* CMP: normal comprimida 11-11-10 con signo en una palabra (x = bits 0-10, y = 11-21, z = 22-31), normalizada */
        uint32_t p = w[0];
        o->v[0] = (float)((int32_t)(p << 21) >> 21) / 1023.f; o->v[1] = (float)((int32_t)(p << 10) >> 21) / 1023.f; o->v[2] = (float)((int32_t)p >> 22) / 511.f;
    } break;
    default: { extern void xb_traza_una(const char *, const char *, ...); xb_traza_una("attr_fmt", "formato de atributo de vértice %u sin soporte", (unsigned)f->tipo); break; }
    }
}

static void emitir(const vtx *v, uint32_t n)
{
    uint32_t i, p = nv.prim;
    if (n < 3 && p >= 5) return;
    switch (p) {
    case 5: for (i = 0; i + 2 < n; i += 3) triangulo(&v[i], &v[i + 1], &v[i + 2]); break;
    case 6: for (i = 0; i + 2 < n; i++) { if (i & 1) triangulo(&v[i + 1], &v[i], &v[i + 2]); else triangulo(&v[i], &v[i + 1], &v[i + 2]); } break;
    case 7: case 10: for (i = 1; i + 1 < n; i++) triangulo(&v[0], &v[i], &v[i + 1]); break;
    case 8: for (i = 0; i + 3 < n; i += 4) { triangulo(&v[i], &v[i + 1], &v[i + 2]); triangulo(&v[i], &v[i + 2], &v[i + 3]); } break;
    case 9: for (i = 0; i + 3 < n; i += 2) { triangulo(&v[i], &v[i + 1], &v[i + 3]); triangulo(&v[i], &v[i + 3], &v[i + 2]); } break;
    default: { extern void xb_traza_una(const char *, const char *, ...); xb_traza_una("prim", "primitiva %u no soportada (n=%u)", p, n); break; }
    }
}


/* ---- cronómetros de rendimiento del camino de dibujo (se imprimen cada 5 s) ---- */
extern unsigned long long sceKernelGetProcessTimeWide(void);
#ifdef B3_GL
unsigned clb_hit, clb_mis, clb_r[4]; unsigned vpg_r[8];
static unsigned long long vpg_t_a, vpg_t_b, vpg_t_c, vpg_tq;      /*DIAG perfil*/
static unsigned vpg_dib, vpg_vert, vpg_caida, vpg_comp, vpg_fallo, vpg_directos, vpg_convertidos; static unsigned long long vpg_us, vpg_t_prep, vpg_t_estado, vpg_t_unif, vpg_t_draw;
#endif
static unsigned long long pf_vsh, pf_emit, pf_otros, pf_ult; static unsigned pf_dib, pf_vert, pf_tri_n;
static unsigned bat_causa[2048], bat_nagr, bat_nfl;
static void pf_informe(void)
{
    static unsigned n_; unsigned long long ahora; extern void boot_log(const char *, ...);
    if ((++n_ & 255u) && pf_ult) return;      /* se mira el reloj solo cada 256 llamadas */
    ahora = sceKernelGetProcessTimeWide();
    if (!pf_ult) { pf_ult = ahora; return; }
    if (ahora - pf_ult < 5000000ull) return;
#ifdef B3_GL
    { static unsigned long long f0, t0, v0; static unsigned n0; extern unsigned gl_n_vaciados;
      boot_log("PERFCPU tris_cpu=%u sup=%X pitch=%X clip=%X estado=%d", gl_n_cpu, gl_cpu_sup, gl_cpu_pitch, gl_cpu_clip, gl_estado); { static unsigned long long s0; { int j; for (j = 0; j < 3; j++) { boot_log("PERFDIB tipo=%d total_us=%llu (n=%u) vp_us=%llu (n=%u ok=%u)", j, pf_tfn[j], pf_nfn[j], pf_tvp[j], pf_nvp[j], pf_nok[j]); pf_tfn[j] = pf_tvp[j] = 0; pf_nfn[j] = pf_nvp[j] = pf_nok[j] = 0; } } boot_log("PERFSWAP swap_us=%llu", gl_t_swap - s0); s0 = gl_t_swap; } { static unsigned long long a0, b0, c0, d0; static unsigned n1; boot_log("PERFMET met_us=%llu (n=%u) k_us=%llu idx_us=%llu inl_us=%llu", pf_t_met - a0, pf_n_met - n1, pf_t_kb - b0, pf_t_ib - c0, pf_t_inl - d0); { int j, t; for (t = 0; t < 6; t++) { int mx = -1; for (j = 0; j < 2048; j++) if (pf_tm[j] > 1000 && (mx < 0 || pf_tm[j] > pf_tm[mx])) mx = j; if (mx < 0) break; boot_log("PERFMETTOP %X us=%llu n=%u", (unsigned)mx * 4u, pf_tm[mx], pf_nm[mx]); pf_tm[mx] = 0; } { char hb_[700]; int ho_ = 0, t2_; for (t2_ = 0; t2_ < 28; t2_++) { int mx = -1; for (j = 0; j < 2048; j++) if (pf_nm[j] && (mx < 0 || pf_nm[j] > pf_nm[mx])) mx = j; if (mx < 0) break; ho_ += snprintf(hb_ + ho_, 24, " %X:%u", (unsigned)mx * 4u, pf_nm[mx]); pf_nm[mx] = 0; } hb_[ho_] = 0; boot_log("PERFMETN (metodo:veces)%s", hb_); } for (j = 0; j < 2048; j++) { pf_tm[j] = 0; pf_nm[j] = 0; } } a0 = pf_t_met; b0 = pf_t_kb; c0 = pf_t_ib; d0 = pf_t_inl; n1 = pf_n_met; } boot_log("PERFGL flush_us=%llu (n=%u) tex_us=%llu volcado_us=%llu tris=%u", gl_t_flush - f0, gl_n_vaciados - n0, gl_t_tex - t0, gl_t_vol - v0, gl_tris_frame); f0 = gl_t_flush; t0 = gl_t_tex; v0 = gl_t_vol; n0 = gl_n_vaciados; }
#endif
    #ifdef B3_GL
    { static unsigned d0, v0, c0; static unsigned long long u0;     { extern unsigned long long clb_t_mis, clb_t_hit, cl_us_[4]; extern unsigned cl_n_[4], cl_v_[4], cl_cull_; boot_log("CLIPCULL descartados=%u", cl_cull_); cl_cull_ = 0; boot_log("CLIPCAT 0(otros)=%llu us/%u dib/%u v | 1(caja delante)=%llu/%u/%u | 2(lineal vertice a vertice)=%llu/%u/%u | 3(no lineal, VS por vertice)=%llu/%u/%u", cl_us_[0], cl_n_[0], cl_v_[0], cl_us_[1], cl_n_[1], cl_v_[1], cl_us_[2], cl_n_[2], cl_v_[2], cl_us_[3], cl_n_[3], cl_v_[3]); cl_us_[0] = cl_us_[1] = cl_us_[2] = cl_us_[3] = 0; cl_n_[0] = cl_n_[1] = cl_n_[2] = cl_n_[3] = 0; cl_v_[0] = cl_v_[1] = cl_v_[2] = cl_v_[3] = 0; boot_log("CLBOX aciertos=%u fallos=%u (vacia=%u otro_bufer=%u nid_mayor=%u muestra_o_caduca=%u) us: aciertos=%llu fallos=%llu", clb_hit, clb_mis, clb_r[0], clb_r[1], clb_r[2], clb_r[3], clb_t_hit, clb_t_mis); } clb_r[0] = clb_r[1] = clb_r[2] = clb_r[3] = 0; boot_log("GPUVPR nverts<min=%u nverts>65535=%u sin_analisis=%u programa_malo=%u", vpg_r[0], vpg_r[1], vpg_r[2], vpg_r[3]); boot_log("GPUVPT prep=%llu estado=%llu uniformes+atributos=%llu draw=%llu a_us=%llu clip_us=%llu obt_us=%llu directos=%u convertidos=%u", vpg_t_prep, vpg_t_estado, vpg_t_unif, vpg_t_draw, vpg_t_a, vpg_t_b, vpg_t_c, vpg_directos, vpg_convertidos); boot_log("GPUVP dibujos=%u vertices=%u cpu_por_fallo=%u programas=%u fallos=%u us=%llu", vpg_dib - d0, vpg_vert - v0, vpg_caida - c0, vpg_comp, vpg_fallo, vpg_us - u0); d0 = vpg_dib; v0 = vpg_vert; c0 = vpg_caida; u0 = vpg_us; }
#endif
    { int q, b, t; char sb[300]; int so = snprintf(sb, 60, "LOTES agregados=%u vaciados=%u causas:", bat_nagr, bat_nfl); for (t = 0; t < 8; t++) { b = -1; for (q = 0; q < 2048; q++) if (bat_causa[q] && (b < 0 || bat_causa[q] > bat_causa[b])) b = q; if (b < 0) break; so += snprintf(sb + so, 24, " %X:%u", b * 4, bat_causa[b]); bat_causa[b] = 0; } boot_log("%s", sb); bat_nagr = bat_nfl = 0; memset(bat_causa, 0, sizeof bat_causa); }
    { extern unsigned vbc_hit, vbc_miss, vbc_cambio, vbc_expulsa, vbc_falla; boot_log("VBC aciertos=%u subidas=%u cambios=%u expulsados=%u fallos=%u", vbc_hit, vbc_miss, vbc_cambio, vbc_expulsa, vbc_falla); vbc_hit = vbc_miss = vbc_cambio = vbc_expulsa = vbc_falla = 0; }
    { extern unsigned vpg_nodir[256]; char nb[300]; int no = snprintf(nb, 40, "NODIRECTO tipo/tam:"), q; for (q = 0; q < 256; q++) if (vpg_nodir[q] && no < 250) { no += snprintf(nb + no, 24, " %X/%X:%u", q >> 4, q & 15, vpg_nodir[q]); vpg_nodir[q] = 0; } boot_log("%s", nb); }
    boot_log("GPUEST dibujos=%u con_estado_en_cache=%u", nv_est_tot, nv_est_salta); nv_est_tot = nv_est_salta = 0;
    { extern unsigned long long gl_t_est[6]; boot_log("GPUVPU etapas_tex=%llu fs_const=%llu uniformes=%llu atributos=%llu | estado: vaciar=%llu estado=%llu", vpg_u[0], vpg_u[1], vpg_u[2], vpg_u[3], gl_t_est[0], gl_t_est[1]); vpg_u[0] = vpg_u[1] = vpg_u[2] = vpg_u[3] = 0; gl_t_est[0] = gl_t_est[1] = 0; }
    boot_log("PERFNV dibujos=%u vertices=%u triangulos=%u | us: vertexprog=%llu emitir(tri/GL)=%llu | en %llu us", pf_dib, pf_vert, pf_tri_n, pf_vsh, pf_emit, ahora - pf_ult);
    pf_vsh = pf_emit = 0; pf_dib = pf_vert = pf_tri_n = 0; pf_ult = ahora;
}
static void vertice_a_pantalla(const vec4 *vin, vtx *out)
{
    vec4 O[16];
    vsh_ejecutar(vin, O, R(0x1EA0));
    out->x = O[0].v[0]; out->y = O[0].v[1]; out->w = O[0].v[3];
    out->d = O[3]; out->t = O[9];
    if (ENV_ON("B3_VPDUMP")) { static unsigned nz; static float zmin = 1e30f, zmax = -1e30f; float z = O[0].v[2]; if (z == z) { if (z < zmin) zmin = z; if (z > zmax) zmax = z; }
        if ((++nz % 200000u) == 0) fprintf(stderr, "[b3boot] ZRANGO min=%g max=%g ultimo=(%g,%g,%g,%g) surf=%X zeta=%X depth_en=%X func=%X mask=%X\n", zmin, zmax, O[0].v[0], O[0].v[1], O[0].v[2], O[0].v[3], R(0x208), (R(0x208) >> 4) & 15, R(0x30C), R(0x354), R(0x35C)); }
}

static int tex_en_comb(void)
{
    int e, n = (int)(R(0x1E60) & 0xF);
    for (e = 0; e < n && e < 8; e++) { uint32_t ci = R(0xAC0 + 4 * e); if (((ci >> 24) & 15) == 8 || ((ci >> 16) & 15) == 8 || ((ci >> 8) & 15) == 8 || (ci & 15) == 8) return 1; }
    return 0;
}

#ifdef B3_GL
#include "nativo.h"
#include "nv2a_vp.inc"
#endif
static void dg_cae(int modo)      /*DIAG: dibujos de la carrera que la ruta de programas de vértices no dibuja (caen a la ruta antigua), por textura*/
{
    static uint32_t to_[64]; static unsigned tc_[64], n_; int q_, f_ = -1;
    if (!ENV_ON("B3_TEXUSO") || RD32(0x567534) != 0x567560u) return;
    for (q_ = 0; q_ < 64; q_++) if (to_[q_] == tex_p_o) { f_ = q_; break; }
    if (f_ < 0) for (q_ = 0; q_ < 64; q_++) if (!to_[q_]) { to_[q_] = tex_p_o; f_ = q_; break; }
    if (f_ >= 0) tc_[f_]++;
    if (++n_ >= 1500u) { char b_[900]; int o_ = 0; for (q_ = 0; q_ < 64; q_++) if (to_[q_]) { o_ += snprintf(b_ + o_, 24, " %X:%u", to_[q_], tc_[q_]); tc_[q_] = 0; } n_ = 0; { extern unsigned dg_why[8]; boot_log("TEXCAE modo=%d motivos=%u,%u,%u,%u,%u%s", modo, dg_why[0], dg_why[1], dg_why[2], dg_why[3], dg_why[4], b_); } }
}
/* PRUEBA (18-nov): ux0:data/burnout3/sin_emulado.on (se relee cada ~2 s) — en carrera no se dibuja nada de lo que va por la emulación
 * (solo el renderizador propio): para medir cuánto cuesta lo que falta por pasar a nativo. En los menús no se toca. */
static int nat_sin_emu(void)
{
    static int v_; static unsigned long long t_; unsigned long long a_ = sceKernelGetProcessTimeWide();
    if (a_ - t_ > 2000000ull) { SceIoStat st_; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/sin_emulado.on", &st_) >= 0; }
    return v_ && RD32(0x567534) == 0x567560u;
}
static void dibujar_en_linea_i(void);
static void dibujar_en_linea(void) { unsigned long long q = PNOW(); dibujar_en_linea_i(); pf_tfn[0] += PNOW() - q; pf_nfn[0]++; }      /*DIAG*/
static void dibujar_en_linea_i(void)
{
    if (gl_saltar_estencil()) return;
    if (nat_sin_emu()) return;
    if (SUP_FUERA()) return;
    if (!sup_valida()) return;
#ifdef B3_GL
    { unsigned long long q_ = PNOW(); int r_ = gpu_vp_dibujar(0, 0, 0); if (!r_) nat_ffl_vaciar(); pf_tvp[0] += PNOW() - q_; pf_nvp[0]++; if (r_) { pf_nok[0]++; return; } dg_cae(0); }
#endif
    fmt_attr f[16]; int en[16], ne = 0, k, wpv = 0; uint32_t nv_ = 0, i; vtx *vs;
    for (k = 0; k < 16; k++) {
        uint32_t fm = R(0x1760 + 4 * k); f[k].tipo = fm & 15; f[k].tam = (fm >> 4) & 15; f[k].paso = fm >> 8;
        if (f[k].tam) { en[ne++] = k; wpv += palabras_attr(&f[k]); }
    }
    if (tex_p_o == 0x2666300u && nv.np >= 8 && (nv.palabras[0] == 0x7FC00000u || nv.palabras[1] == 0x7FC00000u || nv.palabras[2] == 0x7FC00000u || nv.palabras[3] == 0x7FC00000u)) {   /* vértices de teclado con NaN: se busca en la memoria del juego el array de origen */
        static int hecho; if (!hecho) { uint32_t a, q; extern void boot_log(const char *, ...); hecho = 1;
            boot_log("TECLADO vértice0 palabras: %X %X %X %X %X %X %X %X (wpv=%d np=%u)", nv.palabras[0], nv.palabras[1], nv.palabras[2], nv.palabras[3], nv.palabras[4], nv.palabras[5], nv.palabras[6], nv.palabras[7], wpv, nv.np);
            for (a = 0x10000; a < 0x4000000u - 32u && hecho < 6; a += 4) { const uint32_t *m = (const uint32_t *)xb_ptr(a); if (m[0] == nv.palabras[0] && m[1] == nv.palabras[1] && m[2] == nv.palabras[2] && m[3] == nv.palabras[3] && m[4] == nv.palabras[4] && m[5] == nv.palabras[5]) { boot_log("TECLADO origen en 0x%X (palabras: %X %X %X %X %X %X %X %X)", a, m[0], m[1], m[2], m[3], m[4], m[5], m[6], m[7]); hecho++; } }
            (void)q; } }
    if (!wpv || !nv.np) return;
    nv_ = nv.np / (uint32_t)wpv;
    vs = (vtx *)malloc(sizeof(vtx) * (nv_ + 1));
    unsigned long long q0_ = sceKernelGetProcessTimeWide();
    for (i = 0; i < nv_; i++) {
        vec4 vin[16]; uint32_t o = i * (uint32_t)wpv; int q;
        if (o + (uint32_t)wpv > nv.np) { nv_ = i; break; }
        for (q = 0; q < 16; q++) vin[q] = nv.adef[q];
        for (q = 0; q < ne; q++) { leer_attr(&f[en[q]], nv.palabras + o, &vin[en[q]]); o += (uint32_t)palabras_attr(&f[en[q]]); }
        if (ENV_ON("B3_FORCEWHITE") && (tex_p_o == 0x18F1400u || tex_p_o == 0x1A1D400u)) { vin[2].v[0] = vin[2].v[1] = vin[2].v[2] = vin[2].v[3] = 1; }
        vertice_a_pantalla(vin, &vs[i]); pf_vert++;
    if (tex_p_o == 0x2666300u && !isfinite(vs[i].x)) { static int nr; extern void boot_log(const char *, ...); if (nr++ < 6) { union { float f; uint32_t u; } a0, a1, a2, a3; a0.f = vin[0].v[0]; a1.f = vin[0].v[1]; a2.f = vin[0].v[2]; a3.f = vin[0].v[3]; boot_log("NANVTXL i=%u in0=%X %X %X %X", i, a0.u, a1.u, a2.u, a3.u); } }
        if (i == 0 && (tex_p_o == 0x2666300u) && !isfinite(vs[0].x)) { static int nr; extern void boot_log(const char *, ...); if (nr++ < 6) boot_log("NANVTX in0=(%g,%g,%g,%g) in1=(%g,%g,%g,%g) in3=(%g,%g,%g,%g) k0=(%g,%g,%g,%g) k1=(%g,%g,%g,%g) k2=(%g,%g,%g,%g) k3=(%g,%g,%g,%g) nattr=%d", vin[0].v[0], vin[0].v[1], vin[0].v[2], vin[0].v[3], vin[1].v[0], vin[1].v[1], vin[1].v[2], vin[1].v[3], vin[3].v[0], vin[3].v[1], vin[3].v[2], vin[3].v[3], nv.k[0].v[0], nv.k[0].v[1], nv.k[0].v[2], nv.k[0].v[3], nv.k[1].v[0], nv.k[1].v[1], nv.k[1].v[2], nv.k[1].v[3], nv.k[2].v[0], nv.k[2].v[1], nv.k[2].v[2], nv.k[2].v[3], nv.k[3].v[0], nv.k[3].v[1], nv.k[3].v[2], nv.k[3].v[3], ne); }
    }
    pf_vsh += sceKernelGetProcessTimeWide() - q0_;
    if (ENV_ON("B3_MOVDRAW") && (tex_p_o == 0x18F1400u || tex_p_o == 0x1A1D400u) && tex_en_comb()) { static int pv; if (pv++ < 1) { int q; for (q = 0; q < 16; q++) if (R(0x1760 + 4 * q) & 0xF0) fprintf(stderr, "  ATTR %d fm=%X\n", q, R(0x1760 + 4 * q)); for (q = (int)R(0x1EA0); q < (int)R(0x1EA0) + 8; q++) fprintf(stderr, "  VP[%d] %08X %08X %08X %08X\n", q, nv.vp[q][0], nv.vp[q][1], nv.vp[q][2], nv.vp[q][3]); for (q = 0; q < 16; q++) fprintf(stderr, "  K[%d] %g %g %g %g\n", 96 + q, nv.k[96+q].v[0], nv.k[96+q].v[1], nv.k[96+q].v[2], nv.k[96+q].v[3]); } { int q; fprintf(stderr, "  CMB etapas=%X ci0=%X ai0=%X co0=%X ao0=%X ci1=%X ai1=%X fin0=%X fin1=%X alphaTest=%X blend=%X\n", R(0x1E60), R(0x260), R(0xAC0), R(0x1E40), R(0xAA0), R(0x264), R(0xAC4), R(0x288), R(0x28C), R(0x300), R(0x304)); fprintf(stderr, "  WORDS:"); for (q = 0; q < 10 && (uint32_t)q < nv.np; q++) fprintf(stderr, " %08X", nv.palabras[q]); fprintf(stderr, "\n"); } if (pv < 3) for (i = 0; i < nv_; i++) fprintf(stderr, "[b3boot] MOVVERT %u prim=%u x=%g y=%g w=%g d=%g,%g,%g,%g t=%g,%g\n", i, nv.prim, vs[i].x, vs[i].y, vs[i].w, vs[i].d.v[0], vs[i].d.v[1], vs[i].d.v[2], vs[i].d.v[3], vs[i].t.v[0], vs[i].t.v[1]); }
    if (ENV_ON("B3_QUADLOG")) { static int ql, qc; if (++qc > 1500 && ql++ < 60) { fprintf(stderr, "[b3boot] QUAD tex=%X fmt=%X ten=%d np=%u v0=(%g,%g) v2=(%g,%g) uv0=(%g,%g) uv2=(%g,%g) col0=%08X\n", tex_p_o, tex_p_f, (R(0x1B0C) >> 30) & 1, nv.np, vs[0].x, vs[0].y, nv_ > 2 ? vs[2].x : 0, nv_ > 2 ? vs[2].y : 0, vs[0].t.v[0], vs[0].t.v[1], nv_ > 2 ? vs[2].t.v[0] : 0, nv_ > 2 ? vs[2].t.v[1] : 0, nv.palabras[4]); } }
    {   /* diagnóstico (Vita): dibujos con textura por offset: cuenta y primeras posiciones de pantalla de cada textura (texto/atlas de fuentes) */
        {   /* un fotograma completo de la página activa 5678C8: orden de dibujo (textura, rectángulo, color) */
            extern unsigned gl_frames_diag(void); static unsigned fr0, nd2; extern void boot_log(const char *, ...);
            if (R(0x567534 & 0) == 0 || 1) { uint32_t hs = *(uint32_t *)xb_ptr(0x567534u), pg = *(uint32_t *)xb_ptr(0x557E24u); if (hs == (getenv("B3_ORDEN_HSM") ? (uint32_t)strtoul(getenv("B3_ORDEN_HSM"), 0, 16) : 0x5678C8u) && pg == 5u) { unsigned fr = gl_frames_diag(); if (!fr0) fr0 = fr + 3; if ((fr == fr0 || (gl_orden_fr && fr == gl_orden_fr)) && nd2 < 600 && nv_ >= 3) { float x0 = vs[0].x, y0 = vs[0].y, x1 = vs[0].x, y1 = vs[0].y; uint32_t q; for (q = 1; q < nv_; q++) { if (vs[q].x < x0) x0 = vs[q].x; if (vs[q].x > x1) x1 = vs[q].x; if (vs[q].y < y0) y0 = vs[q].y; if (vs[q].y > y1) y1 = vs[q].y; }
                nd2++; boot_log("ORDEN #%u prim=%u tex=%X nv=%u bbox=(%.0f,%.0f)-(%.0f,%.0f) col0=%.2f,%.2f,%.2f,%.2f blend=%u", nd2, (unsigned)nv.prim, tex_en_comb() ? tex_p_o : 0, nv_, x0, y0, x1, y1, vs[0].d.v[0], vs[0].d.v[1], vs[0].d.v[2], vs[0].d.v[3], R(0x304) & 1u); } } }
        }
        static struct { uint32_t off; unsigned n, nl; } dt[24]; static unsigned nd; int j2; uint32_t to = tex_en_comb() ? tex_p_o : 0; extern void boot_log(const char *, ...);
        for (j2 = 0; j2 < 24 && dt[j2].n && dt[j2].off != to; j2++) {}
        { static unsigned tot; if (++tot % 1500 == 0) { char tb[500]; int o = 0, q; for (q = 0; q < 24 && dt[q].n && o < 440; q++) o += snprintf(tb + o, 24, "%X:%u ", dt[q].off, dt[q].n); tb[o] = 0; boot_log("DRAWTEX-TOTAL %u: %s", tot, tb); } }
        if (j2 < 24) { dt[j2].off = to; dt[j2].n++; if ((dt[j2].nl < 4 || (dt[j2].n % 150) == 0) && nv_ >= 3 && ++nd < 600) { dt[j2].nl++; boot_log("DRAWTEX tex=%X n=%u nv=%u v0=(%.1f,%.1f) v1=(%.1f,%.1f) v2=(%.1f,%.1f) uv0=(%.2f,%.2f) uv2=(%.2f,%.2f) col0=%.2f,%.2f,%.2f,%.2f", to, dt[j2].n, nv_, vs[0].x, vs[0].y, vs[1].x, vs[1].y, vs[2].x, vs[2].y, vs[0].t.v[0], vs[0].t.v[1], vs[2].t.v[0], vs[2].t.v[1], vs[0].d.v[0], vs[0].d.v[1], vs[0].d.v[2], vs[0].d.v[3]); } }
    }
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); emitir(vs, nv_); pf_emit += sceKernelGetProcessTimeWide() - q_; pf_dib++; }
    free(vs);
}

static void vertice_por_indice(uint32_t idx, vtx *out)
{
    vec4 vin[16]; int k;
    for (k = 0; k < 16; k++) {
        uint32_t fm = R(0x1760 + 4 * k), base = R(0x1720 + 4 * k) & NV_RAM, tam = (fm >> 4) & 15, tipo = fm & 15, paso = fm >> 8;
        uint32_t w[4] = { 0, 0, 0, 0 }, j, nw;
        vin[k] = nv.adef[k];
        if (!tam || !base) continue;
        fmt_attr fa = { tipo, tam, paso, 0 };
        nw = (uint32_t)palabras_attr(&fa);
        for (j = 0; j < nw && j < 4; j++) w[j] = RD32(base + idx * paso + 4 * j);
        leer_attr(&fa, w, &vin[k]);
    }
    vertice_a_pantalla(vin, out);
    if (tex_p_o == 0x2666300u && !isfinite(out->x)) { static int nr; extern void boot_log(const char *, ...); if (nr++ < 6) { uint32_t b0 = R(0x1720) & NV_RAM, f0 = R(0x1760), p0 = f0 >> 8; union { float f; uint32_t u; } a0, a1, a2, a3; a0.f = vin[0].v[0]; a1.f = vin[0].v[1]; a2.f = vin[0].v[2]; a3.f = vin[0].v[3]; boot_log("NANVTX idx=%u base0=%X fmt0=%X paso=%u raw=%X %X %X %X in0=%X %X %X %X", idx, b0, f0, p0, RD32(b0 + idx * p0), RD32(b0 + idx * p0 + 4), RD32(b0 + idx * p0 + 8), RD32(b0 + idx * p0 + 12), a0.u, a1.u, a2.u, a3.u);  if (nr == 1) { char ab[400]; int sk; extern void xk_anillo_txt3(int, char *, int, int, int); for (sk = 0; sk < 160; sk += 40) { xk_anillo_txt3(0, ab, 400, sk, 40); boot_log("NANRING[%d..] %s", sk, ab); } } } }
}

static void dibujar_indices_i(void);
static void dibujar_indices(void) { unsigned long long q = PNOW(); dibujar_indices_i(); pf_tfn[1] += PNOW() - q; pf_nfn[1]++; }      /*DIAG*/
static void dibujar_indices_i(void)
{
    if (gl_saltar_estencil()) { nv.ni = 0; return; }
    if (nat_sin_emu()) { nv.ni = 0; return; }
    if (SUP_FUERA()) { nv.ni = 0; return; }
    if (!sup_valida()) return;
    uint32_t i; vtx *vs;
    if (!nv.ni) return;
    if (nv.ni > 500000u) { static unsigned nd_; if (nd_++ < 20) boot_log("NV2A dibujo descartado: %u indices (basura: la GPU leía fuera de lo escrito)", nv.ni); nv.ni = 0; return; }      /* 16-nov: dibujos basura de millones de índices bloqueaban el hilo de GPU minutos en el camino por CPU */
#ifdef B3_GL
    { unsigned long long q_ = PNOW(); int r_ = gpu_vp_dibujar(1, 0, 0); if (!r_) nat_ffl_vaciar(); pf_tvp[1] += PNOW() - q_; pf_nvp[1]++; if (r_) { pf_nok[1]++; nv.ni = 0; return; } dg_cae(1); }
#endif
    vs = (vtx *)malloc(sizeof(vtx) * nv.ni);
    if (!vs) { nv.ni = 0; return; }
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); for (i = 0; i < nv.ni; i++) vertice_por_indice(nv.indices[i], &vs[i]); pf_vsh += sceKernelGetProcessTimeWide() - q_; pf_vert += nv.ni; }
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); emitir(vs, nv.ni); pf_emit += sceKernelGetProcessTimeWide() - q_; pf_dib++; }
    free(vs);
    nv.ni = 0;
}

static void dibujar_arrays_i(uint32_t inicio, uint32_t cuenta);
static void dibujar_arrays(uint32_t inicio, uint32_t cuenta) { unsigned long long q = PNOW(); dibujar_arrays_i(inicio, cuenta); pf_tfn[2] += PNOW() - q; pf_nfn[2]++; }      /*DIAG*/
static void dibujar_arrays_i(uint32_t inicio, uint32_t cuenta)
{
    if (gl_saltar_estencil()) return;
    if (nat_sin_emu()) return;
    if (SUP_FUERA()) return;
#ifdef B3_GL
    { unsigned long long q_ = PNOW(); int r_ = gpu_vp_dibujar(2, inicio, cuenta); if (!r_) nat_ffl_vaciar(); pf_tvp[2] += PNOW() - q_; pf_nvp[2]++; if (r_) { pf_nok[2]++; return; } dg_cae(2); }
#endif
    uint32_t i; vtx *vs = (vtx *)malloc(sizeof(vtx) * (cuenta + 1));
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); for (i = 0; i < cuenta; i++) vertice_por_indice(inicio + i, &vs[i]); pf_vsh += sceKernelGetProcessTimeWide() - q_; pf_vert += cuenta; }
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); emitir(vs, cuenta); pf_emit += sceKernelGetProcessTimeWide() - q_; pf_dib++; }
    free(vs);
}

/* ---------------------------------------------------------------- métodos */
static void limpiar(uint32_t v)
{
    uint32_t cx = R(0x200), cy = R(0x204), pitch = sup_pitch(), base = R(0x210) & NV_RAM, col = R(0x1D90);
    int x0 = (int)(cx & 0xFFFF), w = (int)(cx >> 16), y0 = (int)(cy & 0xFFFF), h = (int)(cy >> 16), x, y;
    if (!(v & 0xF0) || !pitch) return;                      /* bits 4-7: componentes de color */
    if (!sup_valida()) return;
#ifdef B3_GL
    if (gl_objetivo_ok() && gl_iniciar()) { gl_limpiar(v); if (!gl_dual) return; }
#endif
    if (!(base >= 0x00800000u && (uint64_t)base + (uint64_t)pitch * (uint64_t)(y0 + h) <= 0x04000000u)) {   /* un offset fuera de la RAM de datos pisaba la memoria estática del juego (ceros sobre 0x49F000..0x4D6000) */
        static unsigned nb; if (nb++ < 10) { extern void boot_log(const char *, ...); boot_log("NV2A: limpieza por software FUERA de la RAM de datos (base=%X pitch=%X x=%d y=%d w=%d h=%d col=%X): omitida", base, pitch, x0, y0, w, h, col); }
        return;
    }
    for (y = y0; y < y0 + h; y++) for (x = x0; x < x0 + w; x++) RD32(base + (uint32_t)y * pitch + (uint32_t)x * 4) = col;
}

/* ---- lotes de dibujos en línea (DrawVerticesUP): los dibujos consecutivos con el mismo estado de la GPU y la misma clase de primitiva (líneas o triángulos) se concatenan
 * como listas y se dibujan de una sola vez al cambiar el estado, abrir otro tipo de dibujo o hacer flip/limpiar. La rejilla del fondo manda ~100 dibujos pequeños por fotograma. ---- */
static struct { uint32_t *pal; uint32_t n, cap, wpv; int clase; int activo; } bat;
static int bat_off = -1;
static uint32_t nv_wpv(void)
{
    static uint32_t fm_[16], wpv_c; static int ok_;
    uint32_t k, wpv = 0;
    if (ok_ && !memcmp(fm_, &nv.r[0x1760 >> 2], sizeof fm_)) return wpv_c;
    for (k = 0; k < 16; k++) { uint32_t fm = R(0x1760 + 4 * k); fmt_attr f; f.tipo = fm & 15; f.tam = (fm >> 4) & 15; f.paso = fm >> 8; f.desp = 0; if (f.tam) wpv += (uint32_t)palabras_attr(&f); }
    memcpy(fm_, &nv.r[0x1760 >> 2], sizeof fm_); wpv_c = wpv; ok_ = 1;
    return wpv;
}
static void bat_flush(void)
{
    { extern uint32_t gp_vh; if (!gp_vh) gp_vh = 0xC0000000u; }      /*DIAG*/
    uint32_t *sp, sn, sc, sprim;
    if (!bat.activo) return;
    nat_ffl_vaciar();      /* (30-nov) no debería haber los dos lotes a la vez (bat_agregar vacía el otro): por si acaso, el propio primero */
    bat.activo = 0; bat_nfl++;
    sp = nv.palabras; sn = nv.np; sc = nv.cap; sprim = nv.prim;
    nv.palabras = bat.pal; nv.np = bat.n; nv.cap = bat.cap; nv.prim = bat.clase ? 5u : 2u;
    { unsigned xd = xk_donde; xk_donde = 101; nv_sub = 101; dibujar_en_linea(); xk_donde = xd; }
    bat.pal = nv.palabras; bat.cap = nv.cap; bat.n = 0;
    nv.palabras = sp; nv.np = sn; nv.cap = sc; nv.prim = sprim;
}
/* añade el dibujo en línea actual (nv.palabras/nv.prim) al lote como lista; devuelve 0 si no se puede */
static int bat_agregar(void)
{
    uint32_t wpv = nv_wpv(), nvx, i, need, p = nv.prim, *d; int clase;
    nat_ffl_vaciar();      /* (30-nov) el lote de la transformación fija va antes que el dibujo emulado que entra en este lote */
#ifdef __vita__
    if (bat_off < 0) { SceIoStat st; bat_off = sceIoGetstat("ux0:data/burnout3/sin_lotes.on", &st) >= 0; }
#else
    bat_off = 1;
#endif
    if (bat_off || !wpv || nv.ni) return 0;
    nvx = nv.np / wpv;
    if (p >= 2 && p <= 4) clase = 0; else if (p == 5 || (p >= 6 && p <= 10)) clase = 1; else return 0;
    if (nvx < (clase ? 3u : 2u)) return 0;
    if (bat.activo && (bat.clase != clase || bat.wpv != wpv || (bat.n / wpv + nvx * 3u + 6u) > 60000u)) bat_flush();
    need = bat.n + wpv * (nvx * 3u + 6u);
    if (need > bat.cap) { uint32_t nc = bat.cap ? bat.cap : 8192; while (nc < need) nc *= 2; bat.pal = (uint32_t *)realloc(bat.pal, (size_t)nc * 4); bat.cap = nc; }
    d = bat.pal + bat.n;
#define BV(k) do { if (wpv == 8) memcpy(d, nv.palabras + (size_t)(k) * 8u, 32); else memcpy(d, nv.palabras + (size_t)(k) * wpv, (size_t)wpv * 4); d += wpv; } while (0)
    switch (p) {
    case 2: for (i = 0; i + 1 < nvx; i += 2) { BV(i); BV(i + 1); } break;
    case 3: for (i = 0; i < nvx; i++) { BV(i); BV(i + 1 < nvx ? i + 1 : 0); } break;
    case 4: for (i = 0; i + 1 < nvx; i++) { BV(i); BV(i + 1); } break;
    case 5: for (i = 0; i + 2 < nvx; i += 3) { BV(i); BV(i + 1); BV(i + 2); } break;
    case 6: for (i = 0; i + 2 < nvx; i++) { if (i & 1) { BV(i + 1); BV(i); BV(i + 2); } else { BV(i); BV(i + 1); BV(i + 2); } } break;
    case 7: case 10: for (i = 1; i + 1 < nvx; i++) { BV(0); BV(i); BV(i + 1); } break;
    case 8: for (i = 0; i + 3 < nvx; i += 4) { BV(i); BV(i + 1); BV(i + 2); BV(i); BV(i + 2); BV(i + 3); } break;
    case 9: for (i = 0; i + 3 < nvx; i += 2) { BV(i); BV(i + 1); BV(i + 3); BV(i); BV(i + 3); BV(i + 2); } break;
    default: break;
    }
#undef BV
    bat.n = (uint32_t)(d - bat.pal); bat.clase = clase; bat.wpv = wpv; bat.activo = 1; bat_nagr++;
    return 1;
}


/* ---- modo inmediato: el juego escribe los atributos de cada vértice (SET_VERTEX_DATA2F_M 0x1880, 4F_M 0x1A00, VERTEX3F/4F 0x1500) y el vértice se emite al escribir el último
 * componente de la posición. Se acumulan entre el inicio y el fin del dibujo y al final se dibujan como vértices en línea con los atributos escritos en formato float4. ---- */
#define IMM_MAX 1024
static float (*imm_v)[16][4]; static uint32_t imm_n, imm_wr;   /* en el montón: en el BSS los 256 KB hacían que la Vita rechazara la app (C1-14738-3) */
static void imm_emite(void)
{
    uint32_t k;
    if (!nv.abierta || imm_n >= IMM_MAX) return;
    if (!imm_v && !(imm_v = malloc(sizeof(float[IMM_MAX][16][4])))) return;
    {   uint32_t m_ = imm_wr | 1u;      /* (29-nov) solo los atributos escritos en este Begin…End (imm_dibujar no lee los demás); los que se escriban
                                         * por primera vez más tarde se rellenan hacia atrás con su valor anterior (imm_nuevo) */
        for (k = 0; m_; k++, m_ >>= 1) if (m_ & 1u) memcpy(imm_v[imm_n][k], nv.adef[k].v, 16); }
    imm_n++;
}
/* primera escritura del atributo i en este Begin…End: los vértices ya emitidos guardan su valor de antes (como cuando se copiaban los 16) */
static inline void imm_nuevo(uint32_t i)
{
    uint32_t j;
    if (imm_wr >> i & 1u) return;
    if (imm_v) for (j = 0; j < imm_n; j++) memcpy(imm_v[j][i], nv.adef[i].v, 16);
}
static void dibujar_en_linea(void);
static void bat_flush(void);
static void imm_dibujar(void)
{
    uint32_t mask = imm_wr | 1u, k, i, wpv = 0, sv[16], *d, total;
    if (!imm_n) return;
    for (k = 0; k < 16; k++) if (mask >> k & 1u) wpv += 4;
    total = imm_n * wpv;
    if (total > nv.cap) { uint32_t nc = nv.cap ? nv.cap : 4096; while (nc < total) nc *= 2; nv.cap = nc; nv.palabras = (uint32_t *)realloc(nv.palabras, nv.cap * 4); }
    d = nv.palabras;
    for (i = 0; i < imm_n; i++) for (k = 0; k < 16; k++) if (mask >> k & 1u) { memcpy(d, imm_v[i][k], 16); d += 4; }
    nv.np = total;
    for (k = 0; k < 16; k++) { sv[k] = R(0x1760 + 4 * k); R(0x1760 + 4 * k) = (mask >> k & 1u) ? ((4u << 4) | 2u) : 0u; }
    bat_flush();
    dibujar_en_linea();
    if (0) nat_ffl_vaciar();      /* (4-dic) ya no: el lote guarda sus formatos (ffl.fmt) y se pinta con ellos; así las chispas y llamas seguidas van en un lote. Antes (3-dic) el lote de la transformación fija se pinta con ESTOS formatos (4 palabras por atributo); vaciado más tarde, con los del
                            * juego ya restaurados, el paso no cuadraba (20 frente a 48) y se descartaba entero: chispas y llamas del nitro desaparecían */
    for (k = 0; k < 16; k++) R(0x1760 + 4 * k) = sv[k];
    nv.np = 0; imm_n = 0; imm_wr = 0;
}
static uint32_t ring_m[256], ring_v[256], ring_n;
volatile unsigned dg_car_f;      /*DIAG: fotograma (múltiplo de 60 +1) en que ya se dibujó el coche del garaje*/
volatile int nv2a_sin_dibujo;     /* B3_GPUHSM: se sigue el estado de la GPU pero no se rasterizan triángulos (para llegar rápido al estado deseado) */
static void nv2a_metodo_i(uint32_t m, uint32_t v);
/* (18-nov) CENSO de órdenes NV2A (censo_metodos.on): cuántas veces llega cada método por fotograma de carrera; los bloques
 * (constantes 0xB80.., vértices en línea 0x1818) cuentan palabras. Plan sin emulación, fase 0.1 (docs/decomp/plan_sin_emulacion.md) */
static int cm_on; static unsigned cm_n[2048], cm_fr;
static void cm_comprobar(void) { static unsigned long long t_; unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - t_ > 2000000ull) { SceIoStat st_; t_ = a_; cm_on = sceIoGetstat("ux0:data/burnout3/censo_metodos.on", &st_) >= 0; } }
static void cm_fotograma(void)
{
    cm_comprobar(); if (!cm_on || RD32(0x567534) != 0x567560u) { cm_fr = 0; memset(cm_n, 0, sizeof cm_n); return; }
    if (++cm_fr < 300u) return;
    {   char b_[1800]; int o_ = 0, q_, k_; static unsigned us_[2048];
        memset(us_, 0, sizeof us_);
        for (k_ = 0; k_ < 70; k_++) { int mej_ = -1; unsigned mv_ = 0; for (q_ = 0; q_ < 2048; q_++) if (!us_[q_] && cm_n[q_] > mv_) { mv_ = cm_n[q_]; mej_ = q_; }
            if (mej_ < 0) break; us_[mej_] = 1; o_ += snprintf(b_ + o_, sizeof b_ - o_, " %X:%u", (unsigned)mej_ * 4u, (mv_ + cm_fr / 2u) / cm_fr); if (o_ > (int)sizeof b_ - 30) break; }
        { unsigned tot_ = 0, dist_ = 0; for (q_ = 0; q_ < 2048; q_++) { tot_ += cm_n[q_]; if (cm_n[q_]) dist_++; } boot_log("CENSOMET %u fotogramas, %u órdenes/fotograma, %u métodos distintos (método:veces por fotograma):%s", cm_fr, tot_ / cm_fr, dist_, b_); }
    }
    cm_fr = 0; memset(cm_n, 0, sizeof cm_n);
}
static void nativo_ejecutar(uint32_t num);
#ifdef __vita__
/* (17-nov) fase 2: cuánto del hilo de la GPU es emitir a vitaGL (cierre de dibujo 0x17FC/0x1810, con texturas y programas) frente a
 * decodificar. Solo con gpu_perf.on (unos cientos de cronómetros por fotograma). */
uint32_t gp_vh;      /*DIAG*/
unsigned long long xk_gp_dib_us, xk_gp_ini_us, xk_gp_nat_us; unsigned xk_gp_dib_n, xk_gp_ini_n, xk_gp_nat_n; int xk_gp_on = -1;      /* (19-nov) + dibujos propios (marcador 0x1FC0) */
extern unsigned long long sceKernelGetProcessTimeWide(void);
#endif
extern volatile uint32_t nv_met_actual;
static void nv2a_metodo_x(uint32_t m, uint32_t v);
void nv2a_metodo(uint32_t m, uint32_t v) { nv2a_metodo_x(m, v); nv_met_actual &= 0x7FFFFFFFu; }
static void nv2a_metodo_x(uint32_t m, uint32_t v)
{
#ifdef __vita__
    if (__builtin_expect(xk_gp_on, 0) && (m == 0x17FC || m == 0x1810 || m == 0x1FC0u)) {
        if (xk_gp_on < 0) { SceIoStat st_; xk_gp_on = sceIoGetstat("ux0:data/burnout3/gpu_perf.on", &st_) >= 0; if (!xk_gp_on) { nv2a_metodo_i(m, v); return; } }
        unsigned long long q_ = sceKernelGetProcessTimeWide(); nv2a_metodo_i(m, v); q_ = sceKernelGetProcessTimeWide() - q_;
        if (m == 0x1FC0u) { xk_gp_nat_us += q_; xk_gp_nat_n++; } else if (m == 0x17FC && v) { xk_gp_ini_us += q_; xk_gp_ini_n++; } else { xk_gp_dib_us += q_; xk_gp_dib_n++; }
        {   /*DIAG (30-nov) tiempo del hilo de la GPU por programa emulado (gp_vh lo pone el censo de gpu_vp_dibujar; 0 = otros) */
            extern uint32_t gp_vh; static uint32_t h_[24]; static unsigned long long u_[24], t_; static unsigned n_[24]; static int hn_; int k_;
            if (m != 0x1FC0u && !(m == 0x17FC && v)) { uint32_t hh_ = gp_vh; gp_vh = 0;
                for (k_ = 0; k_ < hn_; k_++) if (h_[k_] == hh_) break;
                if (k_ == hn_ && hn_ < 24) { h_[hn_] = hh_; u_[hn_] = 0; n_[hn_] = 0; hn_++; }
                if (k_ < hn_) { u_[k_] += q_; n_[k_]++; } }
            {   unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - t_ > 10000000ull) { char b_[900]; int o_ = 0; t_ = a_;
                for (k_ = 0; k_ < hn_ && o_ < 840; k_++) if (n_[k_]) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %08X:%llums/%u", h_[k_], u_[k_] / 1000ull, n_[k_]);
                if (RD32(0x567534) == 0x567560u) boot_log("GPUPERF/10s emulados por programa:%s", b_);
                for (k_ = 0; k_ < hn_; k_++) { u_[k_] = 0; n_[k_] = 0; } } } }
        return;
    }
#endif
    { unsigned long long q = PNOW(), d; nv2a_metodo_i(m, v); d = PNOW() - q; pf_t_met += d; pf_n_met++; pf_tm[(m >> 2) & 2047] += d; pf_nm[(m >> 2) & 2047]++; }      /*DIAG*/
}
volatile uint32_t nv_met_actual;      /* (21-nov) diagnóstico de parones: método en curso del hilo de la GPU (lo muestrea MPICOGPU) */
/* registro de estado (cambia el dibujo): los de geometría, datos, constantes y control no (misma regla que la caché de estado) */
static inline int nv_es_estado(uint32_t m) { return !(m == 0x17FC || m == 0x1800 || m == 0x1808 || m == 0x1810 || m == 0x1818 || (m >= 0x0B80 && m < 0x0C00) || m == 0x1E9C || m == 0x1EA4 || (m >= 0x1880 && m < 0x1900) || (m >= 0x1940 && m < 0x1980) || (m >= 0x1A00 && m < 0x1B00) || (m >= 0x1500 && m < 0x1528) || (m >= 0x1720 && m < 0x17A0) || m == 0x1D70 || (m >= 0x0A20 && m < 0x0A30) || (m >= 0x0AF0 && m < 0x0B00) || m == 0x100); }
static void nv2a_metodo_i(uint32_t m, uint32_t v)
{
    nv_met_actual = m | 0x80000000u;      /* bit alto: dentro de un método (lo quita la salida de nv2a_metodo) */
    if (__builtin_expect(cm_on, 0)) cm_n[(m >> 2) & 2047u]++;
    {   /* (18-nov) bloques de vértices sueltos capturados por el hilo del juego (nativo.c nat_cap_metodo): misma clave (marcador, nº de Begin) */
        typedef struct { volatile uint32_t marca, k, rec, ok; } ik_t; extern ik_t nat_ik[]; extern int nat_inm2_on;
        static uint32_t dk_marca, dk_k; static int dk_salta; static unsigned dk_hit, dk_mis; static unsigned long long dk_t;
        if (dk_salta) { if (m == 0x17FCu && v == 0u) dk_salta = 0; return; }
        if (m != 0x1FC0u && ((R(m) != v && (nv_es_estado(m) || (m >= 0x1760u && m < 0x17A0u) || (m >= 0x0A20u && m < 0x0A30u))) || m == 0x1D94u || m == 0x130u)) nat_ffl_vaciar();      /* (30-nov) un método que cambia el estado (o una orden) cierra el lote de la
                                                                                * transformación fija; Begin/End no (los dibujos INM2 del lote llegan en el Begin y su End se salta): los dibujos emulados lo vacían en gpu_vp_dibujar */      /* (30-nov) un método que cambia el estado (o una orden) cierra el lote de la transformación fija */
        if (m == 0x1FC0u) { dk_marca = v; dk_k = 0; nativo_ejecutar(v); return; }      /* (17-nov) marcador del renderizador propio (nativo.c, nv2a_nativo.inc) */
        if (m == 0x17FCu && v != 0u) { uint32_t k_ = dk_k++;
            if (nat_inm2_on) { const ik_t *e = &nat_ik[(dk_marca * 31u + k_) % 4096u];
                if (e->ok && e->marca == dk_marca && e->k == k_) { __sync_synchronize(); nativo_ejecutar(e->rec); dk_salta = 1; dk_hit++; } else dk_mis++;
                { unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - dk_t > 2000000ull) { dk_t = a_; boot_log("INM2DEC/2s bloques dibujados como propios=%u descodificados=%u", dk_hit, dk_mis); dk_hit = dk_mis = 0; } }
                if (dk_salta) return; } } }
    ring_m[ring_n & 255] = m; ring_v[ring_n & 255] = v; ring_n++;
    if (!nv.adef_ini) { int q; nv.adef_ini = 1; for (q = 0; q < 16; q++) { nv.adef[q] = (vec4){ { 0, 0, 0, 1 } }; } nv.adef[3] = (vec4){ { 1, 1, 1, 1 } }; }
#ifdef B3_GL
    if (m >= 0x2000) { extern int nv2a_dg_activo(void); if (nv2a_dg_activo()) { static unsigned hn; if (hn++ < 120) boot_log("DIAGSUB m=%X v=%X", m, v); } return; }      /*DIAG*/
#endif
    if (m >= 0x2000) return;
    if (bat.activo) {
        int cambia;
        if (m == 0x100 || m == 0x130 || m == 0x1D94) cambia = 1;
        else if (m == 0x1818 || m == 0x1800 || m == 0x1808 || m == 0x1810 || m == 0x17FC || m == 0x1E9C || m == 0x1EA4) cambia = 0;
        else if (m >= 0x0B80 && m < 0x0C00) { uint32_t sl = nv.k_carga + nv.k_n / 4; cambia = sl < 192 ? (nv.k[sl].v[nv.k_n % 4] != u2f(v) || !(nv.k[sl].v[nv.k_n % 4] == nv.k[sl].v[nv.k_n % 4])) : 0; }     /* constante: cuenta el valor realmente cargado en su ranura, no el del método */
        else if (m >= 0x0B00 && m < 0x0B80) cambia = nv.vp_carga < 136 * 4 ? nv.vp[nv.vp_carga / 4][nv.vp_carga % 4] != v : 0;
        else if (m >= 0x0A20 && m < 0x0A30) cambia = nv.k[59].v[(m - 0x0A20) / 4] != u2f(v);
        else if (m >= 0x0AF0 && m < 0x0B00) cambia = nv.k[58].v[(m - 0x0AF0) / 4] != u2f(v);
        else cambia = R(m) != v;
        if (cambia) { bat_causa[(m >> 2) & 2047]++; bat_flush();
            nat_ffl_vaciar(); }      /* (5-dic) el vaciado del lote emulado puede pasar sus dibujos al lote de la transformación fija (con el estado
                                      * de antes): se cierra aquí, antes de cambiar el registro. Si no, lo cerraba el método siguiente con la
                                      * dirección de textura nueva y el formato viejo (0x1B00 y 0x1B04): llamas del nitro y brillos rayados */
    }
    nv.metodos++;
    /* caché de estado por dibujo (nv2a_vp.inc): un método que cambia un registro de estado la invalida; los de geometría, constantes y control no */
    if (R(m) != v || m == 0x1D94) { if (!(m == 0x17FC || m == 0x1800 || m == 0x1808 || m == 0x1810 || m == 0x1818 || (m >= 0x0B80 && m < 0x0C00) || m == 0x1E9C || m == 0x1EA4 || (m >= 0x1880 && m < 0x1900) || (m >= 0x1940 && m < 0x1980) || (m >= 0x1A00 && m < 0x1B00) || (m >= 0x1500 && m < 0x1528) || (m >= 0x1720 && m < 0x17A0) || m == 0x1D70 || (m >= 0x0A20 && m < 0x0A30) || (m >= 0x0AF0 && m < 0x0B00) || m == 0x100)) { nv_est_sucio = 1; nv_gen_est++; } }
    R(m) = v;
    if (m >= 0x0B00 && m < 0x0B80) { if (nv.vp_carga < 136 * 4) nv.vp[nv.vp_carga / 4][nv.vp_carga % 4] = v; nv.vp_carga++; vsh_ver++; }
    else if (m >= 0x1940 && m < 0x1980) { uint32_t i = (m - 0x1940) / 4; vec4 *a = &nv.adef[i]; imm_nuevo(i); imm_wr |= 1u << i; a->v[0] = ((v >> 16) & 255) / 255.f; a->v[1] = ((v >> 8) & 255) / 255.f; a->v[2] = (v & 255) / 255.f; a->v[3] = (v >> 24) / 255.f; }
    else if (m >= 0x1880 && m < 0x1900) { uint32_t i = (m - 0x1880) / 8, c = ((m - 0x1880) / 4) & 1; imm_nuevo(i); nv.adef[i].v[c] = u2f(v); imm_wr |= 1u << i; if (i == 0 && c == 1) imm_emite(); }      /* SET_VERTEX_DATA2F_M */
    else if (m >= 0x1A00 && m < 0x1B00) { uint32_t i = (m - 0x1A00) / 16, c = ((m - 0x1A00) / 4) & 3; imm_nuevo(i); nv.adef[i].v[c] = u2f(v); imm_wr |= 1u << i; if (i == 0 && c == 3) imm_emite(); }      /* SET_VERTEX_DATA4F_M */
    else if (m >= 0x1500 && m < 0x1510) { uint32_t c = (m - 0x1500) / 4; nv.adef[0].v[c] = u2f(v); if (c == 2) { nv.adef[0].v[3] = 1.f; imm_wr |= 1u; imm_emite(); } }      /* SET_VERTEX3F */
    else if (m >= 0x1518 && m < 0x1528) { uint32_t c = (m - 0x1518) / 4; nv.adef[0].v[c] = u2f(v); if (c == 3) { imm_wr |= 1u; imm_emite(); } }      /* SET_VERTEX4F */
    else if (m == 0x1E9C) nv.vp_carga = v * 4;
    else if (m == 0x1EA4) { { extern unsigned gl_frames_diag(void); static unsigned nw_; if (RD32(0x567534u) == 0x567650u && (gl_frames_diag() % 60u) == 1 && nw_ < 300) { nw_++; boot_log("DIAGKIDX f=%u idx=%u antes_n=%u", gl_frames_diag(), v, nv.k_n); } } { extern unsigned gl_frames_diag(); static unsigned nm_; uint32_t pi_ = nv.k_carga; extern volatile unsigned dg_car_f; if (RD32(0x567534u) == 0x567650u && dg_car_f == gl_frames_diag() && pi_ >= 108 && pi_ <= 125 && nv.k_n >= 12 && nm_ < 40) { nm_++; { extern void dg_buscar(const char *); dg_buscar("KM"); } boot_log("DIAGKM idx=%u n=%u (%g,%g,%g,%g) (%g,%g,%g,%g) (%g,%g,%g,%g) (%g,%g,%g,%g)", pi_, nv.k_n, nv.k[pi_].v[0], nv.k[pi_].v[1], nv.k[pi_].v[2], nv.k[pi_].v[3], nv.k[pi_ + 1].v[0], nv.k[pi_ + 1].v[1], nv.k[pi_ + 1].v[2], nv.k[pi_ + 1].v[3], nv.k[pi_ + 2].v[0], nv.k[pi_ + 2].v[1], nv.k[pi_ + 2].v[2], nv.k[pi_ + 2].v[3], nv.k[pi_ + 3].v[0], nv.k[pi_ + 3].v[1], nv.k[pi_ + 3].v[2], nv.k[pi_ + 3].v[3]); } } nv.k_carga = v; nv.k_n = 0; if (xk_diagp) { static uint32_t hk_[256]; static unsigned nh_, nk_; hk_[v & 255u]++; if (++nh_ % 20000u == 0 && nk_++ < 100) { char b_[600]; int o_ = 0, j_; for (j_ = 0; j_ < 256 && o_ < 560; j_++) if (hk_[j_]) { o_ += snprintf(b_ + o_, 600 - o_, " %u:%u", j_, hk_[j_]); hk_[j_] = 0; } b_[o_] = 0; boot_log("HUDK indices de carga de constantes:%s", b_); } } }      /*DIAG*/
    else if (m >= 0x0B80 && m < 0x0C00) { uint32_t s = nv.k_carga + nv.k_n / 4; if (s < 192) nv.k[s].v[nv.k_n % 4] = u2f(v); { extern void xk_k191(uint32_t, uint32_t, uint32_t, uint32_t); if (xk_diagp && s == 191u) xk_k191(nv.k_carga, nv.k_n, v, 0u); } nv.k_n++; }
    else if (m >= 0x0A20 && m < 0x0A30) nv.k[59].v[(m - 0x0A20) / 4] = u2f(v);
    else if (m >= 0x0AF0 && m < 0x0B00) nv.k[58].v[(m - 0x0AF0) / 4] = u2f(v);
    else if (m == 0x1D70) {      /* NV097_BACK_END_WRITE_SEMAPHORE_RELEASE: la GPU escribe el número de valla en el semáforo (la valla completada de D3D, puntero en dev+0x30), en orden con el resto de las órdenes */
        uint32_t dv_ = RD32(0x35FEE8u), pp_ = dv_ >= 0x10000u && dv_ < 0x4000000u ? RD32(dv_ + 0x30u) : 0u;
        if (pp_ >= 0x10000u && pp_ < 0x4000000u && (int32_t)(v - RD32(pp_)) > 0) { extern void xk_ev(int, uint32_t); RD32(pp_) = v; xk_ev('f', v); }
        if (pp_ >= 0x10000u && pp_ < 0x4000000u) { extern uint8_t xb_mmio[]; *(volatile uint32_t *)(xb_mmio + 0x400B10u) = RD32(pp_) << 2; }      /* (15-nov) registro de PGRAPH que refleja la última valla escrita: fn_00351AA0 espera a que coincida con el semáforo (sin esto, bucle sin fin con kick_frames) */
    }
    else if (m == 0x1D94) { if (!nv2a_sin_dibujo) { xk_donde = 104; nv_sub = 104; limpiar(v); xk_donde = 3; } }
    else if (m == 0x17FC) {
        pf_informe(); if (v) nv.inicios++; else nv.fines++;
        static unsigned n17_; if (xk_diagp && v && ((++n17_ % 3000u) == 0 || (nv.k[190].v[0] > 0.0031f && nv.k[190].v[0] < 0.0032f))) {      /* DIAG 17-nov: dibujo 2D de pantalla (proyección 2/640 en c190); el HUD desaparece al rato */
            extern void boot_log(const char *, ...); static unsigned long long t2_; static unsigned n2_; unsigned long long ah_ = PNOW();
            if ((n17_ % 3000u) == 0 && n2_++ < 400) { uint32_t to_ = R(0x1B00); t2_ = ah_;
                boot_log("HUDGPU prim=%u c190=(%g,%g,%g,%g) c191=(%g,%g,%g,%g) tex0 off=%X fmt=%X ctl=%X filt=%X img=%X tex[0..3]=%08X %08X %08X %08X | alfa=%X/%X/%X mezcla=%X %X/%X prof=%X/%X zesc=%X cull=%X | sup col=%X z=%X fmt=%X clipH=%X clipV=%X | shader=%X",
                    v, nv.k[190].v[0], nv.k[190].v[1], nv.k[190].v[2], nv.k[190].v[3], nv.k[191].v[0], nv.k[191].v[1], nv.k[191].v[2], nv.k[191].v[3],
                    to_, R(0x1B04), R(0x1B0C), R(0x1B14), R(0x1B1C), RD32(to_), RD32(to_ + 4), RD32(to_ + 8), RD32(to_ + 12),
                    R(0x300), R(0x33C), R(0x340), R(0x304), R(0x344), R(0x348), R(0x30C), R(0x354), R(0x35C), R(0x308),
                    R(0x210), R(0x214), R(0x208), R(0x200), R(0x204), R(0x1E94)); }
        }
        if (v) { gl_prim_hist[v & 15]++; nv.prim = v; nv.abierta = 1; nv.np = 0; nv.ni = 0; imm_n = 0; imm_wr = 0; if (R(0x1B0C) & 0x40000000u) textura_actual(); }
        else if (nv.abierta) { nv.abierta = 0;
#ifdef B3_GL
            { extern int nv2a_dg_activo(void); if (nv2a_dg_activo()) { static unsigned sn; if (sn++ < 80) boot_log("DIAGEMIT tex=%X np=%u imm=%u ni=%u prim=%u", R(0x1B00) & NV_RAM, nv.np, imm_n, nv.ni, nv.prim); } }      /*DIAG*/
#endif
#ifdef XB_HOST
            { static unsigned bt_; extern void xk_bt_aqui(void); if ((R(0x1B00) & NV_RAM) == 0x859700u && (nv.np || imm_n) && bt_++ < 2) { fprintf(stderr, "DIAGBT dibujo con textura 859700 np=%u imm=%u\n", nv.np, imm_n); xk_bt_aqui(); } }      /*DIAG*/
#endif
 if (imm_n) { if (!nv2a_sin_dibujo) { xk_donde = 101; nv_sub = 101; imm_dibujar(); xk_donde = 3; } imm_n = 0; imm_wr = 0; } if (nv2a_sin_dibujo) { nv.np = 0; nv.ni = 0; } if (nv.np) { gl_dib_np++; if (!bat_agregar()) { bat_flush(); xk_donde = 101; nv_sub = 101; dibujar_en_linea(); xk_donde = 3; } } if (nv.ni) { gl_dib_ni++; bat_flush(); xk_donde = 102; nv_sub = 102; dibujar_indices(); xk_donde = 3; } nv.dibujos++;
            if (ENV_ON("B3_CMBLOG") && (R(0x1B0C) & 0x40000000u)) fprintf(stderr, "[b3boot] CMBLOG tex=%X et=%X ci0=%X ai0=%X fin=%X,%X ci1=%X ai1=%X blend=%X np=%u ni=%u\n", tex_p_o, R(0x1E60), R(0xAC0), R(0x260), R(0x288), R(0x28C), R(0x264), R(0xAC4), R(0x304), nv.np, nv.ni);
            if (ENV_ON("B3_RINGDUMP") && (tex_p_o == 0x18F1400u || tex_p_o == 0x1A1D400u) && nv.np == 20) { static int rd; if (rd++ == 3) { uint32_t q; fprintf(stderr, "[b3boot] RING:"); for (q = ring_n > 200 ? ring_n - 200 : 0; q < ring_n; q++) { uint32_t mm = ring_m[q & 255]; if (mm != 0x1818 && mm != 0x100 && mm != 0x110 && !(mm >= 0xB80 && mm < 0xC00)) fprintf(stderr, " %X=%X", mm, ring_v[q & 255]); } fprintf(stderr, "\n"); { uint32_t c = RD32(0x75dd00), e; fprintf(stderr, "[b3boot] STATELIST n=%u:", c); for (e = 0; e < c && e < 40; e++) fprintf(stderr, " [%X %X %X %X]", RD32(0x75d660 + 16 * e), RD32(0x75d664 + 16 * e), RD32(0x75d668 + 16 * e), RD32(0x75d66c + 16 * e)); fprintf(stderr, "\n"); } } }
            if (ENV_ON("B3_TEXUSE") && tex_en_comb()) fprintf(stderr, "[b3boot] TEXUSE off=%X fmt=%X %dx%d\n", tex_clave_o, tex_clave_f, tex_w, tex_h);
            if (ENV_ON("B3_MOVDRAW") && (tex_p_o == 0x18F1400u || tex_p_o == 0x1A1D400u) && (R(0x1B0C) & 0x40000000u)) { static int md; size_t cc = ((size_t)(tex_h/2) * tex_w + tex_w/2) * 4; if ((tex_pix[cc] + tex_pix[cc+1] + tex_pix[cc+2]) > 60 && md++ < 12) { char nm[64]; snprintf(nm, 64, "/tmp/b3_movdraw%d.ppm", md); nv2a_volcar_ppm(nm); fprintf(stderr, "[b3boot] MOVDRAW tex=%X fmt=%X w=%d h=%d center=%02X%02X%02X%02X rect=%X pitch=%X np=%u ni=%u\n", tex_clave_o, tex_clave_f, tex_w, tex_h, tex_pix[((size_t)(tex_h/2) * tex_w + tex_w/2) * 4], tex_pix[((size_t)(tex_h/2) * tex_w + tex_w/2) * 4 + 1], tex_pix[((size_t)(tex_h/2) * tex_w + tex_w/2) * 4 + 2], tex_pix[((size_t)(tex_h/2) * tex_w + tex_w/2) * 4 + 3], R(0x1B1C), R(0x1B18), nv.np, nv.ni); } } }
    }
    else if (m == 0x1818 && nv.abierta) {
        if (nv.np >= (2u << 20)) nv.np = 0;      /* tope: basura con un dibujo abierto (ver nv2a_inline_bloque_i) */
        if (nv.np == nv.cap) { uint32_t nc = nv.cap ? nv.cap * 2 : 4096; uint32_t *nu = (uint32_t *)realloc(nv.palabras, (size_t)nc * 4); if (!nu) nv.np = 0; else { nv.palabras = nu; nv.cap = nc; } }
        if (nv.np < nv.cap) nv.palabras[nv.np++] = v;
    }
    else if ((m == 0x1800 || m == 0x1808) && nv.abierta) {
        uint32_t k = (m == 0x1800) ? 2 : 1, j;
        for (j = 0; j < k; j++) {
            uint32_t idx = (m == 0x1800) ? (j ? v >> 16 : v & 0xFFFF) : v;
            if (nv.ni >= (1u << 20)) nv.ni = 0;      /* tope: basura con un dibujo abierto (ver nv2a_indices_bloque_i) */
            if (nv.ni == nv.icap) { uint32_t nc = nv.icap ? nv.icap * 2 : 4096; uint32_t *nu = (uint32_t *)realloc(nv.indices, (size_t)nc * 4); if (!nu) nv.ni = 0; else { nv.indices = nu; nv.icap = nc; } }
            if (nv.ni < nv.icap) nv.indices[nv.ni++] = idx;
        }
    }
    else if (m == 0x1810 && nv.abierta && !nv2a_sin_dibujo) { gl_dib_arr++; bat_flush(); xk_donde = 103; nv_sub = 103; dibujar_arrays(v & 0xFFFFFF, (v >> 24) + 1); xk_donde = 3; }
}

/* Bloque de palabras de matriz de vértices en línea (método 0x1818 repetido): equivale a cnt llamadas a nv2a_metodo(0x1818, v); devuelve 0 si no hay primitiva abierta */
/* carga de constantes del programa de vértices (métodos 0xB80..0xBFF en modo incremental): un bloque en vez de palabra a palabra. Equivale a pasar cada palabra por nv2a_metodo:
 * si el lote abierto depende de una constante que cambia, se vacía antes de aplicar el primer cambio (las palabras iguales no alteran nada). */
static int nv2a_k_bloque_i(uint32_t m, const uint32_t *w, uint32_t cnt);
int nv2a_k_bloque(uint32_t m, const uint32_t *w, uint32_t cnt) { unsigned long long q = PNOW(); if (__builtin_expect(cm_on, 0)) cm_n[(m >> 2) & 2047u] += cnt; int r = nv2a_k_bloque_i(m, w, cnt); pf_t_kb += PNOW() - q; return r; }      /*DIAG*/
static int nv2a_k_bloque_i(uint32_t m, const uint32_t *w, uint32_t cnt)
{
    uint32_t k;
    if (!nv.adef_ini || m < 0x0B80 || m + 4u * cnt > 0x0C00) return 0;
    if (bat.activo) {
        uint32_t kn = nv.k_n;
        for (k = 0; k < cnt; k++, kn++) {
            uint32_t sl = nv.k_carga + kn / 4; float f = u2f(w[k]);
            if (sl < 192 && (nv.k[sl].v[kn % 4] != f || !(nv.k[sl].v[kn % 4] == nv.k[sl].v[kn % 4]))) { bat_causa[((m + 4u * k) >> 2) & 2047]++; bat_flush(); break; }
        }
    }
    for (k = 0; k < cnt; k++) {
        uint32_t sl = nv.k_carga + nv.k_n / 4;
        R(m + 4u * k) = w[k];
        if (sl < 192) nv.k[sl].v[nv.k_n % 4] = u2f(w[k]); { extern void xk_k191(uint32_t, uint32_t, uint32_t, uint32_t); if (xk_diagp && sl == 191u) xk_k191(nv.k_carga, nv.k_n, w[k], 1u); }
        nv.k_n++;
    }
    nv.metodos += cnt;
    return 1;
}

/* (29-nov) atributos de vértices inmediatos en bloque (SET_DIFFUSE/colores 0x1940.., SET_VERTEX_DATA2F_M 0x1880.., 4F_M 0x1A00..): lo mismo
 * que nv2a_metodo palabra a palabra (lote pendiente, anillo de diagnóstico, registro, atributo y vértice al escribir el último componente
 * de la posición) sin el reparto genérico por palabra. 369D0 (marcas y estelas) manda ~4000 de estas palabras por fotograma.
 * Devuelve 0 (y no hace nada) si el bloque sale de su rango o con INM2 activo: entonces va por el camino de siempre. */
int nv2a_inm_ok(void) { extern int nat_inm2_on; return nv.adef_ini && !nat_inm2_on; }
int nv2a_inm_bloque(uint32_t m, const uint32_t *w, uint32_t cnt)
{
    extern int nat_inm2_on; uint32_t k, fin = m + 4u * cnt;
    if (!nv.adef_ini || nat_inm2_on || !cnt) return 0;
    if (!((m >= 0x1A00u && fin <= 0x1B00u) || (m >= 0x1940u && fin <= 0x1980u) || (m >= 0x1880u && fin <= 0x1900u))) return 0;
    for (k = 0; k < cnt; k++) {
        uint32_t mm = m + 4u * k, v = w[k];
        if (__builtin_expect(cm_on, 0)) cm_n[(mm >> 2) & 2047u]++;
        if (bat.activo && R(mm) != v) { bat_causa[(mm >> 2) & 2047]++; bat_flush(); }
        ring_m[ring_n & 255] = mm; ring_v[ring_n & 255] = v; ring_n++;
        nv.metodos++;
        R(mm) = v;
        if (mm >= 0x1A00u) { uint32_t i = (mm - 0x1A00u) / 16u, c = ((mm - 0x1A00u) / 4u) & 3u; imm_nuevo(i); nv.adef[i].v[c] = u2f(v); imm_wr |= 1u << i; if (i == 0 && c == 3) imm_emite(); }
        else if (mm >= 0x1940u) { uint32_t i = (mm - 0x1940u) / 4u; vec4 *a = &nv.adef[i]; imm_nuevo(i); imm_wr |= 1u << i; a->v[0] = ((v >> 16) & 255) / 255.f; a->v[1] = ((v >> 8) & 255) / 255.f; a->v[2] = (v & 255) / 255.f; a->v[3] = (v >> 24) / 255.f; }
        else { uint32_t i = (mm - 0x1880u) / 8u, c = ((mm - 0x1880u) / 4u) & 1u; imm_nuevo(i); nv.adef[i].v[c] = u2f(v); imm_wr |= 1u << i; if (i == 0 && c == 1) imm_emite(); }
    }
    return 1;
}

/* índices del dibujo abierto (métodos 0x1800: dos índices de 16 bits por palabra; 0x1808: uno), en bloque: el selector de coche manda ~130 000 palabras por fotograma */
static int nv2a_indices_bloque_i(uint32_t m, const uint32_t *w, uint32_t cnt);
int nv2a_indices_bloque(uint32_t m, const uint32_t *w, uint32_t cnt) { unsigned long long q = PNOW(); int r = nv2a_indices_bloque_i(m, w, cnt); pf_t_ib += PNOW() - q; return r; }      /*DIAG*/
static int nv2a_indices_bloque_i(uint32_t m, const uint32_t *w, uint32_t cnt)
{
    uint32_t k, *d, n = m == 0x1800u ? 2u * cnt : cnt;
    if (!nv.abierta) return 0;
    if (nv.ni + n > (1u << 20)) {      /* TOPE (16-nov): con la GPU leyendo basura vieja y un dibujo abierto los índices crecían sin fin hasta agotar la memoria (realloc nulo -> C2). Se descartan */
        static unsigned nd_; if (nd_++ < 20) boot_log("NV2A TOPE indices: dibujo abierto con %u indices (+%u): se descartan", nv.ni, n);
        nv.ni = 0; nv.metodos += cnt; R(m) = w[cnt - 1]; return 1; }
    if (nv.ni + n > nv.icap) { uint32_t nc = nv.icap ? nv.icap : 4096, *nu; while (nc < nv.ni + n) nc *= 2; nu = (uint32_t *)realloc(nv.indices, (size_t)nc * 4);
        if (!nu) { static unsigned nr_; if (nr_++ < 20) boot_log("NV2A sin memoria para %u indices: se descartan", nc); nv.ni = 0; nv.metodos += cnt; R(m) = w[cnt - 1]; return 1; }
        nv.indices = nu; nv.icap = nc; }
    d = nv.indices + nv.ni;
    if (m == 0x1800u) for (k = 0; k < cnt; k++) { uint32_t v = w[k]; *d++ = v & 0xFFFFu; *d++ = v >> 16; }
    else for (k = 0; k < cnt; k++) *d++ = w[k];
    nv.ni += n; nv.metodos += cnt; R(m) = w[cnt - 1];
    return 1;
}

static int nv2a_inline_bloque_i(const uint32_t *w, uint32_t cnt);
int nv2a_inline_bloque(const uint32_t *w, uint32_t cnt) { unsigned long long q = PNOW(); if (__builtin_expect(cm_on, 0)) cm_n[0x1818u >> 2] += cnt; int r = nv2a_inline_bloque_i(w, cnt); pf_t_inl += PNOW() - q; return r; }      /*DIAG*/
static int nv2a_inline_bloque_i(const uint32_t *w, uint32_t cnt)
{
    if (!nv.abierta) return 0;
    if (nv.np + cnt > (2u << 20)) { static unsigned nd_; if (nd_++ < 20) boot_log("NV2A TOPE vertices en linea: %u palabras (+%u): se descartan", nv.np, cnt); nv.np = 0; nv.metodos += cnt; R(0x1818) = w[cnt - 1]; return 1; }      /* mismo tope que los índices */
    if (nv.np + cnt > nv.cap) { uint32_t nc = nv.cap ? nv.cap : 4096, *nu; while (nc < nv.np + cnt) nc *= 2; nu = (uint32_t *)realloc(nv.palabras, (size_t)nc * 4);
        if (!nu) { static unsigned nr_; if (nr_++ < 20) boot_log("NV2A sin memoria para %u palabras: se descartan", nc); nv.np = 0; nv.metodos += cnt; R(0x1818) = w[cnt - 1]; return 1; }
        nv.palabras = nu; nv.cap = nc; }
    memcpy(nv.palabras + nv.np, w, (size_t)cnt * 4); nv.np += cnt;
    nv.metodos += cnt; R(0x1818) = w[cnt - 1];
    return 1;
}

void nv2a_estadisticas(uint32_t *dibujos, uint32_t *triangulos) { *dibujos = nv.dibujos; *triangulos = nv.triangulos; fprintf(stderr, "[b3boot] NV2A metodos=%u inicios=%u fines=%u pitch=%X sup=%X\n", nv.metodos, nv.inicios, nv.fines, R(0x20C), R(0x210)); }

/* Vuelca la superficie de color actual (640x480 X8R8G8B8 por pitch) a PPM. */
int nv2a_volcar_ppm(const char *ruta)
{
    uint32_t cx = R(0x200), cy = R(0x204), pitch = sup_pitch(), base = R(0x210) & NV_RAM;
    int w = (int)(cx >> 16), h = (int)(cy >> 16), x, y; FILE *f;
    if (!pitch || w <= 0 || h <= 0) return -1;
    f = fopen(ruta, "wb"); if (!f) return -1;
    fprintf(f, "P6 %d %d 255\n", w, h);
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) { uint32_t p = RD32(base + (uint32_t)y * pitch + (uint32_t)x * 4); fputc((p >> 16) & 255, f); fputc((p >> 8) & 255, f); fputc(p & 255, f); }
    fclose(f);
    return 0;
}

/* DIAG 17-nov: escrituras en la constante 191 (c191.zw del HUD aparece con basura/NaN): quién carga ahí */
void xk_k191(uint32_t carga, uint32_t n, uint32_t v, uint32_t via)
{
    static unsigned long long t_; static unsigned nl_; unsigned long long a_ = PNOW();
    if (carga != 190u && (a_ - t_ > 3000000ull) && nl_ < 200) { t_ = a_; nl_++;
        boot_log("K191 escritura desde carga=%u n=%u comp=%u valor=%08X via=%s prog=%X metodos_previos: %X=%X %X=%X %X=%X %X=%X", carga, n, n % 4, v, via ? "bloque" : "metodo", R(0x1E94),
            ring_m[(ring_n - 1) & 255], ring_v[(ring_n - 1) & 255], ring_m[(ring_n - 2) & 255], ring_v[(ring_n - 2) & 255], ring_m[(ring_n - 3) & 255], ring_v[(ring_n - 3) & 255], ring_m[(ring_n - 4) & 255], ring_v[(ring_n - 4) & 255]); }
}

#if defined(B3_GL) && defined(__vita__)
#include "nv2a_nativo.inc"      /* renderizador propio: lado del hilo de la GPU */
#else
static void nativo_ejecutar(uint32_t num) { (void)num; }
#endif
