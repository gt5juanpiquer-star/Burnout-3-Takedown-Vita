/* 0x00367C0B — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00367B94(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00367C0B(uint32_t ecx, uint32_t edx)
{
    XB_COV(8753);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_367C0B: ;
    /* 367C0B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367C0C: mov ebp, esp */
    ebp = esp;
    /* 367C0E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 367C11: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367C12: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367C13: mov esi, edx */
    esi = edx;
    /* 367C15: cmp byte ptr [esi + 0x11], 3 */
    (void)lf_sub(&fl, U8((esi + 0x11u), 0), 0x3u, 0xFFu, 0x80u);
    /* 367C19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367C1A: jne 0x367c6f */
    if (CC_NE(fl)) goto L_367C6F;
    /* 367C1C: mov al, 0x20 */
    SET_LO8(eax, 0x20u);
    /* 367C1E: cmp byte ptr [esi + 0x13], al */
    (void)lf_sub(&fl, U8((esi + 0x13u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 367C21: jae 0x367c2c */
    if (CC_AE(fl)) goto L_367C2C;
    /* 367C23: mov dl, byte ptr [esi + 0x13] */
    SET_LO8(edx, U8((esi + 0x13u), 0));
L_367C26: ;
    /* 367C26: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367C28: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 367C2A: ja 0x367c26 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_367C26; }
L_367C2C: ;
    /* 367C2C: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 367C2E: shl bl, 1 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u));
    /* 367C30: dec bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_dec(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367C32: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 367C34: mov edi, 0x2ee0 */
    edi = 0x2EE0u;
    /* 367C39: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 367C3C: ja 0x367c7b */
    if (CC_A(fl)) goto L_367C7B;
    /* 367C3E: movzx eax, al */
    eax = LO8(eax);
    /* 367C41: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367C44: lea edx, [eax + ecx + 0x10] */
    edx = (eax + ecx + 0x10u);
L_367C48: ;
    /* 367C48: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 367C4A: mov ax, word ptr [edx - 2] */
    SET_LO16(eax, U16((edx + 0xFFFFFFFEu), 0));
    /* 367C4E: add ax, word ptr [edx + 2] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((edx + 0x2u), 0), 0xFFFFu, 0x8000u));
    /* 367C52: add ax, word ptr [edx] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((edx), 0), 0xFFFFu, 0x8000u));
    /* 367C55: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 367C58: jae 0x367c62 */
    if (CC_AE(fl)) goto L_367C62;
    /* 367C5A: mov edi, eax */
    edi = eax;
    /* 367C5C: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 367C5F: mov byte ptr [ebp - 5], al */
    U8((ebp + 0xFFFFFFFBu), 0) = (uint8_t)(LO8(eax));
L_367C62: ;
    /* 367C62: inc byte ptr [ebp - 1] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367C65: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 367C68: cmp byte ptr [ebp - 1], bl */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 367C6B: jbe 0x367c48 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_367C48; }
    /* 367C6D: jmp 0x367c7b */
    goto L_367C7B;
L_367C6F: ;
    /* 367C6F: mov di, word ptr [ecx + 0x10] */
    SET_LO16(edi, U16((ecx + 0x10u), 0));
    /* 367C73: add di, word ptr [ecx + 0xe] */
    SET_LO16(edi, lf_add(&fl, LO16(edi), U16((ecx + 0xEu), 0), 0xFFFFu, 0x8000u));
    /* 367C77: mov byte ptr [ebp - 5], 0 */
    U8((ebp + 0xFFFFFFFBu), 0) = (uint8_t)(0x0u);
L_367C7B: ;
    /* 367C7B: mov ax, word ptr [esi + 0x22] */
    SET_LO16(eax, U16((esi + 0x22u), 0));
    /* 367C7F: movzx edi, di */
    edi = LO16(edi);
    /* 367C82: movzx edx, ax */
    edx = LO16(eax);
    /* 367C85: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 367C87: movzx edi, word ptr [ecx + 0x414] */
    edi = U16((ecx + 0x414u), 0);
    /* 367C8E: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 367C90: jle 0x367c9c */
    if (CC_LE(fl)) goto L_367C9C;
    /* 367C92: mov eax, 0x80000800 */
    eax = 0x80000800u;
    /* 367C97: jmp 0x367de2 */
    goto L_367DE2;
L_367C9C: ;
    /* 367C9C: mov dl, byte ptr [ebp - 5] */
    SET_LO8(edx, U8((ebp + 0xFFFFFFFBu), 0));
    /* 367C9F: movzx edi, dl */
    edi = LO8(edx);
    /* 367CA2: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367CA5: lea edi, [edi + ecx + 0xc] */
    edi = (edi + ecx + 0xCu);
    /* 367CA9: mov byte ptr [esi + 0x12], dl */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(edx));
    /* 367CAC: add word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(lf_add(&fl, U16((edi + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 367CB0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 367CB2: jne 0x367cbb */
    if (CC_NE(fl)) goto L_367CBB;
    /* 367CB4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 367CB6: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 367CB9: jmp 0x367ccc */
    goto L_367CCC;
L_367CBB: ;
    /* 367CBB: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 367CBD: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367CBF: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 367CC2: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 367CC4: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367CC6: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367CC8: cmp al, 0x40 */
    (void)lf_sub(&fl, LO8(eax), 0x40u, 0xFFu, 0x80u);
    /* 367CCA: ja 0x367d0c */
    if (CC_A(fl)) goto L_367D0C;
L_367CCC: ;
    /* 367CCC: cmp byte ptr [ebp - 1], al */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), LO8(eax), 0xFFu, 0x80u);
    /* 367CCF: ja 0x367cfe */
    if (CC_A(fl)) goto L_367CFE;
    /* 367CD1: movzx edx, byte ptr [ebp - 1] */
    edx = U8((ebp + 0xFFFFFFFFu), 0);
    /* 367CD5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367CD8: lea edx, [edx + ecx + 0x12] */
    edx = (edx + ecx + 0x12u);
    /* 367CDC: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 367CDF: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 367CE1: sub dl, byte ptr [ebp - 1] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((ebp + 0xFFFFFFFFu), 0), 0xFFu, 0x80u));
    /* 367CE4: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367CE6: movzx edx, dl */
    edx = LO8(edx);
    /* 367CE9: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 367CEC: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
L_367CEF: ;
    /* 367CEF: mov bx, word ptr [esi + 0x22] */
    SET_LO16(ebx, U16((esi + 0x22u), 0));
    /* 367CF3: add word ptr [edx], bx */
    U16((edx), 0) = (uint16_t)(lf_add(&fl, U16((edx), 0), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 367CF6: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 367CF9: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 367CFC: jne 0x367cef */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_367CEF; }
L_367CFE: ;
    /* 367CFE: shl byte ptr [ebp - 1], 1 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(lf_shl(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x1u, 0xFFu, 0x80u));
    /* 367D01: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367D03: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367D05: cmp al, 0x40 */
    (void)lf_sub(&fl, LO8(eax), 0x40u, 0xFFu, 0x80u);
    /* 367D07: jbe 0x367ccc */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_367CCC; }
    /* 367D09: mov dl, byte ptr [ebp - 5] */
    SET_LO8(edx, U8((ebp + 0xFFFFFFFBu), 0));
