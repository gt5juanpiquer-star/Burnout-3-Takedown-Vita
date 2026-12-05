// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=void
/* 0x001068D0 — aplica una fuerza F en el punto p de un cuerpo rígido (SSE): fuerza total (+0x110)
 * += F y par (+0x120) += (p − centro) × F, con el centro en +0x30 del objeto de +0x204. F se relee
 * tras la primera suma, como el original. Convención: cuerpo en EAX, F en ECX, p en la pila
 * (thiscall; alineados). */
/* NOMBRE: (sin nombre) — | contact | `FUN_00113960` @0x00113B57..0x00114032 | role-2 car, −0.9 normal bend, `FUN_0010F8D0`, `FUN_00106500` | || j > 0 -> FUN_00106500(n*|j| at pt); +0x194 = j; +0x213 = 1 @0x0010A023 */
#include "decomp/decomp.h"

void fn_001068D0(uint32_t c, uint32_t f, uint32_t p)
{
    XB_COV(339);
    XB_SIN_ENT("fn_001068D0"); /* SINENT */
    uint32_t q;
    float d0, d1, d2, d3, f0, f1, f2, f3, r[4];
    int k;
    for (k = 0; k < 4; k++) F32(c, 0x110 + k * 4) = F32(c, 0x110 + k * 4) + F32(f, k * 4);
    q = (uint32_t)((uint32_t)U32(c, 0x204) + 0x30);
    d0 = F32(p, 0x0) - F32(q, 0x0); d1 = F32(p, 0x4) - F32(q, 0x4); d2 = F32(p, 0x8) - F32(q, 0x8); d3 = F32(p, 0xC) - F32(q, 0xC);
    f0 = F32(f, 0x0); f1 = F32(f, 0x4); f2 = F32(f, 0x8); f3 = F32(f, 0xC);
    r[0] = d1 * f2 - d2 * f1;
    r[1] = d2 * f0 - d0 * f2;
    r[2] = d0 * f1 - d1 * f0;
    r[3] = d3 * f3 - d3 * f3;
    for (k = 0; k < 4; k++) F32(c, 0x120 + k * 4) = F32(c, 0x120 + k * 4) + r[k];
}
