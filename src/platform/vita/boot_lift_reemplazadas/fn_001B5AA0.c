#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001B5AA0 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001B5AA0(uint32_t eax, float xmm0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    xm0.f[0] = xmm0;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1B5AA0: ;
    /* 1B5AA0: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1B5AA3: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1B5AA6: jbe 0x1b5ac9 */
    if (CC_BE(fl)) goto L_1B5AC9;
    /* 1B5AA8: comiss xmm0, dword ptr [eax + 0xc8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xC8u), 0));
    /* 1B5AAF: jbe 0x1b5ab9 */
    if (CC_BE(fl)) goto L_1B5AB9;
    /* 1B5AB1: movss xmm0, dword ptr [eax + 0xc8] */
    xm0.u[0] = U32((eax + 0xC8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B5AB9: ;
    /* 1B5AB9: subss xmm0, dword ptr [eax + 0xcc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xCCu), 0);
    /* 1B5AC1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B5AC4: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1B5AC7: jmp 0x1b5aeb */
    goto L_1B5AEB;
L_1B5AC9: ;
    /* 1B5AC9: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B5ACC: subss xmm1, dword ptr [eax + 0xc8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0xC8u), 0);
    /* 1B5AD4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1B5AD7: jbe 0x1b5adc */
    if (CC_BE(fl)) goto L_1B5ADC;
    /* 1B5AD9: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1B5ADC: ;
    /* 1B5ADC: movss xmm1, dword ptr [eax + 0xcc] */
    xm1.u[0] = U32((eax + 0xCCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B5AE4: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1B5AE8: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
L_1B5AEB: ;
    /* 1B5AEB: jbe 0x1b5af1 */
    if (CC_BE(fl)) goto L_1B5AF1;
    /* 1B5AED: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1B5AF0: ret  */
    goto Lret;
L_1B5AF1: ;
    /* 1B5AF1: movss xmm2, dword ptr [eax + 0xc8] */
    xm2.u[0] = U32((eax + 0xC8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B5AF9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B5B01: subss xmm2, dword ptr [eax + 0xcc] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0xCCu), 0);
    /* 1B5B09: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1B5B0D: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1B5B11: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
