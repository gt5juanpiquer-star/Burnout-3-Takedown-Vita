extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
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
#define B3_GL 1      /* camino de dibujo por GL: b3gxm.c en la Vita, gl_mac.c (OpenGL de CGL sin ventana) en el Mac con -DB3_GL_MAC */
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
static int nv_est_sucio = 1;      /* caché de estado por dibujo: 1 = hay que recalcular estado/texturas/constantes del combinador */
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
static uint8_t *tex_pix; static int tex_w, tex_h; 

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

/* ---------------------------------------------------------------- programa de vértices (microcódigo NV2A) */
#define FLD(w, lo, n) (((w) >> (lo)) & ((1u << (n)) - 1u))

/* instrucciones del programa de vértices decodificadas una sola vez (se invalidan al cargar palabras: nv.vp_ver) */
typedef struct { uint8_t mux[3], rr[3], neg[3], sw[3][4], usa[3], mac, ilu, out_r, mmask, imask, omask, orb, addr, omux, rel, fin, vidx; uint16_t cidx; } vsh_inst;
  static unsigned vsh_ver;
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

/* instrucciones del programa que influyen en la posición O[0]: corte hacia atrás de dependencias sobre registros temporales (por componente), la salida 0 y el registro de direccionamiento */

/* ---------------------------------------------------------------- superficie y rasterización */
static uint32_t sup_pitch(void) { return R(0x20C) & 0xFFFF; }
#ifdef B3_GL
/* PROVISIONAL (rendimiento): superficies fuera de pantalla de <=128 px (reflejos/miniaturas) no se procesan; pendiente: render a textura con GL */
#include <psp2/io/stat.h>
static int sup_fuera_off(void) { static int f = -1; if (f < 0) { f = xk_bandera("ux0:data/burnout3/raster_fuera.on"); } return f; }
static int nv_nulo(void) { static int f = -1; if (f < 0) { f = xk_bandera("ux0:data/burnout3/nulo.on"); } return f; }   /* diagnóstico: no dibuja nada (mide el coste solo del invitado) */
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



/* combinadores (solo etapas 0..n-1 con registros V0 (difuso), T0, C0/C1, spare0): salida = A*B + C*D de la última etapa */


static unsigned long long prof_px, prof_tri; 
#define PROF_N 64
static unsigned gl_prim_hist[16], gl_dib_np, gl_dib_ni, gl_dib_arr;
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


/* ---------------------------------------------------------------- vértices */
typedef struct { uint32_t tipo, tam, paso, desp; } fmt_attr;

static int palabras_attr(const fmt_attr *f)
{
    switch (f->tipo) { case 0: case 4: return 1; case 2: return (int)f->tam; case 1: case 5: return ((int)f->tam + 1) / 2; case 6: return 1; default: return (int)f->tam; }
}



/* ---- cronómetros de rendimiento del camino de dibujo (se imprimen cada 5 s) ---- */
extern unsigned long long sceKernelGetProcessTimeWide(void);
#ifdef B3_GL
unsigned clb_hit, clb_mis, clb_r[4]; unsigned vpg_r[8];
#endif

static unsigned bat_nfl;


#ifdef B3_GL
#include "nativo.h"
#include "nv2a_vp.inc"
#endif
/* (12-dic, hito 8) dibujos que pasan por el descodificador (genéricos NAT_SEC/IDX/UP y los que manden los marcadores): solo el
 * reparto de gpu_vp_dibujar a las variantes propias. Ya no hay camino de la CPU (programa de vértices interpretado + raster por
 * software): lo que gpu_vp_dibujar no dibuja se descarta. */
