// @difftest ret=void globales=D_003EC17C:f32,D_003B1FF0:f32,D_003B1FF4:f32,D_003EC174:f32,D_004A2134:f32,D_003EC178:f32 finitos=1 cases=500 min=100
/* 0x002B52C0 — variante de fn_002B5230 con otro orden de resultados en 0x572770..0x57277C. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002B52C0(void)
{
    float a = F32(0x003EC17C, 0);
    float k1 = F32(0x003B1FF0, 0);
    float k2 = F32(0x003B1FF4, 0);
    float c0 = F32(0x003EC174, 0);
    float b = F32(0x004A2134, 0);
    float c1 = F32(0x003EC178, 0);
    float r0 = (a + c0) * k1;
    float r1 = b * k2;
    float r2 = a * k1;
    float r3 = (b + c1) * k2;
    F32(0x00572770, 0) = r0;
    F32(0x00572774, 0) = r1;
    F32(0x00572778, 0) = r2;
    F32(0x0057277C, 0) = r3;
}
