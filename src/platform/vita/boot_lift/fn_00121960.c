/* 0x00121960 — elevado automáticamente de 1508 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 11 | Input stage | `FUN_0011ECF0` incl. engine `FUN_00121560` | **[C]** validate_port (19 engine/transmission cases) | || and calls `FUN_00121560` with throttle/omega/kick/boost = 0 (the engine */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00048970(void);
typedef float (*lfs_float_u)(uint32_t);

float fn_00121960(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3123);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_121960: ;
    /* 121960: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 121963: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 121965: je 0x12197c */
    if (CC_E(fl)) goto L_12197C;
    /* 121967: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12196F: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 121974: jbe 0x12197c */
    if (CC_BE(fl)) goto L_12197C;
    /* 121976: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_12197C: ;
    /* 12197C: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 121982: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 121988: mov edx, 1 */
    edx = 0x1u;
    /* 12198D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12198F: jne 0x1219a1 */
    if (CC_NE(fl)) goto L_1219A1;
    /* 121991: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 121994: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 121997: jbe 0x1219a1 */
    if (CC_BE(fl)) goto L_1219A1;
    /* 121999: mulss xmm5, dword ptr [0x3a2ce8] */
    xm5.f[0] = xm5.f[0] * F32(0x003A2CE8u, 0);
