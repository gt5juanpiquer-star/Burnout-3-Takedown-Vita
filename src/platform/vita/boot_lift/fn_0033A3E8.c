/* 0x0033A3E8 — elevado automáticamente de 204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0033A3E8(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8077);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33A3E8: ;
    /* 33A3E8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A3E9: mov ebp, esp */
    ebp = esp;
    /* 33A3EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A3EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A3ED: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33A3F3: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33A3F6: cmp dword ptr [esi + 0x30], 0 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A3FA: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 33A3FD: je 0x33a409 */
    if (CC_E(fl)) goto L_33A409;
    /* 33A3FF: mov esi, 0x80072733 */
    esi = 0x80072733u;
    /* 33A404: jmp 0x33a4a4 */
    goto L_33A4A4;
L_33A409: ;
    /* 33A409: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 33A40C: cmp eax, dword ptr [esi + 0x58] */
    (void)lf_sub(&fl, eax, U32((esi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33A40F: jae 0x33a418 */
    if (CC_AE(fl)) goto L_33A418;
    /* 33A411: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A413: jmp 0x33a4a4 */
    goto L_33A4A4;
L_33A418: ;
    /* 33A418: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A419: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 33A41C: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 33A41F: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 33A422: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A424: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A426: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A429: lea eax, [eax + ecx*8 + 0x18] */
    eax = (eax + ecx * 8 + 0x18u);
    /* 33A42D: push 0x6454454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6454454Eu;
    /* 33A432: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A433: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33A439: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A43B: jne 0x33a444 */
    if (CC_NE(fl)) goto L_33A444;
    /* 33A43D: mov esi, 0x80072747 */
    esi = 0x80072747u;
    /* 33A442: jmp 0x33a4a3 */
    goto L_33A4A3;
L_33A444: ;
    /* 33A444: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A445: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 33A448: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 33A44A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33A44B: mov esi, ebx */
    esi = ebx;
    /* 33A44D: mov edi, eax */
    edi = eax;
    /* 33A44F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33A451: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A453: cmp dword ptr [ebx + 0x14], edx */
    (void)lf_sub(&fl, U32((ebx + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A456: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 33A459: je 0x33a46b */
    if (CC_E(fl)) goto L_33A46B;
    /* 33A45B: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 33A45E: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 33A461: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33A462: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33A463: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33A464: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33A465: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 33A468: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_33A46B: ;
    /* 33A46B: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 33A46E: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 33A471: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 33A474: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A477: mov ebx, ecx */
    ebx = ecx;
    /* 33A479: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A47C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33A47E: mov ecx, ebx */
    ecx = ebx;
    /* 33A480: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A483: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33A485: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 33A488: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 33A48A: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 33A48D: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 33A48F: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 33A492: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 33A494: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 33A496: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 33A498: mov eax, 0x800703e5 */
    eax = 0x800703E5u;
    /* 33A49D: mov esi, eax */
    esi = eax;
    /* 33A49F: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 33A4A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33A4A3: ;
    /* 33A4A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33A4A4: ;
    /* 33A4A4: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 33A4A7: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33A4AD: mov eax, esi */
    eax = esi;
    /* 33A4AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33A4B0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33A4B1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
