// @difftest ret=void
/* 0x002AEF50 — copia 8 bytes desde 0x004084A8 a 0x005719F0.
 * Convención: sin argumentos, void. */
#include "decomp/decomp.h"

void fn_002AEF50(void)
{
    uint32_t a = U32(0x004084A8, 0);
    uint32_t b = U32(0x004084AC, 0);
    U32(0x005719F0, 0) = a;
    U32(0x005719F4, 0) = b;
}
