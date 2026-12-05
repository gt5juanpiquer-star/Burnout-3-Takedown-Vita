// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32
/* 0x0002DE80 — out = b − a en 2D. Convención: out en EAX, a en ECX, b en la pila. */
/* NOMBRE: (sin nombre) — out = b − a en 2D. Convención: out en EAX, a en ECX, b en la pila. */
#include "decomp/decomp.h"

uint32_t fn_0002DE80(uint32_t out, uint32_t a, uint32_t b)
{
    XB_COV(142);
    XB_SIN_ENT("fn_0002DE80"); /* SINENT */
    float b1 = F32(b, 0x4), a1 = F32(a, 0x4);
    F32(out, 0x0) = F32(b, 0x0) - F32(a, 0x0);
    F32(out, 0x4) = b1 - a1;
    return out;
}

