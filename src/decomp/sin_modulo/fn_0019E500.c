// @difftest args=eax:ptr,xmm0:f32 ret=f32 cases=4000 min=250
/* 0x0019E500 — inversa de la tabla de distancias acumuladas (SSE): posición fraccionaria i + t de
 * la distancia x. Estima i = trunc(x / total · n) y la corrige hacia atrás o hacia delante; 0 si
 * cae antes del primer tramo. Ghidra pierde la entrada (XMM0) y el retorno.
 * Convención: p (→ objeto: tabla en +4, n en +0x10) en EAX, x en XMM0; resultado en XMM0. */
/* NOMBRE: (sin nombre) — inversa de la tabla de distancias acumuladas (SSE): posición fraccionaria i + t de * la distancia x. Estima i = trunc(x / total · n) y la corrige hacia atrás o hacia delante; 0 si * cae antes del primer tramo. Ghidra pierde la entrada (XMM0 */
#include "decomp/decomp.h"

float fn_0019E500(uint32_t p, float x)
{
    XB_COV(876);
    XB_SIN_ENT("fn_0019E500"); /* SINENT */
    uint32_t o = U32(p, 0), t = U32(o, 4);
    int32_t n = S32(o, 0x10), i;
    float v, seg, r;
    v = x / F32(t, n * 8 - 8);
    v = v * (float)n;
    i = x86_cvtt(v);
    v = i > 0 ? F32(t, i * 8 - 8) : F32(t, i * 8);
    if (v > x) {
        if (i <= 0) return 0.0f;
        for (;;) {
            if (x > v) break;
            v = F32(t, (i - 1) * 8 - 8);
            i--;
            if (i <= 0) return 0.0f;
        }
    } else if (i < n) {
        for (;;) {
            if (v >= x) break;
            v = F32(t, i * 8);
            i++;
            if (i >= n) break;
        }
    }
    if (i <= 0) return 0.0f;
    i--;
    seg = F32(t, i * 8) - F32(t, i * 8 - 8);
    r = v - x;
    r = seg - r;
    r = r / seg;
    return r + (float)i;
}
