// @difftest ret=void
/* 0x002AEF30 — copia 8 bytes desde 0x004084A8 a 0x00571B30.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002AEF30(void)
{
    U32(0x00571B30, 0) = U32(0x004084A8, 0);
    U32(0x00571B34, 0) = U32(0x004084AC, 0);
}
