/* 0x00356E70 — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003578F8(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00356E70(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8605);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_356E70: ;
    /* 356E70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356E71: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 356E75: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 356E7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356E7D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356E7E: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 356E80: je 0x356f80 */
    if (CC_E(fl)) goto L_356F80;
    /* 356E86: mov eax, dword ptr [edi + 0x140] */
    eax = U32((edi + 0x140u), 0);
    /* 356E8C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356E8E: je 0x356f80 */
    if (CC_E(fl)) goto L_356F80;
    /* 356E94: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 356E97: and ecx, 0xc0000000 */
    ecx = lf_logic(&fl, ecx & 0xC0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356E9D: cmp ecx, 0x80000000 */
    (void)lf_sub(&fl, ecx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356EA3: jne 0x356eb8 */
    if (CC_NE(fl)) goto L_356EB8;
    /* 356EA5: test dword ptr [esi + 0x1b4], 0x200000 */
    (void)lf_logic(&fl, U32((esi + 0x1B4u), 0) & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356EAF: je 0x356eb8 */
    if (CC_E(fl)) goto L_356EB8;
    /* 356EB1: mov eax, 1 */
    eax = 0x1u;
    /* 356EB6: jmp 0x356eba */
    goto L_356EBA;
L_356EB8: ;
    /* 356EB8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_356EBA: ;
    /* 356EBA: mov edx, dword ptr [esi + 0xa4] */
    edx = U32((esi + 0xA4u), 0);
    /* 356EC0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 356EC2: jne 0x356f5e */
    if (CC_NE(fl)) goto L_356F5E;
    /* 356EC8: test dword ptr [esi + 0x1b4], 0x1000000 */
    (void)lf_logic(&fl, U32((esi + 0x1B4u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356ED2: jne 0x356edc */
    if (CC_NE(fl)) goto L_356EDC;
    /* 356ED4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356ED6: je 0x356f5e */
    if (CC_E(fl)) goto L_356F5E;
L_356EDC: ;
    /* 356EDC: test dword ptr [edi + 0x100], 0x1000000 */
    (void)lf_logic(&fl, U32((edi + 0x100u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356EE6: je 0x356f5e */
    if (CC_E(fl)) goto L_356F5E;
    /* 356EE8: mov dx, 0x80c0 */
    SET_LO16(edx, 0x80C0u);
    /* 356EEC: in al, dx */
    eax = ((edx & 0xFFFFu) == 0x80C0u) ? 0x20u : 0u;
    /* 356EED: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 356EF0: not eax */
    eax = ~eax;
    /* 356EF2: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 356EF5: cmp ecx, 0x40000000 */
    (void)lf_sub(&fl, ecx, 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356EFB: mov dword ptr [esi + 0x1d0], eax */
    U32((esi + 0x1D0u), 0) = (uint32_t)(eax);
    /* 356F01: jne 0x356f10 */
    if (CC_NE(fl)) goto L_356F10;
    /* 356F03: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356F05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356F07: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 356F0A: mov dword ptr [esi + 0x1d0], ecx */
    U32((esi + 0x1D0u), 0) = (uint32_t)(ecx);
L_356F10: ;
    /* 356F10: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* 356F16: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 356F19: lea edx, [eax + eax*2 + 0x5d] */
    edx = (eax + eax * 2 + 0x5Du);
    /* 356F1D: mov dword ptr [esi + 0xa4], 1 */
    U32((esi + 0xA4u), 0) = (uint32_t)(0x1u);
    /* 356F27: cmp dword ptr [esi + edx*4], 0 */
    (void)lf_sub(&fl, U32((esi + edx * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 356F2B: je 0x356f51 */
    if (CC_E(fl)) goto L_356F51;
    /* 356F2D: mov ecx, dword ptr [esi + 0x1c0] */
    ecx = U32((esi + 0x1C0u), 0);
    /* 356F33: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 356F36: mov edx, dword ptr [esi + eax*4 + 0x178] */
    edx = U32((esi + eax * 4 + 0x178u), 0);
    /* 356F3D: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* 356F40: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356F41: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356F43: jne 0x356f51 */
    if (CC_NE(fl)) goto L_356F51;
    /* 356F45: mov edx, dword ptr [eax + 0x17c] */
    edx = U32((eax + 0x17Cu), 0);
    /* 356F4B: mov dword ptr [0x360da4], edx */
    U32(0x00360DA4u, 0) = (uint32_t)(edx);
L_356F51: ;
    /* 356F51: mov ecx, dword ptr [0x360da4] */
    ecx = U32(0x00360DA4u, 0);
    /* 356F57: mov eax, esi */
    eax = esi;
    /* 356F59: call 0x3578f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003578F8)(eax, ecx);
L_356F5E: ;
    /* 356F5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 356F60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 356F62: add esi, 0x84 */
    esi = lf_add(&fl, esi, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 356F68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356F69: mov dword ptr [edi + 0x140], 0 */
    U32((edi + 0x140u), 0) = (uint32_t)(0x0u);
    /* 356F73: call dword ptr [0x36bce8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 356F79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 356F7A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 356F7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 356F7D: ret 8 */
    goto Lret;
L_356F80: ;
    /* 356F80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 356F81: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 356F83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 356F84: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
