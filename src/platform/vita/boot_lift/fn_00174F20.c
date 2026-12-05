/* 0x00174F20 — elevado automáticamente de 267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001751B0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

float fn_00174F20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3525);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_174F20: ;
    /* 174F20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174F21: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 174F25: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174F26: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 174F2A: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 174F2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174F2E: movzx esi, word ptr [eax + 0xc] */
    esi = U16((eax + 0xCu), 0);
    /* 174F32: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 174F36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174F37: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 174F3A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 174F40: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 174F45: movzx ecx, ax */
    ecx = LO16(eax);
    /* 174F48: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174F4A: cmovg eax, esi */
    if (CC_G(fl)) { eax = esi; }
    /* 174F4D: movzx eax, ax */
    eax = LO16(eax);
    /* 174F50: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 174F53: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 174F55: jl 0x174f64 */
    if (CC_L(fl)) goto L_174F64;
    /* 174F57: movss xmm0, dword ptr [edi + ecx*8] */
    xm0.u[0] = U32((edi + ecx * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174F5C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 174F62: jmp 0x174f6d */
    goto L_174F6D;
L_174F64: ;
    /* 174F64: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 174F67: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_174F6D: ;
    /* 174F6D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174F6F: jge 0x174f96 */
    if (CC_GE(fl)) goto L_174F96;
    /* 174F71: movss xmm1, dword ptr [edi + eax*8] */
    xm1.u[0] = U32((edi + eax * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174F76: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 174F7C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 174F80: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 174F84: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 174F88: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 174F8C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 174F90: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
L_174F96: ;
    /* 174F96: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 174F99: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 174F9D: movzx esi, word ptr [eax + 0xc] */
    esi = U16((eax + 0xCu), 0);
    /* 174FA1: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 174FA4: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 174FA9: movzx edx, ax */
    edx = LO16(eax);
    /* 174FAC: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174FAE: cmovg eax, esi */
    if (CC_G(fl)) { eax = esi; }
    /* 174FB1: movzx eax, ax */
    eax = LO16(eax);
    /* 174FB4: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 174FB7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 174FB9: jl 0x174fc2 */
    if (CC_L(fl)) goto L_174FC2;
    /* 174FBB: movss xmm0, dword ptr [edi + ecx*8] */
    xm0.u[0] = U32((edi + ecx * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174FC0: jmp 0x174fc5 */
    goto L_174FC5;
L_174FC2: ;
    /* 174FC2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_174FC5: ;
    /* 174FC5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174FC7: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 174FCD: jge 0x174fee */
    if (CC_GE(fl)) goto L_174FEE;
    /* 174FCF: movss xmm1, dword ptr [edi + eax*8] */
    xm1.u[0] = U32((edi + eax * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174FD4: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 174FD8: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* 174FDC: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 174FDF: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 174FE3: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 174FE7: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 174FEB: movaps xmm0, xmm1 */
    xm0 = xm1;
L_174FEE: ;
    /* 174FEE: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 174FF1: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174FF7: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 174FFA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 174FFC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 175000: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 175003: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 175009: je 0x175024 */
    if (CC_E(fl)) goto L_175024;
    /* 17500B: comiss xmm2, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0x18u), 0));
    /* 175010: jbe 0x175024 */
    if (CC_BE(fl)) goto L_175024;
    /* 175012: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 175016: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175017: mov eax, ebx */
    eax = ebx;
    /* 175019: call 0x1751b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001751B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 17501E: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
L_175024: ;
    /* 175024: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 175025: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175026: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175027: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 175028: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
