// @difftest args=s0:ptr,s1:ptr ret=void
/* 0x0020BFD0 — copia un vector de 3 componentes (src) a dst+0x38.
 * Convención original: __cdecl(dst, src).  Prueba: tests/difftest/fn_0020BFD0.py */
/* NOMBRE: (sin nombre) — copia un vector de 3 componentes (src) a dst+0x38. * Convención original: __cdecl(dst, src). Prueba: tests/difftest/fn_0020BFD0.py */
#include "decomp/decomp.h"

void fn_0020BFD0(uint32_t dst, uint32_t src)
{
    XB_COV(1108);
    XB_SIN_ENT("fn_0020BFD0"); /* SINENT */
    U32(dst, 0x38) = U32(src, 0x0);
    U32(dst, 0x3C) = U32(src, 0x4);
    U32(dst, 0x40) = U32(src, 0x8);
}
