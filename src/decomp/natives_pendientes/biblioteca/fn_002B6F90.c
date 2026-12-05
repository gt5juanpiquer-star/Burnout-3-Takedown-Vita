// @difftest ret=void
/* 0x002B6F90 — inicializa un vector/cuarteto global en 0x00572AF8 con dos copias
 * del float en 0x003B261C y dos copias del float en 0x003B1A4C.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B6F90(void)
{
    float a = F32(0x003B261C, 0);
    float b = F32(0x003B1A4C, 0);
    F32(0x00572AF8, 0) = a;
    F32(0x00572AF8, 4) = a;
    F32(0x00572AF8, 8) = b;
    F32(0x00572AF8, 0xC) = b;
}
