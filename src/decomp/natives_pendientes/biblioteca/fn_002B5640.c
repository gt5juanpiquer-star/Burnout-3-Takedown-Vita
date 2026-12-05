// @difftest ret=void finitos=1
/* 0x002B5640 — calcula dos factores normalizados dividiendo por D_005727D8:
 * escala la diferencia (D_005727D8 - D_0057278C) por D_003B1A44 y la diferencia
 * (D_005727D8 - D_005727FC), multiplica ambas por (D_003B1A4C / D_005727D8)
 * y almacena los resultados en D_00572798 y D_0057279C.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002B5640(void)
{
    float xmm3 = F32(0x005727D8, 0);
    float xmm0 = F32(0x003B1A4C, 0);
    float xmm1 = (xmm3 - F32(0x0057278C, 0)) * F32(0x003B1A44, 0);
    float xmm2 = xmm3 - F32(0x005727FC, 0);
    xmm0 = xmm0 / xmm3;
    F32(0x00572798, 0) = xmm0 * xmm1;
    F32(0x0057279C, 0) = xmm0 * xmm2;
}
