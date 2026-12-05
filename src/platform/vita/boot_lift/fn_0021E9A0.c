/* 0x0021E9A0 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021E240(void);
extern void fn_00221920(void);
extern void fn_00221EF0(void);
extern void fn_00225D30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021E9A0(uint32_t a_s0)
{
    XB_COV(5907);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21E9A0: ;
    /* 21E9A0: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E9A4: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 21E9A8: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 21E9AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E9AC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9AE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9B0: je 0x21e9bc */
    if (CC_E(fl)) goto L_21E9BC;
    /* 21E9B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E9B3: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(P_U32(esp, 0));
    /* 21E9B6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9B9: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
L_21E9BC: ;
    /* 21E9BC: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 21E9BF: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21E9C1: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21E9C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E9C7: push 0x44495343 */
    esp -= 4;
    P_U32(esp, 0) = 0x44495343u;
    /* 21E9CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E9CD: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21E9D2: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 21E9D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E9D6: call 0x221920 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00221920)(edi, P_U32(esp, 0));
    /* 21E9DB: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 21E9DE: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9E1: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9E4: jne 0x21ea1e */
    if (CC_NE(fl)) goto L_21EA1E;
    /* 21E9E6: mov eax, dword ptr [esi + 0x8e4] */
    eax = U32((esi + 0x8E4u), 0);
    /* 21E9EC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E9EE: mov ecx, 6 */
    ecx = 0x6u;
    /* 21E9F3: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 21E9F6: je 0x21ea1e */
    if (CC_E(fl)) goto L_21EA1E;
    /* 21E9F8: mov edx, dword ptr [esi + 0x8e0] */
    edx = U32((esi + 0x8E0u), 0);
    /* 21E9FE: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 21EA02: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA03: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 21EA07: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA08: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA09: mov dword ptr [esp + 0x14], 0x636f6e6e */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x636F6E6Eu);
    /* 21EA11: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 21EA15: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 21EA19: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21EA1B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21EA1E: ;
    /* 21EA1E: cmp dword ptr [esi + 0x10], edi */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA21: je 0x21ea56 */
    if (CC_E(fl)) goto L_21EA56;
    /* 21EA23: mov eax, dword ptr [esi + 0x8e4] */
    eax = U32((esi + 0x8E4u), 0);
    /* 21EA29: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA2B: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 21EA2E: je 0x21ea56 */
    if (CC_E(fl)) goto L_21EA56;
    /* 21EA30: mov edx, dword ptr [esi + 0x8e0] */
    edx = U32((esi + 0x8E0u), 0);
    /* 21EA36: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA37: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 21EA3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA3D: mov dword ptr [esp + 0x14], 0x636f6e6e */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x636F6E6Eu);
    /* 21EA45: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 21EA49: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 21EA4D: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 21EA51: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21EA53: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21EA56: ;
    /* 21EA56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA57: call 0x21e240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E240)(P_U32(esp, 0));
    /* 21EA5C: mov eax, dword ptr [esi + 0xd64] */
    eax = U32((esi + 0xD64u), 0);
    /* 21EA62: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA65: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA67: je 0x21ea72 */
    if (CC_E(fl)) goto L_21EA72;
    /* 21EA69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA6A: call 0x225d30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225D30)(P_U32(esp, 0));
    /* 21EA6F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_21EA72: ;
    /* 21EA72: cmp dword ptr [esi + 0x1a8], edi */
    (void)lf_sub(&fl, U32((esi + 0x1A8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA78: jne 0x21ea80 */
    if (CC_NE(fl)) goto L_21EA80;
    /* 21EA7A: mov dword ptr [esi + 0x8e4], edi */
    U32((esi + 0x8E4u), 0) = (uint32_t)(edi);
L_21EA80: ;
    /* 21EA80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21EA81: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21EA84: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA87: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
