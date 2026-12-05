/* 0x001B59F0 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00364099(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B59F0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3849);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_1B59F0: ;
    /* 1B59F0: mov al, byte ptr [ecx + 8] */
    SET_LO8(eax, U8((ecx + 0x8u), 0));
    /* 1B59F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B59F5: je 0x1b5a30 */
    if (CC_E(fl)) goto L_1B5A30;
    /* 1B59F7: mov eax, dword ptr [ecx + 0x11c] */
    eax = U32((ecx + 0x11Cu), 0);
    /* 1B59FD: mov edx, dword ptr [ecx + 0x118] */
    edx = U32((ecx + 0x118u), 0);
    /* 1B5A03: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5A06: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5A07: mov esi, dword ptr [eax + edx + 4] */
    esi = U32((eax + edx + 0x4u), 0);
    /* 1B5A0B: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 1B5A0F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B5A11: je 0x1b5a2f */
    if (CC_E(fl)) goto L_1B5A2F;
    /* 1B5A13: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5A14: lea edx, [ecx + 0xd0] */
    edx = (ecx + 0xD0u);
    /* 1B5A1A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5A1C: mov edi, edx */
    edi = edx;
    /* 1B5A1E: mov ecx, 0x11 */
    ecx = 0x11u;
    /* 1B5A23: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1B5A25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5A26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5A27: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 1B5A29: call 0x364099 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00364099)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B5A2E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1B5A2F: ;
    /* 1B5A2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1B5A30: ;
    /* 1B5A30: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
