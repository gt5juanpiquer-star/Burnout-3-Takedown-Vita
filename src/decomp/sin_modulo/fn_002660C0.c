// @difftest ret=void
/* 0x002660C0 — inicializa los 14 valores de una tabla en 0x0054FA40..0x0054FA74
 * a partir de parámetros globales (0x0054FA24, 0x0054FA38, 0x0054FA94, 0x0054FA7C
 * y 0x0054FAA0). Convención: void (sin argumentos). */
#include "decomp/decomp.h"

void fn_002660C0(void)
{
    float a = F32(0x0054FA24, 0);
    float b = F32(0x0054FA38, 0);
    float c = F32(0x0054FA94, 0);
    float d, e;

    F32(0x0054FA44, 0) = a;
    F32(0x0054FA4C, 0) = a;
    F32(0x0054FA54, 0) = a;

    d = F32(0x0054FA7C, 0);
    F32(0x0054FA5C, 0) = d;

    e = F32(0x0054FAA0, 0);

    F32(0x0054FA40, 0) = b;
    F32(0x0054FA48, 0) = c;
    F32(0x0054FA50, 0) = b;
    F32(0x0054FA58, 0) = c;
    F32(0x0054FA60, 0) = b;
    F32(0x0054FA64, 0) = e;
    F32(0x0054FA68, 0) = c;
    F32(0x0054FA6C, 0) = e;
    F32(0x0054FA70, 0) = b;
    F32(0x0054FA74, 0) = e;
}
