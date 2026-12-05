/* 0x00304A04 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030596C(void);
extern void fn_0030596F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00304A04(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7504);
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_304A04: ;
    /* 304A04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304A05: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304A09: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 304A0B: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304A0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304A10: call 0x30596c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0030596C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 304A15: push 0x1a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A0u;
    /* 304A1A: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 304A1F: mov edx, eax */
    edx = eax;
    /* 304A21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304A23: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 304A25: je 0x304ab9 */
    if (CC_E(fl)) goto L_304AB9;
    /* 304A2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304A2C: push 0x4e */
    esp -= 4;
    P_U32(esp, 0) = 0x4Eu;
    /* 304A2E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 304A2F: lea edi, [edx + 0x30] */
    edi = (edx + 0x30u);
    /* 304A32: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 304A34: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 304A37: mov word ptr [edx + 8], si */
    U16((edx + 0x8u), 0) = (uint16_t)(LO16(esi));
    /* 304A3B: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 304A3E: mov word ptr [edx + 0x10], si */
    U16((edx + 0x10u), 0) = (uint16_t)(LO16(esi));
    /* 304A42: mov dword ptr [edx + 0x14], esi */
    U32((edx + 0x14u), 0) = (uint32_t)(esi);
    /* 304A45: mov dword ptr [edx + 0x18], esi */
    U32((edx + 0x18u), 0) = (uint32_t)(esi);
    /* 304A48: mov dword ptr [edx + 0x1c], esi */
    U32((edx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 304A4B: mov dword ptr [edx + 0x20], esi */
    U32((edx + 0x20u), 0) = (uint32_t)(esi);
    /* 304A4E: mov word ptr [edx + 0x24], si */
    U16((edx + 0x24u), 0) = (uint16_t)(LO16(esi));
    /* 304A52: mov word ptr [edx + 0x26], si */
    U16((edx + 0x26u), 0) = (uint16_t)(LO16(esi));
    /* 304A56: mov dword ptr [edx + 0x28], esi */
    U32((edx + 0x28u), 0) = (uint32_t)(esi);
    /* 304A59: mov dword ptr [edx + 0x2c], 1 */
    U32((edx + 0x2Cu), 0) = (uint32_t)(0x1u);
    /* 304A60: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 304A62: mov dword ptr [edx + 0x168], esi */
    U32((edx + 0x168u), 0) = (uint32_t)(esi);
    /* 304A68: mov dword ptr [edx + 0x16c], esi */
    U32((edx + 0x16Cu), 0) = (uint32_t)(esi);
    /* 304A6E: mov dword ptr [edx + 0x170], esi */
    U32((edx + 0x170u), 0) = (uint32_t)(esi);
    /* 304A74: mov dword ptr [edx + 0x174], esi */
    U32((edx + 0x174u), 0) = (uint32_t)(esi);
    /* 304A7A: mov dword ptr [edx + 0x178], esi */
    U32((edx + 0x178u), 0) = (uint32_t)(esi);
    /* 304A80: mov dword ptr [edx + 0x17c], esi */
    U32((edx + 0x17Cu), 0) = (uint32_t)(esi);
    /* 304A86: mov dword ptr [edx + 0x180], esi */
    U32((edx + 0x180u), 0) = (uint32_t)(esi);
    /* 304A8C: mov dword ptr [edx + 0x184], esi */
    U32((edx + 0x184u), 0) = (uint32_t)(esi);
    /* 304A92: mov dword ptr [edx + 0x188], esi */
    U32((edx + 0x188u), 0) = (uint32_t)(esi);
    /* 304A98: mov dword ptr [edx + 0x18c], esi */
    U32((edx + 0x18Cu), 0) = (uint32_t)(esi);
    /* 304A9E: mov dword ptr [edx + 0x190], esi */
    U32((edx + 0x190u), 0) = (uint32_t)(esi);
    /* 304AA4: mov dword ptr [edx + 0x194], esi */
    U32((edx + 0x194u), 0) = (uint32_t)(esi);
    /* 304AAA: mov dword ptr [edx + 0x198], esi */
    U32((edx + 0x198u), 0) = (uint32_t)(esi);
    /* 304AB0: mov dword ptr [edx + 0x19c], esi */
    U32((edx + 0x19Cu), 0) = (uint32_t)(esi);
    /* 304AB6: mov eax, edx */
    eax = edx;
    /* 304AB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_304AB9: ;
    /* 304AB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304ABA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
