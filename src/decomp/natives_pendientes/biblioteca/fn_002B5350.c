// @difftest ret=void globales=D_004A2138:f32,D_003B1FF0:f32,D_003B1FF4:f32,D_0057278C:f32,D_004A213C:f32,D_005727FC:f32 finitos=1 cases=500 min=100
/* 0x002B5350 — calcula cuatro valores escalados con 0x4A2138/0x4A213C y desplazamientos 0x57278C/0x5727FC y los guarda en 0x572758..0x572764. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002B5350(void)
{
    float p = F32(0x004A2138, 0);
    float k1 = F32(0x003B1FF0, 0);
    float k2 = F32(0x003B1FF4, 0);
    float q = F32(0x0057278C, 0);
    float r = F32(0x004A213C, 0);
    float s = F32(0x005727FC, 0);
    float r0 = p * k1;
    float r1 = (r + s) * k2;
    float r2 = (p + q) * k1;
    float r3 = r * k2;
    F32(0x00572758, 0) = r0;
    F32(0x0057275C, 0) = r1;
    F32(0x00572760, 0) = r2;
    F32(0x00572764, 0) = r3;
}
