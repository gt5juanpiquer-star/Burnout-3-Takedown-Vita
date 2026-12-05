/* 0x001751B0 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001751B0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3527);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1751B0: ;
    /* 1751B0: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1751B3: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 1751B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1751B8: movzx esi, word ptr [eax + 0xc] */
    esi = U16((eax + 0xCu), 0);
    /* 1751BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1751BD: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 1751C0: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1751C5: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1751C8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1751CA: cmovg eax, esi */
    if (CC_G(fl)) { eax = esi; }
    /* 1751CD: movzx eax, ax */
    eax = LO16(eax);
    /* 1751D0: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 1751D3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1751D5: jl 0x1751de */
    if (CC_L(fl)) goto L_1751DE;
    /* 1751D7: movss xmm1, dword ptr [edi + ecx*8] */
    xm1.u[0] = U32((edi + ecx * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1751DC: jmp 0x1751e1 */
    goto L_1751E1;
L_1751DE: ;
    /* 1751DE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_1751E1: ;
    /* 1751E1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1751E3: jge 0x175209 */
    if (CC_GE(fl)) goto L_175209;
    /* 1751E5: movss xmm0, dword ptr [edi + eax*8] */
    xm0.u[0] = U32((edi + eax * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1751EA: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1751F0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1751F4: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 1751F8: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 1751FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1751FD: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 175201: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 175205: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175206: ret 4 */
    goto Lret;
L_175209: ;
    /* 175209: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17520A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17520D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17520E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
