/* 0x00179630 — curva de la ruta de la IA (a_s0 = objeto). Seis puntos de control: fn_00178E10(base + 16·i, nodo a_s1[i] (16 bits),
 * a_s0, ruta a_s2, a_s3[i] como float), con base = objeto +0x60 si +0x150, si no el objeto. t = min(max(objeto +0x154 → +0x1BE0,
 * 0), K) con K = 0x3B1A4C. Pesos w = A·t³ + B·t² + C·t + D·K (vectores de 4 en 0x415F70.. / 0x415FB0..), sumados
 * ((t³ + t²) + t) + K como el SSE. a_s7 = Σ base[1..4]·w (primera tabla); a_s4 = Σ base[0..3]·W, a_s5 = Σ base[1..4]·W,
 * a_s6 = Σ base[2..5]·W (segunda tabla); salidas nulas se saltan. Ruta abierta (+4 → +0xE = 0): en el antepenúltimo nodo a_s6
 * copia a_s5 (o a_s4); en los dos últimos a_s6 y a_s5 copian a_s4. Devuelve EAX y XMM0 (xb_xm0_ret) como el x86.
 * Convención: ocho argumentos en la pila (ret 0x20). 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include <string.h>

extern float xb_xm0_ret;
void fn_00178E10(uint32_t out, uint16_t idx, uint32_t a, uint32_t obj, float f);

/* o = ((p0·w0 + p1·w1) + p2·w2) + p3·w3 por componente, con p_k = base + 16·(k0 + k) */
static inline float comb_(uint32_t o, uint32_t b, const float *w)
{
    int k;
    for (k = 0; k < 4; k++) {
        float x0 = F32(b, 0x00 + k * 4) * w[0], x3 = F32(b, 0x10 + k * 4) * w[1];
        float x2 = F32(b, 0x20 + k * 4) * w[2], x1 = F32(b, 0x30 + k * 4) * w[3];
        F32(o, k * 4) = ((x0 + x3) + x2) + x1;
    }
    return F32(o, 0);
}
static inline void pesos_(uint32_t tab, float t, float t2, float t3, float k, float *w)
{
    int j;
    for (j = 0; j < 4; j++) {
        float x0 = F32(tab, j * 4) * t3, x3 = F32(tab + 0x10u, j * 4) * t2;
        float x2 = F32(tab + 0x20u, j * 4) * t, x1 = F32(tab + 0x30u, j * 4) * k;
        w[j] = ((x0 + x3) + x2) + x1;
    }
}

uint32_t fn_00179630(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(3569);
    uint32_t base = U8(a_s0, 0x150) ? a_s0 + 0x60u : a_s0, i, eax, r, n, c;
    float t, t2, t3, k, w[4], xm0;
    for (i = 0; i < 6; i++)
        fn_00178E10(base + i * 16u, (uint16_t)U16(a_s1 + i * 4u, 0), a_s0, a_s2, F32(a_s3 + i * 4u, 0));
    k = F32(0x003B1A4Cu, 0);
    t = lf_minss(lf_maxss(F32(U32(a_s0, 0x154), 0x1BE0), 0.f), k);
    t2 = t * t; t3 = t2 * t;
    if (a_s7) { pesos_(0x00415F70u, t, t2, t3, k, w); (void)comb_(a_s7, base + 0x10u, w); k = F32(0x003B1A4Cu, 0); }
    pesos_(0x00415FB0u, t, t2, t3, k, w);
    xm0 = w[0];
    if (a_s4) xm0 = comb_(a_s4, base, w);
    if (a_s5) xm0 = comb_(a_s5, base + 0x10u, w);
    if (a_s6) xm0 = comb_(a_s6, base + 0x20u, w);
    r = U32(a_s2, 4);
    eax = r;
    if (!U8(r, 0xE)) {
        n = U16(r, 0xC); c = U32(a_s1, 4); eax = n;
        if (c == n - 3u) {
            if (a_s6) {
                if (a_s5) { memcpy((void *)&U8(a_s6, 0), (void *)&U8(a_s5, 0), 16); xb_xm0_ret = F32(a_s5, 0); return eax; }
                if (a_s4) { memcpy((void *)&U8(a_s6, 0), (void *)&U8(a_s4, 0), 16); xb_xm0_ret = F32(a_s4, 0); return eax; }
            }
        } else {
            if (c != n - 2u) eax = n - 1u;
            if (c == n - 2u || c == n - 1u) {
                if (a_s6 && a_s4) { xm0 = F32(a_s4, 0); memcpy((void *)&U8(a_s6, 0), (void *)&U8(a_s4, 0), 16); }
                if (a_s5 && a_s4) { xm0 = F32(a_s4, 0); memcpy((void *)&U8(a_s5, 0), (void *)&U8(a_s4, 0), 16); }
            }
        }
    }
    xb_xm0_ret = xm0;
    return eax;
}
