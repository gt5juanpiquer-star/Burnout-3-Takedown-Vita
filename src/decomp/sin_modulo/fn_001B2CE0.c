// @difftest args=eax:ptr,s0:ptr,s1:vfn,s2:u32 ret=u32 campos=a1+0:ptr,a1+4:ptr calls=fn_001B12A0:eax,edx,s0:pop|fn_001B13F0:edi,ecx,edx,s0,s1:u8 cases=4000 min=300 mascara=fn_001B12A0.0:0,fn_001B13F0.1:0,fn_001B13F0.2:0,fn_001B13F0.3:0,fn_001B13F0.4:0 finitos=1
extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001B2CE0 — recorre los elementos (stride +0xD, número +0xE, datos en +0) de una malla empaquetada p.
 * Por cada elemento descomprime vértices (fn_001B12A0) en un búfer local y forma triángulos con una
 * ventana de tres; si el elemento tiene el byte +3 < 0xFF, lo procesa dos veces (segunda pasada usando
 * el vértice 3). Prueba cada triángulo con fn_001B13F0 y, si acierta, llama al callback
 * cb(&estructura, arg) (cdecl); si el callback devuelve 0, retorna 0. Devuelve 1 si algún triángulo
 * acertó, 0 si ninguno.
 * Convención: EAX (= EDI para fn_001B13F0) oculto, p en la pila, cb, arg (cdecl, sin ret N). */
/* NOMBRE: (sin nombre) — prim's `u8` corner indices at `+0x00..+0x03`, and matching `FUN_001B2940`'s || Quad decomposition (FUN_001b2940, verified by hooked-callback enumeration): */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb_t)(uint32_t, uint32_t);

static void copia16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 12);
    U32(d, 0) = a;
    U32(d, 4) = b;
    U32(d, 8) = c;
    U32(d, 12) = e;
}

static __attribute__((unused)) uint32_t ref_1B2CE0(uint32_t edi, uint32_t p, uint32_t cb, uint32_t arg)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0xE0);
    uint32_t esi = U32(p, 0);
    uint32_t v4 = U32(p, 4);
    uint32_t stride = U8(p, 0xD);
    uint32_t end = esi + (uint32_t)U8(p, 0xE) * stride;
    uint32_t res = 0, flag = 0;

    while (esi < end) {
        uint32_t src;
        if (flag == 0) {
            fn_001B12A0(l + 0xC0, U8(esi, 0), p);
            copia16(l + 0x50, l + 0xC0);
            fn_001B12A0(l + 0xD0, U8(esi, 1), p);
            copia16(l + 0x60, l + 0xD0);
            fn_001B12A0(l + 0xA0, U8(esi, 2), p);
            src = l + 0xA0;
        } else {
            copia16(l + 0x50, l + 0x70);
            fn_001B12A0(l + 0xB0, U8(esi, 3), p);
            src = l + 0xB0;
        }
        copia16(l + 0x70, src);
        if ((uint8_t)fn_001B13F0(l + 0x50, l + 0x60, l + 0x70, edi, l + 0x20)) {
            U32(l, 0x90) = esi;
            U32(l, 0x98) = v4;
            U32(l, 0x94) = 0;
            copia16(l + 0x40, l + 0x20);
            if (!(uint8_t)XFNV(cb_t, cb)(l + 0x30, arg)) {
                xb_local_fin(sp);
                return 0;
            }
            res = 1;
        }
        if (U8(esi, 3) < 0xFF && flag == 0) {
            flag = 1;
        } else {
            esi += stride;
            flag = 0;
        }
    }
    xb_local_fin(sp);
    return res;
}

/* (19-nov) VERSIÓN RÁPIDA (perfil real en la Vita: 3,5 % propio + el 9 % de 1B13F0 que la llama por triángulo). Los vértices
 * descomprimidos (fn_001B12A0) y la ventana de tres viven en floats de C con la misma secuencia de búferes que la 1:1
 * (C0, D0, A0 / B0 → 50, 60, 70); la prueba es el núcleo compartido col_esfera_tri. Solo cuando hay impacto se escribe en la pila
 * simulada lo que existiría en el original (búferes, normal en +0x20 y +0x40, triángulo, ids) y se llama al callback.
 * Con B3_CMPNAT / comparar_nat.on cada vértice se contrasta con fn_001B12A0 y cada triángulo con fn_001B13F0 (que a su vez
 * contrasta su versión rápida con la 1:1). */
