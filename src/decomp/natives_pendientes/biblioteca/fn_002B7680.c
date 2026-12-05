// @difftest ret=void
/* 0x002B7680 — actualiza una cuaterna de floats en 0x00572BF8: asigna los valores globales de
 * 0x003B26E4, 0x003B1FF0 y 0x003B26E8 a los tres primeros componentes, y calcula el cuarto como
 * (D_00409C54 + D_003B1A4C) * D_003B1FF0. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B7680(void)
{
    F32(0x00572BF8, 0) = F32(0x003B26E4, 0);
    F32(0x00572BFC, 0) = F32(0x003B1FF0, 0);
    F32(0x00572C00, 0) = F32(0x003B26E8, 0);
    F32(0x00572C04, 0) = (F32(0x00409C54, 0) + F32(0x003B1A4C, 0)) * F32(0x003B1FF0, 0);
}
