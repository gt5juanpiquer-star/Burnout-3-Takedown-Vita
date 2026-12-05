/* 0x0030396B — elevado automáticamente de 518 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0030396B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7490);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 40;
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
L_30396B: ;
    /* 30396B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30396C: mov ebp, esp */
    ebp = esp;
    /* 30396E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30396F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303970: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 303973: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303975: jne 0x30397f */
    if (CC_NE(fl)) goto L_30397F;
    /* 303977: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303979: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30397A: jmp 0x303b6c */
    goto L_303B6C;
L_30397F: ;
    /* 30397F: sub dword ptr [ebp + 0xc], 0x18 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 303983: and dword ptr [ebx + 0x64], 0 */
    U32((ebx + 0x64u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x64u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303987: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303988: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 30398A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30398B: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30398E: jae 0x303998 */
    if (CC_AE(fl)) goto L_303998;
L_303990: ;
    /* 303990: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 303992: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303993: jmp 0x303b6b */
    goto L_303B6B;
L_303998: ;
    /* 303998: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 30399B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30399C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30399D: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30399F: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039A6: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3039AB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3039AD: jne 0x303990 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303990; }
    /* 3039AF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3039B2: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3039B4: add dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 3039B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039B8: mov edi, eax */
    edi = eax;
    /* 3039BA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3039BC: mov edx, esi */
    edx = esi;
    /* 3039BE: mov dword ptr [ebx + 0x64], eax */
    U32((ebx + 0x64u), 0) = (uint32_t)(eax);
    /* 3039C1: je 0x303a07 */
    if (CC_E(fl)) goto L_303A07;
    /* 3039C3: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 3039C6: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3039C9: jbe 0x3039d3 */
    if (CC_BE(fl)) goto L_3039D3;
L_3039CB: ;
    /* 3039CB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3039CD: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3039CE: jmp 0x303b6a */
    goto L_303B6A;
L_3039D3: ;
    /* 3039D3: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3039D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039D7: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 3039D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039DA: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3039DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039DD: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3039E4: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3039E9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3039EB: jne 0x3039cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 3039ED: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3039F0: mov ecx, eax */
    ecx = eax;
    /* 3039F2: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3039F5: lea edi, [ebx + 0x42] */
    edi = (ebx + 0x42u);
    /* 3039F8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3039FA: mov ecx, eax */
    ecx = eax;
    /* 3039FC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3039FF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 303A01: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 303A03: lea edx, [eax + 4] */
    edx = (eax + 0x4u);
    /* 303A06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_303A07: ;
    /* 303A07: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 303A0A: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303A0D: ja 0x3039cb */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303A0F: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 303A12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A13: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 303A15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A16: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 303A18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A19: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A20: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303A25: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303A27: jne 0x3039cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303A29: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 303A2C: mov eax, edi */
    eax = edi;
    /* 303A2E: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 303A30: add dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 303A33: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303A35: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303A38: je 0x303a7d */
    if (CC_E(fl)) goto L_303A7D;
    /* 303A3A: lea ecx, [edi + eax] */
    ecx = (edi + eax);
    /* 303A3D: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303A40: ja 0x3039cb */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303A42: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 303A45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A46: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 303A48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A49: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303A4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A4C: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A52: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A53: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303A58: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303A5A: jne 0x3039cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303A60: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303A63: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303A66: mov ecx, eax */
    ecx = eax;
    /* 303A68: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303A6B: lea edi, [ebx + 0x68] */
    edi = (ebx + 0x68u);
    /* 303A6E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303A70: mov ecx, eax */
    ecx = eax;
    /* 303A72: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303A75: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303A78: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 303A7A: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 303A7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_303A7D: ;
    /* 303A7D: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 303A80: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303A83: ja 0x3039cb */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303A89: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 303A8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A8D: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 303A8F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A90: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303A92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A93: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303A9A: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303A9F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303AA1: jne 0x3039cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303AA7: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 303AAA: mov eax, edi */
    eax = edi;
    /* 303AAC: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 303AAE: add dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 303AB1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303AB3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 303AB6: je 0x303aff */
    if (CC_E(fl)) goto L_303AFF;
    /* 303AB8: lea ecx, [edi + eax] */
    ecx = (edi + eax);
    /* 303ABB: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303ABE: ja 0x3039cb */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303AC4: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 303AC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303AC8: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 303ACA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303ACB: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303ACD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303ACE: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303AD4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303AD5: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303ADA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303ADC: jne 0x3039cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303AE2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303AE5: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303AE8: mov ecx, eax */
    ecx = eax;
    /* 303AEA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303AED: lea edi, [ebx + 0x78] */
    edi = (ebx + 0x78u);
    /* 303AF0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303AF2: mov ecx, eax */
    ecx = eax;
    /* 303AF4: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303AF7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303AFA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 303AFC: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 303AFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_303AFF: ;
    /* 303AFF: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 303B02: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303B05: ja 0x3039cb */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303B0B: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 303B0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B0F: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 303B11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B12: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303B14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B15: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B1B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B1C: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303B21: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303B23: jne 0x3039cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303B29: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303B2C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 303B2E: add dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 303B31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303B33: je 0x303b63 */
    if (CC_E(fl)) goto L_303B63;
    /* 303B35: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 303B38: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303B3B: mov esi, eax */
    esi = eax;
    /* 303B3D: ja 0x3039cb */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3039CB; }
    /* 303B43: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303B45: jbe 0x303b63 */
    if (CC_BE(fl)) goto L_303B63;
L_303B47: ;
    /* 303B47: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 303B4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B4B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 303B4D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B4E: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303B50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B51: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B57: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303B58: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303B5D: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303B5F: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303B61: jne 0x303b47 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303B47; }
L_303B63: ;
    /* 303B63: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303B66: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303B68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_303B6A: ;
    /* 303B6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_303B6B: ;
    /* 303B6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_303B6C: ;
    /* 303B6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 303B6D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 303B6E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
