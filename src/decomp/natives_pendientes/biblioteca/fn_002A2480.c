// @difftest ret=void
/* 0x002A2480 — actualiza dos variables globales de coma flotante (0x00419564 y 0x00419568)
 * sumando a D_00570010 los valores de D_003B07AC y D_003B1A4C respectivamente.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002A2480(void)
{
    float v = F32(0x00570010, 0);
    F32(0x00419564, 0) = v + F32(0x003B07AC, 0);
    F32(0x00419568, 0) = v + F32(0x003B1A4C, 0);
}
