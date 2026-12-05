// @difftest ret=void
/* 0x002A2C70 — calcula cuatro valores en 0x00570120..0x0057012C a partir de las variables
 * globales en 0x00570140, 0x00570108, 0x00570104 y los factores en 0x003B1FF0 y 0x003B1E50.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002A2C70(void)
{
    float c1 = F32(0x003B1FF0, 0);
    float v0 = F32(0x00570140, 0);
    F32(0x00570120, 0) = 0.0f;
    F32(0x00570124, 0) = v0 * c1;
    F32(0x00570128, 0) = F32(0x00570104, 0) * F32(0x003B1E50, 0);
    F32(0x0057012C, 0) = (v0 + F32(0x00570108, 0)) * c1;
}
