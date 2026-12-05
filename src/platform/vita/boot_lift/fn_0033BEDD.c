/* 0x0033BEDD — elevado automáticamente de 5106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0033BEDD(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8110);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(5520), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 5520 - 44;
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
L_33BEDD: ;
    /* 33BEDD: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33BEE3: jmp 0x33d1e1 */
    goto L_33D1E1;
L_33D1E1: ;
    /* 33D1E1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D1E2: mov ebp, esp */
    ebp = esp;
    /* 33D1E4: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D1E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D1E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D1E9: mov esi, ecx */
    esi = ecx;
    /* 33D1EB: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33D1F1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33D1F4: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D1F7: mov byte ptr [ebp - 0xc], al */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(eax));
    /* 33D1FA: jae 0x33d2bc */
    if (CC_AE(fl)) goto L_33D2BC;
    /* 33D200: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33D203: add ebx, 0x16 */
    ebx = lf_add(&fl, ebx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D206: shl ebx, 7 */
    ebx = lf_shl(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D209: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D20A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 33D20D: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D20F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D211: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 33D214: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 33D217: jbe 0x33d2b6 */
    if (CC_BE(fl)) goto L_33D2B6;
    /* 33D21D: jmp 0x33d222 */
    goto L_33D222;
L_33D21F: ;
    /* 33D21F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_33D222: ;
    /* 33D222: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33D224: mov eax, ecx */
    eax = ecx;
    /* 33D226: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D229: mov edx, ecx */
    edx = ecx;
    /* 33D22B: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D22E: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D231: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D232: cmp edx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D235: lea esi, [ebx + eax*4 + 8] */
    esi = (ebx + eax * 4 + 0x8u);
    /* 33D239: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 33D23C: ja 0x33d2b6 */
    if (CC_A(fl)) goto L_33D2B6;
    /* 33D23E: lea esi, [edx + eax] */
    esi = (edx + eax);
    /* 33D241: cmp esi, 0xf */
    (void)lf_sub(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D244: ja 0x33d2b6 */
    if (CC_A(fl)) goto L_33D2B6;
    /* 33D246: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D249: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 33D24B: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 33D24E: and dword ptr [ebp + 0xc], 0xffffff00 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u));
    /* 33D255: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 33D258: jbe 0x33d271 */
    if (CC_BE(fl)) goto L_33D271;
    /* 33D25A: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D25D: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D260: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D262: jne 0x33d2b6 */
    if (CC_NE(fl)) goto L_33D2B6;
    /* 33D264: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D267: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D26A: lea esi, [edx - 1] */
    esi = (edx + 0xFFFFFFFFu);
    /* 33D26D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D26F: jne 0x33d2b6 */
    if (CC_NE(fl)) goto L_33D2B6;
L_33D271: ;
    /* 33D271: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D275: jbe 0x33d280 */
    if (CC_BE(fl)) goto L_33D280;
    /* 33D277: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D27A: mov ecx, edx */
    ecx = edx;
    /* 33D27C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33D27E: jmp 0x33d2a4 */
    goto L_33D2A4;
L_33D280: ;
    /* 33D280: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D283: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D286: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 33D288: jbe 0x33d2a7 */
    if (CC_BE(fl)) goto L_33D2A7;
    /* 33D28A: lea ecx, [edx*4 - 4] */
    ecx = (edx * 4 + 0xFFFFFFFCu);
    /* 33D291: mov esi, ecx */
    esi = ecx;
    /* 33D293: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D296: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D299: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D29B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33D29D: mov ecx, esi */
    ecx = esi;
    /* 33D29F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2A2: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_33D2A4: ;
    /* 33D2A4: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_33D2A7: ;
    /* 33D2A7: sub dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 33D2AA: lea eax, [edi + edx*4] */
    eax = (edi + edx * 4);
    /* 33D2AD: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33D2B0: jne 0x33d21f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33D21F; }
L_33D2B6: ;
    /* 33D2B6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2B8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D2B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D2BA: jmp 0x33d2be */
    goto L_33D2BE;
L_33D2BC: ;
    /* 33D2BC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33D2BE: ;
    /* 33D2BE: mov cl, byte ptr [ebp - 0xc] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF4u), 0));
    /* 33D2C1: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33D2C7: mov eax, esi */
    eax = esi;
    /* 33D2C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D2CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33D2CB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33D2CC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
