// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=u32
/* 0x001296B0 — limita un vector 4D a una caja (SSE): m = maxps(caja[1], v), out = minps(caja[0],
 * m) (componente a componente; con NaN, el segundo operando). Convención: out en EAX; v y caja
 * en la pila (cdecl; alineados); devuelve out en EAX (lo usa fn_00129740). */
/* NOMBRE: (sin nombre) — limita un vector 4D a una caja (SSE): m = maxps(caja[1], v), out = minps(caja[0], * m) (componente a componente; con NaN, el segundo operando). Convención: out en EAX; v y caja * en la pila (cdecl; alineados); devuelve out en EAX (lo usa fn */
#include "decomp/decomp.h"

uint32_t fn_001296B0(uint32_t out, uint32_t v, uint32_t caja)
{
    XB_COV(464);
    XB_SIN_ENT("fn_001296B0"); /* SINENT */
    float r[4];
    int k;
    for (k = 0; k < 4; k++) {
        float m = F32(caja, (4 + k) * 4) > F32(v, k * 4) ? F32(caja, (4 + k) * 4) : F32(v, k * 4);
        r[k] = F32(caja, k * 4) < m ? F32(caja, k * 4) : m;
    }
    for (k = 0; k < 4; k++) F32(out, k * 4) = r[k];
    return out;
}
