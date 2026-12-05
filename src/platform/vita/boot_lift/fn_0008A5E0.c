/* 0x0008A5E0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0008A5E0(uint32_t a_s0)
{
    XB_COV(2143);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8A5E0: ;
    /* 8A5E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A5E1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 8A5E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A5E6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A5E8: mov eax, 0x468ab4 */
    eax = 0x468AB4u;
    /* 8A5ED: lea ecx, [ecx] */
    ecx = (ecx);
L_8A5F0: ;
    /* 8A5F0: mov dl, byte ptr [eax - 0x34] */
    SET_LO8(edx, U8((eax + 0xFFFFFFCCu), 0));
    /* 8A5F3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8A5F5: je 0x8a5fe */
    if (CC_E(fl)) goto L_8A5FE;
    /* 8A5F7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 8A5F9: cmp edx, dword ptr [esi + 0x34] */
    (void)lf_sub(&fl, edx, U32((esi + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8A5FC: je 0x8a60e */
    if (CC_E(fl)) goto L_8A60E;
L_8A5FE: ;
    /* 8A5FE: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A601: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8A602: cmp eax, 0x468c74 */
    (void)lf_sub(&fl, eax, 0x468C74u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A607: jl 0x8a5f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8A5F0; }
    /* 8A609: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A60A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8A60B: ret 4 */
    goto Lret;
L_8A60E: ;
    /* 8A60E: imul ecx, ecx, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8A611: lea eax, [ecx + 0x468a80] */
    eax = (ecx + 0x468A80u);
    /* 8A617: mov ecx, 0xe */
    ecx = 0xEu;
    /* 8A61C: mov edi, eax */
    edi = eax;
    /* 8A61E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 8A620: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A621: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 8A624: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8A625: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
