// @difftest ret=void
/* 0x002F7AAE — asigna la constante 0x00300814 a la variable global 0x00300EE8.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002F7AAE(void)
{
    U32(0x00300EE8, 0) = 0x00300814;
}
