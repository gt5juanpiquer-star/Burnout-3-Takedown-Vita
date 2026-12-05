/* 0x0015BF90 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0015BF90(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(3336);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15BF90: ;
    /* 15BF90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BF91: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BF95: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = P_U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15BF9B: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 15BF9E: jbe 0x15bfa5 */
    if (CC_BE(fl)) goto L_15BFA5;
    /* 15BFA0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15BFA3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15BFA4: ret  */
    goto Lret;
L_15BFA5: ;
    /* 15BFA5: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BFAA: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 15BFB1: jbe 0x15bfdd */
    if (CC_BE(fl)) goto L_15BFDD;
    /* 15BFB3: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 15BFB7: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 15BFB9: fdiv dword ptr [esi + 4] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 15BFBC: fsubr dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 15BFC2: fld dword ptr [esi + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x14u), 0)));
    /* 15BFC5: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 15BFCA: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = P_U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15BFD0: fmul dword ptr [esi + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x8u), 0))));
    /* 15BFD3: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15BFD6: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15BFDB: jmp 0x15bfe2 */
    goto L_15BFE2;
L_15BFDD: ;
    /* 15BFDD: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_15BFE2: ;
    /* 15BFE2: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BFE7: movss xmm1, dword ptr [0x39c2e4] */
    xm1.u[0] = U32(0x0039C2E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15BFEF: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 15BFF3: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15BFF7: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15BFFD: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 15C001: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 15C003: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C006: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C00B: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 15C00F: movss xmm3, dword ptr [esi + 0x10] */
    xm3.u[0] = U32((esi + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15C014: ucomiss xmm3, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm3.f[0], F32(0x003B1AA0u, 0));
    /* 15C01B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15C01C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15C01F: jnp 0x15c044 */
    if (CC_NP(fl)) goto L_15C044;
    /* 15C021: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 15C025: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15C029: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 15C02F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 15C033: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 15C035: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C038: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C03D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15C041: movaps xmm0, xmm1 */
    xm0 = xm1;
L_15C044: ;
    /* 15C044: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15C045: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
