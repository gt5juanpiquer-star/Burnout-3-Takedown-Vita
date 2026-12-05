// @difftest ret=void
/* 0x002B67D0 — inicializa un vector/color global de 4 componentes en 0x00572A20 a partir de las
 * constantes float en 0x003B1FF0, 0x003B1A44, 0x003B1CC0 y 0x003B25E8. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B67D0(void)
{
    F32(0x00572A20, 0) = F32(0x003B1FF0, 0);
    F32(0x00572A24, 0) = F32(0x003B1A44, 0);
    F32(0x00572A28, 0) = F32(0x003B1CC0, 0);
    F32(0x00572A2C, 0) = F32(0x003B25E8, 0);
}
