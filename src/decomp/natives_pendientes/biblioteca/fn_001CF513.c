// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=u32 zonas=16 cases=3000 min=300 finitos=1
/* 0x001CF513 — multiplicación de matrices 4x4 de floats: dst (s0) = a (s1) * b (s2), fila a fila: cada fila de dst es
 * ((a[i][0]*b0 + a[i][1]*b1) + a[i][2]*b2) + a[i][3]*b3 con b0..b3 las filas de b. Calcula todo antes de escribir (dst puede
 * solaparse con a o b). Devuelve dst. Punteros alineados a 16 (SSE). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint64_t fn_001CF513(uint32_t dst, uint32_t a, uint32_t b)
{
    float r[16];
    int i, j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            float t = F32(a, i * 16 + 0) * F32(b, j * 4 + 0);
            float u = F32(a, i * 16 + 4) * F32(b, 16 + j * 4);
            t = t + u;
            u = F32(a, i * 16 + 8) * F32(b, 32 + j * 4);
            t = t + u;
            u = F32(a, i * 16 + 12) * F32(b, 48 + j * 4);
            t = t + u;
            r[i * 4 + j] = t;
        }
    }
    for (i = 0; i < 16; i++) F32(dst, i * 4) = r[i];
    return dst;
}
