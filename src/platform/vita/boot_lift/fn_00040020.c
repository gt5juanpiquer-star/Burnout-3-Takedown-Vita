/* 0x00040020 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00040020(uint32_t eax, uint32_t edx)
{
    XB_COV(1543);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_40020: ;
    /* 40020: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40021: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40022: mov esi, edx */
    esi = edx;
    /* 40024: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 40029: mov edi, eax */
    edi = eax;
    /* 4002B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4002D: lea esi, [edx + 0x40] */
    esi = (edx + 0x40u);
    /* 40030: lea edi, [eax + 0x40] */
    edi = (eax + 0x40u);
    /* 40033: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 40038: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4003A: lea esi, [edx + 0x80] */
    esi = (edx + 0x80u);
    /* 40040: lea edi, [eax + 0x80] */
    edi = (eax + 0x80u);
    /* 40046: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 4004B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4004D: lea esi, [edx + 0xc0] */
    esi = (edx + 0xC0u);
    /* 40053: lea edi, [eax + 0xc0] */
    edi = (eax + 0xC0u);
    /* 40059: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 4005E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 40060: lea ecx, [edx + 0x100] */
    ecx = (edx + 0x100u);
    /* 40066: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 40068: lea esi, [eax + 0x100] */
    esi = (eax + 0x100u);
    /* 4006E: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 40070: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 40073: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 40076: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 40079: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 4007C: mov edi, dword ptr [ecx + 0xc] */
    edi = U32((ecx + 0xCu), 0);
    /* 4007F: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 40082: mov edi, dword ptr [ecx + 0x10] */
    edi = U32((ecx + 0x10u), 0);
    /* 40085: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 40088: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 4008B: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 4008E: movaps xmm0, xmmword ptr [edx + 0x120] */
    lf_load_ps(&xm0, (edx + 0x120u));
    /* 40095: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 4009C: movaps xmm0, xmmword ptr [edx + 0x130] */
    lf_load_ps(&xm0, (edx + 0x130u));
    /* 400A3: movaps xmmword ptr [eax + 0x130], xmm0 */
    lf_store_ps((eax + 0x130u), &xm0);
    /* 400AA: movaps xmm0, xmmword ptr [edx + 0x140] */
    lf_load_ps(&xm0, (edx + 0x140u));
    /* 400B1: movaps xmmword ptr [eax + 0x140], xmm0 */
    lf_store_ps((eax + 0x140u), &xm0);
    /* 400B8: movaps xmm0, xmmword ptr [edx + 0x150] */
    lf_load_ps(&xm0, (edx + 0x150u));
    /* 400BF: movaps xmmword ptr [eax + 0x150], xmm0 */
    lf_store_ps((eax + 0x150u), &xm0);
    /* 400C6: movaps xmm0, xmmword ptr [edx + 0x160] */
    lf_load_ps(&xm0, (edx + 0x160u));
    /* 400CD: movaps xmmword ptr [eax + 0x160], xmm0 */
    lf_store_ps((eax + 0x160u), &xm0);
    /* 400D4: mov edx, dword ptr [edx + 0x170] */
    edx = U32((edx + 0x170u), 0);
    /* 400DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 400DB: mov dword ptr [eax + 0x170], edx */
    U32((eax + 0x170u), 0) = (uint32_t)(edx);
    /* 400E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 400E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
