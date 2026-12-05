// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=u32
/* 0x00031540 — gira un vector por la parte 3×3 de una matriz (SSE, sin traslación):
 * out = (x·f0 + y·f1) + z·f2. Convención: out en EAX; m y v en la pila (cdecl; m alineada). */
/* NOMBRE: (sin nombre) — if (+0x2BA == 1) pinned-pose fix-up via FUN_00031330 @0x00106E73 || ├─ FUN_00031330 rotate vector └─ FUN_0010BE70 ray exit plane */
#include "decomp/decomp.h"

uint32_t fn_00031540(uint32_t out, uint32_t m, uint32_t v)
{
    XB_COV(158);
    XB_SIN_ENT("fn_00031540"); /* SINENT */
    float x = F32(v, 0x0), y = F32(v, 0x4), z = F32(v, 0x8), t[4];
    int k;
    for (k = 0; k < 4; k++) t[k] = (x * F32(m, k * 4) + y * F32(m, (4 + k) * 4)) + z * F32(m, (8 + k) * 4);
    for (k = 0; k < 4; k++) F32(out, k * 4) = t[k];
    return out;
}

