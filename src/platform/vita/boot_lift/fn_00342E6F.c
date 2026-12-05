/* 0x00342E6F — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00342E6F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8271);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_342E6F: ;
    /* 342E6F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342E70: mov ebp, esp */
    ebp = esp;
    /* 342E72: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 342E75: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 342E79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342E7A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342E7B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 342E7E: cmp esi, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342E81: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342E82: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 342E85: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 342E88: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 342E8B: jae 0x342e9f */
    if (CC_AE(fl)) goto L_342E9F;
L_342E8D: ;
    /* 342E8D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 342E90: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 342E93: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_342E95: ;
    /* 342E95: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342E96: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342E97: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 342E98: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 342E99: ret 0xc */
    goto Lret;
L_342E9C: ;
    /* 342E9C: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_342E9F: ;
    /* 342E9F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 342EA2: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 342EA4: jae 0x342e8d */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_342E8D; }
    /* 342EA6: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 342EA8: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 342EAA: and cl, 0xc0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xC0u, 0xFFu, 0x80u));
    /* 342EAD: cmp cl, 0xc0 */
    (void)lf_sub(&fl, LO8(ecx), 0xC0u, 0xFFu, 0x80u);
    /* 342EB0: lea edx, [esi + 1] */
    edx = (esi + 0x1u);
    /* 342EB3: je 0x342f02 */
    if (CC_E(fl)) goto L_342F02;
L_342EB5: ;
    /* 342EB5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 342EB7: jne 0x342e8d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342E8D; }
    /* 342EB9: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 342EBC: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 342EBF: add ecx, 0xff */
    ecx = lf_add(&fl, ecx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 342EC5: movzx ebx, al */
    ebx = LO8(eax);
    /* 342EC8: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 342ECA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 342ECC: jle 0x342e8d */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_342E8D; }
    /* 342ECE: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 342ED0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342ED1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 342ED3: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
    /* 342ED6: jbe 0x342f34 */
    if (CC_BE(fl)) goto L_342F34;
    /* 342ED8: add dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 342EDB: mov ecx, ebx */
    ecx = ebx;
    /* 342EDD: mov eax, ecx */
    eax = ecx;
    /* 342EDF: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 342EE2: mov esi, edx */
    esi = edx;
    /* 342EE4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 342EE6: mov ecx, eax */
    ecx = eax;
    /* 342EE8: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 342EEB: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 342EED: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 342EEF: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 342EF1: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 342EF3: and cl, 0xc0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xC0u, 0xFFu, 0x80u));
    /* 342EF6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342EF7: cmp cl, 0xc0 */
    (void)lf_sub(&fl, LO8(ecx), 0xC0u, 0xFFu, 0x80u);
    /* 342EFA: jne 0x342eb5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342EB5; }
    /* 342EFC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 342EFF: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_342F02: ;
    /* 342F02: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 342F04: je 0x342e8d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_342E8D; }
    /* 342F06: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 342F08: and al, 0x3f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3Fu, 0xFFu, 0x80u));
    /* 342F0A: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342F0E: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 342F10: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 342F12: mov eax, ecx */
    eax = ecx;
    /* 342F14: jne 0x342f1a */
    if (CC_NE(fl)) goto L_342F1A;
    /* 342F16: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342F17: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
L_342F1A: ;
    /* 342F1A: movzx eax, ax */
    eax = LO16(eax);
    /* 342F1D: add eax, dword ptr [ebp + 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342F20: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 342F23: cmp eax, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342F26: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 342F29: jae 0x342e9c */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_342E9C; }
    /* 342F2F: jmp 0x342e8d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_342E8D; }
L_342F34: ;
    /* 342F34: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 342F37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342F39: jne 0x342e95 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342E95; }
    /* 342F3F: mov eax, edx */
    eax = edx;
    /* 342F41: jmp 0x342e95 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_342E95; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
