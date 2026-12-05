/* 0x001637E0 — elevado automáticamente de 396 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001637E0(uint32_t edi, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3380);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 256 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1637E0: ;
    /* 1637E0: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1637E3: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1637E6: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1637EE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1637EF: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1637F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1637F4: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1637F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1637F9: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1637FD: jbe 0x1638a7 */
    if (CC_BE(fl)) goto L_1638A7;
L_163803: ;
    /* 163803: mov dx, word ptr [ebx] */
    SET_LO16(edx, U16((ebx), 0));
    /* 163806: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 163809: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 16380B: jne 0x163819 */
    if (CC_NE(fl)) goto L_163819;
    /* 16380D: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 163810: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 163813: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 163817: jmp 0x163830 */
    goto L_163830;
L_163819: ;
    /* 163819: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 16381C: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 16381F: movzx eax, dx */
    eax = LO16(edx);
    /* 163822: movss xmm3, dword ptr [esi + eax*8] */
    xm3.u[0] = U32((esi + eax * 8), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 163827: subss xmm3, dword ptr [esi + eax*8 - 8] */
    xm3.f[0] = xm3.f[0] - F32((esi + eax * 8 + 0xFFFFFFF8u), 0);
    /* 16382D: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
L_163830: ;
    /* 163830: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 163833: subss xmm1, dword ptr [ebp] */
    xm1.f[0] = xm1.f[0] - F32((ebp), 0);
    /* 163838: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 16383C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16383F: jbe 0x16395a */
    if (CC_BE(fl)) goto L_16395A;
    /* 163845: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 163848: movzx ebp, word ptr [esi + 0xc] */
    ebp = U16((esi + 0xCu), 0);
    /* 16384C: movzx eax, dx */
    eax = LO16(edx);
    /* 16384F: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163850: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 163852: jge 0x163857 */
    if (CC_GE(fl)) goto L_163857;
    /* 163854: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163855: jmp 0x163888 */
    goto L_163888;
L_163857: ;
    /* 163857: mov dl, byte ptr [esi + 0xe] */
    SET_LO8(edx, U8((esi + 0xEu), 0));
    /* 16385A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 16385C: je 0x163862 */
    if (CC_E(fl)) goto L_163862;
    /* 16385E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 163860: jmp 0x163888 */
    goto L_163888;
L_163862: ;
    /* 163862: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 163865: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 163868: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16386B: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 16386E: movzx si, byte ptr [edx + edi + 4] */
    SET_LO16(esi, U8((edx + edi + 0x4u), 0));
    /* 163874: lea edx, [edi + eax*4] */
    edx = (edi + eax * 4);
    /* 163877: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163879: mov dx, word ptr [ecx + edx*2 + 6] */
    SET_LO16(edx, U16((ecx + edx * 2 + 0x6u), 0));
    /* 16387E: movzx eax, si */
    eax = LO16(esi);
    /* 163881: lea ecx, [eax*8 + 0x60eddc] */
    ecx = (eax * 8 + 0x60EDDCu);
L_163888: ;
    /* 163888: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 16388C: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 163890: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 163892: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 163896: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 163899: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* 16389C: movss dword ptr [ebp], xmm2 */
    U32((ebp), 0) = xm2.u[0];
    /* 1638A1: ja 0x163803 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_163803; }
L_1638A7: ;
    /* 1638A7: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1638AA: jbe 0x163968 */
    if (CC_BE(fl)) goto L_163968;
L_1638B0: ;
    /* 1638B0: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1638B2: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 1638B5: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1638B8: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1638BB: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1638BE: jne 0x1638c6 */
    if (CC_NE(fl)) goto L_1638C6;
    /* 1638C0: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1638C4: jmp 0x1638db */
    goto L_1638DB;
L_1638C6: ;
    /* 1638C6: movzx ebp, ax */
    ebp = LO16(eax);
    /* 1638C9: movss xmm3, dword ptr [edx + ebp*8] */
    xm3.u[0] = U32((edx + ebp * 8), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1638CE: subss xmm3, dword ptr [edx + ebp*8 - 8] */
    xm3.f[0] = xm3.f[0] - F32((edx + ebp * 8 + 0xFFFFFFF8u), 0);
    /* 1638D4: lea edx, [edx + ebp*8] */
    edx = (edx + ebp * 8);
    /* 1638D7: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_1638DB: ;
    /* 1638DB: movss xmm1, dword ptr [ebp] */
    xm1.u[0] = U32((ebp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1638E0: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 1638E3: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1638E7: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1638EB: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* 1638EE: jbe 0x16395a */
    if (CC_BE(fl)) goto L_16395A;
    /* 1638F0: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1638F3: jbe 0x1638fc */
    if (CC_BE(fl)) goto L_1638FC;
    /* 1638F5: add eax, 0xffff */
    eax = lf_add(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1638FA: jmp 0x16393c */
    goto L_16393C;
L_1638FC: ;
    /* 1638FC: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1638FF: cmp byte ptr [edx + 0xe], 0 */
    (void)lf_sub(&fl, U8((edx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 163903: je 0x16390d */
    if (CC_E(fl)) goto L_16390D;
    /* 163905: mov ax, word ptr [edx + 0xc] */
    SET_LO16(eax, U16((edx + 0xCu), 0));
    /* 163909: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 16390B: jmp 0x16393c */
    goto L_16393C;
L_16390D: ;
    /* 16390D: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 163910: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 163913: movzx eax, ax */
    eax = LO16(eax);
    /* 163916: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 163919: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 16391C: movzx dx, byte ptr [edx + edi + 4] */
    SET_LO16(edx, U8((edx + edi + 0x4u), 0));
    /* 163922: lea ebp, [edi + eax*4] */
    ebp = (edi + eax * 4);
    /* 163925: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163927: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163929: mov ax, word ptr [ecx + ebp*2 + 6] */
    SET_LO16(eax, U16((ecx + ebp * 2 + 0x6u), 0));
    /* 16392E: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 163932: movzx ecx, dx */
    ecx = LO16(edx);
    /* 163935: lea ecx, [ecx*8 + 0x60eddc] */
    ecx = (ecx * 8 + 0x60EDDCu);
L_16393C: ;
    /* 16393C: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 16393E: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 163942: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 163945: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 163948: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 16394B: movss dword ptr [ebp], xmm4 */
    U32((ebp), 0) = xm4.u[0];
    /* 163950: ja 0x1638b0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1638B0; }
    /* 163956: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163957: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163958: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 163959: ret  */
    goto Lret;
L_16395A: ;
    /* 16395A: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 16395E: addss xmm0, dword ptr [ebp] */
    xm0.f[0] = xm0.f[0] + F32((ebp), 0);
    /* 163963: movss dword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0];
L_163968: ;
    /* 163968: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163969: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16396A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16396B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
