// @difftest ret=void
/* 0x00264290 — copia cuatro floats globales (D_0054F614, D_0054F638, D_0054F61C, D_0054F604)
 * al vector D_0054F5F0..D_0054F5FC. Convención: sin argumentos ni retorno. */
#include "decomp/decomp.h"

void fn_00264290(void)
{
    U32(0x0054F5F0, 0) = U32(0x0054F614, 0);
    U32(0x0054F5F4, 0) = U32(0x0054F638, 0);
    U32(0x0054F5F8, 0) = U32(0x0054F61C, 0);
    U32(0x0054F5FC, 0) = U32(0x0054F604, 0);
}
