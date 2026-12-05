// @difftest ret=void
/* 0x002A2450 — actualiza el rango en 0x00419578 y 0x0041957C sumando a 0x00570010 las
 * constantes de 0x003B07AC y 0x003B1A4C. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002A2450(void)
{
    float v = F32(0x00570010, 0);
    F32(0x00419578, 0) = v + F32(0x003B07AC, 0);
    F32(0x0041957C, 0) = v + F32(0x003B1A4C, 0);
}
