/* 0x001D48DD — elevado automáticamente de 677 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpCoalesceFreeBlocks [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D48DD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4374);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D48DD: ;
    /* 1D48DD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D48DE: mov ebp, esp */
    ebp = esp;
    /* 1D48E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D48E1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D48E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D48E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D48E6: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1D48E9: movzx eax, word ptr [edi + 2] */
    eax = U16((edi + 0x2u), 0);
    /* 1D48ED: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D48F0: mov esi, edi */
    esi = edi;
    /* 1D48F2: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D48F4: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D48F6: je 0x1d4a35 */
    if (CC_E(fl)) goto L_1D4A35;
    /* 1D48FC: test byte ptr [esi + 5], 1 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1D4900: jne 0x1d4a35 */
    if (CC_NE(fl)) goto L_1D4A35;
    /* 1D4906: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4909: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D490C: add ecx, dword ptr [eax] */
    ecx = lf_add(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D490E: cmp ecx, 0xff00 */
    (void)lf_sub(&fl, ecx, 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4914: ja 0x1d4a38 */
    if (CC_A(fl)) goto L_1D4A38;
    /* 1D491A: cmp byte ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x14u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D491E: je 0x1d498f */
    if (CC_E(fl)) goto L_1D498F;
    /* 1D4920: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1D4923: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1D4926: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4928: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D492A: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D492D: jne 0x1d4954 */
    if (CC_NE(fl)) goto L_1D4954;
    /* 1D492F: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 1D4932: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D4937: jae 0x1d4954 */
    if (CC_AE(fl)) goto L_1D4954;
    /* 1D4939: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D493C: mov eax, ecx */
    eax = ecx;
    /* 1D493E: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4941: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D4943: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4946: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D4948: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D494F: xor byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1D4951: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4954: ;
    /* 1D4954: mov cl, byte ptr [edi + 5] */
    SET_LO8(ecx, U8((edi + 0x5u), 0));
    /* 1D4957: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D495A: je 0x1d4985 */
    if (CC_E(fl)) goto L_1D4985;
    /* 1D495C: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D495F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4962: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4965: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D4968: je 0x1d4972 */
    if (CC_E(fl)) goto L_1D4972;
    /* 1D496A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D496D: jbe 0x1d4972 */
    if (CC_BE(fl)) goto L_1D4972;
    /* 1D496F: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1D4972: ;
    /* 1D4972: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D4977: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4978: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* 1D497B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D497C: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D4982: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4985: ;
    /* 1D4985: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 1D4988: sub dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D498B: mov byte ptr [ebp + 0x14], 0 */
    U8((ebp + 0x14u), 0) = (uint8_t)(0x0u);
L_1D498F: ;
    /* 1D498F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1D4992: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1D4995: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4997: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D4999: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D499C: jne 0x1d49c3 */
    if (CC_NE(fl)) goto L_1D49C3;
    /* 1D499E: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1D49A1: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D49A6: jae 0x1d49c3 */
    if (CC_AE(fl)) goto L_1D49C3;
    /* 1D49A8: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D49AB: mov eax, ecx */
    eax = ecx;
    /* 1D49AD: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D49B0: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D49B2: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D49B5: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D49B7: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D49BE: xor byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1D49C0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D49C3: ;
    /* 1D49C3: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1D49C6: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D49C9: je 0x1d49f4 */
    if (CC_E(fl)) goto L_1D49F4;
    /* 1D49CB: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 1D49CE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D49D1: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D49D4: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D49D7: je 0x1d49e1 */
    if (CC_E(fl)) goto L_1D49E1;
    /* 1D49D9: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D49DC: jbe 0x1d49e1 */
    if (CC_BE(fl)) goto L_1D49E1;
    /* 1D49DE: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1D49E1: ;
    /* 1D49E1: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D49E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D49E7: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 1D49EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D49EB: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D49F1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D49F4: ;
    /* 1D49F4: mov cl, byte ptr [edi + 5] */
    SET_LO8(ecx, U8((edi + 0x5u), 0));
    /* 1D49F7: and cl, 0x10 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u));
    /* 1D49FA: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1D49FD: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D4A00: je 0x1d4a0d */
    if (CC_E(fl)) goto L_1D4A0D;
    /* 1D4A02: movzx ecx, byte ptr [esi + 4] */
    ecx = U8((esi + 0x4u), 0);
    /* 1D4A06: mov ecx, dword ptr [ebx + ecx*4 + 0x60] */
    ecx = U32((ebx + ecx * 4 + 0x60u), 0);
    /* 1D4A0A: mov dword ptr [ecx + 0x40], esi */
    U32((ecx + 0x40u), 0) = (uint32_t)(esi);
L_1D4A0D: ;
    /* 1D4A0D: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4A10: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4A12: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4A15: sub dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4A18: test byte ptr [esi + 5], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D4A1C: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1D4A1F: mov edi, esi */
    edi = esi;
    /* 1D4A21: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 1D4A24: jne 0x1d4a38 */
    if (CC_NE(fl)) goto L_1D4A38;
    /* 1D4A26: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D4A28: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 1D4A2B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A2E: mov word ptr [ecx + esi + 2], dx */
    U16((ecx + esi + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1D4A33: jmp 0x1d4a38 */
    goto L_1D4A38;
L_1D4A35: ;
    /* 1D4A35: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4A38: ;
    /* 1D4A38: test byte ptr [edi + 5], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D4A3C: jne 0x1d4b79 */
    if (CC_NE(fl)) goto L_1D4B79;
    /* 1D4A42: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D4A44: mov esi, ecx */
    esi = ecx;
    /* 1D4A46: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A49: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A4B: test byte ptr [esi + 5], 1 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1D4A4F: jne 0x1d4b79 */
    if (CC_NE(fl)) goto L_1D4B79;
    /* 1D4A55: movzx edx, word ptr [esi] */
    edx = U16((esi), 0);
    /* 1D4A58: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A5A: cmp edx, 0xff00 */
    (void)lf_sub(&fl, edx, 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A60: ja 0x1d4b79 */
    if (CC_A(fl)) goto L_1D4B79;
    /* 1D4A66: cmp byte ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x14u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D4A6A: je 0x1d4ad7 */
    if (CC_E(fl)) goto L_1D4AD7;
    /* 1D4A6C: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1D4A6F: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1D4A72: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A74: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D4A76: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D4A79: jne 0x1d4aa0 */
    if (CC_NE(fl)) goto L_1D4AA0;
    /* 1D4A7B: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 1D4A7E: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D4A83: jae 0x1d4aa0 */
    if (CC_AE(fl)) goto L_1D4AA0;
    /* 1D4A85: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D4A88: mov eax, ecx */
    eax = ecx;
    /* 1D4A8A: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A8D: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D4A8F: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4A92: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D4A94: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D4A9B: xor byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1D4A9D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4AA0: ;
    /* 1D4AA0: mov cl, byte ptr [edi + 5] */
    SET_LO8(ecx, U8((edi + 0x5u), 0));
    /* 1D4AA3: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D4AA6: je 0x1d4ad1 */
    if (CC_E(fl)) goto L_1D4AD1;
    /* 1D4AA8: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D4AAB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4AAE: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4AB1: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D4AB4: je 0x1d4abe */
    if (CC_E(fl)) goto L_1D4ABE;
    /* 1D4AB6: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4AB9: jbe 0x1d4abe */
    if (CC_BE(fl)) goto L_1D4ABE;
    /* 1D4ABB: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1D4ABE: ;
    /* 1D4ABE: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D4AC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4AC4: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* 1D4AC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4AC8: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D4ACE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4AD1: ;
    /* 1D4AD1: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 1D4AD4: sub dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_1D4AD7: ;
    /* 1D4AD7: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1D4ADA: and cl, 0x10 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u));
    /* 1D4ADD: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1D4AE0: mov byte ptr [edi + 5], cl */
    U8((edi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D4AE3: je 0x1d4af0 */
    if (CC_E(fl)) goto L_1D4AF0;
    /* 1D4AE5: movzx ecx, byte ptr [edi + 4] */
    ecx = U8((edi + 0x4u), 0);
    /* 1D4AE9: mov ecx, dword ptr [ebx + ecx*4 + 0x60] */
    ecx = U32((ebx + ecx * 4 + 0x60u), 0);
    /* 1D4AED: mov dword ptr [ecx + 0x40], edi */
    U32((ecx + 0x40u), 0) = (uint32_t)(edi);
L_1D4AF0: ;
    /* 1D4AF0: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1D4AF3: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1D4AF6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4AF8: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D4AFA: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D4AFD: jne 0x1d4b24 */
    if (CC_NE(fl)) goto L_1D4B24;
    /* 1D4AFF: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1D4B02: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D4B07: jae 0x1d4b24 */
    if (CC_AE(fl)) goto L_1D4B24;
    /* 1D4B09: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D4B0C: mov eax, ecx */
    eax = ecx;
    /* 1D4B0E: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B11: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D4B13: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B16: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D4B18: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D4B1F: xor byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1D4B21: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4B24: ;
    /* 1D4B24: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1D4B27: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D4B2A: je 0x1d4b55 */
    if (CC_E(fl)) goto L_1D4B55;
    /* 1D4B2C: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 1D4B2F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B32: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B35: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D4B38: je 0x1d4b42 */
    if (CC_E(fl)) goto L_1D4B42;
    /* 1D4B3A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B3D: jbe 0x1d4b42 */
    if (CC_BE(fl)) goto L_1D4B42;
    /* 1D4B3F: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1D4B42: ;
    /* 1D4B42: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D4B47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4B48: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 1D4B4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4B4C: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D4B52: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_1D4B55: ;
    /* 1D4B55: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4B58: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4B5A: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4B5D: sub dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4B60: test byte ptr [edi + 5], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D4B64: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1D4B67: mov word ptr [edi], cx */
    U16((edi), 0) = (uint16_t)(LO16(ecx));
    /* 1D4B6A: jne 0x1d4b79 */
    if (CC_NE(fl)) goto L_1D4B79;
    /* 1D4B6C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D4B6E: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 1D4B71: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B74: mov word ptr [ecx + edi + 2], ax */
    U16((ecx + edi + 0x2u), 0) = (uint16_t)(LO16(eax));
L_1D4B79: ;
    /* 1D4B79: mov eax, edi */
    eax = edi;
    /* 1D4B7B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4B7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D4B7D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D4B7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D4B7F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
