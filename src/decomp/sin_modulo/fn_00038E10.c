// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:u32 ret=void
/* 0x00038E10 — transforma n puntos 4D por una matriz 4×4 (SSE, filas leídas una vez):
 * out = ((x·f0 + f3) + y·f1) + z·f2. Convención: m, out, in y n en la pila (cdecl; alineados). */
/* NOMBRE: (sin nombre) — │ └─ FUN_0010C220 half-space clip ├─ FUN_00038C00 batch xform */
#include "decomp/decomp.h"

void fn_00038E10(uint32_t m, uint32_t out, uint32_t in, uint32_t n)
{
    XB_COV(172);
    XB_SIN_ENT("fn_00038E10"); /* SINENT */
    float r0[4], r1[4], r2[4], r3[4];
    int k;
    for (k = 0; k < 4; k++) { r0[k] = F32(m, k * 4); r1[k] = F32(m, (4 + k) * 4); r2[k] = F32(m, (8 + k) * 4); r3[k] = F32(m, (12 + k) * 4); }
    do {
        float x = F32(in, 0x0), y = F32(in, 0x4), z = F32(in, 0x8), t[4];
        for (k = 0; k < 4; k++) t[k] = ((x * r0[k] + r3[k]) + y * r1[k]) + z * r2[k];
        for (k = 0; k < 4; k++) F32(out, k * 4) = t[k];
        out += 16;
        in += 16;
        n--;
    } while (n != 0);
}