#include "colision_rapida.h"
#if defined(__ARM_NEON)
#include <arm_neon.h>
#endif
#include <string.h>
extern const float D_003A2BC8, D_003B1BF0, D_003B1A8C;
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#elif defined(__vita__)
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned n; static unsigned long long t; if (!(n++ & 1023u)) { unsigned long long q = sceKernelGetProcessTimeWide(); if (q - t > 2000000ull) { t = q; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } } return v; }      /* (30-nov) el reloj solo cada 1024 llamadas (antes en cada una: ~0,8 us por hoja) */
#else
static int cmp_on_(void) { return 0; }
#endif
typedef struct { float o[3]; uint32_t tab; } dec_t;
static inline void dec_(float *v, const dec_t *d, uint32_t i)
{
    const uint8_t *q = (const uint8_t *)xb_ea(d->tab + i * 6u); uint16_t u[3]; int j; const float dv = D_003B1BF0, k = D_003B1A8C;      /* (30-nov) una sola traducción de dirección por vértice */
    memcpy(u, q, 6);
    for (j = 0; j < 3; j++) v[j] = (float)u[j] / dv * k + d->o[j];
    v[3] = 0.0f;      /* U32(out, 0xC) = 0 */
}
/* (22-nov) caché de vértices descomprimidos por hoja (índice de 8 bits; generación para no vaciarla): los mismos valores sin repetir las
 * divisiones (cada vértice sale en varios triángulos vecinos) */
static float vc_v_[4][256][4]; static uint32_t vc_g_[4][256], vc_c_[4][256], vc_gen_[4] = { 1u, 1u, 1u, 1u };      /* (13-dic) una por hilo (b3par.c) */
#define vc_v vc_v_[xb_ctx()->trabajador]
#define vc_g vc_g_[xb_ctx()->trabajador]
#define vc_c vc_c_[xb_ctx()->trabajador]
#define vc_gen vc_gen_[xb_ctx()->trabajador]
/* clase del vértice frente a la caja de la esfera (e ± mg por eje): bit k = por encima en el eje k, bit 3+k = por debajo; un triángulo
 * cuyas tres clases comparten un bit queda fuera (el mismo criterio que mín./máx. del triángulo: la resta es monótona) */
