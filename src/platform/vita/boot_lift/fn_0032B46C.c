/* 0x0032B46C — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329DCB(void);
extern void fn_0032A6EC(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B46C(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7823);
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
L_32B46C: ;
    /* 32B46C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B46D: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 32B471: cmp dword ptr [ebx + 8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B475: je 0x32b47e */
    if (CC_E(fl)) goto L_32B47E;
    /* 32B477: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 32B47C: jmp 0x32b4a1 */
    goto L_32B4A1;
L_32B47E: ;
    /* 32B47E: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 32B482: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B484: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B486: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B488: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B48A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32B48C: call 0x329dcb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_00329DCB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32B491: call 0x32a6ec */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032A6EC)(ecx);
    /* 32B496: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B498: jl 0x32b4a1 */
    if (CC_L(fl)) goto L_32B4A1;
    /* 32B49A: mov dword ptr [ebx + 8], 1 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x1u);
L_32B4A1: ;
    /* 32B4A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B4A2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
