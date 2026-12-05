/* 0x00018550 — elevado automáticamente de 204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B6D0(void);
extern void fn_0001BF70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00018550(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1185);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18550: ;

    /* 18550: imul eax, eax, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18556: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18557: mov ebx, dword ptr [0x44d37c] */
    ebx = U32(0x0044D37Cu, 0);
    /* 1855D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1855E: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 18562: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18563: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18564: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 18566: lea esi, [eax + 0x20] */
    esi = (eax + 0x20u);
    /* 18569: mov ecx, 0x38cc */
    ecx = 0x38CCu;
    /* 1856E: mov edi, 0x44da40 */
    edi = 0x44DA40u;
    /* 18573: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 18575: lea esi, [eax + 0xe350] */
    esi = (eax + 0xE350u);
    /* 1857B: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 18580: mov edi, 0x4ae560 */
    edi = 0x4AE560u;
    /* 18585: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18589: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1858B: call 0x1b6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001B6D0)(ebx);
    /* 18590: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 18594: mov ecx, 0x127 */
    ecx = 0x127u;
    /* 18599: add esi, 0xe390 */
    esi = lf_add(&fl, esi, 0xE390u, 0xFFFFFFFFu, 0x80000000u);
    /* 1859F: mov edi, ebx */
    edi = ebx;
    /* 185A1: mov eax, ebx */
    eax = ebx;
    /* 185A3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 185A5: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0001BF70)(eax);
    /* 185AA: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 185AF: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 185B4: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 185B9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 185BB: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 185BD: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 185C0: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 185C3: mov dl, byte ptr [ebp + 0xe82b] */
    SET_LO8(edx, U8((ebp + 0xE82Bu), 0));
    /* 185C9: mov ecx, dword ptr [ebp + 0xe390] */
    ecx = U32((ebp + 0xE390u), 0);
    /* 185CF: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 185D2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 185D4: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 185D7: mov byte ptr [ebp + 0x10], dl */
    U8((ebp + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 185DA: mov cl, byte ptr [ebp + 0x1d22b] */
    SET_LO8(ecx, U8((ebp + 0x1D22Bu), 0));
    /* 185E0: mov eax, dword ptr [ebp + 0x1cd90] */
    eax = U32((ebp + 0x1CD90u), 0);
    /* 185E6: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 185E9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 185EB: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 185EE: mov byte ptr [ebp + 0x11], cl */
    U8((ebp + 0x11u), 0) = (uint8_t)(LO8(ecx));
    /* 185F1: mov al, byte ptr [ebp + 0x2bc2b] */
    SET_LO8(eax, U8((ebp + 0x2BC2Bu), 0));
    /* 185F7: mov edx, dword ptr [ebp + 0x2b790] */
    edx = U32((ebp + 0x2B790u), 0);
    /* 185FD: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 18601: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 18604: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18606: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 18609: mov byte ptr [ebp + 0x12], al */
    U8((ebp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 1860C: mov edx, dword ptr [ecx + 0xe82c] */
    edx = U32((ecx + 0xE82Cu), 0);
    /* 18612: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18613: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18614: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 18617: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18618: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18619: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
