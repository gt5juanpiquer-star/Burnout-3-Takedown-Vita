/* 0x00178970 — elevado automáticamente de 406 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00178970(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3562);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_178970: ;
    /* 178970: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 178973: cmp word ptr [esp + 0x18], 0 */
    (void)lf_sub(&fl, P_U16((esp + 0x18u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 178979: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17897A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17897B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17897C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17897D: jbe 0x178afa */
    if (CC_BE(fl)) goto L_178AFA;
    /* 178983: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 178987: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 17898A: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 17898D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_178991: ;
    /* 178991: movzx eax, word ptr [esp + 0x24] */
    eax = P_U16((esp + 0x24u), 0);
    /* 178996: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 178999: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17899B: mov al, byte ptr [edx + ecx + 4] */
    SET_LO8(eax, U8((edx + ecx + 0x4u), 0));
    /* 17899F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1789A1: mov bx, word ptr [edx + ecx + 6] */
    SET_LO16(ebx, U16((edx + ecx + 0x6u), 0));
    /* 1789A6: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1789AA: lea ebx, [ebx] */
    ebx = (ebx);
L_1789B0: ;
    /* 1789B0: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1789B2: je 0x178a30 */
    if (CC_E(fl)) goto L_178A30;
    /* 1789B4: movzx esi, al */
    esi = LO8(eax);
    /* 1789B7: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1789BA: mov ebp, dword ptr [esi + 0x60ede0] */
    ebp = U32((esi + 0x60EDE0u), 0);
    /* 1789C0: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1789C3: mov edx, 1 */
    edx = 0x1u;
    /* 1789C8: mov ecx, ebx */
    ecx = ebx;
    /* 1789CA: lea ebx, [ebx] */
    ebx = (ebx);
L_1789D0: ;
    /* 1789D0: movzx eax, cx */
    eax = LO16(ecx);
    /* 1789D3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1789D6: mov al, byte ptr [edi + eax*2 + 3] */
    SET_LO8(eax, U8((edi + eax * 2 + 0x3u), 0));
    /* 1789DA: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 1789DC: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1789E2: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 1789E4: je 0x178a2c */
    if (CC_E(fl)) goto L_178A2C;
    /* 1789E6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1789E7: cmp cx, word ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1789EB: jb 0x1789f6 */
    if (CC_B(fl)) goto L_1789F6;
    /* 1789ED: mov al, byte ptr [ebp + 0xe] */
    SET_LO8(eax, U8((ebp + 0xEu), 0));
    /* 1789F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1789F2: je 0x1789fb */
    if (CC_E(fl)) goto L_1789FB;
    /* 1789F4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1789F6: ;
    /* 1789F6: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1789F9: jne 0x1789d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1789D0; }
L_1789FB: ;
    /* 1789FB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1789FF: lea ecx, [esi + 0x60eddc] */
    ecx = (esi + 0x60EDDCu);
    /* 178A05: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 178A07: je 0x178aad */
    if (CC_E(fl)) goto L_178AAD;
    /* 178A0D: movzx eax, bx */
    eax = LO16(ebx);
    /* 178A10: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 178A13: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 178A16: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 178A19: mov al, byte ptr [ecx + edx*2 + 4] */
    SET_LO8(eax, U8((ecx + edx * 2 + 0x4u), 0));
    /* 178A1D: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 178A20: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 178A22: mov bx, word ptr [ecx + 6] */
    SET_LO16(ebx, U16((ecx + 0x6u), 0));
    /* 178A26: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 178A2A: jmp 0x1789b0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1789B0; }
L_178A2C: ;
    /* 178A2C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_178A30: ;
    /* 178A30: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 178A34: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 178A37: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 178A3A: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
L_178A3C: ;
    /* 178A3C: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 178A3F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 178A41: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 178A43: mov bx, word ptr [ecx + 8] */
    SET_LO16(ebx, U16((ecx + 0x8u), 0));
    /* 178A47: je 0x178aee */
    if (CC_E(fl)) goto L_178AEE;
    /* 178A4D: movzx esi, al */
    esi = LO8(eax);
    /* 178A50: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 178A53: mov ebp, dword ptr [esi + 0x60ede0] */
    ebp = U32((esi + 0x60EDE0u), 0);
    /* 178A59: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 178A5C: mov edx, 1 */
    edx = 0x1u;
    /* 178A61: mov ecx, ebx */
    ecx = ebx;
L_178A63: ;
    /* 178A63: movzx eax, cx */
    eax = LO16(ecx);
    /* 178A66: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 178A69: mov al, byte ptr [edi + eax*2 + 3] */
    SET_LO8(eax, U8((edi + eax * 2 + 0x3u), 0));
    /* 178A6D: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 178A6F: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 178A75: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 178A77: je 0x178aee */
    if (CC_E(fl)) goto L_178AEE;
    /* 178A79: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178A7A: cmp cx, word ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 178A7E: jb 0x178a89 */
    if (CC_B(fl)) goto L_178A89;
    /* 178A80: mov al, byte ptr [ebp + 0xe] */
    SET_LO8(eax, U8((ebp + 0xEu), 0));
    /* 178A83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 178A85: je 0x178a8e */
    if (CC_E(fl)) goto L_178A8E;
    /* 178A87: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_178A89: ;
    /* 178A89: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 178A8C: jne 0x178a63 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_178A63; }
L_178A8E: ;
    /* 178A8E: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 178A92: lea ecx, [esi + 0x60eddc] */
    ecx = (esi + 0x60EDDCu);
    /* 178A98: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 178A9A: je 0x178aad */
    if (CC_E(fl)) goto L_178AAD;
    /* 178A9C: movzx eax, bx */
    eax = LO16(ebx);
    /* 178A9F: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 178AA2: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 178AA5: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 178AA8: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 178AAB: jmp 0x178a3c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_178A3C; }
L_178AAD: ;
    /* 178AAD: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 178AB1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 178AB5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 178AB8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178ABA: mov cx, word ptr [eax + 0xc] */
    SET_LO16(ecx, U16((eax + 0xCu), 0));
    /* 178ABE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178ABF: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 178AC2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 178AC6: jb 0x178ad3 */
    if (CC_B(fl)) goto L_178AD3;
    /* 178AC8: mov dl, byte ptr [eax + 0xe] */
    SET_LO8(edx, U8((eax + 0xEu), 0));
    /* 178ACB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 178ACD: je 0x178aee */
    if (CC_E(fl)) goto L_178AEE;
    /* 178ACF: sub dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(lf_sub(&fl, P_U32((esp + 0x24u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_178AD3: ;
    /* 178AD3: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 178AD7: add eax, 0xffff */
    eax = lf_add(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 178ADC: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 178ADF: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 178AE3: jbe 0x178afa */
    if (CC_BE(fl)) goto L_178AFA;
    /* 178AE5: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 178AE9: jmp 0x178991 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_178991; }
L_178AEE: ;
    /* 178AEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 178AEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178AF0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178AF1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 178AF3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 178AF4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 178AF7: ret 0x10 */
    goto Lret;
L_178AFA: ;
    /* 178AFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 178AFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178AFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178AFD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 178AFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 178B00: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 178B03: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
