// @difftest ret=void
/* 0x002579D0 — asigna la constante flotante D_003B1A54 a la variable global D_004D5790.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002579D0(void)
{
    F32(0x004D5790, 0) = F32(0x003B1A54, 0);
}
