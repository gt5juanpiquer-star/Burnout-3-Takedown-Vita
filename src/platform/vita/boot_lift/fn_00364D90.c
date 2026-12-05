/* 0x00364D90 — elevado automáticamente de 592 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036426F(void);
extern void fn_003642D9(void);
extern void fn_00364695(void);
extern void fn_003649FC(void);
extern void fn_003651AB(void);
extern void fn_00365541(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00364D90(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8705);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_364D90: ;
    /* 364D90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364D91: mov ebp, esp */
    ebp = esp;
    /* 364D93: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 364D96: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 364D99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364D9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364D9B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364D9D: mov esi, ecx */
    esi = ecx;
    /* 364D9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364DA0: mov edi, edx */
    edi = edx;
    /* 364DA2: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 364DA5: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 364DA8: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 364DAB: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 364DAD: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 364DB3: mov edx, edi */
    edx = edi;
    /* 364DB5: mov ecx, esi */
    ecx = esi;
    /* 364DB7: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 364DBA: call 0x36426f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036426F)(ecx, edx);
    /* 364DBF: mov edx, eax */
    edx = eax;
    /* 364DC1: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364DC3: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 364DC6: jne 0x364dd4 */
    if (CC_NE(fl)) goto L_364DD4;
L_364DC8: ;
    /* 364DC8: mov dword ptr [ebp - 8], 0x48f */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x48Fu);
    /* 364DCF: jmp 0x364fbf */
    goto L_364FBF;
