/* 0x00202850 — elevado automáticamente de 241 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001D1DBD(void);
extern void fn_001FD560(void);
extern void fn_001FF240(void);
extern void fn_00209E30(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00202850(uint32_t esi)
{
    XB_COV(5348);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_202850: ;
    /* 202850: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 202856: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 202859: jne 0x202940 */
    if (CC_NE(fl)) goto L_202940;
    /* 20285F: test byte ptr [esi + 0x1a0], 8 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 202866: je 0x202874 */
    if (CC_E(fl)) goto L_202874;
    /* 202868: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 20286B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20286C: call 0x1fd560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FD560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 202871: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_202874: ;
    /* 202874: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 20287A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20287C: je 0x2028a0 */
    if (CC_E(fl)) goto L_2028A0;
    /* 20287E: test byte ptr [esi + 0x1a0], 1 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 202885: jne 0x2028a0 */
    if (CC_NE(fl)) goto L_2028A0;
    /* 202887: mov ecx, dword ptr [esi + 0x158] */
    ecx = U32((esi + 0x158u), 0);
    /* 20288D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20288E: call 0x1ff240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 202893: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 202896: mov dword ptr [esi + 0x158], 0 */
    U32((esi + 0x158u), 0) = (uint32_t)(0x0u);
L_2028A0: ;
    /* 2028A0: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 2028A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2028A8: je 0x2028cc */
    if (CC_E(fl)) goto L_2028CC;
    /* 2028AA: test byte ptr [esi + 0x1a0], 2 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2028B1: jne 0x2028cc */
    if (CC_NE(fl)) goto L_2028CC;
    /* 2028B3: mov edx, dword ptr [esi + 0x17c] */
    edx = U32((esi + 0x17Cu), 0);
    /* 2028B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2028BA: call 0x1ff240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2028BF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2028C2: mov dword ptr [esi + 0x17c], 0 */
    U32((esi + 0x17Cu), 0) = (uint32_t)(0x0u);
L_2028CC: ;
    /* 2028CC: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 2028D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2028D4: je 0x2028eb */
    if (CC_E(fl)) goto L_2028EB;
    /* 2028D6: test dword ptr [esi + 0x1a0], 0x200000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2028E0: jne 0x2028eb */
    if (CC_NE(fl)) goto L_2028EB;
    /* 2028E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2028E3: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 2028E8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2028EB: ;
    /* 2028EB: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 2028F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2028F3: je 0x202910 */
    if (CC_E(fl)) goto L_202910;
    /* 2028F5: mov ecx, dword ptr [esi + 0x120] */
    ecx = U32((esi + 0x120u), 0);
    /* 2028FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2028FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2028FD: call dword ptr [esi + 0x11c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x11Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 202903: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202906: mov dword ptr [esi + 0x12c], 0 */
    U32((esi + 0x12Cu), 0) = (uint32_t)(0x0u);
L_202910: ;
    /* 202910: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 202916: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202918: je 0x202920 */
    if (CC_E(fl)) goto L_202920;
    /* 20291A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20291B: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_202920: ;
    /* 202920: lea edx, [esi + 0xa0] */
    edx = (esi + 0xA0u);
    /* 202926: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202927: call 0x209e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00209E30)(P_U32(esp, 0));
    /* 20292C: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 202932: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 202935: or eax, 0x2000 */
    eax = lf_logic(&fl, eax | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20293A: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
L_202940: ;
    /* 202940: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
