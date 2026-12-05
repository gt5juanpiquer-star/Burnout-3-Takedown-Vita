/* 0x0001ECE0 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001ECE0(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1248);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1ECE0: ;
    /* 1ECE0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECE3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1ECE7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECE8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECEA: add edx, 0x15 */
    edx = lf_add(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECED: mov esi, 0xffffffeb */
    esi = 0xFFFFFFEBu;
    /* 1ECF2: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECF5: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1ECF9: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1ECFD: mov dword ptr [esp + 0x14], 5 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x5u);
    /* 1ED05: jmp 0x1ed10 */
    goto L_1ED10;
L_1ED07: ;
    /* 1ED07: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1ED0B: jmp 0x1ed10 */
    goto L_1ED10;
L_1ED10: ;
    /* 1ED10: cmp byte ptr [edx], 0xff */
    (void)lf_sub(&fl, U8((edx), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1ED13: je 0x1edc7 */
    if (CC_E(fl)) goto L_1EDC7;
    /* 1ED19: mov edi, dword ptr [edx + 3] */
    edi = U32((edx + 0x3u), 0);
    /* 1ED1C: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1ED20: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED22: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_1ED24: ;
    /* 1ED24: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1ED27: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED29: jle 0x1ed4d */
    if (CC_LE(fl)) goto L_1ED4D;
    /* 1ED2B: mov eax, 3 */
    eax = 0x3u;
L_1ED30: ;
    /* 1ED30: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED33: je 0x1edc7 */
    if (CC_E(fl)) goto L_1EDC7;
L_1ED39: ;
    /* 1ED39: cmp eax, dword ptr [esp + 0x24] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3D: je 0x1ed90 */
    if (CC_E(fl)) goto L_1ED90;
    /* 1ED3F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED40: sub esi, 0x30 */
    esi = lf_sub(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED43: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED46: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED49: jl 0x1ed24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1ED24; }
    /* 1ED4B: jmp 0x1edc7 */
    goto L_1EDC7;
L_1ED4D: ;
    /* 1ED4D: jge 0x1ed53 */
    if (CC_GE(fl)) goto L_1ED53;
    /* 1ED4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED51: jmp 0x1ed30 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1ED30; }
L_1ED53: ;
    /* 1ED53: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED55: mov cx, word ptr [ebx] */
    SET_LO16(ecx, U16((ebx), 0));
    /* 1ED58: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1ED5B: je 0x1ed72 */
    if (CC_E(fl)) goto L_1ED72;
    /* 1ED5D: mov eax, ebx */
    eax = ebx;
    /* 1ED5F: nop  */
L_1ED60: ;
    /* 1ED60: cmp cx, word ptr [esi + eax] */
    (void)lf_sub(&fl, LO16(ecx), U16((esi + eax), 0), 0xFFFFu, 0x8000u);
    /* 1ED64: jne 0x1ed89 */
    if (CC_NE(fl)) goto L_1ED89;
    /* 1ED66: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1ED6A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6D: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1ED70: jne 0x1ed60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED60; }
L_1ED72: ;
    /* 1ED72: mov al, byte ptr [ebx + 0x12] */
    SET_LO8(eax, U8((ebx + 0x12u), 0));
    /* 1ED75: cmp al, byte ptr [edx - 3] */
    (void)lf_sub(&fl, LO8(eax), U8((edx + 0xFFFFFFFDu), 0), 0xFFu, 0x80u);
    /* 1ED78: jne 0x1ed89 */
    if (CC_NE(fl)) goto L_1ED89;
    /* 1ED7A: mov cl, byte ptr [ebx + 0x13] */
    SET_LO8(ecx, U8((ebx + 0x13u), 0));
    /* 1ED7D: cmp cl, byte ptr [edx - 2] */
    (void)lf_sub(&fl, LO8(ecx), U8((edx + 0xFFFFFFFEu), 0), 0xFFu, 0x80u);
    /* 1ED80: jne 0x1ed89 */
    if (CC_NE(fl)) goto L_1ED89;
    /* 1ED82: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1ED84: cmp byte ptr [ebx + 0x15], al */
    (void)lf_sub(&fl, U8((ebx + 0x15u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1ED87: je 0x1edc7 */
    if (CC_E(fl)) goto L_1EDC7;
L_1ED89: ;
    /* 1ED89: mov eax, 1 */
    eax = 0x1u;
    /* 1ED8E: jmp 0x1ed39 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1ED39; }
L_1ED90: ;
    /* 1ED90: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED93: jge 0x1edbb */
    if (CC_GE(fl)) goto L_1EDBB;
    /* 1ED95: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1ED99: mov edx, 4 */
    edx = 0x4u;
    /* 1ED9E: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDA4: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
L_1EDA6: ;
    /* 1EDA6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EDA7: lea eax, [edi - 0x30] */
    eax = (edi + 0xFFFFFFD0u);
    /* 1EDAA: mov ecx, 0xc */
    ecx = 0xCu;
    /* 1EDAF: mov esi, eax */
    esi = eax;
    /* 1EDB1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EDB3: mov edi, eax */
    edi = eax;
    /* 1EDB5: jne 0x1eda6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EDA6; }
    /* 1EDB7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_1EDBB: ;
    /* 1EDBB: mov ecx, 0xc */
    ecx = 0xCu;
    /* 1EDC0: lea esi, [edx - 0x15] */
    esi = (edx + 0xFFFFFFEBu);
    /* 1EDC3: mov edi, ebx */
    edi = ebx;
    /* 1EDC5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_1EDC7: ;
    /* 1EDC7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EDCB: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EDCF: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1EDD3: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EDD7: jne 0x1ed07 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED07; }
    /* 1EDDD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EDDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EDDF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EDE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EDE1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDE4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
