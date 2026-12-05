/* 0x002D3EDC — elevado automáticamente de 2234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD539(void);
extern void fn_002CFF95(void);
extern void fn_002D0B38(void);
extern void fn_002D0B85(void);
extern void fn_002D0C1C(void);
extern void fn_002D2DB8(void);
extern void fn_002D310D(void);
extern void fn_002D314A(void);
extern void fn_002D325F(void);
extern void fn_002D33E4(void);
extern void fn_002D39BD(void);
extern void fn_002D3C8F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002D3EDC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(7047);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(816), esp;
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
    esp = lf_base + 816 - 64;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_2D3EDC: ;
    /* 2D3EDC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3EDD: lea ebp, [esp - 0x3c] */
    ebp = (esp + 0xFFFFFFC4u);
    /* 2D3EE1: sub esp, 0xbc */
    esp = lf_sub(&fl, esp, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EE7: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 2D3EEA: mov edx, dword ptr [eax + 0x11c] */
    edx = U32((eax + 0x11Cu), 0);
    /* 2D3EF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3EF1: mov ebx, dword ptr [eax + 0x120] */
    ebx = U32((eax + 0x120u), 0);
    /* 2D3EF7: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2D3EFA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EFC: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2D3EFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3EFF: lea esi, [eax + eax] */
    esi = (eax + eax);
    /* 2D3F02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3F03: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 2D3F06: mov dword ptr [ebp + 0x1c], ebx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 2D3F09: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 2D3F0C: mov dword ptr [ebp + 0x2c], ecx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2D3F0F: mov dword ptr [ebp + 0x24], ecx */
    U32((ebp + 0x24u), 0) = (uint32_t)(ecx);
    /* 2D3F12: mov dword ptr [ebp + 0x38], ecx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ecx);
    /* 2D3F15: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2D3F18: jne 0x2d3f1b */
    if (CC_NE(fl)) goto L_2D3F1B;
    /* 2D3F1A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2D3F1B: ;
    /* 2D3F1B: cmp dword ptr [ebp + 0x58], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F1E: mov edi, dword ptr [ebp + 0x54] */
    edi = U32((ebp + 0x54u), 0);
    /* 2D3F21: mov esi, dword ptr [ebp + 0x50] */
    esi = U32((ebp + 0x50u), 0);
    /* 2D3F24: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2D3F27: jne 0x2d3f8e */
    if (CC_NE(fl)) goto L_2D3F8E;
    /* 2D3F29: cmp dword ptr [ebp + 0x5c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F2C: jne 0x2d3f40 */
    if (CC_NE(fl)) goto L_2D3F40;
    /* 2D3F2E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2D3F30: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D3F31: mov eax, 0x80808080 */
    eax = 0x80808080u;
    /* 2D3F36: lea edi, [ebx - 0x1f] */
    edi = (ebx + 0xFFFFFFE1u);
    /* 2D3F39: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2D3F3B: jmp 0x2d406b */
    goto L_2D406B;
L_2D3F40: ;
    /* 2D3F40: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* 2D3F43: mov esi, dword ptr [ebp + 0x50] */
    esi = U32((ebp + 0x50u), 0);
    /* 2D3F46: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F48: mov edi, edx */
    edi = edx;
    /* 2D3F4A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F4B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F4C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F4D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F4E: mov esi, dword ptr [ebp + 0x50] */
    esi = U32((ebp + 0x50u), 0);
    /* 2D3F51: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F53: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F55: lea edi, [edx + 0x10] */
    edi = (edx + 0x10u);
    /* 2D3F58: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F59: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F5A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F5B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D3F5C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F5E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2D3F60: ;
    /* 2D3F60: movzx ecx, byte ptr [eax + edx] */
    ecx = U8((eax + edx), 0);
    /* 2D3F64: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F66: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3F67: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F6A: jl 0x2d3f60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D3F60; }
    /* 2D3F6C: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 2D3F6F: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F72: lea edi, [ebx - 0x1f] */
    edi = (ebx + 0xFFFFFFE1u);
    /* 2D3F75: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2D3F77: mov bh, bl */
    SET_HI8(ebx, LO8(ebx));
    /* 2D3F79: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D3F7B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D3F7C: mov eax, ebx */
    eax = ebx;
    /* 2D3F7E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F81: mov ax, bx */
    SET_LO16(eax, LO16(ebx));
    /* 2D3F84: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_2D3F86: ;
    /* 2D3F86: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 2D3F89: jmp 0x2d406b */
    goto L_2D406B;
L_2D3F8E: ;
    /* 2D3F8E: cmp dword ptr [ebp + 0x5c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F91: jne 0x2d3fd4 */
    if (CC_NE(fl)) goto L_2D3FD4;
    /* 2D3F93: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3F95: lea edi, [ebx - 1] */
    edi = (ebx + 0xFFFFFFFFu);
    /* 2D3F98: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3F99: mov dword ptr [ebp + 0x28], 8 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x8u);
L_2D3FA0: ;
    /* 2D3FA0: mov cl, byte ptr [esi - 1] */
    SET_LO8(ecx, U8((esi + 0xFFFFFFFFu), 0));
    /* 2D3FA3: mov byte ptr [edi - 8], cl */
    U8((edi + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(ecx));
    /* 2D3FA6: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 2D3FA8: add esi, dword ptr [ebp + 0x54] */
    esi = lf_add(&fl, esi, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FAB: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 2D3FAD: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 2D3FB0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FB2: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3FB3: dec dword ptr [ebp + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x28u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3FB6: jne 0x2d3fa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3FA0; }
    /* 2D3FB8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FBB: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FBE: mov edi, ebx */
    edi = ebx;
    /* 2D3FC0: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2D3FC2: mov bh, bl */
    SET_HI8(ebx, LO8(ebx));
    /* 2D3FC4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D3FC6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D3FC7: mov eax, ebx */
    eax = ebx;
    /* 2D3FC9: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FCC: mov ax, bx */
    SET_LO16(eax, LO16(ebx));
    /* 2D3FCF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2D3FD1: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 2D3FD2: jmp 0x2d3f86 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D3F86; }
L_2D3FD4: ;
    /* 2D3FD4: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 2D3FD7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3FD8: cmp dword ptr [ebp + 0x58], eax */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FDB: jne 0x2d402d */
    if (CC_NE(fl)) goto L_2D402D;
    /* 2D3FDD: mov eax, esi */
    eax = esi;
    /* 2D3FDF: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FE1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2D3FE3: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2D3FE6: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 2D3FE8: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 2D3FEB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 2D3FEE: lea eax, [edi + edi] */
    eax = (edi + edi);
    /* 2D3FF1: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3FF3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2D3FF5: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 2D3FF8: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2D3FFB: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 2D3FFE: movzx eax, byte ptr [edx + 7] */
    eax = U8((edx + 0x7u), 0);
    /* 2D4002: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 2D4004: mov ch, cl */
    SET_HI8(ecx, LO8(ecx));
    /* 2D4006: lea edi, [edx + 8] */
    edi = (edx + 0x8u);
    /* 2D4009: mov eax, ecx */
    eax = ecx;
    /* 2D400B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D400E: mov ax, cx */
    SET_LO16(eax, LO16(ecx));
    /* 2D4011: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D4012: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D4013: movzx eax, byte ptr [edx + 0x17] */
    eax = U8((edx + 0x17u), 0);
    /* 2D4017: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 2D4019: mov ch, cl */
    SET_HI8(ecx, LO8(ecx));
    /* 2D401B: lea edi, [edx + 0x18] */
    edi = (edx + 0x18u);
    /* 2D401E: mov eax, ecx */
    eax = ecx;
    /* 2D4020: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4023: mov ax, cx */
    SET_LO16(eax, LO16(ecx));
    /* 2D4026: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D4027: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D4028: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2D402B: jmp 0x2d404b */
    goto L_2D404B;
L_2D402D: ;
    /* 2D402D: mov ecx, dword ptr [ebp + 0x54] */
    ecx = U32((ebp + 0x54u), 0);
    /* 2D4030: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 2D4033: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4035: mov esi, eax */
    esi = eax;
    /* 2D4037: mov edi, edx */
    edi = edx;
    /* 2D4039: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D403A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D403B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D403C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D403D: mov esi, dword ptr [ebp + 0x50] */
    esi = U32((ebp + 0x50u), 0);
    /* 2D4040: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4042: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4044: lea edi, [edx + 0x10] */
    edi = (edx + 0x10u);
    /* 2D4047: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D4048: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D4049: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2D404A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_2D404B: ;
    /* 2D404B: mov al, byte ptr [eax - 1] */
    SET_LO8(eax, U8((eax + 0xFFFFFFFFu), 0));
    /* 2D404E: mov esi, dword ptr [ebp + 0x50] */
    esi = U32((ebp + 0x50u), 0);
    /* 2D4051: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D4053: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
    /* 2D4055: lea edi, [ebx - 1] */
    edi = (ebx + 0xFFFFFFFFu);
    /* 2D4058: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4059: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_2D405A: ;
    /* 2D405A: mov cl, byte ptr [esi - 1] */
    SET_LO8(ecx, U8((esi + 0xFFFFFFFFu), 0));
    /* 2D405D: mov byte ptr [edi - 8], cl */
    U8((edi + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(ecx));
    /* 2D4060: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 2D4062: add esi, dword ptr [ebp + 0x54] */
    esi = lf_add(&fl, esi, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4065: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 2D4067: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4068: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4069: jne 0x2d405a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D405A; }
L_2D406B: ;
    /* 2D406B: movzx eax, byte ptr [ebx] */
    eax = U8((ebx), 0);
    /* 2D406E: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 2D4071: lea eax, [ebp + 0x30] */
    eax = (ebp + 0x30u);
    /* 2D4074: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4075: lea eax, [ebp + 0x34] */
    eax = (ebp + 0x34u);
    /* 2D4078: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4079: add ebx, -8 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D407C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D407D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D407E: call 0x2d314a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D314A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2D4083: cmp dword ptr [ebp + 0x34], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x34u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4087: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 2D408A: jge 0x2d40b2 */
    if (CC_GE(fl)) goto L_2D40B2;
    /* 2D408C: movzx ecx, byte ptr [edx + 9] */
    ecx = U8((edx + 0x9u), 0);
    /* 2D4090: add ecx, dword ptr [ebp + 0x30] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4093: movzx edx, byte ptr [edx + 8] */
    edx = U8((edx + 0x8u), 0);
    /* 2D4097: lea ebx, [edx + ecx + 9] */
    ebx = (edx + ecx + 0x9u);
    /* 2D409B: imul ebx, ebx, 0x1af3 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x1AF3u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D40A1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40A3: sar ebx, 0x11 */
    ebx = lf_sar(&fl, ebx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40A6: mov dword ptr [ebp + 0x18], 1 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 2D40AD: mov dword ptr [ebp + 0x30], ebx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ebx);
    /* 2D40B0: jmp 0x2d40c1 */
    goto L_2D40C1;
L_2D40B2: ;
    /* 2D40B2: cmp dword ptr [ebp + 0x34], eax */
    (void)lf_sub(&fl, U32((ebp + 0x34u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40B5: mov ebx, dword ptr [ebp + 0x30] */
    ebx = U32((ebp + 0x30u), 0);
    /* 2D40B8: jae 0x2d40be */
    if (CC_AE(fl)) goto L_2D40BE;
    /* 2D40BA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40BC: jmp 0x2d40c1 */
    goto L_2D40C1;
L_2D40BE: ;
    /* 2D40BE: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
L_2D40C1: ;
    /* 2D40C1: mov esi, dword ptr [ebp + 0x48] */
    esi = U32((ebp + 0x48u), 0);
    /* 2D40C4: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40C7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40C9: cmp dword ptr [ebp + 0x7c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40CC: mov dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edi);
    /* 2D40CF: jne 0x2d4213 */
    if (CC_NE(fl)) goto L_2D4213;
    /* 2D40D5: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40D7: cmp dword ptr [ebp + 0x34], eax */
    (void)lf_sub(&fl, U32((ebp + 0x34u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40DA: jae 0x2d41c7 */
    if (CC_AE(fl)) goto L_2D41C7;
    /* 2D40E0: cmp dword ptr [ebp + 0x58], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40E3: je 0x2d41bf */
    if (CC_E(fl)) goto L_2D41BF;
    /* 2D40E9: cmp dword ptr [ebp + 0x5c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40EC: je 0x2d41bf */
    if (CC_E(fl)) goto L_2D41BF;
    /* 2D40F2: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D40F5: jne 0x2d41aa */
    if (CC_NE(fl)) goto L_2D41AA;
    /* 2D40FB: mov dword ptr [ebp + 0x6c], 0xb */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(0xBu);
L_2D4102: ;
    /* 2D4102: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4104: cmp dword ptr [ebp + 0x70], eax */
    (void)lf_sub(&fl, U32((ebp + 0x70u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4107: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 2D410A: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_2D410D: ;
    /* 2D410D: mov ecx, dword ptr [ebp + 0x48] */
    ecx = U32((ebp + 0x48u), 0);
    /* 2D4110: mov edi, eax */
    edi = eax;
    /* 2D4112: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4115: lea esi, [edi + ecx] */
    esi = (edi + ecx);
    /* 2D4118: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D411B: jne 0x2d412a */
    if (CC_NE(fl)) goto L_2D412A;
    /* 2D411D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D411E: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4121: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4122: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4125: call 0x2d310d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D310D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2D412A: ;
    /* 2D412A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2D412C: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 2D412F: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2D4134: mov esi, eax */
    esi = eax;
    /* 2D4136: mov eax, dword ptr [edi + 0x2f4160] */
    eax = U32((edi + 0x2F4160u), 0);
    /* 2D413C: movzx eax, byte ptr [eax + esi] */
    eax = U8((eax + esi), 0);
    /* 2D4140: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4142: je 0x2d414d */
    if (CC_E(fl)) goto L_2D414D;
    /* 2D4144: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4145: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4148: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2D414D: ;
    /* 2D414D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D414F: cmp esi, 0x11 */
    (void)lf_sub(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4152: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 2D4155: mov edi, ecx */
    edi = ecx;
    /* 2D4157: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4159: je 0x2d415e */
    if (CC_E(fl)) goto L_2D415E;
    /* 2D415B: sub esi, 0x11 */
    esi = lf_sub(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
L_2D415E: ;
    /* 2D415E: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4161: jl 0x2d4170 */
    if (CC_L(fl)) goto L_2D4170;
    /* 2D4163: movzx esi, byte ptr [esi + 0x2d4c2b] */
    esi = U8((esi + 0x2D4C2Bu), 0);
    /* 2D416A: mov ecx, eax */
    ecx = eax;
    /* 2D416C: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D416E: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_2D4170: ;
    /* 2D4170: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4172: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4173: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4175: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4177: mov ecx, eax */
    ecx = eax;
    /* 2D4179: xor ecx, esi */
    ecx = lf_logic(&fl, ecx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D417B: mov esi, dword ptr [ebp + 0x4c] */
    esi = U32((ebp + 0x4Cu), 0);
    /* 2D417E: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4180: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4182: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4184: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 2D4187: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4189: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 2D418C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D418E: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2D4191: je 0x2d446e */
    if (CC_E(fl)) goto L_2D446E;
    /* 2D4197: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D419A: mov dword ptr [ebp + 0x34], edx */
    U32((ebp + 0x34u), 0) = (uint32_t)(edx);
    /* 2D419D: je 0x2d421b */
    if (CC_E(fl)) goto L_2D421B;
    /* 2D419F: mov dword ptr [ebp + 0x28], edx */
    U32((ebp + 0x28u), 0) = (uint32_t)(edx);
    /* 2D41A2: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 2D41A5: jmp 0x2d4240 */
    goto L_2D4240;
L_2D41AA: ;
    /* 2D41AA: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D41AD: jne 0x2d4102 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D4102; }
    /* 2D41B3: mov dword ptr [ebp + 0x6c], 0xa */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(0xAu);
    /* 2D41BA: jmp 0x2d4102 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4102; }
L_2D41BF: ;
    /* 2D41BF: mov dword ptr [ebp + 0x6c], ecx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 2D41C2: jmp 0x2d4102 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4102; }
L_2D41C7: ;
    /* 2D41C7: cmp dword ptr [esi + 0x10], ecx */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D41CA: jne 0x2d41da */
    if (CC_NE(fl)) goto L_2D41DA;
    /* 2D41CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D41CD: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D41D0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2D41D2: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D41D5: call 0x2d310d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D310D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2D41DA: ;
    /* 2D41DA: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 2D41DD: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 2D41E0: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2D41E5: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D41E8: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2D41EB: jne 0x2d41f6 */
    if (CC_NE(fl)) goto L_2D41F6;
    /* 2D41ED: mov eax, dword ptr [eax*4 + 0x2d4bd0] */
    eax = U32((eax * 4 + 0x2D4BD0u), 0);
    /* 2D41F4: jmp 0x2d4202 */
    goto L_2D4202;
L_2D41F6: ;
    /* 2D41F6: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D41F9: jne 0x2d420a */
    if (CC_NE(fl)) goto L_2D420A;
    /* 2D41FB: mov eax, dword ptr [eax*4 + 0x2d4c00] */
    eax = U32((eax * 4 + 0x2D4C00u), 0);
L_2D4202: ;
    /* 2D4202: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2D4205: jmp 0x2d4102 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4102; }
L_2D420A: ;
    /* 2D420A: mov eax, dword ptr [eax*4 + 0x2d4ba0] */
    eax = U32((eax * 4 + 0x2D4BA0u), 0);
    /* 2D4211: jmp 0x2d4202 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4202; }
L_2D4213: ;
    /* 2D4213: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2D4215: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D4216: jmp 0x2d410d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D410D; }
L_2D421B: ;
    /* 2D421B: cmp dword ptr [ebp + 0x2c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D421F: jle 0x2d4229 */
    if (CC_LE(fl)) goto L_2D4229;
    /* 2D4221: mov dword ptr [ebp + 0x14], edi */
    U32((ebp + 0x14u), 0) = (uint32_t)(edi);
    /* 2D4224: mov dword ptr [ebp + 0x70], edi */
    U32((ebp + 0x70u), 0) = (uint32_t)(edi);
    /* 2D4227: jmp 0x2d4230 */
    goto L_2D4230;
L_2D4229: ;
    /* 2D4229: mov dword ptr [ebp + 0x14], 3 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x3u);
L_2D4230: ;
    /* 2D4230: cmp dword ptr [ebp + 0x2c], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4234: mov dword ptr [ebp + 0x28], 2 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x2u);
    /* 2D423B: jge 0x2d4240 */
    if (CC_GE(fl)) goto L_2D4240;
    /* 2D423D: mov dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(edi);
L_2D4240: ;
    /* 2D4240: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2D4243: mov eax, dword ptr [eax*4 + 0x2f4184] */
    eax = U32((eax * 4 + 0x2F4184u), 0);
    /* 2D424A: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 2D424D: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
L_2D4250: ;
    /* 2D4250: inc dword ptr [ebp + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D4253: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2D4256: cmp eax, dword ptr [ebp + 0x70] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4259: jb 0x2d4263 */
    if (CC_B(fl)) goto L_2D4263;
    /* 2D425B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D425E: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 2D4261: jmp 0x2d4266 */
    goto L_2D4266;
L_2D4263: ;
    /* 2D4263: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
L_2D4266: ;
    /* 2D4266: mov ecx, dword ptr [ebp + 0x48] */
    ecx = U32((ebp + 0x48u), 0);
    /* 2D4269: mov edi, eax */
    edi = eax;
    /* 2D426B: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D426E: lea ebx, [edi + ecx] */
    ebx = (edi + ecx);
    /* 2D4271: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4274: jne 0x2d4283 */
    if (CC_NE(fl)) goto L_2D4283;
    /* 2D4276: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4277: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D427A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D427B: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D427E: call 0x2d310d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D310D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2D4283: ;
    /* 2D4283: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 2D4285: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 2D4288: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2D428D: mov ebx, eax */
    ebx = eax;
    /* 2D428F: mov eax, dword ptr [edi + 0x2f4160] */
    eax = U32((edi + 0x2F4160u), 0);
    /* 2D4295: movzx edi, byte ptr [eax + ebx] */
    edi = U8((eax + ebx), 0);
    /* 2D4299: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D429B: mov dword ptr [ebp + 0x78], ebx */
    U32((ebp + 0x78u), 0) = (uint32_t)(ebx);
    /* 2D429E: je 0x2d42b5 */
    if (CC_E(fl)) goto L_2D42B5;
    /* 2D42A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D42A1: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D42A4: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2D42A9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42AB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D42AC: mov ecx, edi */
    ecx = edi;
    /* 2D42AE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D42B0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D42B1: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42B3: mov edi, eax */
    edi = eax;
L_2D42B5: ;
    /* 2D42B5: cmp ebx, 0x2e */
    (void)lf_sub(&fl, ebx, 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42B8: jge 0x2d4313 */
    if (CC_GE(fl)) goto L_2D4313;
    /* 2D42BA: cmp ebx, 0x17 */
    (void)lf_sub(&fl, ebx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42BD: jge 0x2d42c5 */
    if (CC_GE(fl)) goto L_2D42C5;
    /* 2D42BF: and dword ptr [ebp + 0x4c], 0 */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x4Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D42C3: jmp 0x2d42d2 */
    goto L_2D42D2;
L_2D42C5: ;
    /* 2D42C5: sub ebx, 0x17 */
    ebx = lf_sub(&fl, ebx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42C8: mov dword ptr [ebp + 0x4c], 1 */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(0x1u);
    /* 2D42CF: mov dword ptr [ebp + 0x78], ebx */
    U32((ebp + 0x78u), 0) = (uint32_t)(ebx);
L_2D42D2: ;
    /* 2D42D2: cmp ebx, 0x10 */
    (void)lf_sub(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42D5: jge 0x2d42e1 */
    if (CC_GE(fl)) goto L_2D42E1;
    /* 2D42D7: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 2D42DA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42DC: jmp 0x2d440e */
    goto L_2D440E;
L_2D42E1: ;
    /* 2D42E1: cmp ebx, 0x14 */
    (void)lf_sub(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42E4: jge 0x2d42f4 */
    if (CC_GE(fl)) goto L_2D42F4;
    /* 2D42E6: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 2D42E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42EB: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D42EC: add eax, -0x10 */
    eax = lf_add(&fl, eax, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42EF: jmp 0x2d440e */
    goto L_2D440E;
L_2D42F4: ;
    /* 2D42F4: cmp ebx, 0x16 */
    (void)lf_sub(&fl, ebx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D42F7: jge 0x2d4307 */
    if (CC_GE(fl)) goto L_2D4307;
    /* 2D42F9: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 2D42FC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2D42FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D42FF: add eax, -0x14 */
    eax = lf_add(&fl, eax, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4302: jmp 0x2d440e */
    goto L_2D440E;
L_2D4307: ;
    /* 2D4307: and dword ptr [ebp + 0x38], 0 */
    U32((ebp + 0x38u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x38u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D430B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2D430D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D430E: jmp 0x2d4411 */
    goto L_2D4411;
L_2D4313: ;
    /* 2D4313: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 2D4316: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4318: cmp eax, 0x3b */
    (void)lf_sub(&fl, eax, 0x3Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D431B: jge 0x2d436d */
    if (CC_GE(fl)) goto L_2D436D;
    /* 2D431D: cmp eax, 0x2f */
    (void)lf_sub(&fl, eax, 0x2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4320: mov dword ptr [ebp + 0x4c], ebx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 2D4323: jg 0x2d432e */
    if (CC_G(fl)) goto L_2D432E;
L_2D4325: ;
    /* 2D4325: movzx eax, byte ptr [eax + 0x2d4c0e] */
    eax = U8((eax + 0x2D4C0Eu), 0);
    /* 2D432C: jmp 0x2d438b */
    goto L_2D438B;
L_2D432E: ;
    /* 2D432E: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4331: jg 0x2d4338 */
    if (CC_G(fl)) goto L_2D4338;
    /* 2D4333: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4335: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4336: jmp 0x2d4325 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4325; }
L_2D4338: ;
    /* 2D4338: cmp eax, 0x32 */
    (void)lf_sub(&fl, eax, 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D433B: jne 0x2d4342 */
    if (CC_NE(fl)) goto L_2D4342;
    /* 2D433D: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4340: jmp 0x2d434d */
    goto L_2D434D;
L_2D4342: ;
    /* 2D4342: cmp eax, 0x33 */
    (void)lf_sub(&fl, eax, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4345: jne 0x2d4355 */
    if (CC_NE(fl)) goto L_2D4355;
    /* 2D4347: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4349: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D434A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_2D434D: ;
    /* 2D434D: mov dword ptr [ebp + 0x38], edi */
    U32((ebp + 0x38u), 0) = (uint32_t)(edi);
    /* 2D4350: jmp 0x2d4411 */
    goto L_2D4411;
L_2D4355: ;
    /* 2D4355: cmp eax, 0x38 */
    (void)lf_sub(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4358: mov dword ptr [ebp + 0x38], ebx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ebx);
    /* 2D435B: jle 0x2d4364 */
    if (CC_LE(fl)) goto L_2D4364;
    /* 2D435D: mov dword ptr [ebp + 0x38], 1 */
    U32((ebp + 0x38u), 0) = (uint32_t)(0x1u);
L_2D4364: ;
    /* 2D4364: movzx ebx, byte ptr [eax + 0x2d4c0e] */
    ebx = U8((eax + 0x2D4C0Eu), 0);
    /* 2D436B: jmp 0x2d439e */
    goto L_2D439E;
L_2D436D: ;
    /* 2D436D: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4370: jge 0x2d43a7 */
    if (CC_GE(fl)) goto L_2D43A7;
    /* 2D4372: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4374: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4375: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4378: mov dword ptr [ebp + 0x4c], ecx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 2D437B: jle 0x2d4384 */
    if (CC_LE(fl)) goto L_2D4384;
    /* 2D437D: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4380: jg 0x2d438f */
    if (CC_G(fl)) goto L_2D438F;
    /* 2D4382: mov ebx, ecx */
    ebx = ecx;
L_2D4384: ;
    /* 2D4384: movzx eax, byte ptr [eax + 0x2d4c11] */
    eax = U8((eax + 0x2D4C11u), 0);
L_2D438B: ;
    /* 2D438B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D438D: jmp 0x2d440e */
    goto L_2D440E;
L_2D438F: ;
    /* 2D438F: cmp eax, 0x46 */
    (void)lf_sub(&fl, eax, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4392: jg 0x2d43a2 */
    if (CC_G(fl)) goto L_2D43A2;
    /* 2D4394: mov dword ptr [ebp + 0x38], ebx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ebx);
L_2D4397: ;
    /* 2D4397: movzx ebx, byte ptr [eax + 0x2d4c11] */
    ebx = U8((eax + 0x2D4C11u), 0);
L_2D439E: ;
    /* 2D439E: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43A0: jmp 0x2d4411 */
    goto L_2D4411;
L_2D43A2: ;
    /* 2D43A2: mov dword ptr [ebp + 0x38], ecx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ecx);
    /* 2D43A5: jmp 0x2d4397 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4397; }
L_2D43A7: ;
    /* 2D43A7: cmp eax, 0x4b */
    (void)lf_sub(&fl, eax, 0x4Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43AA: jge 0x2d43fa */
    if (CC_GE(fl)) goto L_2D43FA;
    /* 2D43AC: mov ecx, edi */
    ecx = edi;
    /* 2D43AE: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43B1: add eax, -0x49 */
    eax = lf_add(&fl, eax, 0xFFFFFFB7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43B4: sar edi, 2 */
    edi = lf_sar(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43B7: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43B9: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2D43BC: je 0x2d43ee */
    if (CC_E(fl)) goto L_2D43EE;
    /* 2D43BE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D43BF: je 0x2d43e3 */
    if (CC_E(fl)) goto L_2D43E3;
    /* 2D43C1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D43C2: je 0x2d43d4 */
    if (CC_E(fl)) goto L_2D43D4;
    /* 2D43C4: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D43C5: jne 0x2d4411 */
    if (CC_NE(fl)) goto L_2D4411;
    /* 2D43C7: mov eax, edi */
    eax = edi;
    /* 2D43C9: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43CC: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43CF: sar edi, 2 */
    edi = lf_sar(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43D2: jmp 0x2d43de */
    goto L_2D43DE;
L_2D43D4: ;
    /* 2D43D4: mov eax, edi */
    eax = edi;
    /* 2D43D6: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43D9: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43DC: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_2D43DE: ;
    /* 2D43DE: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43E1: jmp 0x2d440c */
    goto L_2D440C;
L_2D43E3: ;
    /* 2D43E3: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43E6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2D43E8: mov dword ptr [ebp + 0x38], edi */
    U32((ebp + 0x38u), 0) = (uint32_t)(edi);
    /* 2D43EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D43EC: jmp 0x2d4411 */
    goto L_2D4411;
L_2D43EE: ;
    /* 2D43EE: mov dword ptr [ebp + 0x38], 2 */
    U32((ebp + 0x38u), 0) = (uint32_t)(0x2u);
    /* 2D43F5: lea ebx, [edi + 2] */
    ebx = (edi + 0x2u);
    /* 2D43F8: jmp 0x2d4411 */
    goto L_2D4411;
L_2D43FA: ;
    /* 2D43FA: mov eax, edi */
    eax = edi;
    /* 2D43FC: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D43FF: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2D4402: mov eax, edi */
    eax = edi;
    /* 2D4404: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4406: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4409: sar edi, 7 */
    edi = lf_sar(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
L_2D440C: ;
    /* 2D440C: mov ebx, edi */
    ebx = edi;
L_2D440E: ;
    /* 2D440E: mov dword ptr [ebp + 0x38], eax */
    U32((ebp + 0x38u), 0) = (uint32_t)(eax);
L_2D4411: ;
    /* 2D4411: mov ecx, dword ptr [ebp + 0x44] */
    ecx = U32((ebp + 0x44u), 0);
    /* 2D4414: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2D4419: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 2D441C: add ecx, dword ptr [ebp + 0x38] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D441F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4421: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4422: xor ebx, eax */
    ebx = lf_logic(&fl, ebx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4424: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4426: cmp ecx, 0x3f */
    (void)lf_sub(&fl, ecx, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4429: jbe 0x2d442e */
    if (CC_BE(fl)) goto L_2D442E;
    /* 2D442B: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 2D442D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2D442E: ;
    /* 2D442E: mov eax, ebx */
    eax = ebx;
    /* 2D4430: imul ebx, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4434: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4437: mov edx, eax */
    edx = eax;
    /* 2D4439: xor edx, dword ptr [ebp + 0x10] */
    edx = lf_logic(&fl, edx ^ U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D443C: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D443E: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4440: mov eax, ecx */
    eax = ecx;
    /* 2D4442: and eax, dword ptr [ebp + 0x68] */
    eax = lf_logic(&fl, eax & U32((ebp + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4445: movzx eax, word ptr [eax*2 + 0x2d4c60] */
    eax = U16((eax * 2 + 0x2D4C60u), 0);
    /* 2D444D: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4450: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 2D4453: movzx eax, byte ptr [ecx + eax] */
    eax = U8((ecx + eax), 0);
    /* 2D4457: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D445A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D445B: cmp dword ptr [ebp + 0x4c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x4Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D445F: mov word ptr [esi + eax*2], dx */
    U16((esi + eax * 2), 0) = (uint16_t)(LO16(edx));
    /* 2D4463: mov dword ptr [ebp + 0x2c], ecx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2D4466: je 0x2d4250 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2D4250; }
    /* 2D446C: jmp 0x2d44d7 */
    goto L_2D44D7;
L_2D446E: ;
    /* 2D446E: cmp dword ptr [ebp + 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4471: je 0x2d44cc */
    if (CC_E(fl)) goto L_2D44CC;
    /* 2D4473: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 2D4476: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4479: jae 0x2d44cc */
    if (CC_AE(fl)) goto L_2D44CC;
    /* 2D447B: mov eax, ebx */
    eax = ebx;
    /* 2D447D: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4480: imul eax, dword ptr [ebp + 0x78] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x78u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4484: add eax, 0x8000 */
    eax = lf_add(&fl, eax, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4489: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D448C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D448E: imul eax, dword ptr [ebp + 0x74] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x74u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4492: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4495: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4498: jns 0x2d449e */
    if (CC_NS(fl)) goto L_2D449E;
    /* 2D449A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D449C: jmp 0x2d44a9 */
    goto L_2D44A9;
L_2D449E: ;
    /* 2D449E: mov ecx, 0xff */
    ecx = 0xFFu;
    /* 2D44A3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D44A5: jle 0x2d44a9 */
    if (CC_LE(fl)) goto L_2D44A9;
    /* 2D44A7: mov eax, ecx */
    eax = ecx;
L_2D44A9: ;
    /* 2D44A9: mov ecx, dword ptr [ebp + 0x50] */
    ecx = U32((ebp + 0x50u), 0);
    /* 2D44AC: imul eax, eax, 0x1010101 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1010101u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D44B2: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D44B4: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D44B5: ;
    /* 2D44B5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2D44B7: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2D44BA: add ecx, dword ptr [ebp + 0x54] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D44BD: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D44BE: jne 0x2d44b5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D44B5; }
    /* 2D44C0: mov dword ptr [ebp + 0x34], 1 */
    U32((ebp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 2D44C7: jmp 0x2d470d */
    goto L_2D470D;
L_2D44CC: ;
    /* 2D44CC: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D44CE: mov dword ptr [ebp + 0x34], ecx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ecx);
    /* 2D44D1: je 0x2d46cf */
    if (CC_E(fl)) goto L_2D46CF;
L_2D44D7: ;
    /* 2D44D7: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 2D44DA: mov ecx, dword ptr [ebp + 0x58] */
    ecx = U32((ebp + 0x58u), 0);
    /* 2D44DD: mov edx, eax */
    edx = eax;
    /* 2D44DF: imul edx, dword ptr [ebp + 0x74] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)U32((ebp + 0x74u), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D44E3: or ecx, dword ptr [ebp + 0x5c] */
    ecx = lf_logic(&fl, ecx | U32((ebp + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D44E6: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 2D44E9: je 0x2d44fd */
    if (CC_E(fl)) goto L_2D44FD;
    /* 2D44EB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D44EC: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D44EF: jb 0x2d44fd */
    if (CC_B(fl)) goto L_2D44FD;
    /* 2D44F1: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2D44F4: movsx eax, byte ptr [eax + 0x2d4ce1] */
    eax = SX8(U8((eax + 0x2D4CE1u), 0));
    /* 2D44FB: jmp 0x2d4500 */
    goto L_2D4500;
L_2D44FD: ;
    /* 2D44FD: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2D4500: ;
    /* 2D4500: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4502: mov dword ptr [ebp + 0x48], eax */
    U32((ebp + 0x48u), 0) = (uint32_t)(eax);
    /* 2D4505: je 0x2d4653 */
    if (CC_E(fl)) goto L_2D4653;
    /* 2D450B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D450D: jl 0x2d4653 */
    if (CC_L(fl)) goto L_2D4653;
    /* 2D4513: jne 0x2d45e2 */
    if (CC_NE(fl)) goto L_2D45E2;
    /* 2D4519: mov ecx, edx */
    ecx = edx;
    /* 2D451B: imul ecx, ecx, 0xee3 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xEE3u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4521: mov eax, 0x8000 */
    eax = 0x8000u;
    /* 2D4526: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4528: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D452B: sub word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x2u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D452F: sub word ptr [esi + 0x10], cx */
    U16((esi + 0x10u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x10u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4533: mov ecx, edx */
    ecx = edx;
    /* 2D4535: imul ecx, ecx, 0x1e7 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1E7u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D453B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D453D: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4540: sub word ptr [esi + 4], cx */
    U16((esi + 0x4u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x4u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4544: sub word ptr [esi + 0x20], cx */
    U16((esi + 0x20u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x20u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4548: mov ecx, edx */
    ecx = edx;
    /* 2D454A: imul ecx, ecx, 0x1fa */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1FAu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4550: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4552: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4555: sub word ptr [esi + 6], cx */
    U16((esi + 0x6u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x6u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4559: sub word ptr [esi + 0x30], cx */
    U16((esi + 0x30u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x30u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D455D: mov ecx, edx */
    ecx = edx;
    /* 2D455F: imul ecx, ecx, 0x87 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x87u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4565: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4567: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D456A: sub word ptr [esi + 8], cx */
    U16((esi + 0x8u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x8u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D456E: sub word ptr [esi + 0x40], cx */
    U16((esi + 0x40u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x40u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4572: add word ptr [esi + 0x14], cx */
    U16((esi + 0x14u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x14u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4576: add word ptr [esi + 0x16], cx */
    U16((esi + 0x16u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x16u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D457A: add word ptr [esi + 0x22], cx */
    U16((esi + 0x22u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x22u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D457E: add word ptr [esi + 0x32], cx */
    U16((esi + 0x32u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x32u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4582: mov ecx, edx */
    ecx = edx;
    /* 2D4584: imul ecx, ecx, 0xad */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xADu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D458A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D458C: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D458F: sub word ptr [esi + 0xa], cx */
    U16((esi + 0xAu), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0xAu), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4593: sub word ptr [esi + 0x50], cx */
    U16((esi + 0x50u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x50u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D4597: mov ecx, edx */
    ecx = edx;
    /* 2D4599: imul ecx, ecx, 0x3d */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Du; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D459C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D459E: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45A1: sub word ptr [esi + 0xc], cx */
    U16((esi + 0xCu), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0xCu), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45A5: sub word ptr [esi + 0x60], cx */
    U16((esi + 0x60u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x60u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45A9: add word ptr [esi + 0x1a], cx */
    U16((esi + 0x1Au), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x1Au), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45AD: add word ptr [esi + 0x52], cx */
    U16((esi + 0x52u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x52u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45B1: mov ecx, edx */
    ecx = edx;
    /* 2D45B3: imul ecx, ecx, 0x2a */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2Au; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D45B6: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45B8: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45BB: sub word ptr [esi + 0xe], cx */
    U16((esi + 0xEu), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0xEu), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45BF: sub word ptr [esi + 0x70], cx */
    U16((esi + 0x70u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x70u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45C3: add word ptr [esi + 0x18], cx */
    U16((esi + 0x18u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x18u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45C7: add word ptr [esi + 0x48], cx */
    U16((esi + 0x48u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x48u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45CB: add word ptr [esi + 0x42], cx */
    U16((esi + 0x42u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x42u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45CF: mov ecx, edx */
    ecx = edx;
    /* 2D45D1: imul ecx, ecx, 0x43c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x43Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D45D7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45D9: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45DC: add word ptr [esi + 0x12], cx */
    U16((esi + 0x12u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x12u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 2D45E0: jmp 0x2d4653 */
    goto L_2D4653;
L_2D45E2: ;
    /* 2D45E2: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45E5: je 0x2d45eb */
    if (CC_E(fl)) goto L_2D45EB;
    /* 2D45E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45E9: jmp 0x2d45ee */
    goto L_2D45EE;
L_2D45EB: ;
    /* 2D45EB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2D45ED: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_2D45EE: ;
    /* 2D45EE: movsx ecx, ax */
    ecx = SX16(LO16(eax));
    /* 2D45F1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D45F3: mov ebx, edx */
    ebx = edx;
    /* 2D45F5: imul ebx, ebx, 0x187d */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x187Du; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D45FB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D45FC: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D45FE: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2D4600: lea edi, [esi + eax*2] */
    edi = (esi + eax * 2);
    /* 2D4603: mov eax, 0x8000 */
    eax = 0x8000u;
    /* 2D4608: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D460A: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D460D: sub word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(lf_sub(&fl, U16((edi), 0), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 2D4610: mov ebx, edx */
    ebx = edx;
    /* 2D4612: imul ebx, ebx, 0x2c4 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x2C4u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4618: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D4619: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D461B: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D461D: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4620: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2D4622: lea edi, [esi + edi*2] */
    edi = (esi + edi * 2);
    /* 2D4625: sub word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(lf_sub(&fl, U16((edi), 0), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 2D4628: mov ebx, edx */
    ebx = edx;
    /* 2D462A: imul ebx, ebx, 0xac */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xACu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4630: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D4631: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4633: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4635: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4638: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2D463A: lea edi, [esi + edi*2] */
    edi = (esi + edi * 2);
    /* 2D463D: sub word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(lf_sub(&fl, U16((edi), 0), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 2D4640: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D4641: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4643: lea ecx, [esi + edi*2] */
    ecx = (esi + edi * 2);
    /* 2D4646: mov edi, edx */
    edi = edx;
    /* 2D4648: imul edi, edi, 0x49 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x49u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D464B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D464D: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4650: sub word ptr [ecx], di */
    U16((ecx), 0) = (uint16_t)(lf_sub(&fl, U16((ecx), 0), LO16(edi), 0xFFFFu, 0x8000u));
L_2D4653: ;
    /* 2D4653: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4657: jne 0x2d4683 */
    if (CC_NE(fl)) goto L_2D4683;
    /* 2D4659: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D465B: je 0x2d4663 */
    if (CC_E(fl)) goto L_2D4663;
    /* 2D465D: cmp dword ptr [ebp + 0x48], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x48u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4661: jge 0x2d4683 */
    if (CC_GE(fl)) goto L_2D4683;
L_2D4663: ;
    /* 2D4663: lea eax, [edx + 4] */
    eax = (edx + 0x4u);
    /* 2D4666: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4669: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D466E: mov dx, ax */
    SET_LO16(edx, LO16(eax));
    /* 2D4671: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2D4673: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D4674: lea edi, [ebp - 0x80] */
    edi = (ebp + 0xFFFFFF80u);
    /* 2D4677: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D467A: mov dx, ax */
    SET_LO16(edx, LO16(eax));
    /* 2D467D: mov eax, edx */
    eax = edx;
    /* 2D467F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2D4681: jmp 0x2d4692 */
    goto L_2D4692;
L_2D4683: ;
    /* 2D4683: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 2D4688: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4689: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2D468C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D468D: call 0x2cff95 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002CFF95)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2D4692: ;
    /* 2D4692: mov edx, 0x80 */
    edx = 0x80u;
    /* 2D4697: mov ecx, esi */
    ecx = esi;
    /* 2D4699: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2D469E: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D46A2: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2D46A5: je 0x2d46b8 */
    if (CC_E(fl)) goto L_2D46B8;
    /* 2D46A7: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46AA: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46AE: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46B1: call 0x2d325f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D325F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2D46B6: jmp 0x2d470d */
    goto L_2D470D;
L_2D46B8: ;
    /* 2D46B8: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46BB: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46BE: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46C1: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46C5: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46C8: call 0x2d33e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002D33E4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 2D46CD: jmp 0x2d470d */
    goto L_2D470D;
L_2D46CF: ;
    /* 2D46CF: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D46D3: je 0x2d46f9 */
    if (CC_E(fl)) goto L_2D46F9;
    /* 2D46D5: mov esi, dword ptr [ebp + 0x50] */
    esi = U32((ebp + 0x50u), 0);
    /* 2D46D8: movzx ecx, byte ptr [ebp + 0x30] */
    ecx = U8((ebp + 0x30u), 0);
    /* 2D46DC: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D46DE: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D46DF: ;
    /* 2D46DF: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 2D46E1: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2D46E3: mov bh, bl */
    SET_HI8(ebx, LO8(ebx));
    /* 2D46E5: mov edi, esi */
    edi = esi;
    /* 2D46E7: add esi, dword ptr [ebp + 0x54] */
    esi = lf_add(&fl, esi, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D46EA: mov eax, ebx */
    eax = ebx;
    /* 2D46EC: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D46EF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D46F0: mov ax, bx */
    SET_LO16(eax, LO16(ebx));
    /* 2D46F3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D46F4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D46F5: jne 0x2d46df */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D46DF; }
    /* 2D46F7: jmp 0x2d470d */
    goto L_2D470D;
L_2D46F9: ;
    /* 2D46F9: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46FC: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D46FF: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4702: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4705: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4708: call 0x2d2db8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002D2DB8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 20;
L_2D470D: ;
    /* 2D470D: mov esi, dword ptr [ebp + 0x6c] */
    esi = U32((ebp + 0x6Cu), 0);
    /* 2D4710: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4712: cmp dword ptr [ebp + 0x7c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4715: jne 0x2d473c */
    if (CC_NE(fl)) goto L_2D473C;
    /* 2D4717: mov edx, dword ptr [ebp + 0x5c] */
    edx = U32((ebp + 0x5Cu), 0);
    /* 2D471A: mov al, byte ptr [ebp + 0x24] */
    SET_LO8(eax, U8((ebp + 0x24u), 0));
    /* 2D471D: mov edi, dword ptr [ebp + 0x44] */
    edi = U32((ebp + 0x44u), 0);
    /* 2D4720: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4723: imul edx, dword ptr [ebp + 0x60] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)U32((ebp + 0x60u), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4727: shl al, 2 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 2D472A: or al, byte ptr [esi + 0x2f42b8] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | U8((esi + 0x2F42B8u), 0), 0xFFu, 0x80u));
    /* 2D4730: add edx, dword ptr [edi + 0x124] */
    edx = lf_add(&fl, edx, U32((edi + 0x124u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4736: mov edi, dword ptr [ebp + 0x58] */
    edi = U32((ebp + 0x58u), 0);
    /* 2D4739: mov byte ptr [edx + edi], al */
    U8((edx + edi), 0) = (uint8_t)(LO8(eax));
L_2D473C: ;
    /* 2D473C: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 2D473F: cmp byte ptr [eax + 0xa1], 0 */
    (void)lf_sub(&fl, U8((eax + 0xA1u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2D4746: je 0x2d478c */
    if (CC_E(fl)) goto L_2D478C;
    /* 2D4748: cmp dword ptr [ebp + 0x5c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D474B: jbe 0x2d476b */
    if (CC_BE(fl)) goto L_2D476B;
    /* 2D474D: cmp dword ptr [ebp + 0x34], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x34u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4750: jne 0x2d475b */
    if (CC_NE(fl)) goto L_2D475B;
    /* 2D4752: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4754: je 0x2d476b */
    if (CC_E(fl)) goto L_2D476B;
    /* 2D4756: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4759: je 0x2d476b */
    if (CC_E(fl)) goto L_2D476B;
L_2D475B: ;
    /* 2D475B: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D475E: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4761: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4764: call 0x2d39bd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002D39BD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2D4769: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2D476B: ;
    /* 2D476B: cmp dword ptr [ebp + 0x58], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D476E: jbe 0x2d478c */
    if (CC_BE(fl)) goto L_2D478C;
    /* 2D4770: cmp dword ptr [ebp + 0x34], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x34u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4773: jne 0x2d477e */
    if (CC_NE(fl)) goto L_2D477E;
    /* 2D4775: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4777: je 0x2d478c */
    if (CC_E(fl)) goto L_2D478C;
    /* 2D4779: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D477C: je 0x2d478c */
    if (CC_E(fl)) goto L_2D478C;
L_2D477E: ;
    /* 2D477E: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4781: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4784: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4787: call 0x2d3c8f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002D3C8F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2D478C: ;
    /* 2D478C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D478D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D478E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D478F: add ebp, 0x3c */
    ebp = lf_add(&fl, ebp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4792: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D4793: ret 0x3c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
