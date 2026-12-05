/* 0x00341B00 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341B00(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_341B00: ;
    /* 341B00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341B01: mov ebp, esp */
    ebp = esp;
    /* 341B03: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341B04: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 341B07: mov edx, eax */
    edx = eax;
    /* 341B09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341B0A: shr edx, 0x12 */
    edx = lf_shr(&fl, edx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341B0E: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 341B10: and edx, 0x3c */
    edx = lf_logic(&fl, edx & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 341B13: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 341B15: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 341B17: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* 341B1B: jb 0x341b96 */
    if (CC_B(fl)) goto L_341B96;
    /* 341B1D: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 341B20: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 341B23: shr ebx, 0x10 */
    ebx = lf_shr(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B26: and ebx, 3 */
    ebx = lf_logic(&fl, ebx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B29: je 0x341ba5 */
    if (CC_E(fl)) goto L_341BA5;
    /* 341B2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341B2C: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 341B2F: mov eax, edi */
    eax = edi;
    /* 341B31: mov edx, edi */
    edx = edi;
    /* 341B33: mov ecx, edi */
    ecx = edi;
    /* 341B35: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B38: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B3B: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 341B3E: and eax, 0x7f8 */
    eax = lf_logic(&fl, eax & 0x7F8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B43: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B46: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 341B49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341B4A: je 0x341b5b */
    if (CC_E(fl)) goto L_341B5B;
    /* 341B4C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 341B4F: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B52: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 341B55: je 0x341b5b */
    if (CC_E(fl)) goto L_341B5B;
    /* 341B57: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341B59: jmp 0x341b5e */
    goto L_341B5E;
L_341B5B: ;
    /* 341B5B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341B5D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_341B5E: ;
    /* 341B5E: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341B60: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341B62: and ecx, 0xc */
    ecx = lf_logic(&fl, ecx & 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 341B65: lea ecx, [ecx + ebx*2] */
    ecx = (ecx + ebx * 2);
    /* 341B68: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341B6A: jae 0x341b6e */
    if (CC_AE(fl)) goto L_341B6E;
    /* 341B6C: mov ecx, edx */
    ecx = edx;
L_341B6E: ;
    /* 341B6E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341B70: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 341B73: lea esi, [esi + eax + 0xc] */
    esi = (esi + eax + 0xCu);
    /* 341B77: jne 0x341b96 */
    if (CC_NE(fl)) goto L_341B96;
    /* 341B79: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 341B7D: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 341B7F: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 341B81: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 341B85: add cl, 0x18 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x18u, 0xFFu, 0x80u));
    /* 341B88: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 341B8A: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* 341B8C: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 341B8E: add cl, 0x18 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x18u, 0xFFu, 0x80u));
    /* 341B91: mov byte ptr [esi + 1], cl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 341B94: jmp 0x341ba5 */
    goto L_341BA5;
L_341B96: ;
    /* 341B96: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 341B9A: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 341B9D: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 341BA1: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
L_341BA5: ;
    /* 341BA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341BA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 341BA7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 341BA8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
