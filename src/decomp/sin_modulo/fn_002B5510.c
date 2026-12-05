// @difftest ret=void
/* 0x002B5510 — divide el vector (0x003EC174, 0x003EC178) por el factor 0x005727D8
 * multiplicando por (1.0f / 0x005727D8) y guarda el resultado en (0x005727E8, 0x005727EC).
 * Convención: void. */
#include "decomp/decomp.h"

void fn_002B5510(void)
{
    float inv = F32(0x003B1A4C, 0) / F32(0x005727D8, 0);
    F32(0x005727E8, 0) = F32(0x003EC174, 0) * inv;
    F32(0x005727EC, 0) = F32(0x003EC178, 0) * inv;
}
