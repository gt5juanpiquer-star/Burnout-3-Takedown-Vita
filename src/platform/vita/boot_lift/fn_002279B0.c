/* 0x002279B0 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002435C0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002279B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6055);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2279B0: ;
    /* 2279B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2279B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2279B2: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 2279B7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2279BB: mov ecx, dword ptr [edx + 0x400] */
    ecx = U32((edx + 0x400u), 0);
    /* 2279C1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2279C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2279C5: jle 0x2279ef */
    if (CC_LE(fl)) goto L_2279EF;
    /* 2279C7: jmp 0x2279d0 */
    goto L_2279D0;
L_2279D0: ;
    /* 2279D0: mov ecx, esi */
    ecx = esi;
    /* 2279D2: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2279D5: mov edi, 1 */
    edi = 0x1u;
    /* 2279DA: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2279DC: test eax, edi */
    (void)lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2279DE: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 2279E1: mov byte ptr [esi + edx], cl */
    U8((esi + edx), 0) = (uint8_t)(LO8(ecx));
    /* 2279E4: mov ecx, dword ptr [edx + 0x400] */
    ecx = U32((edx + 0x400u), 0);
    /* 2279EA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2279EB: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2279ED: jl 0x2279d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2279D0; }
L_2279EF: ;
    /* 2279EF: mov ecx, dword ptr [edx + 0x400] */
    ecx = U32((edx + 0x400u), 0);
    /* 2279F5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2279F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2279F9: jle 0x227a1c */
    if (CC_LE(fl)) goto L_227A1C;
    /* 2279FB: jmp 0x227a00 */
    goto L_227A00;
L_227A00: ;
    /* 227A00: mov cl, byte ptr [esi + edx] */
    SET_LO8(ecx, U8((esi + edx), 0));
L_227A03: ;
    /* 227A03: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227A04: imul eax, eax, 0x10dcd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x10DCDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 227A0A: xor cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(eax), 0xFFu, 0x80u));
    /* 227A0C: je 0x227a03 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_227A03; }
    /* 227A0E: mov byte ptr [esi + edx], cl */
    U8((esi + edx), 0) = (uint8_t)(LO8(ecx));
    /* 227A11: mov ecx, dword ptr [edx + 0x400] */
    ecx = U32((edx + 0x400u), 0);
    /* 227A17: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227A18: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 227A1A: jl 0x227a00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_227A00; }
L_227A1C: ;
    /* 227A1C: mov eax, dword ptr [edx + 0x400] */
    eax = U32((edx + 0x400u), 0);
    /* 227A22: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 227A26: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 227A2A: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 227A2C: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 227A2F: mov byte ptr [edx + 1], 2 */
    U8((edx + 0x1u), 0) = (uint8_t)(0x2u);
    /* 227A33: lea edi, [eax + edx] */
    edi = (eax + edx);
    /* 227A36: mov edx, ecx */
    edx = ecx;
    /* 227A38: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227A3B: mov byte ptr [edi - 1], 0 */
    U8((edi + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 227A3F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 227A41: mov ecx, edx */
    ecx = edx;
    /* 227A43: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 227A46: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 227A48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227A49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227A4A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
