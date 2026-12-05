/* 0x00349B83 — elevado automáticamente de 346 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_0033A77C(void);
extern void fn_0033B4FC(void);
extern void fn_003415EE(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00349B83(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8378);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_349B83: ;
    /* 349B83: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349B84: mov ebp, esp */
    ebp = esp;
    /* 349B86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349B87: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349B88: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 349B8B: cmp dword ptr [esi + 0x60], 0 */
    (void)lf_sub(&fl, U32((esi + 0x60u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 349B8F: mov ebx, ecx */
    ebx = ecx;
    /* 349B91: jne 0x349ccb */
    if (CC_NE(fl)) goto L_349CCB;
    /* 349B97: test byte ptr [esi + 0xf], 1 */
    (void)lf_logic(&fl, U8((esi + 0xFu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 349B9B: jne 0x349ccb */
    if (CC_NE(fl)) goto L_349CCB;
    /* 349BA1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 349BA3: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 349BA6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 349BA8: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 349BAB: lea eax, [ebx + 0xd40] */
    eax = (ebx + 0xD40u);
    /* 349BB1: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 349BB4: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 349BB6: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 349BB9: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 349BBB: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 349BBE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 349BC1: cmp eax, 0x80072746 */
    (void)lf_sub(&fl, eax, 0x80072746u, 0xFFFFFFFFu, 0x80000000u);
    /* 349BC6: jne 0x349bd1 */
    if (CC_NE(fl)) goto L_349BD1;
    /* 349BC8: cmp byte ptr [esi + 0x7c], 4 */
    (void)lf_sub(&fl, U8((esi + 0x7Cu), 0), 0x4u, 0xFFu, 0x80u);
    /* 349BCC: jae 0x349bd1 */
    if (CC_AE(fl)) goto L_349BD1;
    /* 349BCE: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
L_349BD1: ;
    /* 349BD1: cmp byte ptr [esi + 0x7c], 4 */
    (void)lf_sub(&fl, U8((esi + 0x7Cu), 0), 0x4u, 0xFFu, 0x80u);
    /* 349BD5: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 349BD8: jae 0x349be9 */
    if (CC_AE(fl)) goto L_349BE9;
    /* 349BDA: test byte ptr [esi + 0xc], 0x18 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x18u, 0xFFu, 0x80u);
    /* 349BDE: jne 0x349be9 */
    if (CC_NE(fl)) goto L_349BE9;
    /* 349BE0: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 349BE7: jmp 0x349bed */
    goto L_349BED;
L_349BE9: ;
    /* 349BE9: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_349BED: ;
    /* 349BED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349BEE: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 349BF0: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 349BF2: mov ecx, esi */
    ecx = esi;
    /* 349BF4: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349BF9: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 349BFB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 349BFC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349BFE: mov byte ptr [esi + 0x7c], 0 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x0u);
    /* 349C02: lea edi, [esi + 0x88] */
    edi = (esi + 0x88u);
    /* 349C08: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 349C0A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 349C0C: lea edi, [esi + 0x6c] */
    edi = (esi + 0x6Cu);
    /* 349C0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349C10: mov ecx, ebx */
    ecx = ebx;
    /* 349C12: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349C17: movzx ax, byte ptr [ebx + 0x36] */
    SET_LO16(eax, U8((ebx + 0x36u), 0));
    /* 349C1C: mov word ptr [esi + 0x82], ax */
    U16((esi + 0x82u), 0) = (uint16_t)(LO16(eax));
    /* 349C23: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349C25: mov eax, 0x200 */
    eax = 0x200u;
    /* 349C2A: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 349C30: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 349C36: mov word ptr [esi + 0x80], cx */
    U16((esi + 0x80u), 0) = (uint16_t)(LO16(ecx));
    /* 349C3D: mov dword ptr [esi + 0x84], ecx */
    U32((esi + 0x84u), 0) = (uint32_t)(ecx);
    /* 349C43: mov dword ptr [esi + 0xd4], ecx */
    U32((esi + 0xD4u), 0) = (uint32_t)(ecx);
    /* 349C49: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 349C4E: mov dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(eax);
    /* 349C54: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 349C5A: movzx eax, byte ptr [ebx + 0x38] */
    eax = U8((ebx + 0x38u), 0);
    /* 349C5E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 349C61: mov dword ptr [esi + 0xd8], eax */
    U32((esi + 0xD8u), 0) = (uint32_t)(eax);
    /* 349C67: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* 349C6D: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 349C70: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 349C73: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 349C75: or dword ptr [edi + 8], 0xffffffff */
    U32((edi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 349C79: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349C7A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 349C7C: push 0xfffff9ff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFF9FFu;
    /* 349C81: mov ecx, esi */
    ecx = esi;
    /* 349C83: mov dword ptr [edi + 0xc], 0x34a3f7 */
    U32((edi + 0xCu), 0) = (uint32_t)(0x34A3F7u);
    /* 349C8A: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349C8F: test dword ptr [esi + 0xc], 0x1f800 */
    (void)lf_logic(&fl, U32((esi + 0xCu), 0) & 0x1F800u, 0xFFFFFFFFu, 0x80000000u);
    /* 349C96: mov byte ptr [esi + 0x7f], 0 */
    U8((esi + 0x7Fu), 0) = (uint8_t)(0x0u);
    /* 349C9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349C9B: je 0x349cab */
    if (CC_E(fl)) goto L_349CAB;
    /* 349C9D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 349C9F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349CA1: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 349CA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349CA5: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_349CAB: ;
    /* 349CAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349CAC: mov ecx, ebx */
    ecx = ebx;
    /* 349CAE: call 0x33a77c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033A77C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 349CB3: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 349CB7: je 0x349cc7 */
    if (CC_E(fl)) goto L_349CC7;
    /* 349CB9: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 349CBE: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 349CC0: mov ecx, esi */
    ecx = esi;
    /* 349CC2: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_349CC7: ;
    /* 349CC7: mov eax, esi */
    eax = esi;
    /* 349CC9: jmp 0x349cd7 */
    goto L_349CD7;
L_349CCB: ;
    /* 349CCB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349CCD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349CCE: mov ecx, ebx */
    ecx = ebx;
    /* 349CD0: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349CD5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_349CD7: ;
    /* 349CD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349CD8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349CD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 349CDA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
