/* 0x001033D0 — elevado automáticamente de 379 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000488F0(void);
typedef float (*lfs_float_u_f_f)(uint32_t, float, float);

void fn_001033D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t esi)
{
    XB_COV(2992);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1033D0: ;
    /* 1033D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1033D1: mov ebp, esp */
    ebp = esp;
    /* 1033D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1033D6: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1033D9: movss xmm0, dword ptr [0x5a3d14] */
    xm0.u[0] = U32(0x005A3D14u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1033E1: movss xmm1, dword ptr [0x39c2e4] */
    xm1.u[0] = U32(0x0039C2E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1033E9: movzx edx, byte ptr [ebp + 8] */
    edx = U8((ebp + 0x8u), 0);
    /* 1033ED: movzx eax, al */
    eax = LO8(eax);
    /* 1033F0: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 1033F4: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1033F8: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 1033FC: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 103402: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 103405: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 103409: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 10340D: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 103411: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 103414: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 10341A: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 10341E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 103422: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 103426: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 10342A: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 10342F: call 0x488f0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f_f)fn_000488F0)(eax, P_F32(esp, 0), P_F32(esp, 4));
    /* 103434: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 103437: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10343A: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 10343F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 103443: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 103445: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 103449: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10344F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 103455: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 103459: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 10345B: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10345F: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103465: movss xmm6, dword ptr [esp + 0x34] */
    xm6.u[0] = P_U32((esp + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 10346B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 10346F: movss xmm4, dword ptr [esp + 0x30] */
    xm4.u[0] = P_U32((esp + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 103475: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10347B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 103481: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 103485: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 103489: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 10348D: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103493: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 103496: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 10349A: movss dword ptr [esi], xmm1 */
    U32((esi), 0) = xm1.u[0];
    /* 10349E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1034A2: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1034A8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1034AC: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1034AF: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1034B3: movss dword ptr [esi + 4], xmm1 */
    U32((esi + 0x4u), 0) = xm1.u[0];
    /* 1034B8: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1034BB: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 1034BF: movss dword ptr [esi + 8], xmm1 */
    U32((esi + 0x8u), 0) = xm1.u[0];
    /* 1034C4: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1034CA: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1034CD: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1034D1: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1034D4: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 1034D8: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1034DB: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1034DF: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 1034E3: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 1034E8: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1034EB: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 1034EF: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1034F2: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x14u), 0);
    /* 1034F8: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 1034FC: addss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    /* 103500: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 103504: movss dword ptr [esi + 0x14], xmm7 */
    U32((esi + 0x14u), 0) = xm7.u[0];
    /* 103509: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 10350C: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 103510: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 103514: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 103519: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10351C: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 103520: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 103524: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 103528: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 10352C: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 103530: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 103534: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 103538: movss dword ptr [esi + 0x18], xmm7 */
    U32((esi + 0x18u), 0) = xm7.u[0];
    /* 10353D: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 103542: movss dword ptr [esi + 0x28], xmm2 */
    U32((esi + 0x28u), 0) = xm2.u[0];
    /* 103547: mov esp, ebp */
    esp = ebp;
    /* 103549: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10354A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
