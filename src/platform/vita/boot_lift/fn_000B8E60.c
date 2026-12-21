/* 0x000B8E60 — elevado automáticamente de 1415 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_0005E1D0(void);
extern void fn_000F6CE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B8E60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2498);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B8E60: ;
    /* B8E60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8E61: mov ebp, esp */
    ebp = esp;
    /* B8E63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B8E66: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* B8E69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8E6A: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* B8E70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8E71: mov esi, eax */
    esi = eax;
    /* B8E73: mov eax, 0xf91 */
    eax = 0xF91u;
    /* B8E78: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* B8E7C: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* B8E80: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* B8E84: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* B8E87: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B8E88: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B8E8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8E8C: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* B8E90: ja 0xb8f8e */
    if (CC_A(fl)) goto L_B8F8E;
    /* B8E96: jmp dword ptr [eax*4 + 0xb93e8] */
    switch (eax) {
    case 0: goto L_B8E9D;
    case 1: goto L_B8EAA;
    case 2: goto L_B8EBF;
    case 3: goto L_B8EDE;
    case 4: goto L_B8EF3;
    case 5: goto L_B8F8E;
    case 6: goto L_B8F10;
    case 7: goto L_B8F00;
    case 8: goto L_B8F7E;
    case 9: goto L_B8F7E;
    case 10: goto L_B8F4F;
    default: goto Lret;
    }
L_B8E9D: ;
    /* B8E9D: mov dword ptr [esp + 0xc], 0xb33 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xB33u);
    /* B8EA5: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8EAA: ;
    /* B8EAA: mov dword ptr [esp + 0xc], 0xb34 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xB34u);
    /* B8EB2: mov dword ptr [esp + 0x10], 0xb35 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xB35u);
    /* B8EBA: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8EBF: ;
    /* B8EBF: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* B8EC2: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B8EC5: mov ecx, dword ptr [eax + 0x395ad0] */
    ecx = U32((eax + 0x395AD0u), 0);
    /* B8ECB: mov edx, dword ptr [eax + 0x395ad4] */
    edx = U32((eax + 0x395AD4u), 0);
    /* B8ED1: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* B8ED5: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* B8ED9: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8EDE: ;
    /* B8EDE: mov dword ptr [esp + 0xc], 0xb30 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xB30u);
    /* B8EE6: mov dword ptr [esp + 0x10], 0xb31 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xB31u);
    /* B8EEE: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8EF3: ;
    /* B8EF3: mov dword ptr [esp + 0xc], 0xb32 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xB32u);
    /* B8EFB: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8F00: ;
    /* B8F00: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* B8F03: mov ecx, dword ptr [eax*4 + 0x395ae8] */
    ecx = U32((eax * 4 + 0x395AE8u), 0);
    /* B8F0A: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* B8F0E: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8F10: ;
    /* B8F10: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* B8F13: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B8F16: jle 0xb8f35 */
    if (CC_LE(fl)) goto L_B8F35;
    /* B8F18: mov edx, dword ptr [eax*4 + 0x3a0378] */
    edx = U32((eax * 4 + 0x3A0378u), 0);
    /* B8F1F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* B8F23: mov dword ptr [esp + 0xc], 0xb36 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xB36u);
    /* B8F2B: mov dword ptr [esp + 0x10], 0xb37 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xB37u);
    /* B8F33: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8F35: ;
    /* B8F35: mov dword ptr [esp + 0x14], 0x4ea */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x4EAu);
    /* B8F3D: mov dword ptr [esp + 0xc], 0xb36 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xB36u);
    /* B8F45: mov dword ptr [esp + 0x10], 0xb37 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xB37u);
    /* B8F4D: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8F4F: ;
    /* B8F4F: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* B8F52: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B8F55: jne 0xb8f6a */
    if (CC_NE(fl)) goto L_B8F6A;
    /* B8F57: mov dword ptr [esp + 0xc], 0xca0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xCA0u);
    /* B8F5F: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* B8F63: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B8F64: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* B8F68: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8F6A: ;
    /* B8F6A: lea eax, [eax + eax + 0xc31] */
    eax = (eax + eax + 0xC31u);
    /* B8F71: mov ecx, eax */
    ecx = eax;
    /* B8F73: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B8F74: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* B8F78: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* B8F7C: jmp 0xb8f8e */
    goto L_B8F8E;
