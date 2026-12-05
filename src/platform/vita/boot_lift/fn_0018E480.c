/* 0x0018E480 — elevado automáticamente de 432 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0018E480(uint32_t a_s0)
{
    XB_COV(3650);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18E480: ;
    /* 18E480: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E481: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 18E486: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 18E489: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E48A: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 18E48E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E48F: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 18E492: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E494: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18E496: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 18E499: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 18E49D: jle 0x18e629 */
    if (CC_LE(fl)) goto L_18E629;
    /* 18E4A3: movss xmm6, dword ptr [0x3b1d0c] */
    xm6.u[0] = U32(0x003B1D0Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 18E4AB: lea edx, [ebp + 0x18a4] */
    edx = (ebp + 0x18A4u);
    /* 18E4B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E4B2: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 18E4B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E4B7: jmp 0x18e4c0 */
    goto L_18E4C0;
L_18E4C0: ;
    /* 18E4C0: movsx eax, byte ptr [ebp + 0x19bc] */
    eax = SX8(U8((ebp + 0x19BCu), 0));
    /* 18E4C7: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18E4C9: je 0x18e5f3 */
    if (CC_E(fl)) goto L_18E5F3;
    /* 18E4CF: mov esi, dword ptr [0x73a538] */
    esi = U32(0x0073A538u, 0);
    /* 18E4D5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E4D7: mov edx, dword ptr [edi*4 + 0x73a558] */
    edx = U32((edi * 4 + 0x73A558u), 0);
    /* 18E4DE: mov bl, byte ptr [0x73a548] */
    SET_LO8(ebx, U8(0x0073A548u, 0));
    /* 18E4E4: mov eax, dword ptr [0x73a534] */
    eax = U32(0x0073A534u, 0);
    /* 18E4E9: jne 0x18e4f0 */
    if (CC_NE(fl)) goto L_18E4F0;
    /* 18E4EB: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* 18E4EE: jmp 0x18e54a */
    goto L_18E54A;
L_18E4F0: ;
    /* 18E4F0: mov ecx, dword ptr [ebp + 0x141c] */
    ecx = U32((ebp + 0x141Cu), 0);
    /* 18E4F6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E4F8: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 18E4FB: je 0x18e503 */
    if (CC_E(fl)) goto L_18E503;
    /* 18E4FD: movss xmm2, dword ptr [eax + ecx*8 - 8] */
    xm2.u[0] = U32((eax + ecx * 8 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_18E503: ;
    /* 18E503: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 18E505: movss xmm1, dword ptr [eax + ecx*8] */
    xm1.u[0] = U32((eax + ecx * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E50A: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 18E50E: je 0x18e522 */
    if (CC_E(fl)) goto L_18E522;
    /* 18E510: movss xmm0, dword ptr [ebp + 0x1418] */
    xm0.u[0] = U32((ebp + 0x1418u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E518: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 18E51C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18E520: jmp 0x18e547 */
    goto L_18E547;
L_18E522: ;
    /* 18E522: mov ecx, dword ptr [ebp + 0x1420] */
    ecx = U32((ebp + 0x1420u), 0);
    /* 18E528: movss xmm3, dword ptr [ebp + 0x1418] */
    xm3.u[0] = U32((ebp + 0x1418u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18E530: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18E531: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 18E535: mulss xmm0, dword ptr [eax + esi*8 - 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + esi * 8 + 0xFFFFFFF8u), 0);
    /* 18E53B: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 18E53F: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 18E543: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
L_18E547: ;
    /* 18E547: movaps xmm3, xmm0 */
    xm3 = xm0;
L_18E54A: ;
    /* 18E54A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E54C: jne 0x18e553 */
    if (CC_NE(fl)) goto L_18E553;
    /* 18E54E: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 18E551: jmp 0x18e5aa */
    goto L_18E5AA;
L_18E553: ;
    /* 18E553: mov ecx, dword ptr [edx + 0x141c] */
    ecx = U32((edx + 0x141Cu), 0);
    /* 18E559: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E55B: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 18E55E: je 0x18e566 */
    if (CC_E(fl)) goto L_18E566;
    /* 18E560: movss xmm2, dword ptr [eax + ecx*8 - 8] */
    xm2.u[0] = U32((eax + ecx * 8 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_18E566: ;
    /* 18E566: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 18E568: movss xmm1, dword ptr [eax + ecx*8] */
    xm1.u[0] = U32((eax + ecx * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E56D: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 18E571: je 0x18e585 */
    if (CC_E(fl)) goto L_18E585;
    /* 18E573: movss xmm0, dword ptr [edx + 0x1418] */
    xm0.u[0] = U32((edx + 0x1418u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E57B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 18E57F: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18E583: jmp 0x18e5aa */
    goto L_18E5AA;
L_18E585: ;
    /* 18E585: mov ecx, dword ptr [edx + 0x1420] */
    ecx = U32((edx + 0x1420u), 0);
    /* 18E58B: movss xmm7, dword ptr [edx + 0x1418] */
    xm7.u[0] = U32((edx + 0x1418u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 18E593: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18E594: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 18E598: mulss xmm0, dword ptr [eax + esi*8 - 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + esi * 8 + 0xFFFFFFF8u), 0);
    /* 18E59E: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 18E5A2: addss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] + xm2.f[0];
    /* 18E5A6: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
L_18E5AA: ;
    /* 18E5AA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 18E5AE: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 18E5B2: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 18E5B6: mov eax, dword ptr [edx + 0x1920] */
    eax = U32((edx + 0x1920u), 0);
    /* 18E5BC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E5BF: jne 0x18e5d5 */
    if (CC_NE(fl)) goto L_18E5D5;
    /* 18E5C1: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 18E5C4: jbe 0x18e5d5 */
    if (CC_BE(fl)) goto L_18E5D5;
    /* 18E5C6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18E5C9: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 18E5CD: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 18E5D0: jbe 0x18e5d5 */
    if (CC_BE(fl)) goto L_18E5D5;
    /* 18E5D2: movaps xmm4, xmm1 */
    xm4 = xm1;
L_18E5D5: ;
    /* 18E5D5: movsx ecx, word ptr [edx + 0x10d0] */
    ecx = SX16(U16((edx + 0x10D0u), 0));
    /* 18E5DC: cmp ecx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18E5E0: jne 0x18e5f3 */
    if (CC_NE(fl)) goto L_18E5F3;
    /* 18E5E2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E5E5: jne 0x18e5f3 */
    if (CC_NE(fl)) goto L_18E5F3;
    /* 18E5E7: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 18E5EB: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 18E5EE: jbe 0x18e5f3 */
    if (CC_BE(fl)) goto L_18E5F3;
    /* 18E5F0: movaps xmm4, xmm0 */
    xm4 = xm0;
L_18E5F3: ;
    /* 18E5F3: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 18E5F7: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 18E5FC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18E5FD: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E600: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18E602: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 18E606: jl 0x18e4c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18E4C0; }
    /* 18E60C: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E614: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 18E617: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18E618: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18E619: jbe 0x18e629 */
    if (CC_BE(fl)) goto L_18E629;
    /* 18E61B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E61C: movss dword ptr [ebp + 0x11e8], xmm0 */
    U32((ebp + 0x11E8u), 0) = xm0.u[0];
    /* 18E624: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E625: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18E626: ret 4 */
    goto Lret;
L_18E629: ;
    /* 18E629: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E62A: movss dword ptr [ebp + 0x11e8], xmm4 */
    U32((ebp + 0x11E8u), 0) = xm4.u[0];
    /* 18E632: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E633: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18E634: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
