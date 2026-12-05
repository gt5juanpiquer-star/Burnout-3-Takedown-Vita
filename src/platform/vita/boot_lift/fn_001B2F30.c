/* 0x001B2F30 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B2F30(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3793);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1B2F30: ;
    /* 1B2F30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2F31: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1B2F35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2F36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2F37: mov edi, eax */
    edi = eax;
    /* 1B2F39: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 1B2F3C: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1B2F3F: je 0x1b2fdd */
    if (CC_E(fl)) goto L_1B2FDD;
L_1B2F45: ;
    /* 1B2F45: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F48: jle 0x1b2fdd */
    if (CC_LE(fl)) goto L_1B2FDD;
    /* 1B2F4E: movzx eax, ax */
    eax = LO16(eax);
    /* 1B2F51: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F54: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1B2F56: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F5B: jae 0x1b2f61 */
    if (CC_AE(fl)) goto L_1B2F61;
    /* 1B2F5D: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1B2F5F: jmp 0x1b2f80 */
    goto L_1B2F80;
L_1B2F61: ;
    /* 1B2F61: cmp eax, 0x800 */
    (void)lf_sub(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F66: jae 0x1b2f6c */
    if (CC_AE(fl)) goto L_1B2F6C;
    /* 1B2F68: mov dl, 2 */
    SET_LO8(edx, 0x2u);
    /* 1B2F6A: jmp 0x1b2f80 */
    goto L_1B2F80;
L_1B2F6C: ;
    /* 1B2F6C: cmp eax, 0x10000 */
    (void)lf_sub(&fl, eax, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F71: jae 0x1b2f77 */
    if (CC_AE(fl)) goto L_1B2F77;
    /* 1B2F73: mov dl, 3 */
    SET_LO8(edx, 0x3u);
    /* 1B2F75: jmp 0x1b2f80 */
    goto L_1B2F80;
L_1B2F77: ;
    /* 1B2F77: cmp eax, 0x200000 */
    (void)lf_sub(&fl, eax, 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F7C: jae 0x1b2f80 */
    if (CC_AE(fl)) goto L_1B2F80;
    /* 1B2F7E: mov dl, 4 */
    SET_LO8(edx, 0x4u);
L_1B2F80: ;
    /* 1B2F80: movzx esi, dl */
    esi = LO8(edx);
    /* 1B2F83: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F85: jge 0x1b2fe0 */
    if (CC_GE(fl)) goto L_1B2FE0;
    /* 1B2F87: lea edx, [esi - 1] */
    edx = (esi + 0xFFFFFFFFu);
    /* 1B2F8A: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F8C: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F8F: ja 0x1b2fcd */
    if (CC_A(fl)) goto L_1B2FCD;
    /* 1B2F91: jmp dword ptr [edx*4 + 0x1b2fe4] */
    switch (edx) {
    case 0: goto L_1B2FC2;
    case 1: goto L_1B2FB4;
    case 2: goto L_1B2FA6;
    case 3: goto L_1B2F98;
    default: goto Lret;
    }
L_1B2F98: ;
    /* 1B2F98: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 1B2F9A: and dl, 0x3f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3Fu, 0xFFu, 0x80u));
    /* 1B2F9D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B2F9E: or dl, 0x80 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x80u, 0xFFu, 0x80u));
    /* 1B2FA1: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1B2FA3: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1B2FA6: ;
    /* 1B2FA6: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 1B2FA8: and dl, 0x3f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3Fu, 0xFFu, 0x80u));
    /* 1B2FAB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B2FAC: or dl, 0x80 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x80u, 0xFFu, 0x80u));
    /* 1B2FAF: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1B2FB1: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1B2FB4: ;
    /* 1B2FB4: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 1B2FB6: and dl, 0x3f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3Fu, 0xFFu, 0x80u));
    /* 1B2FB9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B2FBA: or dl, 0x80 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x80u, 0xFFu, 0x80u));
    /* 1B2FBD: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1B2FBF: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1B2FC2: ;
    /* 1B2FC2: mov dl, byte ptr [esi + 0x3a6d40] */
    SET_LO8(edx, U8((esi + 0x3A6D40u), 0));
    /* 1B2FC8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B2FC9: or dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(eax), 0xFFu, 0x80u));
    /* 1B2FCB: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
L_1B2FCD: ;
    /* 1B2FCD: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 1B2FD0: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2FD2: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2FD4: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1B2FD7: jne 0x1b2f45 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B2F45; }
L_1B2FDD: ;
    /* 1B2FDD: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
L_1B2FE0: ;
    /* 1B2FE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B2FE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B2FE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B2FE3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
