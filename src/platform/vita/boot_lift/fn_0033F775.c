/* 0x0033F775 — elevado automáticamente de 164 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033CD49(void);
extern void fn_0033D5E7(void);
extern void fn_0033D891(void);
extern void fn_0033F1E9(void);
extern void fn_00348AD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033F775(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8191);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33F775: ;
    /* 33F775: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F777: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F778: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 33F77C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33F77E: mov esi, ecx */
    esi = ecx;
    /* 33F780: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 33F783: cmp cl, 0x7f */
    (void)lf_sub(&fl, LO8(ecx), 0x7Fu, 0xFFu, 0x80u);
    /* 33F786: je 0x33f804 */
    if (CC_E(fl)) goto L_33F804;
    /* 33F788: mov edx, dword ptr [esi + 0x268] */
    edx = U32((esi + 0x268u), 0);
    /* 33F78E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F790: je 0x33f804 */
    if (CC_E(fl)) goto L_33F804;
    /* 33F792: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 33F795: and bl, 7 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x7u, 0xFFu, 0x80u));
    /* 33F798: cmp bl, 4 */
    (void)lf_sub(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u);
    /* 33F79B: jb 0x33f7e9 */
    if (CC_B(fl)) goto L_33F7E9;
    /* 33F79D: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33F7A0: jne 0x33f7a8 */
    if (CC_NE(fl)) goto L_33F7A8;
    /* 33F7A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F7A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F7A6: jmp 0x33f7c6 */
    goto L_33F7C6;
L_33F7A8: ;
    /* 33F7A8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7A9: mov ecx, esi */
    ecx = esi;
    /* 33F7AB: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F7B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F7B2: je 0x33f7f4 */
    if (CC_E(fl)) goto L_33F7F4;
    /* 33F7B4: mov cl, byte ptr [eax + 2] */
    SET_LO8(ecx, U8((eax + 0x2u), 0));
    /* 33F7B7: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 33F7BA: je 0x33f7f4 */
    if (CC_E(fl)) goto L_33F7F4;
    /* 33F7BC: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 33F7BF: jb 0x33f7d0 */
    if (CC_B(fl)) goto L_33F7D0;
    /* 33F7C1: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33F7C6: ;
    /* 33F7C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7C7: mov ecx, esi */
    ecx = esi;
    /* 33F7C9: call 0x33d891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033D891)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33F7CE: jmp 0x33f813 */
    goto L_33F813;
L_33F7D0: ;
    /* 33F7D0: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F7D3: je 0x33f7de */
    if (CC_E(fl)) goto L_33F7DE;
    /* 33F7D5: cmp dword ptr [esi + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((esi + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F7DC: jb 0x33f7f4 */
    if (CC_B(fl)) goto L_33F7F4;
L_33F7DE: ;
    /* 33F7DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7E0: mov ecx, esi */
    ecx = esi;
    /* 33F7E2: call 0x33f1e9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033F1E9)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F7E7: jmp 0x33f813 */
    goto L_33F813;
L_33F7E9: ;
    /* 33F7E9: test byte ptr [edi + 0xb], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0xBu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 33F7ED: je 0x33f7f4 */
    if (CC_E(fl)) goto L_33F7F4;
    /* 33F7EF: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 33F7F2: jmp 0x33f807 */
    goto L_33F807;
L_33F7F4: ;
    /* 33F7F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7F5: mov eax, esp */
    eax = esp;
    /* 33F7F7: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33F7FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F7FB: mov ecx, esi */
    ecx = esi;
    /* 33F7FD: call 0x348ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348AD0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F802: jmp 0x33f813 */
    goto L_33F813;
L_33F804: ;
    /* 33F804: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
L_33F807: ;
    /* 33F807: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F80B: mov ecx, esi */
    ecx = esi;
    /* 33F80D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F80E: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33F813: ;
    /* 33F813: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F814: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F815: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F816: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
