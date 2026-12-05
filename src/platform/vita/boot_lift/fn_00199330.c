/* 0x00199330 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00194673..001946B3` uses `FUN_00198F90` before medal comparisons. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00199330(uint32_t eax, float xmm1)
{
    XB_COV(3714);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_199330: ;
    /* 199330: ucomiss xmm1, dword ptr [0x3b1aec] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AECu, 0));
    /* 199337: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 199338: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 19933B: jnp 0x1993b9 */
    if (CC_NP(fl)) goto L_1993B9;
    /* 19933D: ucomiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 199344: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 199345: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 199348: jnp 0x1993b9 */
    if (CC_NP(fl)) goto L_1993B9;
    /* 19934A: movss xmm3, dword ptr [0x3b1bf8] */
    xm3.u[0] = U32(0x003B1BF8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 199352: movss xmm4, dword ptr [0x3b1ba8] */
    xm4.u[0] = U32(0x003B1BA8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19935A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 19935D: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 199361: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 199365: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 199369: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 19936C: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 199370: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 199374: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 199378: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 19937C: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 199380: mulss xmm0, dword ptr [0x3a2ce8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2CE8u, 0);
    /* 199388: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 19938C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19938D: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 199392: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 199394: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 199398: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 19939C: mulss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] * F32(0x003A8298u, 0);
    /* 1993A4: cvttss2si edx, xmm1 */
    edx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1993A8: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1993AC: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1993B0: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1993B4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1993B8: ret  */
    goto Lret;
L_1993B9: ;
    /* 1993B9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1993BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
