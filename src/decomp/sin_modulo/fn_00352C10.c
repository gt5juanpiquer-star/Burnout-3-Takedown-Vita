// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=u32 finitos=1
/* 0x00352C10 — producto de matrices 4x4 de D3D: d[i] = a[i].x*b[0] + a[i].y*b[1] + a[i].z*b[2] + a[i].w*b[3]
 * (filas de 16 bytes), con el orden de sumas del SSE original ((x+y)+z)+w; lee todo antes de escribir (d puede ser a o b).
 * Convención: stdcall (d, a, b), ret 0xC; devuelve a en EAX. 28-nov: caliente en carrera (359140, transformaciones). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00352C10(uint32_t d, uint32_t a, uint32_t b)
{
    XB_COV(8535);
    const float *A = &F32(a, 0), *B = &F32(b, 0);
    float r[16];
    int i, j;
    for (i = 0; i < 4; i++) {
        float x = A[i * 4], y = A[i * 4 + 1], z = A[i * 4 + 2], w = A[i * 4 + 3];
        for (j = 0; j < 4; j++) {
            float t = x * B[j];
            t = t + y * B[4 + j];
            t = t + z * B[8 + j];
            t = t + w * B[12 + j];
            r[i * 4 + j] = t;
        }
    }
    {
        float *D = &F32(d, 0);
        for (i = 0; i < 16; i++) D[i] = r[i];
    }
    return a;
}