L_364DD4: ;
    /* 364DD4: cmp dword ptr [edx + 0x12], ebx */
    (void)lf_sub(&fl, U32((edx + 0x12u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364DD7: je 0x364de5 */
    if (CC_E(fl)) goto L_364DE5;
    /* 364DD9: mov dword ptr [ebp - 8], 0x20 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x20u);
    /* 364DE0: jmp 0x364fbf */
    goto L_364FBF;
L_364DE5: ;
    /* 364DE5: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 364DE8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 364DEA: jne 0x364df8 */
    if (CC_NE(fl)) goto L_364DF8;
    /* 364DEC: mov dword ptr [ebp - 8], 0xe */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0xEu);
    /* 364DF3: jmp 0x364fbf */
    goto L_364FBF;
L_364DF8: ;
    /* 364DF8: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 364DFA: mov byte ptr [esi + 1], al */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 364DFD: mov ebx, dword ptr [0x41aba0] */
    ebx = U32(0x0041ABA0u, 0);
    /* 364E03: mov eax, dword ptr [ebx + 0xa7] */
    eax = U32((ebx + 0xA7u), 0);
    /* 364E09: mov dword ptr [0x41aba0], eax */
    U32(0x0041ABA0u, 0) = (uint32_t)(eax);
    /* 364E0E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364E10: push 0x2a */
    esp -= 4;
    P_U32(esp, 0) = 0x2Au;
    /* 364E12: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 364E13: mov edi, ebx */
    edi = ebx;
    /* 364E15: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 364E17: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 364E19: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 364E1A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 364E1D: mov cl, byte ptr [ebx + 0xa2] */
    SET_LO8(ecx, U8((ebx + 0xA2u), 0));
    /* 364E23: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 364E25: mov dword ptr [ebx + 0xa3], esi */
    U32((ebx + 0xA3u), 0) = (uint32_t)(esi);
    /* 364E2B: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 364E2D: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 364E2F: and cl, 0xe7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xE7u, 0xFFu, 0x80u));
    /* 364E32: shl al, 3 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 364E35: or al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ecx), 0xFFu, 0x80u));
    /* 364E37: mov byte ptr [ebx + 0xa2], al */
    U8((ebx + 0xA2u), 0) = (uint8_t)(LO8(eax));
    /* 364E3D: mov dword ptr [edx + 0x12], ebx */
    U32((edx + 0x12u), 0) = (uint32_t)(ebx);
    /* 364E40: mov edx, edi */
    edx = edi;
    /* 364E42: mov ecx, ebx */
    ecx = ebx;
    /* 364E44: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 364E47: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
    /* 364E4E: call 0x3642d9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003642D9)(ecx, edx);
    /* 364E53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364E55: jl 0x364fb6 */
    if (CC_L(fl)) goto L_364FB6;
    /* 364E5B: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 364E5E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 364E60: je 0x364e74 */
    if (CC_E(fl)) goto L_364E74;
    /* 364E62: mov ecx, ebx */
    ecx = ebx;
    /* 364E64: call edx */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, edx)(ecx);
    /* 364E66: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364E68: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364E6A: and eax, 0x7fffff00 */
    eax = lf_logic(&fl, eax & 0x7FFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 364E6F: add eax, 0x80000100 */
    eax = lf_add(&fl, eax, 0x80000100u, 0xFFFFFFFFu, 0x80000000u);
L_364E74: ;
    /* 364E74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364E76: jl 0x364fb6 */
    if (CC_L(fl)) goto L_364FB6;
    /* 364E7C: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 364E7F: movzx ecx, byte ptr [esi] */
    ecx = U8((esi), 0);
    /* 364E82: mov esi, dword ptr [esi + 1] */
    esi = U32((esi + 0x1u), 0);
    /* 364E85: mov edx, ecx */
    edx = ecx;
    /* 364E87: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 364E8A: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* 364E8D: mov edi, eax */
    edi = eax;
    /* 364E8F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 364E91: mov ecx, edx */
    ecx = edx;
    /* 364E93: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 364E96: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 364E98: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 364E9A: mov esi, eax */
    esi = eax;
    /* 364E9C: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 364E9F: lea edi, [ebx + 0x14] */
    edi = (ebx + 0x14u);
    /* 364EA2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 364EA3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 364EA5: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 364EA7: test byte ptr [eax + 0x28], 0x40 */
    (void)lf_logic(&fl, U8((eax + 0x28u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 364EAB: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 364EAE: jne 0x364f63 */
    if (CC_NE(fl)) goto L_364F63;
    /* 364EB4: and dword ptr [ebp - 0x24], 0 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFDCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 364EB8: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 364EBB: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 364EBE: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 364EC1: movzx eax, byte ptr [esi + 0xc] */
    eax = U8((esi + 0xCu), 0);
    /* 364EC5: and dword ptr [ebx + 0x62], 0 */
    U32((ebx + 0x62u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x62u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 364EC9: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 364ECC: mov dword ptr [ebx + 0x5e], ecx */
    U32((ebx + 0x5Eu), 0) = (uint32_t)(ecx);
    /* 364ECF: lea ecx, [ebx + 0x32] */
    ecx = (ebx + 0x32u);
    /* 364ED2: lea edi, [ebx + 0x52] */
    edi = (ebx + 0x52u);
    /* 364ED5: mov byte ptr [edi], 0x30 */
    U8((edi), 0) = (uint8_t)(0x30u);
    /* 364ED8: mov byte ptr [ebx + 0x53], 0x40 */
    U8((ebx + 0x53u), 0) = (uint8_t)(0x40u);
    /* 364EDC: mov dword ptr [ebx + 0x5a], 0x364684 */
    U32((ebx + 0x5Au), 0) = (uint32_t)(0x364684u);
    /* 364EE3: mov dword ptr [ebx + 0x6a], ecx */
    U32((ebx + 0x6Au), 0) = (uint32_t)(ecx);
    /* 364EE6: mov dword ptr [ebx + 0x66], eax */
    U32((ebx + 0x66u), 0) = (uint32_t)(eax);
    /* 364EE9: mov byte ptr [ebx + 0x6e], 2 */
    U8((ebx + 0x6Eu), 0) = (uint8_t)(0x2u);
    /* 364EED: mov byte ptr [ebx + 0x6f], 1 */
    U8((ebx + 0x6Fu), 0) = (uint8_t)(0x1u);
    /* 364EF1: mov byte ptr [ebx + 0x70], 0 */
    U8((ebx + 0x70u), 0) = (uint8_t)(0x0u);
    /* 364EF5: mov byte ptr [ebx + 0x7a], 0xa1 */
    U8((ebx + 0x7Au), 0) = (uint8_t)(0xA1u);
    /* 364EF9: mov byte ptr [ebx + 0x7b], 1 */
    U8((ebx + 0x7Bu), 0) = (uint8_t)(0x1u);
    /* 364EFD: mov word ptr [ebx + 0x7c], 0x100 */
    U16((ebx + 0x7Cu), 0) = (uint16_t)(0x100u);
    /* 364F03: movzx cx, byte ptr [esi + 5] */
    SET_LO16(ecx, U8((esi + 0x5u), 0));
    /* 364F08: mov word ptr [ebx + 0x7e], cx */
    U16((ebx + 0x7Eu), 0) = (uint16_t)(LO16(ecx));
    /* 364F0C: mov word ptr [ebx + 0x80], ax */
    U16((ebx + 0x80u), 0) = (uint16_t)(LO16(eax));
    /* 364F13: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 364F15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364F16: mov byte ptr [ebp - 0x28], 1 */
    U8((ebp + 0xFFFFFFD8u), 0) = (uint8_t)(0x1u);
    /* 364F1A: mov byte ptr [ebp - 0x26], 4 */
    U8((ebp + 0xFFFFFFDAu), 0) = (uint8_t)(0x4u);
    /* 364F1E: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 364F23: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 364F26: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 364F2C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 364F2E: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 364F31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364F32: mov edx, edi */
    edx = edi;
    /* 364F34: call 0x364695 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00364695)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 364F39: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 364F3F: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 364F42: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 364F45: je 0x364dc8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_364DC8; }
    /* 364F4B: test byte ptr [esi + 4], 2 */
    (void)lf_logic(&fl, U8((esi + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 364F4F: jne 0x364dc8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_364DC8; }
    /* 364F55: cmp dword ptr [ebx + 0x56], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x56u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 364F59: jl 0x364f63 */
    if (CC_L(fl)) goto L_364F63;
    /* 364F5B: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 364F5E: mov ecx, ebx */
    ecx = ebx;
    /* 364F60: call dword ptr [eax + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x24u), 0))(ecx);
L_364F63: ;
    /* 364F63: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 364F66: mov dword ptr [ebx + 0x62], ecx */
    U32((ebx + 0x62u), 0) = (uint32_t)(ecx);
    /* 364F69: lea ecx, [ebx + 0x32] */
    ecx = (ebx + 0x32u);
    /* 364F6C: lea eax, [ebx + 0x52] */
    eax = (ebx + 0x52u);
    /* 364F6F: mov byte ptr [eax], 0x28 */
    U8((eax), 0) = (uint8_t)(0x28u);
    /* 364F72: mov byte ptr [ebx + 0x53], 0x41 */
    U8((ebx + 0x53u), 0) = (uint8_t)(0x41u);
    /* 364F76: mov dword ptr [ebx + 0x5a], 0x364435 */
    U32((ebx + 0x5Au), 0) = (uint32_t)(0x364435u);
    /* 364F7D: mov dword ptr [ebx + 0x5e], ebx */
    U32((ebx + 0x5Eu), 0) = (uint32_t)(ebx);
    /* 364F80: mov dword ptr [ebx + 0x6a], ecx */
    U32((ebx + 0x6Au), 0) = (uint32_t)(ecx);
    /* 364F83: movzx ecx, byte ptr [esi + 0xc] */
    ecx = U8((esi + 0xCu), 0);
    /* 364F87: mov dword ptr [ebx + 0x66], ecx */
    U32((ebx + 0x66u), 0) = (uint32_t)(ecx);
    /* 364F8A: mov byte ptr [ebx + 0x6e], 2 */
    U8((ebx + 0x6Eu), 0) = (uint8_t)(0x2u);
    /* 364F8E: mov byte ptr [ebx + 0x6f], 1 */
    U8((ebx + 0x6Fu), 0) = (uint8_t)(0x1u);
    /* 364F92: mov byte ptr [ebx + 0x70], 0 */
    U8((ebx + 0x70u), 0) = (uint8_t)(0x0u);
    /* 364F96: and byte ptr [esi + 4], 0xf */
    U8((esi + 0x4u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x4u), 0) & 0xFu, 0xFFu, 0x80u));
    /* 364F9A: test byte ptr [ebx + 0xa2], 8 */
    (void)lf_logic(&fl, U8((ebx + 0xA2u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 364FA1: je 0x364fab */
    if (CC_E(fl)) goto L_364FAB;
    /* 364FA3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 364FA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364FA6: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
L_364FAB: ;
    /* 364FAB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 364FAE: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 364FB2: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 364FB4: jmp 0x364fbf */
    goto L_364FBF;
L_364FB6: ;
    /* 364FB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364FB7: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 364FBC: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_364FBF: ;
    /* 364FBF: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 364FC2: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 364FC8: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 364FCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 364FCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364FCE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 364FCF: je 0x364fd9 */
    if (CC_E(fl)) goto L_364FD9;
    /* 364FD1: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 364FD4: call 0x3649fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003649FC)(ecx);
L_364FD9: ;
    /* 364FD9: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 364FDC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 364FDD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