static void dibujar_en_linea(void)
{
    if (gl_saltar_estencil() || SUP_FUERA() || !sup_valida()) return;
#ifdef B3_GL
    if (!gpu_vp_dibujar(0, 0, 0)) nat_ffl_vaciar();
#endif
}
static void dibujar_indices(void)
{
    if (nv.ni && nv.ni <= 500000u && !gl_saltar_estencil() && !SUP_FUERA() && sup_valida()) {
#ifdef B3_GL
        if (!gpu_vp_dibujar(1, 0, 0)) nat_ffl_vaciar();
#endif
    }
    nv.ni = 0;
}
static void dibujar_arrays(uint32_t inicio, uint32_t cuenta)
{
    if (gl_saltar_estencil() || SUP_FUERA() || !sup_valida()) return;
#ifdef B3_GL
    if (!gpu_vp_dibujar(2, inicio, cuenta)) nat_ffl_vaciar();
#endif
}

/* ---------------------------------------------------------------- métodos */
static void limpiar(uint32_t v)
{
    if (!(v & 0xF0) || !sup_pitch() || !sup_valida()) return;                      /* bits 4-7: componentes de color */
#ifdef B3_GL
    if (gl_objetivo_ok() && gl_iniciar()) gl_limpiar(v);      /* (12-dic, hito 8) sin limpieza por software en la RAM del juego */
#endif
}

/* ---- lotes de dibujos en línea (DrawVerticesUP): los dibujos consecutivos con el mismo estado de la GPU y la misma clase de primitiva (líneas o triángulos) se concatenan
 * como listas y se dibujan de una sola vez al cambiar el estado, abrir otro tipo de dibujo o hacer flip/limpiar. La rejilla del fondo manda ~100 dibujos pequeños por fotograma. ---- */
static struct { uint32_t *pal; uint32_t n, cap, wpv; int clase; int activo; } bat;

static void bat_flush_i(void);
static void bat_flush(void)
{
    { extern uint32_t gp_vh; if (!gp_vh) gp_vh = 0xC0000000u; }      /*DIAG*/
    if (!bat.activo) return;
    bat_flush_i();
}
static void bat_flush_i(void)
{
    uint32_t *sp, sn, sc, sprim;
    nat_ffl_vaciar();      /* (30-nov) no debería haber los dos lotes a la vez (bat_agregar vacía el otro): por si acaso, el propio primero */
    bat.activo = 0; bat_nfl++;
    sp = nv.palabras; sn = nv.np; sc = nv.cap; sprim = nv.prim;
    nv.palabras = bat.pal; nv.np = bat.n; nv.cap = bat.cap; nv.prim = bat.clase ? 5u : 2u;
    { unsigned xd = xk_donde; xk_donde = 101; nv_sub = 101; dibujar_en_linea(); xk_donde = xd; }
    bat.pal = nv.palabras; bat.cap = nv.cap; bat.n = 0;
    nv.palabras = sp; nv.np = sn; nv.cap = sc; nv.prim = sprim;
}
/* añade el dibujo en línea actual (nv.palabras/nv.prim) al lote como lista; devuelve 0 si no se puede */


/* ---- modo inmediato: el juego escribe los atributos de cada vértice (SET_VERTEX_DATA2F_M 0x1880, 4F_M 0x1A00, VERTEX3F/4F 0x1500) y el vértice se emite al escribir el último
 * componente de la posición. Se acumulan entre el inicio y el fin del dibujo y al final se dibujan como vértices en línea con los atributos escritos en formato float4. ---- */
