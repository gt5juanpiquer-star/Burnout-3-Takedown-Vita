// @difftest ret=void globales=D_003EC17C:f32,D_003B1FF0:f32,D_003B1FF4:f32,D_003EC174:f32,D_004A2134:f32,D_003EC178:f32 finitos=1 cases=500 min=100
/* 0x002B5230 — calcula cuatro valores escalados a partir de constantes en 0x3EC17C/0x3EC174/0x4A2134/0x3EC178 y los guarda en 0x5727A8..0x5727B4. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002B5230(void)
{
    float a = F32(0x003EC17C, 0);
    float k1 = F32(0x003B1FF0, 0);
    float k2 = F32(0x003B1FF4, 0);
    float c0 = F32(0x003EC174, 0);
    float b = F32(0x004A2134, 0);
    float c1 = F32(0x003EC178, 0);
    float r0 = a * k1;
    float r2 = (a + c0) * k1;
    float r1 = b * k2;
    float r3 = (b + c1) * k2;
    F32(0x005727A8, 0) = r0;
    F32(0x005727AC, 0) = r1;
    F32(0x005727B0, 0) = r2;
    F32(0x005727B4, 0) = r3;
}
