// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=void
/* 0x00032AC0 — producto de vectores 4D en el sitio: a = a * b, y copia a en out.
 * Convención: out en EAX, a en ECX, b en la pila. */
/* NOMBRE: (sin nombre) — producto de vectores 4D en el sitio: a = a * b, y copia a en out. * Convención: out en EAX, a en ECX, b en la pila. */
#include "decomp/decomp.h"

void fn_00032AC0(uint32_t out, uint32_t a, uint32_t b)
{
    XB_COV(159);
    XB_SIN_ENT("fn_00032AC0"); /* SINENT */
    float b1 = F32(b, 0x4), b2 = F32(b, 0x8), b3 = F32(b, 0xC);
    F32(a, 0x0) = F32(a, 0x0) * F32(b, 0x0);
    F32(a, 0x4) = F32(a, 0x4) * b1;
    F32(a, 0x8) = F32(a, 0x8) * b2;
    F32(a, 0xC) = F32(a, 0xC) * b3;
    F32(out, 0x0) = F32(a, 0x0);
    F32(out, 0x4) = F32(a, 0x4);
    F32(out, 0x8) = F32(a, 0x8);
    F32(out, 0xC) = F32(a, 0xC);
}
