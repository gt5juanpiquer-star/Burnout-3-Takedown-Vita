// @difftest ret=void
/* 0x002B7700 — inicializa un vector/cuaterna en 0x00572C18: escribe dos copias de D_003B1FF0
 * y dos componentes calculadas como (D_00409C50 + D_003B1A4C) * D_003B1FF0 y
 * (D_00409C54 + D_003B1A4C) * D_003B1FF0.
 * Convención: void fn(void). */
#include "decomp/decomp.h"

void fn_002B7700(void)
{
    float k = F32(0x003B1FF0, 0);
    float one = F32(0x003B1A4C, 0);
    float v0 = (F32(0x00409C50, 0) + one) * k;
    float v1 = (F32(0x00409C54, 0) + one) * k;

    F32(0x00572C18, 0) = k;
    F32(0x00572C1C, 0) = k;
    F32(0x00572C20, 0) = v0;
    F32(0x00572C24, 0) = v1;
}
