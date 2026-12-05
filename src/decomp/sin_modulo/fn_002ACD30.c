// @difftest ret=void
/* 0x002ACD30 — actualiza tres globales float (0x005715CC, 0x005715D0, 0x005715D4) sumando tres
 * constantes (0x003B1C44, 0x003982A0, 0x003B1CC4) al valor de 0x00571554.
 * Convención: sin argumentos (ret). */
#include "decomp/decomp.h"

void fn_002ACD30(void)
{
    float x0 = F32(0x00571554, 0);
    F32(0x005715CC, 0) = x0 + F32(0x003B1C44, 0);
    float x1 = x0 + F32(0x003982A0, 0);
    x0 = x0 + F32(0x003B1CC4, 0);
    F32(0x005715D0, 0) = x1;
    F32(0x005715D4, 0) = x0;
}
