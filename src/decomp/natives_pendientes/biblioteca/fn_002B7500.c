// @difftest ret=void globales=D_003B1A4C:f32,D_00409BD0:f32,D_00409BD4:f32 finitos=1 cases=500 min=100
/* 0x002B7500 — con a = [0x409BD0] y b = [0x409BD4], u = 1/a y v = 1/b (1 = [0x3B1A4C]) guarda en 0x572B90..0x572B9C:
 * u*0, v*0, u*a, v*b. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002B7500(void)
{
    float uno = F32(0x003B1A4C, 0);
    float a = F32(0x00409BD0, 0);
    float b = F32(0x00409BD4, 0);
    float cero = 0.0f;
    float u = uno / a;
    float v = uno / b;
    F32(0x00572B90, 0) = u * cero;
    F32(0x00572B94, 0) = v * cero;
    F32(0x00572B98, 0) = u * a;
    F32(0x00572B9C, 0) = v * b;
}
