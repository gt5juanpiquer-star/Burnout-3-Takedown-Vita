// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=u32
/* 0x00013D60 — transforma un punto por una matriz 4×4 (SSE): out = ((x·f0 + f3) + y·f1) + z·f2.
 * Convención: out en EAX; m y v en la pila (cdecl; m alineada). */
#include "decomp/decomp.h"

uint32_t fn_00013D60(uint32_t out, uint32_t m, uint32_t v)
{
    XB_COV(43);
    XB_SIN_ENT("fn_00013D60"); /* SINENT */
    float x = F32(v, 0x0), y = F32(v, 0x4), z = F32(v, 0x8), t[4];
    int k;
    for (k = 0; k < 4; k++) t[k] = ((x * F32(m, k * 4) + F32(m, (12 + k) * 4)) + y * F32(m, (4 + k) * 4)) + z * F32(m, (8 + k) * 4);
    for (k = 0; k < 4; k++) F32(out, k * 4) = t[k];
    return out;
}