static inline uint32_t clase_(const float *v, const float *e, float mg)
{
    uint32_t c = 0; int k;
    for (k = 0; k < 3; k++) { if (v[k] - e[k] > mg) c |= 1u << k; if (e[k] - v[k] > mg) c |= 8u << k; }
    return c;
}
static inline uint32_t dec_c_(float *v, const dec_t *d, uint32_t i, uint32_t g, const float *e, float mg)      /* g: generación (el callback puede reentrar) */
{
    if (vc_g[i] != g) { dec_(vc_v[i], d, i); vc_c[i] = clase_(vc_v[i], e, mg); vc_g[i] = g; }
    memcpy(v, vc_v[i], 16);
    return vc_c[i];
}
static inline void guarda16_(uint32_t g, const float *v) { int j; for (j = 0; j < 4; j++) F32(g, 4 * j) = v[j]; }
static unsigned cmp_n_, cmp_d_;
static void cmp_vert_(uint32_t l, const float *v, uint32_t i, uint32_t p)
{
    fn_001B12A0(l + 0xE0, i, p);
    if (memcmp((const void *)v, &(float[4]){ F32(l + 0xE0, 0), F32(l + 0xE4, 0), F32(l + 0xE8, 0), F32(l + 0xEC, 0) }, 16) && cmp_d_++ < 20)
        boot_log("CMPNAT 1B2CE0 vertice %u distinto", i);
}
int col_caja_on = 1;
uint32_t fn_001B2CE0(uint32_t edi, uint32_t p, uint32_t cb, uint32_t arg)
{
    XB_COV(995);
    uint32_t sp = xb_pila_sp, l = 0, esi = U32(p, 0), v4 = U32(p, 4), stride = U8(p, 0xD);
    uint32_t end = esi + (uint32_t)U8(p, 0xE) * stride, res = 0, flag = 0, c50 = 0, c60 = 0, c70 = 0, gen_;
    int cmp = cmp_on_(), j;
    float b50[4], b60[4], b70[4], bA0[4] = {0}, bB0[4] = {0}, bC0[4] = {0}, bD0[4] = {0}, e[4], n[4], mg;
    dec_t d;
    for (j = 0; j < 3; j++) d.o[j] = (float)S8(p, 0xA + j) * D_003A2BC8;
    d.tab = U32(p, 4);
    /* (22-nov) la esfera se lee al entrar y tras cada callback (que podría cambiarla); con ella se clasifican los vértices al descomprimirlos */
#define LEE_ESFERA_() do { memcpy(e, (const void *)xb_ea(edi), 16); mg = (e[3] < 0 ? -e[3] : e[3]) * 1.01f + 0.01f; \
        if (++vc_gen == 0u) { memset(vc_g, 0, sizeof vc_g); vc_gen = 1u; } gen_ = vc_gen; } while (0)
    LEE_ESFERA_();
    if (cmp) l = xb_local(0x100);
    while (esi < end) {
        uint32_t hit; const uint8_t *h = (const uint8_t *)xb_ea(esi);
        if (flag == 0) {
            c50 = dec_c_(bC0, &d, h[0], gen_, e, mg); memcpy(b50, bC0, 16);
            c60 = dec_c_(bD0, &d, h[1], gen_, e, mg); memcpy(b60, bD0, 16);
            c70 = dec_c_(bA0, &d, h[2], gen_, e, mg); memcpy(b70, bA0, 16);
            if (cmp) { cmp_vert_(l, bC0, h[0], p); cmp_vert_(l, bD0, h[1], p); cmp_vert_(l, bA0, h[2], p); }
        } else {
            memcpy(b50, b70, 16); c50 = c70;
            c70 = dec_c_(bB0, &d, h[3], gen_, e, mg); memcpy(b70, bB0, 16);
            if (cmp) cmp_vert_(l, bB0, h[3], p);
        }
        /* (22-nov) descarte por caja: si los tres vértices quedan a más de r·1,01 + 0,01 de la esfera por el mismo lado de un eje no
         * puede haber contacto (verificado en carrera: 3,1 millones de triángulos, 83 % descartables y ninguno con contacto); la prueba
         * completa solo escribe estado del juego cuando hay contacto: el resultado es el mismo. Con las clases precalculadas por vértice es
         * un AND de enteros (en el A9 cada comparación de coma flotante vacía la tubería). col_caja_on = 0 lo quita. */
        hit = (col_caja_on && (c50 & c60 & c70) && !cmp) ? 0u : col_esfera_tri(b50, b60, b70, e, n);
        if (cmp) {
            uint32_t r; guarda16_(l + 0x50, b50); guarda16_(l + 0x60, b60); guarda16_(l + 0x70, b70);
            r = (uint8_t)fn_001B13F0(l + 0x50, l + 0x60, l + 0x70, edi, l + 0x20); cmp_n_++;
            if ((r != hit || memcmp(n, &(float[4]){ F32(l + 0x20, 0), F32(l + 0x24, 0), F32(l + 0x28, 0), F32(l + 0x2C, 0) }, 16)) && cmp_d_++ < 20)
                boot_log("CMPNAT 1B2CE0 triangulo distinto r %u/%u", hit, r);
            if ((cmp_n_ & 0xFFFFu) == 0) boot_log("CMPNAT 1B2CE0 triangulos=%u diferencias=%u", cmp_n_, cmp_d_);
        }
        if (hit) {
            if (!l) l = xb_local(0x100);
            guarda16_(l + 0xA0, bA0); guarda16_(l + 0xB0, bB0); guarda16_(l + 0xC0, bC0); guarda16_(l + 0xD0, bD0);
            guarda16_(l + 0x50, b50); guarda16_(l + 0x60, b60); guarda16_(l + 0x70, b70);
            guarda16_(l + 0x20, n); guarda16_(l + 0x40, n);
            U32(l, 0x90) = esi; U32(l, 0x98) = v4; U32(l, 0x94) = 0;
            if (!(uint8_t)XFNV(cb_t, cb)(l + 0x30, arg)) { xb_local_fin(sp); return 0; }
            res = 1;
            LEE_ESFERA_();      /* el callback puede haber cambiado la esfera (o reentrado): clases nuevas */
            c50 = clase_(b50, e, mg); c60 = clase_(b60, e, mg); c70 = clase_(b70, e, mg);
        }
        if (h[3] < 0xFF && flag == 0) flag = 1;
        else { esi += stride; flag = 0; }
    }
#undef LEE_ESFERA_
    xb_local_fin(sp);
    return res;
}
