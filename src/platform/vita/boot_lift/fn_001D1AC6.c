/* 0x001D1AC6 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RaiseException [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001D1AC6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4279);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D1AC6: ;
    /* 1D1AC6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1AC7: mov ebp, esp */
    ebp = esp;
    /* 1D1AC9: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1ACC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D1ACF: and dword ptr [ebp - 0x48], 0 */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFB8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D1AD3: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* 1D1AD6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D1AD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1ADA: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 1D1ADD: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1AE0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1AE2: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 1D1AE5: mov dword ptr [ebp - 0x44], 0x1d1ac6 */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(0x1D1AC6u);
    /* 1D1AEC: je 0x1d1b09 */
    if (CC_E(fl)) goto L_1D1B09;
    /* 1D1AEE: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D1AF1: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1AF4: jbe 0x1d1af9 */
    if (CC_BE(fl)) goto L_1D1AF9;
    /* 1D1AF6: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 1D1AF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1D1AF9: ;
    /* 1D1AF9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1AFB: mov dword ptr [ebp - 0x40], ecx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ecx);
    /* 1D1AFE: je 0x1d1b0d */
    if (CC_E(fl)) goto L_1D1B0D;
    /* 1D1B00: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1B01: lea edi, [ebp - 0x3c] */
    edi = (ebp + 0xFFFFFFC4u);
    /* 1D1B04: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D1B06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D1B07: jmp 0x1d1b0d */
    goto L_1D1B0D;
L_1D1B09: ;
    /* 1D1B09: and dword ptr [ebp - 0x40], 0 */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFC0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D1B0D: ;
    /* 1D1B0D: lea eax, [ebp - 0x50] */
    eax = (ebp + 0xFFFFFFB0u);
    /* 1D1B10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1B11: call dword ptr [0x36bc30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC30u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D1B17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D1B18: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D1B19: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
