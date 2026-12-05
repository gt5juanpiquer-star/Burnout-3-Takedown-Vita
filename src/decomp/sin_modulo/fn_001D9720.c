// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001DD5E0:s0 finitos=1
/* 0x001D9720 — actualiza coeficientes float en +0x84, +0x8C y +0x90 del objeto s0_0 según el modo (+0x14) y s1_1; si (+4) != 0 llama a fn_001DD5E0.
 * Convención: cdecl, argumentos en pila (s0_0, s1_1), devuelve s0_0 en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D9720(uint32_t s0_0, uint32_t s1_1)
{
    float x0 = xb_u2f(s1_1);
    float xmm1, xmm2, xmm3, xmm4, xmm5, t0;
    uint32_t a;

    F32(s0_0, 0x84) = x0;
    xmm2 = F32(0x00759678, 0);
    xmm1 = F32(0x0075967C, 0);

    if (U32(s0_0, 0x14) == 2) {
        xmm3 = F32(s0_0, 0x80);
        xmm4 = x0;
    } else {
        xmm3 = F32(0x003B1A4C, 0) / F32(s0_0, 0x80);
        xmm4 = F32(0x003B1A4C, 0) / x0;
    }

    a = U32(s0_0, 4);

    t0 = (xmm1 - xmm2) * F32(0x003B1C4C, 0);
    xmm1 = xmm1 - t0;
    t0 = t0 + xmm2;

    xmm5 = xmm4 - xmm3;
    xmm2 = (xmm1 - t0) / xmm5;

    xmm1 = xmm1 + t0;
    xmm3 = (xmm3 + xmm4) * xmm2;
    xmm1 = (xmm1 - xmm3) * F32(0x003B1A44, 0);

    F32(s0_0, 0x8C) = xmm2;
    F32(s0_0, 0x90) = xmm1;

    if (a) {
        fn_001DD5E0(a);
    }
    return s0_0;
}
