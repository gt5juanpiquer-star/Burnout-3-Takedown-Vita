// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr ret=void
/* 0x00106960 — out = (b − p) × c, con p el punto +0x30 del objeto de +0x204; out.w = d.w·c.w −
 * d.w·c.w (SSE). Convención: obj en EAX; out, b y c en la pila (stdcall; alineados). */
/* NOMBRE: (sin nombre) — | `b3_carcol_apply_force` | `FUN_001205E0` (+`FUN_001064B0`/`FUN_00106590`) | [C] | || with r = wheel world pos - frame origin (FUN_00106590). Wheel world pos = */
#include "decomp/decomp.h"

void fn_00106960(uint32_t o, uint32_t out, uint32_t b, uint32_t c)
{
    XB_COV(340);
    XB_SIN_ENT("fn_00106960"); /* SINENT */
    uint32_t p = (uint32_t)((uint32_t)U32(o, 0x204) + 0x30);
    float d0 = F32(b, 0x0) - F32(p, 0x0), d1 = F32(b, 0x4) - F32(p, 0x4), d2 = F32(b, 0x8) - F32(p, 0x8), d3 = F32(b, 0xC) - F32(p, 0xC);
    float r0 = d1 * F32(c, 0x8) - d2 * F32(c, 0x4);
    float r1 = d2 * F32(c, 0x0) - d0 * F32(c, 0x8);
    float r2 = d0 * F32(c, 0x4) - d1 * F32(c, 0x0);
    float r3 = d3 * F32(c, 0xC) - d3 * F32(c, 0xC);
    F32(out, 0x0) = r0; F32(out, 0x4) = r1; F32(out, 0x8) = r2; F32(out, 0xC) = r3;
}
