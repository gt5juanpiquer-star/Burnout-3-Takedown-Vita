// @difftest ret=void
/* 0x002AF790 — inicializa el par de globales D_00571A48..D_00571A4C con los valores de D_00397270 y
 * D_003B24C0. Convención: cdecl sin argumentos. */
#include "decomp/decomp.h"

void fn_002AF790(void)
{
    uint32_t a = U32(0x00397270, 0);
    uint32_t c = U32(0x003B24C0, 0);
    U32(0x00571A48, 0) = a;
    U32(0x00571A4C, 0) = c;
}
