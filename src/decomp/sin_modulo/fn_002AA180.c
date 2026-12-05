// @difftest ret=void
/* 0x002AA180 — copia seis palabras de memoria global desde 0x00407A50 a 0x00407AB0 (cuatro palabras) y a 0x00407AC8 (dos palabras). Convención: void(void). */
#include "decomp/decomp.h"

void fn_002AA180(void)
{
    U32(0x00407AB0, 0) = U32(0x00407A50, 0);
    U32(0x00407AB4, 0) = U32(0x00407A54, 0);
    U32(0x00407AB8, 0) = U32(0x00407A58, 0);
    U32(0x00407ABC, 0) = U32(0x00407A5C, 0);
    U32(0x00407AC8, 0) = U32(0x00407A60, 0);
    U32(0x00407ACC, 0) = U32(0x00407A64, 0);
}
