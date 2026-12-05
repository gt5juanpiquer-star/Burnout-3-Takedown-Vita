// @difftest ret=void
/* 0x002B55D0 — actualiza dos parámetros de escala/perspectiva en 0x005727F0 y 0x005727F4 a
 * partir de 0x005727D8 y varias constantes globales. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B55D0(void)
{
    float v = F32(0x005727D8, 0);
    float x1 = (v - F32(0x003EC178, 0)) * F32(0x003B1A44, 0);
    float x2 = v - F32(0x003EC174, 0);
    float inv = F32(0x003B1A4C, 0) / v;
    F32(0x005727F0, 0) = inv * x2;
    F32(0x005727F4, 0) = inv * x1;
}
