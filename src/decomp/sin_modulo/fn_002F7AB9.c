// @difftest ret=void
/* 0x002F7AB9 — escribe 0x00300818 en el global 0x00300EE4.
 * Convención: sin argumentos, ret 0. */
#include "decomp/decomp.h"

void fn_002F7AB9(void)
{
    U32(0x00300EE4, 0) = 0x00300818;
}
