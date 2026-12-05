/* 0x0001E9E0 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001E9E0(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1244);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E9E0: ;
    /* 1E9E0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E9E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9EA: add edx, 0x15 */
    edx = lf_add(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9ED: mov esi, 0xffffffeb */
    esi = 0xFFFFFFEBu;
    /* 1E9F2: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9F5: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1E9F9: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1E9FD: mov dword ptr [esp + 0x14], 5 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x5u);
    /* 1EA05: jmp 0x1ea10 */
    goto L_1EA10;
L_1EA07: ;
    /* 1EA07: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1EA0B: jmp 0x1ea10 */
    goto L_1EA10;
L_1EA10: ;
    /* 1EA10: cmp byte ptr [edx], 0xff */
    (void)lf_sub(&fl, U8((edx), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1EA13: je 0x1eac4 */
    if (CC_E(fl)) goto L_1EAC4;
    /* 1EA19: mov edi, dword ptr [edx + 3] */
    edi = U32((edx + 0x3u), 0);
    /* 1EA1C: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1EA20: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA22: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_1EA24: ;
    /* 1EA24: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1EA27: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA29: jle 0x1ea4d */
    if (CC_LE(fl)) goto L_1EA4D;
    /* 1EA2B: mov eax, 3 */
    eax = 0x3u;
L_1EA30: ;
    /* 1EA30: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA33: je 0x1eac4 */
    if (CC_E(fl)) goto L_1EAC4;
L_1EA39: ;
    /* 1EA39: cmp eax, dword ptr [esp + 0x24] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA3D: je 0x1ea90 */
    if (CC_E(fl)) goto L_1EA90;
    /* 1EA3F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA40: sub esi, 0x1c */
    esi = lf_sub(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA43: add ebx, 0x1c */
    ebx = lf_add(&fl, ebx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA46: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA49: jl 0x1ea24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EA24; }
    /* 1EA4B: jmp 0x1eac4 */
    goto L_1EAC4;
L_1EA4D: ;
    /* 1EA4D: jge 0x1ea53 */
    if (CC_GE(fl)) goto L_1EA53;
    /* 1EA4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA51: jmp 0x1ea30 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EA30; }
L_1EA53: ;
    /* 1EA53: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA55: mov cx, word ptr [ebx] */
    SET_LO16(ecx, U16((ebx), 0));
    /* 1EA58: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1EA5B: je 0x1ea72 */
    if (CC_E(fl)) goto L_1EA72;
    /* 1EA5D: mov eax, ebx */
    eax = ebx;
    /* 1EA5F: nop  */
L_1EA60: ;
    /* 1EA60: cmp cx, word ptr [esi + eax] */
    (void)lf_sub(&fl, LO16(ecx), U16((esi + eax), 0), 0xFFFFu, 0x8000u);
    /* 1EA64: jne 0x1ea89 */
    if (CC_NE(fl)) goto L_1EA89;
    /* 1EA66: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1EA6A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6D: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1EA70: jne 0x1ea60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA60; }
L_1EA72: ;
    /* 1EA72: mov al, byte ptr [ebx + 0x12] */
    SET_LO8(eax, U8((ebx + 0x12u), 0));
    /* 1EA75: cmp al, byte ptr [edx - 3] */
    (void)lf_sub(&fl, LO8(eax), U8((edx + 0xFFFFFFFDu), 0), 0xFFu, 0x80u);
    /* 1EA78: jne 0x1ea89 */
    if (CC_NE(fl)) goto L_1EA89;
    /* 1EA7A: mov cl, byte ptr [ebx + 0x13] */
    SET_LO8(ecx, U8((ebx + 0x13u), 0));
    /* 1EA7D: cmp cl, byte ptr [edx - 2] */
    (void)lf_sub(&fl, LO8(ecx), U8((edx + 0xFFFFFFFEu), 0), 0xFFu, 0x80u);
    /* 1EA80: jne 0x1ea89 */
    if (CC_NE(fl)) goto L_1EA89;
    /* 1EA82: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1EA84: cmp byte ptr [ebx + 0x15], al */
    (void)lf_sub(&fl, U8((ebx + 0x15u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1EA87: je 0x1eac4 */
    if (CC_E(fl)) goto L_1EAC4;
L_1EA89: ;
    /* 1EA89: mov eax, 1 */
    eax = 0x1u;
    /* 1EA8E: jmp 0x1ea39 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EA39; }
L_1EA90: ;
    /* 1EA90: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA93: jge 0x1eab8 */
    if (CC_GE(fl)) goto L_1EAB8;
    /* 1EA95: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1EA99: mov edx, 4 */
    edx = 0x4u;
    /* 1EA9E: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA1: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
L_1EAA3: ;
    /* 1EAA3: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAA4: lea eax, [edi - 0x1c] */
    eax = (edi + 0xFFFFFFE4u);
    /* 1EAA7: mov ecx, 7 */
    ecx = 0x7u;
    /* 1EAAC: mov esi, eax */
    esi = eax;
    /* 1EAAE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EAB0: mov edi, eax */
    edi = eax;
    /* 1EAB2: jne 0x1eaa3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EAA3; }
    /* 1EAB4: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_1EAB8: ;
    /* 1EAB8: mov ecx, 7 */
    ecx = 0x7u;
    /* 1EABD: lea esi, [edx - 0x15] */
    esi = (edx + 0xFFFFFFEBu);
    /* 1EAC0: mov edi, ebx */
    edi = ebx;
    /* 1EAC2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_1EAC4: ;
    /* 1EAC4: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EAC8: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EACB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EACC: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1EAD0: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EAD4: jne 0x1ea07 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA07; }
    /* 1EADA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EADB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EADC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EADD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EADE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAE1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
