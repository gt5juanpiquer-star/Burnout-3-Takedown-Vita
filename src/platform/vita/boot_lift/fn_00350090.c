/* 0x00350090 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00350090(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8479);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_350090: ;
    /* 350090: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350091: mov ebp, esp */
    ebp = esp;
    /* 350093: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350094: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350095: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 350098: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 35009B: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 35009E: mov ecx, edi */
    ecx = edi;
    /* 3500A0: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3500A2: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3500A5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3500A8: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3500AA: jg 0x3500b0 */
    if (CC_G(fl)) goto L_3500B0;
    /* 3500AC: mov ecx, edx */
    ecx = edx;
    /* 3500AE: jmp 0x350116 */
    goto L_350116;
L_3500B0: ;
    /* 3500B0: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3500B2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3500B4: mov ecx, edx */
    ecx = edx;
    /* 3500B6: jmp 0x35010e */
    goto L_35010E;
L_3500C0: ;
    /* 3500C0: prefetchnta byte ptr [esi + 0x40] */
    /* 3500C4: prefetchnta byte ptr [esi + 0x60] */
    /* 3500C8: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 3500CB: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 3500CF: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 3500D3: movq mm3, qword ptr [esi + 0x18] */
    mmx[3] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 3500D7: movq mm4, qword ptr [esi + 0x20] */
    mmx[4] = ((uint64_t)U32((esi + 0x20u), 0) | ((uint64_t)U32((esi + 0x20u), 4) << 32));
    /* 3500DB: movq mm5, qword ptr [esi + 0x28] */
    mmx[5] = ((uint64_t)U32((esi + 0x28u), 0) | ((uint64_t)U32((esi + 0x28u), 4) << 32));
    /* 3500DF: movq mm6, qword ptr [esi + 0x30] */
    mmx[6] = ((uint64_t)U32((esi + 0x30u), 0) | ((uint64_t)U32((esi + 0x30u), 4) << 32));
    /* 3500E3: movq mm7, qword ptr [esi + 0x38] */
    mmx[7] = ((uint64_t)U32((esi + 0x38u), 0) | ((uint64_t)U32((esi + 0x38u), 4) << 32));
    /* 3500E7: movntq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 3500EA: movntq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3500EE: movntq qword ptr [edi + 0x10], mm2 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[2]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 3500F2: movntq qword ptr [edi + 0x18], mm3 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[3]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 3500F6: movntq qword ptr [edi + 0x20], mm4 */
    U32((edi + 0x20u), 0) = (uint32_t)mmx[4]; U32((edi + 0x20u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 3500FA: movntq qword ptr [edi + 0x28], mm5 */
    U32((edi + 0x28u), 0) = (uint32_t)mmx[5]; U32((edi + 0x28u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 3500FE: movntq qword ptr [edi + 0x30], mm6 */
    U32((edi + 0x30u), 0) = (uint32_t)mmx[6]; U32((edi + 0x30u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 350102: movntq qword ptr [edi + 0x38], mm7 */
    U32((edi + 0x38u), 0) = (uint32_t)mmx[7]; U32((edi + 0x38u), 4) = (uint32_t)(mmx[7] >> 32);
    /* 350106: nop  */
    /* 350107: nop  */
    /* 350108: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 35010B: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_35010E: ;
    /* 35010E: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 350111: jge 0x3500c0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_3500C0; }
    /* 350113: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_350116: ;
    /* 350116: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 350118: emms  */
    /* 35011A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35011B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35011C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35011D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
