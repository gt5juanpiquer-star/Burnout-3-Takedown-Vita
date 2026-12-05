/* 0x000C2590 — elevado automáticamente de 352 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1310(void);
extern void fn_001C1420(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_f_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C2590(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2571);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C2590: ;
    /* C2590: sub esp, 0x8c */
    esp = lf_sub(&fl, esp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C2596: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2597: mov ebp, dword ptr [esp + 0x94] */
    ebp = P_U32((esp + 0x94u), 0);
    /* C259E: mov cl, byte ptr [ebp + 0xa] */
    SET_LO8(ecx, U8((ebp + 0xAu), 0));
    /* C25A1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* C25A3: je 0xc26f1 */
    if (CC_E(fl)) goto L_C26F1;
    /* C25A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C25AB: movss xmm0, dword ptr [ebp + 0xb4] */
    xm0.u[0] = U32((ebp + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C25B3: addss xmm0, dword ptr [ebp + 0xac] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xACu), 0);
    /* C25BB: addss xmm0, dword ptr [ebp + 0xa8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xA8u), 0);
    /* C25C3: movss xmm4, dword ptr [ebp + 0x858] */
    xm4.u[0] = U32((ebp + 0x858u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C25CB: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* C25CF: mulss xmm4, dword ptr [0x3b1c48] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1C48u, 0);
    /* C25D7: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* C25DB: jle 0xc26f1 */
    if (CC_LE(fl)) goto L_C26F1;
    /* C25E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C25E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C25E3: lea ebp, [ebp + eax*4 + 0x818] */
    ebp = (ebp + eax * 4 + 0x818u);
    /* C25EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C25EB: jmp 0xc25f0 */
    goto L_C25F0;
L_C25F0: ;
    /* C25F0: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* C25F3: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C25F7: je 0xc26da */
    if (CC_E(fl)) goto L_C26DA;
    /* C25FD: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* C2603: mov edx, esi */
    edx = esi;
    /* C2605: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* C260A: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* C260D: jbe 0xc26da */
    if (CC_BE(fl)) goto L_C26DA;
    /* C2613: mov ecx, 0x20 */
    ecx = 0x20u;
    /* C2618: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* C261C: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* C2620: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* C2622: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C2626: jmp 0xc2630 */
    goto L_C2630;
L_C2630: ;
    /* C2630: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C2634: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* C263A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C263C: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* C2640: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2641: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* C2645: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* C2648: call 0x1c1420 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_f_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001C1420)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12), xm3.f[0], P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), eax, ecx, edx, edi);
    esp += 8;
    /* C264D: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* C2651: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* C2655: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C2657: je 0xc26da */
    if (CC_E(fl)) goto L_C26DA;
    /* C265D: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* C2660: mov eax, edx */
    eax = edx;
    /* C2662: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* C2664: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C2666: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C2668: mov ecx, eax */
    ecx = eax;
    /* C266A: mov ebx, ecx */
    ebx = ecx;
    /* C266C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C266F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* C2671: mov ecx, ebx */
    ecx = ebx;
    /* C2673: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C2676: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* C2678: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* C267B: mov word ptr [eax + ecx], 0 */
    U16((eax + ecx), 0) = (uint16_t)(0x0u);
    /* C2681: cmp word ptr [edx], 0 */
    (void)lf_sub(&fl, U16((edx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C2685: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* C2689: je 0xc26da */
    if (CC_E(fl)) goto L_C26DA;
    /* C268B: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* C268F: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C2692: jl 0xc26bf */
    if (CC_L(fl)) goto L_C26BF;
    /* C2694: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* C269B: add eax, 0x7f0 */
    eax = lf_add(&fl, eax, 0x7F0u, 0xFFFFFFFFu, 0x80000000u);
L_C26A0: ;
    /* C26A0: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C26A3: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C26A5: mov ecx, 8 */
    ecx = 0x8u;
    /* C26AA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* C26AC: mov esi, dword ptr [eax + 0x2c] */
    esi = U32((eax + 0x2Cu), 0);
    /* C26AF: mov edi, dword ptr [eax + 0x28] */
    edi = U32((eax + 0x28u), 0);
    /* C26B2: mov ecx, 0x20 */
    ecx = 0x20u;
    /* C26B7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C26BA: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C26BB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* C26BD: jne 0xc26a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C26A0; }
L_C26BF: ;
    /* C26BF: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* C26C2: mov word ptr [eax], 0x20 */
    U16((eax), 0) = (uint16_t)(0x20u);
    /* C26C7: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* C26CA: mov word ptr [ecx + 2], 0 */
    U16((ecx + 0x2u), 0) = (uint16_t)(0x0u);
    /* C26D0: cmp word ptr [edx], 0 */
    (void)lf_sub(&fl, U16((edx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C26D4: jne 0xc2630 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C2630; }
L_C26DA: ;
    /* C26DA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* C26DE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C26DF: sub ebp, 4 */
    ebp = lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C26E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C26E4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* C26E8: jg 0xc25f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_C25F0; }
    /* C26EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C26EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C26F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_C26F1: ;
    /* C26F1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C26F2: add esp, 0x8c */
    esp = lf_add(&fl, esp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C26F8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