#define IMM_MAX 1024
static float (*imm_v)[16][4]; static uint32_t imm_n, imm_wr;   /* en el montón: en el BSS los 256 KB hacían que la Vita rechazara la app (C1-14738-3) */
/* primera escritura del atributo i en este Begin…End: los vértices ya emitidos guardan su valor de antes (como cuando se copiaban los 16) */
static inline void imm_nuevo(uint32_t i)
{
    uint32_t j;
    if (imm_wr >> i & 1u) return;
    if (imm_v) for (j = 0; j < imm_n; j++) memcpy(imm_v[j][i], nv.adef[i].v, 16);
}
static void dibujar_en_linea(void);
static void bat_flush(void);
static uint32_t ring_m[256], ring_v[256], ring_n;
volatile unsigned dg_car_f;      /*DIAG: fotograma (múltiplo de 60 +1) en que ya se dibujó el coche del garaje*/
volatile int nv2a_sin_dibujo;     /* B3_GPUHSM: se sigue el estado de la GPU pero no se rasterizan triángulos (para llegar rápido al estado deseado) */
static void nv2a_metodo_i(uint32_t m, uint32_t v);
/* (18-nov) CENSO de órdenes NV2A (censo_metodos.on): cuántas veces llega cada método por fotograma de carrera; los bloques
 * (constantes 0xB80.., vértices en línea 0x1818) cuentan palabras. Plan sin emulación, fase 0.1 (docs/decomp/plan_sin_emulacion.md) */
static int cm_on; static unsigned cm_n[2048], cm_fr;
static void cm_comprobar(void) { static unsigned long long t_; unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - t_ > 2000000ull) { t_ = a_; cm_on = xk_bandera("ux0:data/burnout3/censo_metodos.on"); } }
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
/* (17-nov) fase 2: cuánto del hilo de la GPU es emitir a GL (cierre de dibujo 0x17FC/0x1810, con texturas y programas) frente a
 * decodificar. Solo con gpu_perf.on (unos cientos de cronómetros por fotograma). */
uint32_t gp_vh;      /*DIAG*/
unsigned long long xk_gp_dib_us, xk_gp_ini_us, xk_gp_nat_us; unsigned xk_gp_dib_n, xk_gp_ini_n, xk_gp_nat_n; int xk_gp_on = -1;      /* (19-nov) + dibujos propios (marcador 0x1FC0) */
extern unsigned long long sceKernelGetProcessTimeWide(void);
#endif
extern volatile uint32_t nv_met_actual;
/* (12-dic, HITO 6, corte.on) solo pasan los marcadores propios (0x1FC0) y la sincronía: objeto (0x0), NOP/notificación (0x100),
 * espera de flip (0x130), semáforo (0x1D6C/0x1D70) y métodos por software (≥ 0x2000). El resto se descarta; CORTE/10s cuenta los
 * métodos descartados que habrían cambiado un registro y los dibujos que se pierden (lo que aún no tiene camino propio). */
