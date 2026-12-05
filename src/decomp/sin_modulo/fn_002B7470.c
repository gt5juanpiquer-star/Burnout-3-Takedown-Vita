// @difftest ret=void globales=D_003B1A4C:f32,D_003B21E4:f32,D_00409BD0:f32,D_00409BD4:f32,D_003B1B88:f32 finitos=1 cases=500 min=100
/* 0x002B7470 — u = 1/[0x409BD0], v = 1/[0x409BD4] (1 = [0x3B1A4C]); guarda en 0x572BA8..0x572BB4: u*k1, v*k1, u*k2, v*k2
 * con k1 = [0x3B21E4] y k2 = [0x3B1B88]. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002B7470(void)
{
    float uno = F32(0x003B1A4C, 0);
    float k1 = F32(0x003B21E4, 0);
    float u = uno / F32(0x00409BD0, 0);
    float v = uno / F32(0x00409BD4, 0);
    float k2 = F32(0x003B1B88, 0);
    F32(0x00572BA8, 0) = u * k1;
    F32(0x00572BAC, 0) = v * k1;
    F32(0x00572BB0, 0) = u * k2;
    F32(0x00572BB4, 0) = v * k2;
}
