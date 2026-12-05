// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=void
/* 0x000BFEB0 — resta de vectores 4D en el sitio: a = a - b, y copia a en out.
 * Convención: out en EAX, a en ECX, b en la pila. */
/* NOMBRE: (sin nombre) — else if (0.1 > d) FUN_00106630 + FUN_00013C60 + FUN_000BFB10 @0x00106E17 */
#include "decomp/decomp.h"

void fn_000BFEB0(uint32_t out, uint32_t a, uint32_t b)
{
    XB_COV(260);
    XB_SIN_ENT("fn_000BFEB0"); /* SINENT */
    float b1 = F32(b, 0x4), b2 = F32(b, 0x8), b3 = F32(b, 0xC);
    F32(a, 0x0) = F32(a, 0x0) - F32(b, 0x0);
    F32(a, 0x4) = F32(a, 0x4) - b1;
    F32(a, 0x8) = F32(a, 0x8) - b2;
    F32(a, 0xC) = F32(a, 0xC) - b3;
    F32(out, 0x0) = F32(a, 0x0);
    F32(out, 0x4) = F32(a, 0x4);
    F32(out, 0x8) = F32(a, 0x8);
    F32(out, 0xC) = F32(a, 0xC);
}
