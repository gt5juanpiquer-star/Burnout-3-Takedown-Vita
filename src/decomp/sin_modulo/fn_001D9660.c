// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001DD5E0:s0
/* 0x001D9660 — actualiza valores en +0x80, +0x8C y +0x90 a partir de s1_1 y +0x84 según el modo
 * en +0x14; si +4 != 0 llama a fn_001DD5E0(+4). Devuelve el objeto en s0_0.
 * Convención: cdecl (s0_0, s1_1 en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D9660(uint32_t s0_0, uint32_t s1_1)
{
    float xmm3 = xb_u2f(s1_1);
    uint32_t esi = s0_0;
    F32(esi, 0x80) = xmm3;
    float xmm2 = F32(0x00759678, 0);
    float xmm1 = F32(0x0075967C, 0);
    float xmm4;

    if (U32(esi, 0x14) == 2) {
        xmm4 = F32(esi, 0x84);
    } else {
        float xmm0 = F32(0x003B1A4C, 0);
        xmm4 = xmm0 / F32(esi, 0x84);
        xmm0 = xmm0 / xmm3;
        xmm3 = xmm0;
    }

    uint32_t eax = U32(esi, 4);
    float xmm0 = xmm1 - xmm2;
    xmm0 = xmm0 * F32(0x003B1C4C, 0);
    xmm1 = xmm1 - xmm0;
    xmm0 = xmm0 + xmm2;
    xmm2 = xmm1;
    float xmm5 = xmm4 - xmm3;
    xmm2 = xmm2 - xmm0;
    xmm2 = xmm2 / xmm5;
    xmm1 = xmm1 + xmm0;
    xmm3 = xmm3 + xmm4;
    xmm3 = xmm3 * xmm2;
    xmm1 = xmm1 - xmm3;
    xmm1 = xmm1 * F32(0x003B1A44, 0);
    F32(esi, 0x8C) = xmm2;
    F32(esi, 0x90) = xmm1;

    if (eax != 0) {
        fn_001DD5E0(eax);
    }

    return esi;
}
