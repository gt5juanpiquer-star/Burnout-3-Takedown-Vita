// @difftest args=edi:ptr,ecx:idx,edx:idx,s0:idx,s1:idx ret=u8 min=250
/* 0x001284C0 — ¿está el vértice c en el lado positivo del plano (vértices i, j respecto a l)?
 * ((vi − vl) × (vj − vl)) · (vc − vl) >= D_003B1AA0 (SSE; con NaN, falso). Solo AL.
 * Convención: malla en EDI (vértices de 16 bytes en +8 de +4), i en ECX, j en EDX; c y l en
 * la pila (stdcall). */
/* NOMBRE: (sin nombre) — ¿está el vértice c en el lado positivo del plano (vértices i, j respecto a l)? * ((vi − vl) × (vj − vl)) · (vc − vl) >= D_003B1AA0 (SSE; con NaN, falso). Solo AL. * Convención: malla en EDI (vértices de 16 bytes en +8 de +4), i en ECX, j en */
#include "decomp/decomp.h"

extern const float D_003B1AA0;

uint8_t fn_001284C0(uint32_t m, int32_t i, int32_t j, int32_t c, int32_t l)
{
    XB_COV(453);
    XB_SIN_ENT("fn_001284C0"); /* SINENT */
    uint32_t t = U32(U32(m, 4), 8);
    float a[4], b[4], d[4], r[4], s;
    int k;
    for (k = 0; k < 4; k++) {
        a[k] = F32(t, i * 16 + k * 4) - F32(t, l * 16 + k * 4);
        b[k] = F32(t, j * 16 + k * 4) - F32(t, l * 16 + k * 4);
        d[k] = F32(t, c * 16 + k * 4) - F32(t, l * 16 + k * 4);
    }
    r[0] = a[1] * b[2] - a[2] * b[1];
    r[1] = a[2] * b[0] - a[0] * b[2];
    r[2] = a[0] * b[1] - a[1] * b[0];
    r[3] = a[3] * b[3] - a[3] * b[3];
    for (k = 0; k < 4; k++) r[k] = r[k] * d[k];
    s = (r[0] + r[1]) + r[2];
    return s >= D_003B1AA0;
}
