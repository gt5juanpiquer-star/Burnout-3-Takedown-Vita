// @difftest ret=void
/* 0x00257970 — copia el float de la constante/global 0x003B24C8 en la variable global 0x004D5794.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_00257970(void)
{
    F32(0x004D5794, 0) = F32(0x003B24C8, 0);
}
