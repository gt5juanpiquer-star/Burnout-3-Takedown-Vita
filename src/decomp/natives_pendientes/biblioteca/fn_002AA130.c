// @difftest ret=void
/* 0x002AA130 — copia seis palabras de estado global desde 0x00407A50 a 0x00407A90
 * (cuatro contiguas a 0x00407A90..0x00407A9C y dos a 0x00407AA8..0x00407AAC).
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002AA130(void)
{
    U32(0x00407A90, 0) = U32(0x00407A50, 0);
    U32(0x00407A94, 0) = U32(0x00407A54, 0);
    U32(0x00407A98, 0) = U32(0x00407A58, 0);
    U32(0x00407A9C, 0) = U32(0x00407A5C, 0);
    U32(0x00407AA8, 0) = U32(0x00407A60, 0);
    U32(0x00407AAC, 0) = U32(0x00407A64, 0);
}
