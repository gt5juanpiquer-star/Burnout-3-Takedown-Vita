// @difftest ret=void
/* 0x002653E0 — calcula los recíprocos de D_003FCFB0 y D_003FCFB4 dividiendo D_003B1A4C (1.0f)
 * entre ellos y almacena los resultados en D_0054F7B8 y D_0054F7BC. Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002653E0(void)
{
    float uno = F32(0x003B1A4C, 0);
    F32(0x0054F7B8, 0) = uno / F32(0x003FCFB0, 0);
    F32(0x0054F7BC, 0) = uno / F32(0x003FCFB4, 0);
}
