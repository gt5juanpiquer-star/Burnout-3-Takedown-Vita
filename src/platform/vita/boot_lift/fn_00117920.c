/* 0x00117920 — elevado automáticamente de 458 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00117920(uint32_t eax, uint32_t edi)
{
    XB_COV(3075);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_117920: ;
    /* 117920: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117921: mov ebp, esp */
    ebp = esp;
    /* 117923: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 117926: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 117929: mov ecx, edi */
    ecx = edi;
    /* 11792B: shr ecx, 0xe */
    ecx = lf_shr(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 11792E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11792F: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 117933: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117934: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11793A: sqrtss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x10u), 0));
    /* 117940: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 117946: cvttss2si edx, dword ptr [esp + 0x14] */
    edx = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 11794C: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117954: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 117957: lea esi, [edx + edx] */
    esi = (edx + edx);
    /* 11795A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11795C: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 117960: mulss xmm1, dword ptr [0x3b1e04] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1E04u, 0);
    /* 117968: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11796C: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 117972: jle 0x117993 */
    if (CC_LE(fl)) goto L_117993;
    /* 117974: mov ebx, edx */
    ebx = edx;
    /* 117976: imul ebx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 117979: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11797B: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 11797F: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 117983: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 117987: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11798B: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 117991: jmp 0x117999 */
    goto L_117999;
L_117993: ;
    /* 117993: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
L_117999: ;
    /* 117999: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 11799D: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 11799F: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1179A3: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1179A7: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1179A9: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1179AD: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1179B5: mov ecx, edi */
    ecx = edi;
    /* 1179B7: and ecx, 0x3ff */
    ecx = lf_logic(&fl, ecx & 0x3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1179BD: cvtsi2ss xmm6, ecx */
    xm6.f[0] = (float)(int32_t)ecx;
    /* 1179C1: mulss xmm6, dword ptr [0x3b1e00] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E00u, 0);
    /* 1179C9: movaps xmm3, xmm6 */
    xm3 = xm6;
    /* 1179CC: mulss xmm3, xmm3 */
    xm3.f[0] = xm3.f[0] * xm3.f[0];
    /* 1179D0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1179D3: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1179D7: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 1179DD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1179E3: sqrtss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x14u), 0));
    /* 1179E9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1179EF: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1179F5: comiss xmm0, dword ptr [0x3b1a90] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A90u, 0));
    /* 1179FC: jbe 0x117ab5 */
    if (CC_BE(fl)) goto L_117AB5;
    /* 117A02: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 117A05: mulss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x18u), 0);
    /* 117A0B: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 117A11: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 117A14: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 117A18: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 117A1C: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 117A1F: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 117A23: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 117A27: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 117A2B: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 117A2E: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 117A31: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 117A37: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 117A3D: jbe 0x117a59 */
    if (CC_BE(fl)) goto L_117A59;
    /* 117A3F: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 117A45: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 117A4B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 117A51: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117A57: jmp 0x117a5c */
    goto L_117A5C;
L_117A59: ;
    /* 117A59: movaps xmm0, xmm4 */
    xm0 = xm4;
L_117A5C: ;
    /* 117A5C: test edi, 0x400 */
    (void)lf_logic(&fl, edi & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 117A62: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 117A68: je 0x117a77 */
    if (CC_E(fl)) goto L_117A77;
    /* 117A6A: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 117A6D: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 117A71: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
L_117A77: ;
    /* 117A77: test edi, 0x800 */
    (void)lf_logic(&fl, edi & 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 117A7D: je 0x117a8c */
    if (CC_E(fl)) goto L_117A8C;
    /* 117A7F: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 117A82: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 117A86: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
L_117A8C: ;
    /* 117A8C: test edi, 0x1000 */
    (void)lf_logic(&fl, edi & 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 117A92: je 0x117aa1 */
    if (CC_E(fl)) goto L_117AA1;
    /* 117A94: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 117A97: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 117A9B: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
L_117AA1: ;
    /* 117AA1: test edi, 0x2000 */
    (void)lf_logic(&fl, edi & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 117AA7: je 0x117ac7 */
    if (CC_E(fl)) goto L_117AC7;
    /* 117AA9: subss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    /* 117AAD: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 117AB3: jmp 0x117ac7 */
    goto L_117AC7;
L_117AB5: ;
    /* 117AB5: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 117ABB: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 117AC1: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
L_117AC7: ;
    /* 117AC7: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 117ACB: mov edx, eax */
    edx = eax;
    /* 117ACD: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 117ACF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 117AD3: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 117AD6: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 117ADA: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 117ADD: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 117AE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 117AE2: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 117AE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 117AE6: mov esp, ebp */
    esp = ebp;
    /* 117AE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 117AE9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
