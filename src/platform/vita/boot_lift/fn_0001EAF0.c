/* 0x0001EAF0 — elevado automáticamente de 274 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001EAF0(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1245);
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
L_1EAF0: ;
    /* 1EAF0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAF4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAF7: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1EAFB: add edx, 0x15 */
    edx = lf_add(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAFE: mov esi, 0xffffffeb */
    esi = 0xFFFFFFEBu;
    /* 1EB03: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB05: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1EB09: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1EB0D: mov dword ptr [esp + 0x14], 5 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x5u);
    /* 1EB15: jmp 0x1eb20 */
    goto L_1EB20;
L_1EB17: ;
    /* 1EB17: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1EB1B: jmp 0x1eb20 */
    goto L_1EB20;
L_1EB20: ;
    /* 1EB20: cmp byte ptr [edx], 0xff */
    (void)lf_sub(&fl, U8((edx), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1EB23: je 0x1ebe5 */
    if (CC_E(fl)) goto L_1EBE5;
    /* 1EB29: movss xmm0, dword ptr [edx + 3] */
    xm0.u[0] = U32((edx + 0x3u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EB2E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB30: mov ebx, edi */
    ebx = edi;
    /* 1EB32: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_1EB34: ;
    /* 1EB34: comiss xmm0, dword ptr [ebx + 0x18] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x18u), 0));
    /* 1EB38: jbe 0x1eb5f */
    if (CC_BE(fl)) goto L_1EB5F;
    /* 1EB3A: mov eax, 3 */
    eax = 0x3u;
L_1EB3F: ;
    /* 1EB3F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB42: je 0x1ebe5 */
    if (CC_E(fl)) goto L_1EBE5;
L_1EB48: ;
    /* 1EB48: cmp eax, dword ptr [esp + 0x24] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EB4C: je 0x1ebb0 */
    if (CC_E(fl)) goto L_1EBB0;
    /* 1EB4E: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB4F: sub esi, 0x1c */
    esi = lf_sub(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB52: add ebx, 0x1c */
    ebx = lf_add(&fl, ebx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB55: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB58: jl 0x1eb34 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EB34; }
    /* 1EB5A: jmp 0x1ebe5 */
    goto L_1EBE5;
L_1EB5F: ;
    /* 1EB5F: movss xmm1, dword ptr [ebx + 0x18] */
    xm1.u[0] = U32((ebx + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EB64: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1EB67: jbe 0x1eb6d */
    if (CC_BE(fl)) goto L_1EB6D;
    /* 1EB69: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB6B: jmp 0x1eb3f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EB3F; }
L_1EB6D: ;
    /* 1EB6D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB6F: mov cx, word ptr [ebx] */
    SET_LO16(ecx, U16((ebx), 0));
    /* 1EB72: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1EB75: je 0x1eb92 */
    if (CC_E(fl)) goto L_1EB92;
    /* 1EB77: mov eax, ebx */
    eax = ebx;
    /* 1EB79: lea esp, [esp] */
    esp = (esp);
L_1EB80: ;
    /* 1EB80: cmp cx, word ptr [esi + eax] */
    (void)lf_sub(&fl, LO16(ecx), U16((esi + eax), 0), 0xFFFFu, 0x8000u);
    /* 1EB84: jne 0x1eba9 */
    if (CC_NE(fl)) goto L_1EBA9;
    /* 1EB86: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1EB8A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8D: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1EB90: jne 0x1eb80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EB80; }
L_1EB92: ;
    /* 1EB92: mov al, byte ptr [ebx + 0x12] */
    SET_LO8(eax, U8((ebx + 0x12u), 0));
    /* 1EB95: cmp al, byte ptr [edx - 3] */
    (void)lf_sub(&fl, LO8(eax), U8((edx + 0xFFFFFFFDu), 0), 0xFFu, 0x80u);
    /* 1EB98: jne 0x1eba9 */
    if (CC_NE(fl)) goto L_1EBA9;
    /* 1EB9A: mov cl, byte ptr [ebx + 0x13] */
    SET_LO8(ecx, U8((ebx + 0x13u), 0));
    /* 1EB9D: cmp cl, byte ptr [edx - 2] */
    (void)lf_sub(&fl, LO8(ecx), U8((edx + 0xFFFFFFFEu), 0), 0xFFu, 0x80u);
    /* 1EBA0: jne 0x1eba9 */
    if (CC_NE(fl)) goto L_1EBA9;
    /* 1EBA2: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1EBA4: cmp byte ptr [ebx + 0x15], al */
    (void)lf_sub(&fl, U8((ebx + 0x15u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1EBA7: je 0x1ebe5 */
    if (CC_E(fl)) goto L_1EBE5;
L_1EBA9: ;
    /* 1EBA9: mov eax, 1 */
    eax = 0x1u;
    /* 1EBAE: jmp 0x1eb48 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EB48; }
L_1EBB0: ;
    /* 1EBB0: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBB3: jge 0x1ebd5 */
    if (CC_GE(fl)) goto L_1EBD5;
    /* 1EBB5: mov edx, 4 */
    edx = 0x4u;
    /* 1EBBA: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBD: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBBF: nop  */
L_1EBC0: ;
    /* 1EBC0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EBC1: lea eax, [edi - 0x1c] */
    eax = (edi + 0xFFFFFFE4u);
    /* 1EBC4: mov ecx, 7 */
    ecx = 0x7u;
    /* 1EBC9: mov esi, eax */
    esi = eax;
    /* 1EBCB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EBCD: mov edi, eax */
    edi = eax;
    /* 1EBCF: jne 0x1ebc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EBC0; }
    /* 1EBD1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_1EBD5: ;
    /* 1EBD5: mov ecx, 7 */
    ecx = 0x7u;
    /* 1EBDA: lea esi, [edx - 0x15] */
    esi = (edx + 0xFFFFFFEBu);
    /* 1EBDD: mov edi, ebx */
    edi = ebx;
    /* 1EBDF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EBE1: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
L_1EBE5: ;
    /* 1EBE5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EBE9: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBEC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EBED: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1EBF1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EBF5: jne 0x1eb17 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EB17; }
    /* 1EBFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBFF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC02: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
