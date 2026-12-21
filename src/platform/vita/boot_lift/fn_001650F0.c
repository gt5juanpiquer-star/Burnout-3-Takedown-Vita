/* 0x001650F0 — elevado automáticamente de 477 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001650F0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3394);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1650F0: ;
    /* 1650F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1650F1: mov ebp, esp */
    ebp = esp;
    /* 1650F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1650F6: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1650F9: movzx eax, byte ptr [0x7358fc] */
    eax = U8(0x007358FCu, 0);
    /* 165100: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 165102: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 165105: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165106: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 165109: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16510A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 165110: jle 0x1652c5 */
    if (CC_LE(fl)) goto L_1652C5;
    /* 165116: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16511E: mov ecx, 0x735370 */
    ecx = 0x735370u;
    /* 165123: mov edx, eax */
    edx = eax;
L_165125: ;
    /* 165125: mov al, byte ptr [ecx + 8] */
    SET_LO8(eax, U8((ecx + 0x8u), 0));
    /* 165128: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16512A: jne 0x1652b5 */
    if (CC_NE(fl)) goto L_1652B5;
    /* 165130: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 165132: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 165135: mov edi, eax */
    edi = eax;
    /* 165137: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 165139: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 16513D: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 165140: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 165144: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 165147: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 16514A: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 16514E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 165151: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 165154: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 165158: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 16515D: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 165160: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 165163: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* 165166: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 165169: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 16516D: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 165170: shufps xmm0, xmm3, 0x39 */
    lf_shufps(&xm0, &xm3, 0x39);
    /* 165174: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 165178: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 16517C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 165180: movss dword ptr [edi], xmm1 */
    U32((edi), 0) = xm1.u[0];
    /* 165184: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16518A: comiss xmm6, xmm5 */
    lf_comiss(&fl, xm6.f[0], xm5.f[0]);
    /* 16518D: jbe 0x1652b5 */
    if (CC_BE(fl)) goto L_1652B5;
    /* 165193: mov edi, eax */
    edi = eax;
    /* 165195: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 165197: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 16519B: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 16519E: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* 1651A2: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 1651A5: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1651A8: mov dword ptr [esp + 0x3c], edi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edi);
    /* 1651AC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1651AF: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1651B2: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 1651B6: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 1651BB: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1651BE: mulps xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    xm1.f[1] = xm1.f[1] * xm1.f[1];
    xm1.f[2] = xm1.f[2] * xm1.f[2];
    xm1.f[3] = xm1.f[3] * xm1.f[3];
    /* 1651C1: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1651C4: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1651C8: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1651CB: shufps xmm0, xmm3, 0x39 */
    lf_shufps(&xm0, &xm3, 0x39);
    /* 1651CF: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1651D3: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1651D7: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 1651DB: movss dword ptr [edi], xmm1 */
    U32((edi), 0) = xm1.u[0];
    /* 1651DF: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1651E5: mulss xmm0, dword ptr [0x5a9628] */
    xm0.f[0] = xm0.f[0] * F32(0x005A9628u, 0);
    /* 1651ED: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 1651F0: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 1651F4: comiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 1651F7: jbe 0x1652b5 */
    if (CC_BE(fl)) goto L_1652B5;
    /* 1651FD: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 165201: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 165207: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16520B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16520F: mulps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    xm4.f[1] = xm4.f[1] * xm1.f[1];
    xm4.f[2] = xm4.f[2] * xm1.f[2];
    xm4.f[3] = xm4.f[3] * xm1.f[3];
    /* 165212: subps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    xm2.f[1] = xm2.f[1] - xm4.f[1];
    xm2.f[2] = xm2.f[2] - xm4.f[2];
    xm2.f[3] = xm2.f[3] - xm4.f[3];
    /* 165215: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 165218: mulps xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    xm1.f[1] = xm1.f[1] * xm1.f[1];
    xm1.f[2] = xm1.f[2] * xm1.f[2];
    xm1.f[3] = xm1.f[3] * xm1.f[3];
    /* 16521B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16521E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 165222: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 165226: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 165229: shufps xmm0, xmm2, 0x39 */
    lf_shufps(&xm0, &xm2, 0x39);
    /* 16522D: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 165231: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 165235: movss dword ptr [edi], xmm1 */
    U32((edi), 0) = xm1.u[0];
    /* 165239: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16523F: mulss xmm0, dword ptr [0x5a9638] */
    xm0.f[0] = xm0.f[0] * F32(0x005A9638u, 0);
    /* 165247: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 16524A: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16524E: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 165251: jbe 0x1652b5 */
    if (CC_BE(fl)) goto L_1652B5;
    /* 165253: movzx eax, byte ptr [eax + 0x10] */
    eax = U8((eax + 0x10u), 0);
    /* 165257: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 165258: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 16525B: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 16525E: ja 0x1652a1 */
    if (CC_A(fl)) goto L_1652A1;
    /* 165260: jmp dword ptr [eax*4 + 0x1652d0] */
    switch (eax) {
    case 0: goto L_165299;
    case 1: goto L_16528F;
    case 2: goto L_165285;
    case 3: goto L_1652A1;
    case 4: goto L_165271;
    case 5: goto L_165267;
    case 6: goto L_16527B;
    default: goto Lret;
    }
L_165267: ;
    /* 165267: movss xmm2, dword ptr [0x3b1d98] */
    xm2.u[0] = U32(0x003B1D98u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16526F: jmp 0x1652a1 */
    goto L_1652A1;
L_165271: ;
    /* 165271: movss xmm2, dword ptr [0x3b1d94] */
    xm2.u[0] = U32(0x003B1D94u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 165279: jmp 0x1652a1 */
    goto L_1652A1;
L_16527B: ;
    /* 16527B: movss xmm2, dword ptr [0x3a37cc] */
    xm2.u[0] = U32(0x003A37CCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 165283: jmp 0x1652a1 */
    goto L_1652A1;
L_165285: ;
    /* 165285: movss xmm2, dword ptr [0x3a37c8] */
    xm2.u[0] = U32(0x003A37C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16528D: jmp 0x1652a1 */
    goto L_1652A1;
L_16528F: ;
    /* 16528F: movss xmm2, dword ptr [0x3b1b00] */
    xm2.u[0] = U32(0x003B1B00u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 165297: jmp 0x1652a1 */
    goto L_1652A1;
L_165299: ;
    /* 165299: movss xmm2, dword ptr [0x3b1a8c] */
    xm2.u[0] = U32(0x003B1A8Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_1652A1: ;
    /* 1652A1: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1652A5: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1652A9: addss xmm2, dword ptr [esp + 0xc] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0xCu), 0);
    /* 1652AF: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
L_1652B5: ;
    /* 1652B5: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1652B8: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1652B9: jne 0x165125 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_165125; }
    /* 1652BF: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1652C5: ;
    /* 1652C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1652C6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1652C7: mov esp, ebp */
    esp = ebp;
    /* 1652C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1652CA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
