// @difftest ret=void
/* 0x00266880 — calcula los recíprocos de D_0054FB6C y de D_0054FB40 * D_003B1AE8,
 * guardándolos en D_0054FB58 y D_0054FB5C respectivamente.
 * Convención: sin argumentos. */
#include "decomp/decomp.h"

void fn_00266880(void)
{
    float one = F32(0x003B1A4C, 0);
    F32(0x0054FB58, 0) = one / F32(0x0054FB6C, 0);
    F32(0x0054FB5C, 0) = one / (F32(0x0054FB40, 0) * F32(0x003B1AE8, 0));
}
