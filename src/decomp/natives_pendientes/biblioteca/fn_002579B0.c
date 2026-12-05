// @difftest ret=void
/* 0x002579B0 — copia el float de la constante global 0x003B24D0 en la variable global 0x004D5780.
 * Convención: sin argumentos, void. */
#include "decomp/decomp.h"

void fn_002579B0(void)
{
    F32(0x004D5780, 0) = F32(0x003B24D0, 0);
}
