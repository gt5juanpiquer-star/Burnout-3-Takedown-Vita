/* 0x001F2700 — elevado automáticamente de 467 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F2700(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4865);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1F2700: ;
    /* 1F2700: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2701: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2702: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1F2706: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 1F2709: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F270C: ja 0x1f28d4 */
    if (CC_A(fl)) goto L_1F28D4;
    /* 1F2712: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2713: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2714: jmp dword ptr [eax*4 + 0x1f28ec] */
    switch (eax) {
    case 0: goto L_1F271B;
    case 1: goto L_1F277B;
    case 2: goto L_1F27D5;
    case 3: goto L_1F283D;
    case 4: goto L_1F28A8;
    default: goto Lret;
    }
L_1F271B: ;
    /* 1F271B: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1F271F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2721: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F2725: jle 0x1f28d2 */
    if (CC_LE(fl)) goto L_1F28D2;
    /* 1F272B: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1F272F: movss xmm0, dword ptr [0x3b1a84] */
    xm0.u[0] = U32(0x003B1A84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2737: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1F273B: jmp 0x1f2740 */
    goto L_1F2740;
L_1F2740: ;
    /* 1F2740: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2744: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2748: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1F274E: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F2754: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 1F2756: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F275B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F275F: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1F2765: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0xCu), 0));
    /* 1F276B: mov byte ptr [edx + 1], al */
    U8((edx + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 1F276E: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2771: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2773: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2774: jne 0x1f2740 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2740; }
    /* 1F2776: jmp 0x1f28d2 */
    goto L_1F28D2;
L_1F277B: ;
    /* 1F277B: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1F277F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2781: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F2785: jle 0x1f28d2 */
    if (CC_LE(fl)) goto L_1F28D2;
    /* 1F278B: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1F278F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1F2793: jmp 0x1f27a0 */
    goto L_1F27A0;
L_1F27A0: ;
    /* 1F27A0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F27A4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1F27AA: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F27B0: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 1F27B3: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F27B8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1F27BE: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0xCu), 0));
    /* 1F27C4: mov word ptr [edx + 2], ax */
    U16((edx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1F27C8: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F27CB: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F27CD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F27CE: jne 0x1f27a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F27A0; }
    /* 1F27D0: jmp 0x1f28d2 */
    goto L_1F28D2;
L_1F27D5: ;
    /* 1F27D5: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1F27D9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F27DB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F27DF: jle 0x1f28d2 */
    if (CC_LE(fl)) goto L_1F28D2;
    /* 1F27E5: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1F27E9: movss xmm0, dword ptr [0x3b1c08] */
    xm0.u[0] = U32(0x003B1C08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F27F1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1F27F5: jmp 0x1f2800 */
    goto L_1F2800;
L_1F2800: ;
    /* 1F2800: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2804: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2808: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1F280E: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F2814: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 1F2817: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F281C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2820: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1F2826: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0xCu), 0));
    /* 1F282C: mov word ptr [edx + 2], ax */
    U16((edx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1F2830: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2833: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2835: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2836: jne 0x1f2800 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2800; }
    /* 1F2838: jmp 0x1f28d2 */
    goto L_1F28D2;
L_1F283D: ;
    /* 1F283D: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1F2841: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2843: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1F2847: jle 0x1f28d2 */
    if (CC_LE(fl)) goto L_1F28D2;
    /* 1F284D: movss xmm0, dword ptr [0x3b1e10] */
    xm0.u[0] = U32(0x003B1E10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2855: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1F2859: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F285A: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 1F285E: mov edi, edi */
    edi = edi;
L_1F2860: ;
    /* 1F2860: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2864: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2868: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1F286E: cvttss2si eax, dword ptr [esp + 0x18] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x18u), 0));
    /* 1F2874: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2879: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F287D: mov ecx, eax */
    ecx = eax;
    /* 1F287F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1F2885: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F288B: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2890: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2893: and ecx, 0x7ff */
    ecx = lf_logic(&fl, ecx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2899: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F289B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1F289D: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28A0: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28A2: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F28A3: jne 0x1f2860 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2860; }
    /* 1F28A5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F28A6: jmp 0x1f28d2 */
    goto L_1F28D2;
L_1F28A8: ;
    /* 1F28A8: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1F28AC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28AE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1F28B2: jle 0x1f28d2 */
    if (CC_LE(fl)) goto L_1F28D2;
    /* 1F28B4: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1F28B8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F28BC: lea esp, [esp] */
    esp = (esp);
L_1F28C0: ;
    /* 1F28C0: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1F28C2: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 1F28C4: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 1F28C7: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1F28CA: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28CD: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28CF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F28D0: jne 0x1f28c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F28C0; }
L_1F28D2: ;
    /* 1F28D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F28D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1F28D4: ;
    /* 1F28D4: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28D7: jne 0x1f28de */
    if (CC_NE(fl)) goto L_1F28DE;
    /* 1F28D9: mov eax, ebp */
    eax = ebp;
    /* 1F28DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F28DC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F28DD: ret  */
    goto Lret;
L_1F28DE: ;
    /* 1F28DE: mov eax, dword ptr [ebp*4 + 0x36db7c] */
    eax = U32((ebp * 4 + 0x36DB7Cu), 0);
    /* 1F28E5: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F28E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F28E8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F28E9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
