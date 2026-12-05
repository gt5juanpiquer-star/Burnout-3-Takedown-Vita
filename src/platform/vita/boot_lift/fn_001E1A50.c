/* 0x001E1A50 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E19F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001E1A50(uint32_t a_s0)
{
    XB_COV(4596);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E1A50: ;
    /* 1E1A50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A51: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A52: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1E1A56: movzx ebx, byte ptr [ebp + 3] */
    ebx = U8((ebp + 0x3u), 0);
    /* 1E1A5A: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 1E1A5D: je 0x1e1a70 */
    if (CC_E(fl)) goto L_1E1A70;
    /* 1E1A5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A61: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 1E1A64: lea edi, [ebp + 0x50] */
    edi = (ebp + 0x50u);
    /* 1E1A67: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 1E1A6C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E1A6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1A6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1E1A70: ;
    /* 1E1A70: mov eax, dword ptr [ebp + 0x98] */
    eax = U32((ebp + 0x98u), 0);
    /* 1E1A76: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A78: call 0x1e19f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E19F0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E1A7D: and bl, 0xfa */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0xFAu, 0xFFu, 0x80u));
    /* 1E1A80: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1A83: mov byte ptr [ebp + 3], bl */
    U8((ebp + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 1E1A86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1A87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E1A88: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
