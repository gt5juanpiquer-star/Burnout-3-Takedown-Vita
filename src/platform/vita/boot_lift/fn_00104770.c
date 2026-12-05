/* 0x00104770 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00104770(uint32_t eax, uint32_t edx)
{
    XB_COV(2995);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_104770: ;
    /* 104770: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104771: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104772: mov esi, edx */
    esi = edx;
    /* 104774: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* 10477A: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 10477F: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 104782: mov ecx, 0x18 */
    ecx = 0x18u;
    /* 104787: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 104789: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10478A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10478B: jne 0x10478f */
    if (CC_NE(fl)) goto L_10478F;
    /* 10478D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_10478F: ;
    /* 10478F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 104791: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 104794: je 0x10479b */
    if (CC_E(fl)) goto L_10479B;
    /* 104796: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* 104799: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_10479B: ;
    /* 10479B: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 10479D: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 1047A0: mov byte ptr [eax + 3], 0x12 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x12u);
    /* 1047A4: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 1047A8: mov byte ptr [eax + 2], 1 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x1u);
    /* 1047AC: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1047AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
