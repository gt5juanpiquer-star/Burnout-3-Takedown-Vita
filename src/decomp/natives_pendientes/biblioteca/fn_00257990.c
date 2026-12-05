// @difftest ret=void
/* 0x00257990 — copia el valor float de 0x003B24CC en la variable global 0x004D5788.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_00257990(void)
{
    F32(0x004D5788, 0) = F32(0x003B24CC, 0);
}
