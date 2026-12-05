// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x0020C060 — guarda un float f en a+0x54 (pasa por la x87: fld/fstp convierte un NaN señalizador
 * en silencioso) y activa el bit 0x100 de las banderas a+0x28.
 * Convención: stdcall, a y f (bits del float) en la pila (ret 8). */
#include "decomp/decomp.h"

uint32_t fn_0020C060(uint32_t a, uint32_t f)
{
    uint32_t c = U32(a, 0x28);
    if ((f & 0x7F800000u) == 0x7F800000u && (f & 0x007FFFFFu)) f |= 0x00400000u;
    U32(a, 0x54) = f;
    c |= 0x100u;
    U32(a, 0x28) = c;
    return a;
}