L_B8F7E: ;
    /* B8F7E: mov dword ptr [esp + 0xc], 0xca2 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xCA2u);
    /* B8F86: mov dword ptr [esp + 0x10], 0xca3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xCA3u);
L_B8F8E: ;
    /* B8F8E: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* B8F92: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* B8F95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8F96: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B8F9B: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* B8F9F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8FA4: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* B8FA6: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* B8FAA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8FAB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B8FB0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8FB5: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* B8FB7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8FBF: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* B8FC2: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* B8FC5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B8FCB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B8FCE: mov eax, dword ptr [eax + 0xe24] */
    eax = U32((eax + 0xE24u), 0);
    /* B8FD4: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* B8FDA: lea edi, [ebx + 0x20] */
    edi = (ebx + 0x20u);
    /* B8FDD: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* B8FE0: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* B8FE2: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* B8FE7: movss dword ptr [edi + 0xc], xmm1 */
    U32((edi + 0xCu), 0) = xm1.u[0];
    /* B8FEC: mov byte ptr [edi + 0x10], 1 */
    U8((edi + 0x10u), 0) = (uint8_t)(0x1u);
    /* B8FF0: mov byte ptr [edi + 0x11], 1 */
    U8((edi + 0x11u), 0) = (uint8_t)(0x1u);
    /* B8FF4: mov byte ptr [edi + 0x12], 0 */
    U8((edi + 0x12u), 0) = (uint8_t)(0x0u);
    /* B8FF8: mov byte ptr [edi + 0x13], 0 */
    U8((edi + 0x13u), 0) = (uint8_t)(0x0u);
    /* B8FFC: movss xmm1, dword ptr [0x5501e4] */
    xm1.u[0] = U32(0x005501E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B9004: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9005: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* B9009: movss dword ptr [edi + 0x14], xmm1 */
    U32((edi + 0x14u), 0) = xm1.u[0];
    /* B900E: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B9014: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* B901A: call 0x5e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0005E1D0)(P_U32(esp, 0), P_U32(esp, 0));
    /* B901F: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B9027: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B902A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B902C: jle 0xb9057 */
    if (CC_LE(fl)) goto L_B9057;
    /* B902E: movss xmm1, dword ptr [eax*8 + 0x49fe88] */
    xm1.u[0] = U32((eax * 8 + 0x49FE88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B9037: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* B903A: subss xmm0, dword ptr [eax*8 + 0x49fe8c] */
    xm0.f[0] = xm0.f[0] - F32((eax * 8 + 0x49FE8Cu), 0);
    /* B9043: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* B904B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* B904F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9052: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* B9055: jb 0xb905f */
    if (CC_B(fl)) goto L_B905F;
L_B9057: ;
    /* B9057: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_B905F: ;
    /* B905F: movss xmm2, dword ptr [0x3b1c44] */
    xm2.u[0] = U32(0x003B1C44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B9067: movss xmm3, dword ptr [0x3b1aec] */
    xm3.u[0] = U32(0x003B1AECu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B906F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* B9072: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* B9076: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* B9079: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B907F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* B9085: jbe 0xb90ac */
    if (CC_BE(fl)) goto L_B90AC;
    /* B9087: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* B908A: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* B908E: movss xmm0, dword ptr [edi + 0x14] */
    xm0.u[0] = U32((edi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9093: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* B9097: movss dword ptr [edi + 0x14], xmm0 */
    U32((edi + 0x14u), 0) = xm0.u[0];
    /* B909C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* B90A0: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* B90A3: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* B90A6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
L_B90AC: ;
    /* B90AC: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B90B4: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* B90B8: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* B90BE: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B90C6: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* B90CA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* B90D0: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* B90D4: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B90D9: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* B90DD: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* B90E1: movss dword ptr [edi + 8], xmm2 */
    U32((edi + 0x8u), 0) = xm2.u[0];
    /* B90E6: movss xmm0, dword ptr [0x406970] */
    xm0.u[0] = U32(0x00406970u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B90EE: subss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x34u), 0);
    /* B90F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B90F6: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* B90FA: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* B90FE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* B9104: movss xmm0, dword ptr [0x406974] */
    xm0.u[0] = U32(0x00406974u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B910C: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* B9112: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* B9116: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* B9118: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* B911C: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* B911F: push 0x41c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C00000u;
    /* B9124: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* B9127: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* B912D: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* B9131: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* B9134: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* B913B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B913D: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* B9141: mov dword ptr [ebx + 0x3c], 0x5ae20 */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(0x5AE20u);
    /* B9148: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B914E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B9151: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* B9155: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* B9158: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B915A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B915C: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9161: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* B9165: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9166: mov ecx, dword ptr [eax + edx*4] */
    ecx = U32((eax + edx * 4), 0);
    /* B9169: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B916E: push 0x406978 */
    esp -= 4;
    P_U32(esp, 0) = 0x406978u;
    /* B9173: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* B9179: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* B917F: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* B9184: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* B9187: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B9189: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* B918D: cmp edi, 0xf91 */
    (void)lf_sub(&fl, edi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* B9193: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* B9197: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* B919A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B919D: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* B91A0: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* B91A3: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* B91A6: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* B91A9: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
    /* B91AC: je 0xb9268 */
    if (CC_E(fl)) goto L_B9268;
    /* B91B2: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* B91B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B91B7: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B91BC: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B91C1: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B91C9: mov edx, eax */
    edx = eax;
    /* B91CB: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B91D0: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* B91D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B91D5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* B91DB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B91E1: movss xmm0, dword ptr [0x406980] */
    xm0.u[0] = U32(0x00406980u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B91E9: addss xmm0, dword ptr [0x406978] */
    xm0.f[0] = xm0.f[0] + F32(0x00406978u, 0);
    /* B91F1: push 0x41c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C00000u;
    /* B91F6: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B91FC: movss xmm0, dword ptr [0x406984] */
    xm0.u[0] = U32(0x00406984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9204: addss xmm0, dword ptr [0x40697c] */
    xm0.f[0] = xm0.f[0] + F32(0x0040697Cu, 0);
    /* B920C: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* B9210: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B9212: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* B9216: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B921B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B921D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* B9223: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* B9227: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B9229: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* B922D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B9230: mov ecx, dword ptr [ecx + edi*4] */
    ecx = U32((ecx + edi * 4), 0);
    /* B9233: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9238: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* B923C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B923D: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* B9241: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9242: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B9247: mov edi, edx */
    edi = edx;
    /* B9249: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* B924E: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* B9251: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B9253: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* B9256: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B9259: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* B925C: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* B925F: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* B9262: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* B9265: mov dword ptr [esi + 0x44], edx */
    U32((esi + 0x44u), 0) = (uint32_t)(edx);
L_B9268: ;
    /* B9268: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* B926C: cmp edi, 0xf91 */
    (void)lf_sub(&fl, edi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* B9272: je 0xb9372 */
    if (CC_E(fl)) goto L_B9372;
    /* B9278: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* B927C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B927D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B927E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9283: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9288: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* B928B: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* B928F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B9290: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9291: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9296: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B929B: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* B929E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B92A6: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B92AB: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* B92AD: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* B92B2: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
    /* B92B7: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* B92BA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B92BF: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B92C2: mov eax, dword ptr [ecx + edi*4] */
    eax = U32((ecx + edi * 4), 0);
    /* B92C5: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* B92CA: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* B92CF: push 0x406990 */
    esp -= 4;
    P_U32(esp, 0) = 0x406990u;
    /* B92D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B92D5: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* B92D9: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* B92DF: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* B92E5: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* B92EA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B92EF: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B92F2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B92FA: mov ecx, dword ptr [ecx + 0x2c9c] */
    ecx = U32((ecx + 0x2C9Cu), 0);
    /* B9300: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B9305: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* B9308: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B930D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B930F: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
    /* B9314: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B9316: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B9318: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B931A: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B931F: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* B9323: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9324: push 0x406988 */
    esp -= 4;
    P_U32(esp, 0) = 0x406988u;
    /* B9329: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* B932F: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* B9335: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* B933A: mov eax, dword ptr [0x406988] */
    eax = U32(0x00406988u, 0);
    /* B933F: mov ecx, dword ptr [0x40698c] */
    ecx = U32(0x0040698Cu, 0);
    /* B9345: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* B9349: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* B934C: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9351: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* B9355: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* B9359: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B935F: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* B9363: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* B9369: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* B936D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B936F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_B9372: ;
    /* B9372: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* B9376: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* B937C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B937F: mov dword ptr [eax + ecx], 1 */
    U32((eax + ecx), 0) = (uint32_t)(0x1u);
    /* B9386: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* B938A: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* B938F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* B9393: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B9394: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B9397: mov dword ptr [edx + eax], 1 */
    U32((edx + eax), 0) = (uint32_t)(0x1u);
    /* B939E: mov edx, 5 */
    edx = 0x5u;
L_B93A3: ;
    /* B93A3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* B93A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B93A7: je 0xb93da */
    if (CC_E(fl)) goto L_B93DA;
    /* B93A9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B93AC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B93AF: mov esi, eax */
    esi = eax;
    /* B93B1: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* B93B3: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* B93B7: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* B93BA: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* B93BE: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* B93C1: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* B93C4: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* B93C8: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* B93CC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B93D2: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* B93D7: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_B93DA: ;
    /* B93DA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B93DD: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B93DE: jne 0xb93a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B93A3; }
    /* B93E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B93E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B93E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B93E3: mov esp, ebp */
    esp = ebp;
    /* B93E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B93E6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