static unsigned corte_n[2048], corte_dib; static unsigned long long corte_t;
static void corte_informe(void)
{
    unsigned long long a_ = sceKernelGetProcessTimeWide(); char b_[700]; int o_ = 0, k, j; b_[0] = 0;
    if (a_ - corte_t < 10000000ull) return;
    corte_t = a_;
    for (j = 0; j < 14 && o_ < 640; j++) { int mk = -1; unsigned mx = 0; for (k = 0; k < 2048; k++) if (corte_n[k] > mx) { mx = corte_n[k]; mk = k; } if (mk < 0) break; o_ += snprintf(b_ + o_, sizeof b_ - o_, " %X:%u", (unsigned)mk * 4u, mx); corte_n[mk] = 0; }
    boot_log("CORTE/10s dibujos_perdidos=%u registros_descartados_que_cambiaban:%s", corte_dib, b_);
    memset(corte_n, 0, sizeof corte_n); corte_dib = 0;
}
void nv2a_metodo(uint32_t m, uint32_t v)
{
    if (!(m == 0x1FC0u || m == 0u || m == 0x100u || m == 0x130u || m == 0x1D6Cu || m == 0x1D70u || m >= 0x2000u)) {      /* no debería llegar nada más (xk_hq_kick filtra) */
        if ((m == 0x17FCu && v) || m == 0x1810u || m == 0x1D94u) corte_dib++;
        else if (m < 0x2000u && R(m) != v) corte_n[(m >> 2) & 2047u]++;
        corte_informe();
        return;
    }
    nv2a_metodo_i(m, v); nv_met_actual &= 0x7FFFFFFFu;
}
volatile uint32_t nv_met_actual;      /* (21-nov) diagnóstico de parones: método en curso del hilo de la GPU (lo muestrea MPICOGPU) */
/* registro de estado (cambia el dibujo): los de geometría, datos, constantes y control no (misma regla que la caché de estado) */
static inline int nv_es_estado(uint32_t m) { return !(m == 0x17FC || m == 0x1800 || m == 0x1808 || m == 0x1810 || m == 0x1818 || (m >= 0x0B80 && m < 0x0C00) || m == 0x1E9C || m == 0x1EA4 || (m >= 0x1880 && m < 0x1900) || (m >= 0x1940 && m < 0x1980) || (m >= 0x1A00 && m < 0x1B00) || (m >= 0x1500 && m < 0x1528) || (m >= 0x1720 && m < 0x17A0) || m == 0x1D70 || (m >= 0x0A20 && m < 0x0A30) || (m >= 0x0AF0 && m < 0x0B00) || m == 0x100); }
static void nv2a_metodo_i(uint32_t m, uint32_t v)
{
    /* (12-dic, hito 8) DESCODIFICADOR MÍNIMO: con el corte solo llegan los marcadores del renderizador propio (0x1FC0) y la sincronía
     * (objeto 0x0, NOP/notificación 0x100, espera de flip 0x130, semáforo 0x1D6C/0x1D70) y métodos por software (≥ 0x2000). Ya no se
     * descodifican vértices, índices, Begin/End, constantes ni programas: todo eso llega por los registros propios (nativo.c). */
    nv_met_actual = m | 0x80000000u;      /* bit alto: dentro de un método (lo quita la salida de nv2a_metodo) */
    if (__builtin_expect(cm_on, 0)) cm_n[(m >> 2) & 2047u]++;
    if (m == 0x1FC0u) { nativo_ejecutar(v); return; }      /* (17-nov) marcador del renderizador propio (nativo.c, nv2a_nativo.inc) */
    ring_m[ring_n & 255] = m; ring_v[ring_n & 255] = v; ring_n++;
    if (m >= 0x2000) return;
    if (m == 0x100 || m == 0x130) { if (bat.activo) bat_flush(); nat_ffl_vaciar(); }
    nv.metodos++;
    R(m) = v;
    if (m == 0x1D70) {      /* NV097_BACK_END_WRITE_SEMAPHORE_RELEASE: la GPU escribe el número de valla en el semáforo (la valla completada de D3D, puntero en dev+0x30) */
        uint32_t dv_ = RD32(0x35FEE8u), pp_ = dv_ >= 0x10000u && dv_ < 0x4000000u ? RD32(dv_ + 0x30u) : 0u;
        if (pp_ >= 0x10000u && pp_ < 0x4000000u && (int32_t)(v - RD32(pp_)) > 0) { extern void xk_ev(int, uint32_t); RD32(pp_) = v; xk_ev('f', v); }
        if (pp_ >= 0x10000u && pp_ < 0x4000000u) { extern uint8_t xb_mmio[]; *(volatile uint32_t *)(xb_mmio + 0x400B10u) = RD32(pp_) << 2; }      /* (15-nov) registro de PGRAPH que refleja la valla */
    }
}

/* Bloque de palabras de matriz de vértices en línea (método 0x1818 repetido): equivale a cnt llamadas a nv2a_metodo(0x1818, v); devuelve 0 si no hay primitiva abierta */
/* carga de constantes del programa de vértices (métodos 0xB80..0xBFF en modo incremental): un bloque en vez de palabra a palabra. Equivale a pasar cada palabra por nv2a_metodo:
 * si el lote abierto depende de una constante que cambia, se vacía antes de aplicar el primer cambio (las palabras iguales no alteran nada). */
static int nv2a_k_bloque_i(uint32_t m, const uint32_t *w, uint32_t cnt);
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
