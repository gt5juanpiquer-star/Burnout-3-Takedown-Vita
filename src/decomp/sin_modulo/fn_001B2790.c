// @difftest args=s0:ptr,s1:ptr ret=u32 finitos=1
/* 0x001B2790 — prueba de visibilidad de 8 puntos (pts, de 16 en 16 bytes) contra 6 planos en
 * dos pasadas SSE (primero los 4 planos transpuestos en +0x20..+0x5C, luego los 2 planos en
 * +0x00 y +0x10 duplicados con shufps): devuelve 0 si algún plano deja los 8 puntos fuera
 * (signo >= 0 en los 8), 2 si todos los puntos quedan dentro de todos los planos (bit de signo 1
 * en las 4 vías) y 1 si se solapan parcialmente. Convención: cdecl (planes y pts en la pila). */
#include "decomp/decomp.h"

static inline uint32_t sgn_f32(float f)
{
    union { float f; uint32_t u; } v;
    v.f = f;
    return v.u >> 31;
}

uint32_t fn_001B2790(uint32_t planes, uint32_t pts)
{
    XB_COV(993);
    float nx[4], ny[4], nz[4], nw[4];
    uint32_t ebx = 0;
    int pass, i, k;

    for (k = 0; k < 4; k++) {
        nx[k] = F32(planes, 0x20 + k * 4);
        ny[k] = F32(planes, 0x30 + k * 4);
        nz[k] = F32(planes, 0x40 + k * 4);
        nw[k] = F32(planes, 0x50 + k * 4);
    }

    for (pass = 0; pass < 2; pass++) {
        uint32_t edx = 0;
        uint32_t edi = pts;
        for (i = 8; i > 0; i--) {
            float px = F32(edi, 0);
            float py = F32(edi, 4);
            float pz = F32(edi, 8);
            uint32_t msk = 0;
            for (k = 0; k < 4; k++) {
                float r = (px * nx[k] + py * ny[k]) + pz * nz[k] - nw[k];
                msk |= sgn_f32(r) << k;
            }
            if (msk != 0xFu) ebx = (uint32_t)i;
            edx |= msk;
            edi += 0x10;
        }
        if (edx != 0xFu) return 0;
        if (pass == 0) {
            float p0x = F32(planes, 0x00), p0y = F32(planes, 0x04), p0z = F32(planes, 0x08), p0w = F32(planes, 0x0C);
            float p1x = F32(planes, 0x10), p1y = F32(planes, 0x14), p1z = F32(planes, 0x18), p1w = F32(planes, 0x1C);
            nx[0] = p0x; nx[1] = p0x; nx[2] = p1x; nx[3] = p1x;
            ny[0] = p0y; ny[1] = p0y; ny[2] = p1y; ny[3] = p1y;
            nz[0] = p0z; nz[1] = p0z; nz[2] = p1z; nz[3] = p1z;
            nw[0] = p0w; nw[1] = p0w; nw[2] = p1w; nw[3] = p1w;
        }
    }
    return (ebx & 0xFFu) != 0 ? 1u : 2u;
}
