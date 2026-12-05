// @difftest ret=void
/* 0x002AEF70 — copia dos palabras de 32 bits desde 0x005719F0 a 0x00571978.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002AEF70(void)
{
    U32(0x00571978, 0) = U32(0x005719F0, 0);
    U32(0x0057197C, 0) = U32(0x005719F4, 0);
}