L_367D0C: ;
    /* 367D0C: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 367D0F: mov byte ptr [ebp - 1], dl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 367D12: jbe 0x367d75 */
    if (CC_BE(fl)) goto L_367D75;
L_367D14: ;
    /* 367D14: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 367D17: movzx edx, byte ptr [ebp - 1] */
    edx = U8((ebp + 0xFFFFFFFFu), 0);
    /* 367D1B: xor al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ 0x1u, 0xFFu, 0x80u));
    /* 367D1D: movzx eax, al */
    eax = LO8(eax);
    /* 367D20: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367D23: lea edx, [edx + ecx + 0xc] */
    edx = (edx + ecx + 0xCu);
    /* 367D27: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367D2A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 367D2C: mov bx, word ptr [edx + 4] */
    SET_LO16(ebx, U16((edx + 0x4u), 0));
    /* 367D30: mov dx, word ptr [edx + 2] */
    SET_LO16(edx, U16((edx + 0x2u), 0));
    /* 367D34: lea eax, [eax + ecx + 0xc] */
    eax = (eax + ecx + 0xCu);
    /* 367D38: mov word ptr [ebp - 0xc], dx */
    U16((ebp + 0xFFFFFFF4u), 0) = (uint16_t)(LO16(edx));
    /* 367D3C: movzx edx, word ptr [eax + 4] */
    edx = U16((eax + 0x4u), 0);
    /* 367D40: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* 367D44: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 367D46: movzx eax, word ptr [ebp - 0xc] */
    eax = U16((ebp + 0xFFFFFFF4u), 0);
    /* 367D4A: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 367D4D: movzx ebx, bx */
    ebx = LO16(ebx);
    /* 367D50: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 367D52: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367D54: jle 0x367d75 */
    if (CC_LE(fl)) goto L_367D75;
    /* 367D56: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 367D59: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 367D5C: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 367D5F: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367D61: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 367D63: movzx ebx, al */
    ebx = LO8(eax);
    /* 367D66: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367D69: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 367D6B: mov word ptr [ebx + ecx + 0x10], dx */
    U16((ebx + ecx + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 367D70: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 367D73: ja 0x367d14 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_367D14; }
L_367D75: ;
    /* 367D75: cmp byte ptr [ebp - 1], 1 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x1u, 0xFFu, 0x80u);
    /* 367D79: jne 0x367d87 */
    if (CC_NE(fl)) goto L_367D87;
    /* 367D7B: mov ax, word ptr [ecx + 0x20] */
    SET_LO16(eax, U16((ecx + 0x20u), 0));
    /* 367D7F: add ax, word ptr [ecx + 0x1e] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((ecx + 0x1Eu), 0), 0xFFFFu, 0x8000u));
    /* 367D83: mov word ptr [ecx + 0x10], ax */
    U16((ecx + 0x10u), 0) = (uint16_t)(LO16(eax));
L_367D87: ;
    /* 367D87: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 367D8A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367D8C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367D8E: jne 0x367dc6 */
    if (CC_NE(fl)) goto L_367DC6;
    /* 367D90: mov al, byte ptr [ebp - 5] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFBu), 0));
    /* 367D93: jmp 0x367d99 */
    goto L_367D99;
L_367D95: ;
    /* 367D95: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 367D97: je 0x367da7 */
    if (CC_E(fl)) goto L_367DA7;
L_367D99: ;
    /* 367D99: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367D9B: movzx ebx, al */
    ebx = LO8(eax);
    /* 367D9E: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367DA1: cmp dword ptr [ebx + ecx + 0x14], edx */
    (void)lf_sub(&fl, U32((ebx + ecx + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367DA5: je 0x367d95 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_367D95; }
L_367DA7: ;
    /* 367DA7: movzx eax, al */
    eax = LO8(eax);
    /* 367DAA: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367DAD: mov eax, dword ptr [eax + ecx + 0x14] */
    eax = U32((eax + ecx + 0x14u), 0);
    /* 367DB1: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367DB3: je 0x367dbb */
    if (CC_E(fl)) goto L_367DBB;
    /* 367DB5: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 367DB8: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_367DBB: ;
    /* 367DBB: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 367DBE: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
    /* 367DC1: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 367DC4: jmp 0x367dd5 */
    goto L_367DD5;
L_367DC6: ;
    /* 367DC6: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 367DC9: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 367DCC: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 367DCF: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 367DD2: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_367DD5: ;
    /* 367DD5: push dword ptr [ebp - 5] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFBu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367DD8: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 367DDB: call 0x367b94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00367B94)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 367DE0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_367DE2: ;
    /* 367DE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 367DE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 367DE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 367DE5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 367DE6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
