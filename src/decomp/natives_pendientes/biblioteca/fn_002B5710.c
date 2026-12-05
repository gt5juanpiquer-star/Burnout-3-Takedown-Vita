// @difftest ret=void
/* 0x002B5710 — inicializa un vector cuádruple en 0x00572820 dividiendo el vector formado por
 * (D_003B1A4C, D_003B1A4C, D_003B1A4C, D_003A59C0) componente a componente por D_003B1A54.
 * Convención: void (sin argumentos ni retorno). */
#include "decomp/decomp.h"

void fn_002B5710(void)
{
    float div = F32(0x003B1A54, 0);
    float a = F32(0x003B1A4C, 0) / div;
    float b = F32(0x003A59C0, 0) / div;
    F32(0x00572820, 0) = a;
    F32(0x00572820, 4) = a;
    F32(0x00572820, 8) = a;
    F32(0x00572820, 0xC) = b;
}
