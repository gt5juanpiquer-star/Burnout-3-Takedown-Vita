/* 0x00067530 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0002B030`, `FUN_0005E8C0`, `FUN_00067330`, …) and ticked from the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00067530(void)
{
    XB_COV(1755);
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
L_67530: ;
    /* 67530: mov al, byte ptr [0x46410c] */
    SET_LO8(eax, U8(0x0046410Cu, 0));
    /* 67535: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67537: je 0x67565 */
    if (CC_E(fl)) goto L_67565;
    /* 67539: mov al, byte ptr [0x55963d] */
    SET_LO8(eax, U8(0x0055963Du, 0));
    /* 6753E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67540: je 0x67565 */
    if (CC_E(fl)) goto L_67565;
    /* 67542: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67543: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 67548: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6754D: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67552: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67554: mov dword ptr [0x463eb0], 3 */
    U32(0x00463EB0u, 0) = (uint32_t)(0x3u);
    /* 6755E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67563: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67564: ret  */
    goto Lret;
L_67565: ;
    /* 67565: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67566: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67567: push 0x94414040 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414040u;
    /* 6756C: push 0x3e74f2b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E74F2B0u;
    /* 67571: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 67576: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6757B: mov esi, eax */
    esi = eax;
    /* 6757D: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 67583: je 0x675ce */
    if (CC_E(fl)) goto L_675CE;
    /* 67585: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 6758A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6758C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6758D: mov ecx, ebx */
    ecx = ebx;
    /* 6758F: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 67592: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 67597: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 67599: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 6759F: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 675A5: je 0x675be */
    if (CC_E(fl)) goto L_675BE;
    /* 675A7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 675A9: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 675AE: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 675B6: je 0x675be */
    if (CC_E(fl)) goto L_675BE;
    /* 675B8: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 675BB: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_675BE: ;
    /* 675BE: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 675C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 675C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 675C6: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 675CB: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_675CE: ;
    /* 675CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 675CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 675D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
