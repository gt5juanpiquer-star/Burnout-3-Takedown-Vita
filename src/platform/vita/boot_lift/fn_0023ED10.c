/* 0x0023ED10 — elevado automáticamente de 276 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023ED10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6268);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23ED10: ;
    /* 23ED10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23ED11: mov ebp, esp */
    ebp = esp;
    /* 23ED13: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED16: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23ED17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23ED18: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23ED19: mov eax, 0x58 */
    eax = 0x58u;
    /* 23ED1E: movss xmm6, dword ptr [0x373d14] */
    xm6.u[0] = U32(0x00373D14u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 23ED26: movss xmm7, dword ptr [0x373d18] */
    xm7.u[0] = U32(0x00373D18u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 23ED2E: movss xmm2, dword ptr [0x373d1c] */
    xm2.u[0] = U32(0x00373D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 23ED36: movss xmm3, dword ptr [0x373d20] */
    xm3.u[0] = U32(0x00373D20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_23ED3E: ;
    /* 23ED3E: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 23ED41: mov esi, dword ptr [eax*4 + 0x373de0] */
    esi = U32((eax * 4 + 0x373DE0u), 0);
    /* 23ED48: movsx ebx, word ptr [eax*2 + 0x373d28] */
    ebx = SX16(U16((eax * 2 + 0x373D28u), 0));
    /* 23ED50: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 23ED53: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 23ED56: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 23ED59: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 23ED5C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 23ED5E: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23ED61: mov ecx, 0x4000 */
    ecx = 0x4000u;
    /* 23ED66: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED68: jge 0x23ed7a */
    if (CC_GE(fl)) goto L_23ED7A;
L_23ED6A: ;
    /* 23ED6A: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 23ED6D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED70: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23ED73: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED75: jl 0x23ed6a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23ED6A; }
    /* 23ED77: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
L_23ED7A: ;
    /* 23ED7A: add esi, 0x800 */
    esi = lf_add(&fl, esi, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED80: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 23ED83: sar esi, 0xc */
    esi = lf_sar(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED86: cmp esi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23ED89: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 23ED8C: jge 0x23edfa */
    if (CC_GE(fl)) goto L_23EDFA;
    /* 23ED8E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
L_23ED91: ;
    /* 23ED91: add ecx, 0x8000 */
    ecx = lf_add(&fl, ecx, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED97: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 23ED9A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23ED9C: jge 0x23edce */
    if (CC_GE(fl)) goto L_23EDCE;
    /* 23ED9E: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
L_23EDA0: ;
    /* 23EDA0: and edx, 0x7fff */
    edx = lf_logic(&fl, edx & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23EDA6: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EDA9: movss xmm0, dword ptr [edx*4 + 0x3736c8] */
    xm0.u[0] = U32((edx * 4 + 0x3736C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23EDB2: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 23EDB6: mulss xmm0, dword ptr [eax + esi*4] */
    xm0.f[0] = xm0.f[0] * F32((eax + esi * 4), 0);
    /* 23EDBB: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 23EDBE: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EDC1: mov edx, esi */
    edx = esi;
    /* 23EDC3: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23EDC6: maxss xmm1, xmm0 */
    xm1.f[0] = lf_maxss(xm1.f[0], xm0.f[0]);
    /* 23EDCA: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23EDCC: jl 0x23eda0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23EDA0; }
L_23EDCE: ;
    /* 23EDCE: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 23EDD1: movss xmm0, dword ptr [eax + esi*4] */
    xm0.u[0] = U32((eax + esi * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23EDD6: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 23EDD9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 23EDDD: add esi, dword ptr [ebp - 0xc] */
    esi = lf_add(&fl, esi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23EDE0: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 23EDE3: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 23EDE7: sar esi, 0xc */
    esi = lf_sar(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23EDEA: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 23EDEE: cmp esi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23EDF1: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 23EDF4: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 23EDF8: jl 0x23ed91 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23ED91; }
L_23EDFA: ;
    /* 23EDFA: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 23EDFE: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 23EE01: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 23EE05: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 23EE08: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 23EE0C: mulss xmm4, dword ptr [ebp + 0x1c] */
    xm4.f[0] = xm4.f[0] * F32((ebp + 0x1Cu), 0);
    /* 23EE11: movss dword ptr [esi + eax*4], xmm4 */
    U32((esi + eax * 4), 0) = xm4.u[0];
    /* 23EE16: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23EE17: jge 0x23ed3e */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23ED3E; }
    /* 23EE1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23EE1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23EE1F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23EE20: mov esp, ebp */
    esp = ebp;
    /* 23EE22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23EE23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
