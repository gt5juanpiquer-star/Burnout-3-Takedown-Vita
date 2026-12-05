/* 0x00336E80 — elevado automáticamente de 333 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003369DE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00336E80(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7991);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_336E80: ;
    /* 336E80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E81: mov ebp, esp */
    ebp = esp;
    /* 336E83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E84: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E85: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 336E88: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 336E8A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E8B: je 0x336f72 */
    if (CC_E(fl)) goto L_336F72;
    /* 336E91: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 336E94: mov ebx, dword ptr [edx + 0x10] */
    ebx = U32((edx + 0x10u), 0);
    /* 336E97: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336E99: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 336E9C: je 0x336f7c */
    if (CC_E(fl)) goto L_336F7C;
    /* 336EA2: mov ecx, dword ptr [edx + 0x14] */
    ecx = U32((edx + 0x14u), 0);
    /* 336EA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336EA7: cmp dword ptr [edx + 0x20], eax */
    (void)lf_sub(&fl, U32((edx + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336EAA: mov edi, ecx */
    edi = ecx;
    /* 336EAC: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 336EAF: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336EB1: sub edi, dword ptr [edx + 0x24] */
    edi = lf_sub(&fl, edi, U32((edx + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336EB4: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336EB6: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 336EB8: jae 0x336f72 */
    if (CC_AE(fl)) goto L_336F72;
    /* 336EBE: test byte ptr [edx + 0x30], 8 */
    (void)lf_logic(&fl, U8((edx + 0x30u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 336EC2: je 0x336ece */
    if (CC_E(fl)) goto L_336ECE;
    /* 336EC4: push 0xfffffc11 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC11u;
    /* 336EC9: jmp 0x336fc3 */
    goto L_336FC3;
L_336ECE: ;
    /* 336ECE: test byte ptr [edx + 0x2c], 3 */
    (void)lf_logic(&fl, U8((edx + 0x2Cu), 0) & 0x3u, 0xFFu, 0x80u);
    /* 336ED2: je 0x336ee3 */
    if (CC_E(fl)) goto L_336EE3;
    /* 336ED4: mov eax, 0x80 */
    eax = 0x80u;
    /* 336ED9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336EDB: jbe 0x336edf */
    if (CC_BE(fl)) goto L_336EDF;
    /* 336EDD: mov eax, esi */
    eax = esi;
L_336EDF: ;
    /* 336EDF: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336EE1: jmp 0x336f01 */
    goto L_336F01;
L_336EE3: ;
    /* 336EE3: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336EE5: mov edi, esi */
    edi = esi;
    /* 336EE7: ja 0x336eeb */
    if (CC_A(fl)) goto L_336EEB;
    /* 336EE9: mov edi, ecx */
    edi = ecx;
L_336EEB: ;
    /* 336EEB: mov eax, 0x100 */
    eax = 0x100u;
    /* 336EF0: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336EF2: jae 0x336efc */
    if (CC_AE(fl)) goto L_336EFC;
    /* 336EF4: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336EF6: ja 0x336efe */
    if (CC_A(fl)) goto L_336EFE;
    /* 336EF8: mov esi, ecx */
    esi = ecx;
    /* 336EFA: jmp 0x336efe */
    goto L_336EFE;
L_336EFC: ;
    /* 336EFC: mov esi, eax */
    esi = eax;
L_336EFE: ;
    /* 336EFE: lea eax, [ecx + esi] */
    eax = (ecx + esi);
L_336F01: ;
    /* 336F01: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336F04: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 336F07: mov edi, eax */
    edi = eax;
    /* 336F09: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 336F0B: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 336F0E: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 336F11: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336F13: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336F15: jne 0x336f36 */
    if (CC_NE(fl)) goto L_336F36;
    /* 336F17: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336F1A: and edi, 0xfffffffc */
    edi = lf_logic(&fl, edi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 336F1D: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336F1F: lea ecx, [edi + esi] */
    ecx = (edi + esi);
    /* 336F22: cmp ecx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336F25: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 336F28: jbe 0x336f31 */
    if (CC_BE(fl)) goto L_336F31;
    /* 336F2A: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 336F2D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336F2F: jmp 0x336f65 */
    goto L_336F65;
L_336F31: ;
    /* 336F31: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 336F34: jmp 0x336f65 */
    goto L_336F65;
L_336F36: ;
    /* 336F36: lea ecx, [edi + 3] */
    ecx = (edi + 0x3u);
    /* 336F39: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 336F3C: add dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 336F3F: mov ebx, esi */
    ebx = esi;
    /* 336F41: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 336F44: cmp esi, dword ptr [eax + 4] */
    (void)lf_sub(&fl, esi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336F47: jbe 0x336f50 */
    if (CC_BE(fl)) goto L_336F50;
    /* 336F49: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 336F4C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336F4E: jmp 0x336f63 */
    goto L_336F63;
L_336F50: ;
    /* 336F50: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 336F53: mov eax, ecx */
    eax = ecx;
    /* 336F55: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 336F58: mov edi, ebx */
    edi = ebx;
    /* 336F5A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 336F5C: mov ecx, eax */
    ecx = eax;
    /* 336F5E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336F61: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_336F63: ;
    /* 336F63: mov eax, ebx */
    eax = ebx;
L_336F65: ;
    /* 336F65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336F67: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 336F6A: je 0x336fbe */
    if (CC_E(fl)) goto L_336FBE;
    /* 336F6C: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336F6F: add dword ptr [edx + 0x24], eax */
    U32((edx + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((edx + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_336F72: ;
    /* 336F72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336F74: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_336F75: ;
    /* 336F75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 336F76: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 336F77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 336F78: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 336F79: ret 8 */
    goto Lret;
L_336F7C: ;
    /* 336F7C: mov eax, dword ptr [edx + 0x28] */
    eax = U32((edx + 0x28u), 0);
    /* 336F7F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336F81: mov eax, 0x80 */
    eax = 0x80u;
    /* 336F86: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336F88: ja 0x336f8c */
    if (CC_A(fl)) goto L_336F8C;
    /* 336F8A: mov esi, eax */
    esi = eax;
L_336F8C: ;
    /* 336F8C: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 336F8E: mov dword ptr [edx + 0x14], esi */
    U32((edx + 0x14u), 0) = (uint32_t)(esi);
    /* 336F91: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 336F94: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336F97: and esi, 0xfffffffc */
    esi = lf_logic(&fl, esi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 336F9A: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336F9C: cmp esi, dword ptr [eax + 4] */
    (void)lf_sub(&fl, esi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336F9F: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 336FA2: jbe 0x336fa9 */
    if (CC_BE(fl)) goto L_336FA9;
    /* 336FA4: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 336FA7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_336FA9: ;
    /* 336FA9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336FAB: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 336FAE: je 0x336fba */
    if (CC_E(fl)) goto L_336FBA;
    /* 336FB0: mov eax, dword ptr [edx + 0x28] */
    eax = U32((edx + 0x28u), 0);
    /* 336FB3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336FB5: mov dword ptr [edx + 0x24], eax */
    U32((edx + 0x24u), 0) = (uint32_t)(eax);
    /* 336FB8: jmp 0x336f72 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_336F72; }
L_336FBA: ;
    /* 336FBA: and dword ptr [edx + 0x24], 0 */
    U32((edx + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_336FBE: ;
    /* 336FBE: push 0xfffffc12 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC12u;
L_336FC3: ;
    /* 336FC3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336FC4: call 0x3369de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 336FC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336FCB: jmp 0x336f75 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_336F75; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
