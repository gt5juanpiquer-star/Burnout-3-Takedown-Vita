// @difftest ret=void
/* 0x002AFBA0 — divide cuatro valores en coma flotante (0x003B26AC, 0x003B2488,
 * 0x003B26A8 y 0x003B1A84) por 0x003B1A84 y escribe el vector resultante de 16 bytes
 * en 0x00571900. Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002AFBA0(void)
{
    float d = F32(0x003B1A84, 0);
    F32(0x00571900, 0) = F32(0x003B26AC, 0) / d;
    F32(0x00571900, 4) = F32(0x003B2488, 0) / d;
    F32(0x00571900, 8) = F32(0x003B26A8, 0) / d;
    F32(0x00571900, 0xC) = d / d;
}
