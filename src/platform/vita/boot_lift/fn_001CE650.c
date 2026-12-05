/* 0x001CE650 — elevado automáticamente de 278 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CE650(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4183);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1CE650: ;
    /* 1CE650: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1CE654: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE655: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1CE659: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE65A: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE65C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE65E: jb 0x1ce75f */
    if (CC_B(fl)) goto L_1CE75F;
    /* 1CE664: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 1CE667: lea eax, [ecx + edi] */
    eax = (ecx + edi);
    /* 1CE66A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE66C: ja 0x1ce75f */
    if (CC_A(fl)) goto L_1CE75F;
    /* 1CE672: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE674: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE675: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE676: je 0x1ce69e */
    if (CC_E(fl)) goto L_1CE69E;
    /* 1CE678: mov ebp, dword ptr [edx + 8] */
    ebp = U32((edx + 0x8u), 0);
    /* 1CE67B: mov eax, esi */
    eax = esi;
    /* 1CE67D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE67F: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE681: mov edi, ebp */
    edi = ebp;
    /* 1CE683: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE685: cmp edi, 0x40000 */
    (void)lf_sub(&fl, edi, 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE68B: mov dword ptr [edx + 8], ebp */
    U32((edx + 0x8u), 0) = (uint32_t)(ebp);
    /* 1CE68E: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CE691: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1CE693: jl 0x1ce69e */
    if (CC_L(fl)) goto L_1CE69E;
    /* 1CE695: add edi, 0xfffc0000 */
    edi = lf_add(&fl, edi, 0xFFFC0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE69B: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
L_1CE69E: ;
    /* 1CE69E: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 1CE6A1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1CE6A5: lea ecx, [edi + eax] */
    ecx = (edi + eax);
    /* 1CE6A8: cmp ecx, 0x40000 */
    (void)lf_sub(&fl, ecx, 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6AE: jbe 0x1ce726 */
    if (CC_BE(fl)) goto L_1CE726;
    /* 1CE6B0: mov esi, dword ptr [edx + 0x14] */
    esi = U32((edx + 0x14u), 0);
    /* 1CE6B3: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6B5: mov ebx, 0x40000 */
    ebx = 0x40000u;
    /* 1CE6BA: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6BC: mov edi, dword ptr [edx + 0x18] */
    edi = U32((edx + 0x18u), 0);
    /* 1CE6BF: mov ecx, ebx */
    ecx = ebx;
    /* 1CE6C1: mov ebp, ecx */
    ebp = ecx;
    /* 1CE6C3: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6C6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CE6C8: mov ecx, ebp */
    ecx = ebp;
    /* 1CE6CA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6CD: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1CE6CF: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 1CE6D2: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1CE6D4: mov edi, dword ptr [edx + 0x18] */
    edi = U32((edx + 0x18u), 0);
    /* 1CE6D7: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6D9: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CE6DC: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6DE: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6E0: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1CE6E2: mov esi, dword ptr [edx + 0x14] */
    esi = U32((edx + 0x14u), 0);
    /* 1CE6E5: mov ebp, eax */
    ebp = eax;
    /* 1CE6E7: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6E9: mov ecx, ebp */
    ecx = ebp;
    /* 1CE6EB: mov ebx, ecx */
    ebx = ecx;
    /* 1CE6ED: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6F0: mov dword ptr [edx + 8], 0 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1CE6F7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CE6F9: mov ecx, ebx */
    ecx = ebx;
    /* 1CE6FB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE6FE: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1CE700: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 1CE703: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1CE705: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 1CE708: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE70A: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE70C: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE70E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CE70F: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 1CE712: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1CE714: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CE717: mov edx, dword ptr [edx + 0x18] */
    edx = U32((edx + 0x18u), 0);
    /* 1CE71A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1CE71E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CE71F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CE720: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1CE722: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CE723: ret 0x10 */
    goto Lret;
L_1CE726: ;
    /* 1CE726: mov ecx, dword ptr [edx + 0x14] */
    ecx = U32((edx + 0x14u), 0);
    /* 1CE729: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1CE72D: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE72F: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1CE731: mov ebp, dword ptr [edx + 8] */
    ebp = U32((edx + 0x8u), 0);
    /* 1CE734: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1CE736: mov edi, dword ptr [edx + 0x10] */
    edi = U32((edx + 0x10u), 0);
    /* 1CE739: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE73B: mov ecx, ebp */
    ecx = ebp;
    /* 1CE73D: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE73F: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE741: cmp ecx, 0x40000 */
    (void)lf_sub(&fl, ecx, 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE747: mov dword ptr [edx + 8], ebp */
    U32((edx + 0x8u), 0) = (uint32_t)(ebp);
    /* 1CE74A: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 1CE74C: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* 1CE74F: jne 0x1ce758 */
    if (CC_NE(fl)) goto L_1CE758;
    /* 1CE751: mov dword ptr [edx + 8], 0 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x0u);
L_1CE758: ;
    /* 1CE758: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CE759: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CE75A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CE75B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CE75C: ret 0x10 */
    goto Lret;
L_1CE75F: ;
    /* 1CE75F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CE760: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE762: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CE763: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { extern void wma_cap(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); wma_cap(a_s0, a_s1, a_s2, U32(a_s3, 0), eax); }      /* captura para el decodificador del anfitrión (boot_shims_wma.c) */
    return eax;
}
