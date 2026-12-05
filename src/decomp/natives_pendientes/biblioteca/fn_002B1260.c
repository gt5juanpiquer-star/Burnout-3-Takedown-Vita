// @difftest ret=void
/* 0x002B1260 — inicializa un vector global de 4 elementos en 0x00571DA8 con los valores
 * de 0x003B1A44, 0.0f, 0x003A59B8 y 0x003B1A44.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002B1260(void)
{
    float a = F32(0x003B1A44, 0);
    F32(0x00571DA8, 0) = a;
    F32(0x00571DAC, 0) = 0.0f;
    F32(0x00571DB0, 0) = F32(0x003A59B8, 0);
    F32(0x00571DB4, 0) = a;
}
