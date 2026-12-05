/* 0x0002B170 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0002B030`, `FUN_0005E8C0`, `FUN_00067330`, …) and ticked from the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000621C0(void);
extern void fn_001B4600(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002B170(void)
{
    XB_COV(1428);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2B170: ;
    /* 2B170: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2B175: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2B17B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2B17D: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 2B183: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B185: je 0x2b191 */
    if (CC_E(fl)) goto L_2B191;
    /* 2B187: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 2B18C: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_2B191: ;
    /* 2B191: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B192: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B193: push 0x943d84ee */
    esp -= 4;
    P_U32(esp, 0) = 0x943D84EEu;
    /* 2B198: push 0xb02101e9 */
    esp -= 4;
    P_U32(esp, 0) = 0xB02101E9u;
    /* 2B19D: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 2B1A2: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2B1A7: mov esi, eax */
    esi = eax;
    /* 2B1A9: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B1AF: je 0x2b1fa */
    if (CC_E(fl)) goto L_2B1FA;
    /* 2B1B1: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 2B1B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2B1B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B1B9: mov ecx, ebx */
    ecx = ebx;
    /* 2B1BB: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2B1BE: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 2B1C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B1C5: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 2B1CB: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 2B1D1: je 0x2b1ea */
    if (CC_E(fl)) goto L_2B1EA;
    /* 2B1D3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B1D5: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2B1DA: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 2B1E2: je 0x2b1ea */
    if (CC_E(fl)) goto L_2B1EA;
    /* 2B1E4: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 2B1E7: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_2B1EA: ;
    /* 2B1EA: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 2B1EF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2B1F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B1F2: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 2B1F7: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2B1FA: ;
    /* 2B1FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B1FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B1FC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
