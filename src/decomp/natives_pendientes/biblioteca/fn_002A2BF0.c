// @difftest ret=void
/* 0x002A2BF0 — calcula y almacena cuatro floats en 0x005701C0..0x005701CC a partir
 * de los valores de 0x00570198 y 0x00570104 escalados por factores constantes.
 * Convención: void fn(void). */
#include "decomp/decomp.h"

void fn_002A2BF0(void)
{
    float val_98 = F32(0x00570198, 0);
    float k_ff0 = F32(0x003B1FF0, 0);

    F32(0x005701C0, 0) = 0.0f;
    F32(0x005701C4, 0) = val_98 * k_ff0;
    F32(0x005701C8, 0) = F32(0x00570104, 0) * F32(0x003B1E50, 0);
    F32(0x005701CC, 0) = (val_98 + F32(0x003B1A48, 0)) * k_ff0;
}