L_1219A1: ;
    /* 1219A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1219A3: movss xmm3, dword ptr [0x3b1b78] */
    xm3.u[0] = U32(0x003B1B78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1219AB: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1219B0: mulss xmm0, dword ptr [esi + eax*4 + 4] */
    xm0.f[0] = xm0.f[0] * F32((esi + eax * 4 + 0x4u), 0);
    /* 1219B6: movss xmm6, dword ptr [esi + 0x24] */
    xm6.u[0] = U32((esi + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1219BB: movss xmm1, dword ptr [esi + 0x2c] */
    xm1.u[0] = U32((esi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1219C0: movss xmm2, dword ptr [esi + 0x28] */
    xm2.u[0] = U32((esi + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1219C5: movss xmm7, dword ptr [esp + 0xc] */
    xm7.u[0] = P_U32((esp + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1219CB: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1219CF: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1219D3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1219D9: movss dword ptr [esp + 4], xmm6 */
    P_U32((esp + 0x4u), 0) = xm6.u[0];
    /* 1219DF: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1219E3: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1219E7: jne 0x1219fc */
    if (CC_NE(fl)) goto L_1219FC;
    /* 1219E9: movss xmm0, dword ptr [esi + 0x40] */
    xm0.u[0] = U32((esi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1219EE: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1219F2: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 1219F6: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_1219FC: ;
    /* 1219FC: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 1219FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121A01: je 0x121a3c */
    if (CC_E(fl)) goto L_121A3C;
    /* 121A03: movss xmm1, dword ptr [esi + 0x58] */
    xm1.u[0] = U32((esi + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121A08: subss xmm1, dword ptr [0x60edcc] */
    xm1.f[0] = xm1.f[0] - F32(0x0060EDCCu, 0);
    /* 121A10: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 121A13: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 121A16: movss dword ptr [esi + 0x58], xmm1 */
    U32((esi + 0x58u), 0) = xm1.u[0];
    /* 121A1B: jb 0x121a29 */
    if (CC_B(fl)) goto L_121A29;
    /* 121A1D: mov dword ptr [esi + 0x5c], 0 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x0u);
    /* 121A24: jmp 0x121b52 */
    goto L_121B52;
L_121A29: ;
    /* 121A29: mulss xmm7, dword ptr [0x3a6d84] */
    xm7.f[0] = xm7.f[0] * F32(0x003A6D84u, 0);
    /* 121A31: movss dword ptr [esp + 0xc], xmm7 */
    P_U32((esp + 0xCu), 0) = xm7.u[0];
    /* 121A37: jmp 0x121b52 */
    goto L_121B52;
L_121A3C: ;
    /* 121A3C: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 121A3F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121A41: jne 0x121b52 */
    if (CC_NE(fl)) goto L_121B52;
    /* 121A47: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 121A4A: movss xmm4, dword ptr [esi + 0x8c] */
    xm4.u[0] = U32((esi + 0x8Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 121A52: subss xmm4, dword ptr [0x60edcc] */
    xm4.f[0] = xm4.f[0] - F32(0x0060EDCCu, 0);
    /* 121A5A: movss dword ptr [esi + 0x8c], xmm4 */
    U32((esi + 0x8Cu), 0) = xm4.u[0];
    /* 121A62: movss xmm4, dword ptr [esi + 0x88] */
    xm4.u[0] = U32((esi + 0x88u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 121A6A: subss xmm4, dword ptr [0x60edcc] */
    xm4.f[0] = xm4.f[0] - F32(0x0060EDCCu, 0);
    /* 121A72: movss dword ptr [esi + 0x88], xmm4 */
    U32((esi + 0x88u), 0) = xm4.u[0];
    /* 121A7A: jbe 0x121a93 */
    if (CC_BE(fl)) goto L_121A93;
    /* 121A7C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 121A7E: jle 0x121a93 */
    if (CC_LE(fl)) goto L_121A93;
    /* 121A80: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 121A88: comiss xmm6, xmm7 */
    lf_comiss(&fl, xm6.f[0], xm7.f[0]);
    /* 121A8B: movss xmm6, dword ptr [esp + 4] */
    xm6.u[0] = P_U32((esp + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 121A91: ja 0x121aa4 */
    if (CC_A(fl)) goto L_121AA4;
L_121A93: ;
    /* 121A93: mulss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] * F32(0x003A59B8u, 0);
    /* 121A9B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 121A9E: jbe 0x121add */
    if (CC_BE(fl)) goto L_121ADD;
    /* 121AA0: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 121AA2: jle 0x121add */
    if (CC_LE(fl)) goto L_121ADD;
L_121AA4: ;
    /* 121AA4: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 121AA7: comiss xmm1, dword ptr [esi + 0x8c] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x8Cu), 0));
    /* 121AAE: jb 0x121b52 */
    if (CC_B(fl)) goto L_121B52;
    /* 121AB4: movss xmm1, dword ptr [0x39b670] */
    xm1.u[0] = U32(0x0039B670u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121ABC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 121ABD: movss dword ptr [esi + 0x58], xmm1 */
    U32((esi + 0x58u), 0) = xm1.u[0];
    /* 121AC2: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121ACA: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 121AD0: mov dword ptr [esi + 0x5c], edx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(edx);
    /* 121AD3: movss dword ptr [esi + 0x88], xmm1 */
    U32((esi + 0x88u), 0) = xm1.u[0];
    /* 121ADB: jmp 0x121b52 */
    goto L_121B52;
L_121ADD: ;
    /* 121ADD: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 121AE0: jbe 0x121b52 */
    if (CC_BE(fl)) goto L_121B52;
    /* 121AE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121AE4: jle 0x121b52 */
    if (CC_LE(fl)) goto L_121B52;
    /* 121AE6: cmp eax, dword ptr [esi + 0x84] */
    (void)lf_sub(&fl, eax, U32((esi + 0x84u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 121AEC: jge 0x121b52 */
    if (CC_GE(fl)) goto L_121B52;
    /* 121AEE: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 121AF1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121AF3: jne 0x121b52 */
    if (CC_NE(fl)) goto L_121B52;
    /* 121AF5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 121AF8: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 121AFB: jb 0x121b52 */
    if (CC_B(fl)) goto L_121B52;
    /* 121AFD: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121B02: mulss xmm0, dword ptr [esi + eax*4 + 4] */
    xm0.f[0] = xm0.f[0] * F32((esi + eax * 4 + 0x4u), 0);
    /* 121B08: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 121B09: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 121B0B: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 121B0F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 121B15: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 121B1B: mov dword ptr [esi + 0x5c], edx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(edx);
    /* 121B1E: je 0x121b2f */
    if (CC_E(fl)) goto L_121B2F;
    /* 121B20: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121B28: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 121B2D: jmp 0x121b44 */
    goto L_121B44;
L_121B2F: ;
    /* 121B2F: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121B37: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 121B3C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_121B44: ;
    /* 121B44: movss dword ptr [esi + 0x8c], xmm0 */
    U32((esi + 0x8Cu), 0) = xm0.u[0];
    /* 121B4C: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_121B52: ;
    /* 121B52: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 121B58: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 121B5B: movss xmm4, dword ptr [esi + 0x40] */
    xm4.u[0] = U32((esi + 0x40u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 121B60: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 121B64: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
    /* 121B69: jne 0x121b75 */
    if (CC_NE(fl)) goto L_121B75;
    /* 121B6B: mulss xmm4, dword ptr [0x3a59c0] */
    xm4.f[0] = xm4.f[0] * F32(0x003A59C0u, 0);
    /* 121B73: jmp 0x121b96 */
    goto L_121B96;
L_121B75: ;
    /* 121B75: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121B77: je 0x121b9b */
    if (CC_E(fl)) goto L_121B9B;
    /* 121B79: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 121B7B: je 0x121b87 */
    if (CC_E(fl)) goto L_121B87;
    /* 121B7D: mulss xmm4, dword ptr [0x3b1d90] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1D90u, 0);
    /* 121B85: jmp 0x121b96 */
    goto L_121B96;
L_121B87: ;
    /* 121B87: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 121B8A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121B8C: je 0x121b9b */
    if (CC_E(fl)) goto L_121B9B;
    /* 121B8E: mulss xmm4, dword ptr [0x3b1dfc] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1DFCu, 0);
L_121B96: ;
    /* 121B96: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
L_121B9B: ;
    /* 121B9B: movss xmm2, dword ptr [esi + 0x54] */
    xm2.u[0] = U32((esi + 0x54u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 121BA0: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 121BA3: subss xmm1, dword ptr [0x3b1a90] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A90u, 0);
    /* 121BAB: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 121BAE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 121BAF: jb 0x121c70 */
    if (CC_B(fl)) goto L_121C70;
    /* 121BB5: movss xmm1, dword ptr [esi + 0x40] */
    xm1.u[0] = U32((esi + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121BBA: ucomiss xmm1, dword ptr [esi + 0x38] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x38u), 0));
    /* 121BBE: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 121BBF: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 121BC2: jp 0x121c05 */
    if (CC_P(fl)) goto L_121C05;
    /* 121BC4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 121BC6: jne 0x121c05 */
    if (CC_NE(fl)) goto L_121C05;
    /* 121BC8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121BCA: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 121BCD: jne 0x121be2 */
    if (CC_NE(fl)) goto L_121BE2;
    /* 121BCF: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 121BD4: fmul dword ptr [esi + 0x38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x38u), 0))));
    /* 121BD7: fmul dword ptr [0x3a6d84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D84u, 0))));
    /* 121BDD: fsubr dword ptr [esi + 0x38] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x38u), 0))), fp[0]);
    /* 121BE0: jmp 0x121bf6 */
    goto L_121BF6;
L_121BE2: ;
    /* 121BE2: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 121BE7: fmul dword ptr [0x3b1a78] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A78u, 0))));
    /* 121BED: fsubr dword ptr [esi + 0x38] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x38u), 0))), fp[0]);
    /* 121BF0: fsub dword ptr [0x3a2cf8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003A2CF8u, 0))));
L_121BF6: ;
    /* 121BF6: movss xmm4, dword ptr [esp + 4] */
    xm4.u[0] = P_U32((esp + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 121BFC: fstp dword ptr [esi + 0x40] */
    U32((esi + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 121BFF: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_121C05: ;
    /* 121C05: movss xmm1, dword ptr [esi + 0x54] */
    xm1.u[0] = U32((esi + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121C0A: subss xmm1, dword ptr [0x3a7d10] */
    xm1.f[0] = xm1.f[0] - F32(0x003A7D10u, 0);
    /* 121C12: movss dword ptr [esi + 0x54], xmm1 */
    U32((esi + 0x54u), 0) = xm1.u[0];
    /* 121C17: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 121C1A: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 121C1E: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 121C26: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 121C29: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 121C2F: jbe 0x121c37 */
    if (CC_BE(fl)) goto L_121C37;
    /* 121C31: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
L_121C37: ;
    /* 121C37: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_121C3F: ;
    /* 121C3F: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121C44: comiss xmm0, dword ptr [esi + 0x54] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x54u), 0));
    /* 121C48: movss xmm0, dword ptr [esi + 0x54] */
    xm0.u[0] = U32((esi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121C4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 121C4E: jbe 0x121e00 */
    if (CC_BE(fl)) goto L_121E00;
    /* 121C54: divss xmm0, dword ptr [esi + 0x44] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x44u), 0);
    /* 121C59: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 121C5D: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 121C65: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 121C6B: jmp 0x121e38 */
    goto L_121E38;
L_121C70: ;
    /* 121C70: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121C72: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 121C75: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 121C78: jne 0x121cf6 */
    if (CC_NE(fl)) goto L_121CF6;
    /* 121C7A: movss xmm0, dword ptr [0x3b1df8] */
    xm0.u[0] = U32(0x003B1DF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121C82: comiss xmm0, dword ptr [esi + 0x38] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x38u), 0));
    /* 121C86: jbe 0x121c9a */
    if (CC_BE(fl)) goto L_121C9A;
    /* 121C88: movss xmm1, dword ptr [0x3b1df4] */
    xm1.u[0] = U32(0x003B1DF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121C90: movss xmm2, dword ptr [0x3b1df0] */
    xm2.u[0] = U32(0x003B1DF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 121C98: jmp 0x121caa */
    goto L_121CAA;
L_121C9A: ;
    /* 121C9A: movss xmm1, dword ptr [0x3b1b30] */
    xm1.u[0] = U32(0x003B1B30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121CA2: movss xmm2, dword ptr [0x3984b8] */
    xm2.u[0] = U32(0x003984B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_121CAA: ;
    /* 121CAA: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 121CAD: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 121CB0: mov ebp, eax */
    ebp = eax;
    /* 121CB2: sar ebp, 0x10 */
    ebp = lf_sar(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121CB5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121CB8: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121CBA: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 121CBC: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 121CBF: fild dword ptr [esi + 0x68] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x68u), 0));
    /* 121CC2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121CC4: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 121CC7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121CC9: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 121CCC: jge 0x121cd4 */
    if (CC_GE(fl)) goto L_121CD4;
    /* 121CCE: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_121CD4: ;
    /* 121CD4: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 121CDA: fmul dword ptr [0x387fc4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00387FC4u, 0))));
    /* 121CE0: fadd dword ptr [0x3b1dec] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1DECu, 0))));
    /* 121CE6: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 121CEA: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 121CEE: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121CF4: jmp 0x121d12 */
    goto L_121D12;
L_121CF6: ;
    /* 121CF6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 121CF8: movss xmm2, dword ptr [0x3b1a70] */
    xm2.u[0] = U32(0x003B1A70u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 121D00: movss xmm1, dword ptr [0x3b1b30] */
    xm1.u[0] = U32(0x003B1B30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121D08: jne 0x121d12 */
    if (CC_NE(fl)) goto L_121D12;
    /* 121D0A: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_121D12: ;
    /* 121D12: addss xmm1, dword ptr [esi + 0x54] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x54u), 0);
    /* 121D17: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 121D1A: jbe 0x121d23 */
    if (CC_BE(fl)) goto L_121D23;
    /* 121D1C: movss dword ptr [esi + 0x54], xmm1 */
    U32((esi + 0x54u), 0) = xm1.u[0];
    /* 121D21: jmp 0x121d3d */
    goto L_121D3D;
L_121D23: ;
    /* 121D23: movss xmm1, dword ptr [esi + 0x54] */
    xm1.u[0] = U32((esi + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121D28: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 121D2C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 121D2F: jbe 0x121d38 */
    if (CC_BE(fl)) goto L_121D38;
    /* 121D31: movss dword ptr [esi + 0x54], xmm1 */
    U32((esi + 0x54u), 0) = xm1.u[0];
    /* 121D36: jmp 0x121d3d */
    goto L_121D3D;
L_121D38: ;
    /* 121D38: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
L_121D3D: ;
    /* 121D3D: comiss xmm6, dword ptr [esi + 0x54] */
    lf_comiss(&fl, xm6.f[0], F32((esi + 0x54u), 0));
    /* 121D41: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121D49: ja 0x121d6a */
    if (CC_A(fl)) goto L_121D6A;
    /* 121D4B: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 121D51: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121D59: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 121D61: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 121D64: jbe 0x121c3f */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_121C3F; }
L_121D6A: ;
    /* 121D6A: movss xmm0, dword ptr [0x41a8cc] */
    xm0.u[0] = U32(0x0041A8CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121D72: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 121D76: comiss xmm0, dword ptr [esi + 0x54] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x54u), 0));
    /* 121D7A: jb 0x121db9 */
    if (CC_B(fl)) goto L_121DB9;
    /* 121D7C: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 121D7F: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 121D82: mov ebp, eax */
    ebp = eax;
    /* 121D84: sar ebp, 0x10 */
    ebp = lf_sar(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121D87: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121D8A: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121D8C: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 121D8E: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 121D91: fild dword ptr [esi + 0x68] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x68u), 0));
    /* 121D94: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121D96: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 121D99: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121D9B: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 121D9E: jge 0x121da6 */
    if (CC_GE(fl)) goto L_121DA6;
    /* 121DA0: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_121DA6: ;
    /* 121DA6: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 121DAC: fmul dword ptr [0x41a8c8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0041A8C8u, 0))));
    /* 121DB2: fadd dword ptr [esp + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 121DB6: fstp dword ptr [esi + 0x54] */
    U32((esi + 0x54u), 0) = lf_f2u(x87_f32d(fp[0]));
L_121DB9: ;
    /* 121DB9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 121DBC: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 121DC1: jb 0x121c3f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_121C3F; }
    /* 121DC7: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 121DCD: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 121DCF: je 0x121de1 */
    if (CC_E(fl)) goto L_121DE1;
    /* 121DD1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 121DD4: je 0x121de1 */
    if (CC_E(fl)) goto L_121DE1;
    /* 121DD6: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 121DD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121DDB: je 0x121c3f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_121C3F; }
L_121DE1: ;
    /* 121DE1: movss xmm0, dword ptr [0x3b1de8] */
    xm0.u[0] = U32(0x003B1DE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121DE9: mov dword ptr [esi + 0x80], 0 */
    U32((esi + 0x80u), 0) = (uint32_t)(0x0u);
    /* 121DF3: mov dword ptr [esi + 0x5c], edx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(edx);
    /* 121DF6: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 121DFB: jmp 0x121c3f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_121C3F; }
L_121E00: ;
    /* 121E00: comiss xmm0, dword ptr [esi + 0x48] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x48u), 0));
    /* 121E04: jbe 0x121e32 */
    if (CC_BE(fl)) goto L_121E32;
    /* 121E06: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 121E09: subss xmm0, dword ptr [esi + 0x54] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x54u), 0);
    /* 121E0E: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 121E11: subss xmm2, dword ptr [esi + 0x48] */
    xm2.f[0] = xm2.f[0] - F32((esi + 0x48u), 0);
    /* 121E16: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 121E1A: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 121E22: addss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003A59B8u, 0);
    /* 121E2A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 121E30: jmp 0x121e38 */
    goto L_121E38;
L_121E32: ;
    /* 121E32: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
L_121E38: ;
    /* 121E38: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 121E3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121E3E: je 0x121e4e */
    if (CC_E(fl)) goto L_121E4E;
    /* 121E40: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121E48: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_121E4E: ;
    /* 121E4E: cmp dword ptr [esi + 0x80], -1 */
    (void)lf_sub(&fl, U32((esi + 0x80u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 121E55: jne 0x121e69 */
    if (CC_NE(fl)) goto L_121E69;
    /* 121E57: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 121E5A: subss xmm0, dword ptr [esi + 0x54] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x54u), 0);
    /* 121E5F: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 121E63: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_121E69: ;
    /* 121E69: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 121E6B: je 0x121eea */
    if (CC_E(fl)) goto L_121EEA;
    /* 121E6D: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 121E73: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121E7B: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 121E83: movss xmm2, dword ptr [eax + 0x13d4] */
    xm2.u[0] = U32((eax + 0x13D4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 121E8B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 121E8E: jbe 0x121eea */
    if (CC_BE(fl)) goto L_121EEA;
    /* 121E90: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 121E96: mov cl, byte ptr [eax + 0x11f1] */
    SET_LO8(ecx, U8((eax + 0x11F1u), 0));
    /* 121E9C: movss xmm0, dword ptr [eax + 0x10dc] */
    xm0.u[0] = U32((eax + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121EA4: subss xmm0, dword ptr [eax + 0x11c0] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x11C0u), 0);
    /* 121EAC: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 121EB1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 121EB3: je 0x121ec6 */
    if (CC_E(fl)) goto L_121EC6;
    /* 121EB5: movss xmm0, dword ptr [esi + 0x4c] */
    xm0.u[0] = U32((esi + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121EBA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 121EBE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 121EC4: jmp 0x121eea */
    goto L_121EEA;
L_121EC6: ;
    /* 121EC6: movss xmm2, dword ptr [esi + 0x50] */
    xm2.u[0] = U32((esi + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 121ECB: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 121ECE: jbe 0x121eea */
    if (CC_BE(fl)) goto L_121EEA;
    /* 121ED0: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 121ED4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 121ED7: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 121EDB: mulss xmm2, dword ptr [esi + 0x4c] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x4Cu), 0);
    /* 121EE0: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 121EE4: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
L_121EEA: ;
    /* 121EEA: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 121EED: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 121EF0: mov edx, eax */
    edx = eax;
    /* 121EF2: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121EF5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121EF8: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121EFA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 121EFC: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 121EFF: fild dword ptr [esi + 0x68] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x68u), 0));
    /* 121F02: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121F04: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 121F07: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 121F0A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121F0C: jge 0x121f14 */
    if (CC_GE(fl)) goto L_121F14;
    /* 121F0E: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_121F14: ;
    /* 121F14: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 121F1A: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 121F20: fmul dword ptr [0x3a6d84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D84u, 0))));
    /* 121F26: fadd dword ptr [0x3a6d78] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003A6D78u, 0))));
    /* 121F2C: fmul dword ptr [esi + ecx*4 + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + ecx * 4 + 0x4u), 0))));
    /* 121F30: fmul dword ptr [esi + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x3Cu), 0))));
    /* 121F33: fmul dword ptr [esi + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x20u), 0))));
    /* 121F36: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 121F3A: fmul dword ptr [esp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 121F3E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 121F41: ret 0xc */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
