// @difftest ret=void globales=D_003B1A4C:f32,D_00409BD0:f32,D_00409BD4:f32 finitos=1 cases=500 min=100
/* 0x002B7590 — como fn_002B7500 pero guarda en 0x572BE8..0x572BF4: u*a, v*b, u*0, v*0. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002B7590(void)
{
    float uno = F32(0x003B1A4C, 0);
    float a = F32(0x00409BD0, 0);
    float b = F32(0x00409BD4, 0);
    float cero = 0.0f;
    float u = uno / a;
    float v = uno / b;
    F32(0x00572BE8, 0) = u * a;
    F32(0x00572BEC, 0) = v * b;
    F32(0x00572BF0, 0) = u * cero;
    F32(0x00572BF4, 0) = v * cero;
}
