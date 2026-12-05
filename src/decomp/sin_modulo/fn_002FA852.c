// @difftest ret=void
/* 0x002FA852 — asigna el valor 0x0030081C a la variable global 0x00300F8C.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002FA852(void)
{
    U32(0x00300F8C, 0) = 0x0030081C;
}
