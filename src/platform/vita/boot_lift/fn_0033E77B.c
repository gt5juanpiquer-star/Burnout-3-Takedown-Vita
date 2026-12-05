/* 0x0033E77B — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033DFFA(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033E77B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8179);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_33E77B: ;
    /* 33E77B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E77C: mov ebp, esp */
    ebp = esp;
    /* 33E77E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E77F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E780: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E781: mov esi, ecx */
    esi = ecx;
    /* 33E783: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 33E786: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33E78C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 33E78F: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E792: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 33E795: jae 0x33e86d */
    if (CC_AE(fl)) goto L_33E86D;
    /* 33E79B: cmp dword ptr [ebp + 0x14], 0x20 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E79F: ja 0x33e86d */
    if (CC_A(fl)) goto L_33E86D;
    /* 33E7A5: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33E7A8: lea eax, [edx + 0x16] */
    eax = (edx + 0x16u);
    /* 33E7AB: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E7AE: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E7B0: cmp dword ptr [eax + 0x44], ecx */
    (void)lf_sub(&fl, U32((eax + 0x44u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E7B3: lea edx, [edx + esi + 0xd00] */
    edx = (edx + esi + 0xD00u);
    /* 33E7BA: je 0x33e7c9 */
    if (CC_E(fl)) goto L_33E7C9;
    /* 33E7BC: mov dword ptr [eax + 0x44], ecx */
    U32((eax + 0x44u), 0) = (uint32_t)(ecx);
    /* 33E7BF: or byte ptr [edx], 1 */
    U8((edx), 0) = (uint8_t)(lf_logic(&fl, U8((edx), 0) | 0x1u, 0xFFu, 0x80u));
    /* 33E7C2: and dword ptr [esi + 0xd04], 0 */
    U32((esi + 0xD04u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xD04u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33E7C9: ;
    /* 33E7C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E7CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E7CB: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 33E7CE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33E7D0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E7D2: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33E7D5: lea esi, [eax + 0x54] */
    esi = (eax + 0x54u);
    /* 33E7D8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33E7D9: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33E7DB: je 0x33e7f5 */
    if (CC_E(fl)) goto L_33E7F5;
    /* 33E7DD: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 33E7E0: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 33E7E2: mov dword ptr [eax + 0x54], esi */
    U32((eax + 0x54u), 0) = (uint32_t)(esi);
    /* 33E7E5: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 33E7E8: mov dword ptr [eax + 0x58], ecx */
    U32((eax + 0x58u), 0) = (uint32_t)(ecx);
    /* 33E7EB: or byte ptr [edx], 2 */
    U8((edx), 0) = (uint8_t)(lf_logic(&fl, U8((edx), 0) | 0x2u, 0xFFu, 0x80u));
    /* 33E7EE: and dword ptr [ebx + 0xd04], 0 */
    U32((ebx + 0xD04u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xD04u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33E7F5: ;
    /* 33E7F5: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 33E7F8: cmp ecx, dword ptr [eax + 0x5c] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E7FB: jne 0x33e80f */
    if (CC_NE(fl)) goto L_33E80F;
    /* 33E7FD: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 33E800: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E802: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33E805: lea esi, [eax + 0x60] */
    esi = (eax + 0x60u);
    /* 33E808: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 33E80A: je 0x33e834 */
    if (CC_E(fl)) goto L_33E834;
    /* 33E80C: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
L_33E80F: ;
    /* 33E80F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E811: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 33E814: jbe 0x33e82a */
    if (CC_BE(fl)) goto L_33E82A;
    /* 33E816: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 33E819: lea edi, [eax + 0x60] */
    edi = (eax + 0x60u);
    /* 33E81C: mov eax, ecx */
    eax = ecx;
    /* 33E81E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E821: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E823: mov ecx, eax */
    ecx = eax;
    /* 33E825: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E828: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_33E82A: ;
    /* 33E82A: or byte ptr [edx], 4 */
    U8((edx), 0) = (uint8_t)(lf_logic(&fl, U8((edx), 0) | 0x4u, 0xFFu, 0x80u));
    /* 33E82D: and dword ptr [ebx + 0xd04], 0 */
    U32((ebx + 0xD04u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xD04u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33E834: ;
    /* 33E834: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E836: cmp dword ptr [ebp + 0x1c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E839: je 0x33e866 */
    if (CC_E(fl)) goto L_33E866;
    /* 33E83B: mov eax, dword ptr [ebx + 0xaf4] */
    eax = U32((ebx + 0xAF4u), 0);
    /* 33E841: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E843: je 0x33e866 */
    if (CC_E(fl)) goto L_33E866;
    /* 33E845: cmp dword ptr [ebx + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((ebx + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E84C: jb 0x33e866 */
    if (CC_B(fl)) goto L_33E866;
    /* 33E84E: cmp dword ptr [ebx + 0xd08], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xD08u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E854: jne 0x33e85e */
    if (CC_NE(fl)) goto L_33E85E;
    /* 33E856: cmp dword ptr [ebx + 0xd00], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xD00u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E85C: je 0x33e866 */
    if (CC_E(fl)) goto L_33E866;
L_33E85E: ;
    /* 33E85E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E85F: mov ecx, ebx */
    ecx = ebx;
    /* 33E861: call 0x33dffa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033DFFA)(ecx, P_U32(esp, 0));
    esp += 4;
L_33E866: ;
    /* 33E866: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E868: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E869: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33E86A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33E86B: jmp 0x33e86f */
    goto L_33E86F;
L_33E86D: ;
    /* 33E86D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33E86F: ;
    /* 33E86F: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 33E872: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33E878: mov eax, esi */
    eax = esi;
    /* 33E87A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E87B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33E87C: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
