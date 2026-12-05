// @difftest ret=void
/* 0x002AC6B0 — escribe la constante 0x1A en la variable global 0x00571468.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002AC6B0(void)
{
    U32(0x00571468, 0) = 0x1A;
}
