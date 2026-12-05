// @difftest ret=void
/* 0x002B6840 — inicializa el vector o color global de 4 componentes en 0x00572A30
 * a partir de cuatro constantes flotantes (0x003B1FF0, 0x003B25E8, 0x003B1CC0, 0x003B1A44).
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B6840(void)
{
    F32(0x00572A30, 0) = F32(0x003B1FF0, 0);
    F32(0x00572A30, 4) = F32(0x003B25E8, 0);
    F32(0x00572A30, 8) = F32(0x003B1CC0, 0);
    F32(0x00572A30, 0xC) = F32(0x003B1A44, 0);
}
