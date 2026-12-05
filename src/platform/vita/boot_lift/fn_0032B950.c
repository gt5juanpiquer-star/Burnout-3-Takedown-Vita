/* 0x0032B950 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329DCB(void);
extern void fn_0032B5F3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B950(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7834);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32B950: ;
    /* 32B950: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B951: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 32B955: cmp dword ptr [ebx + 8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B959: je 0x32b962 */
    if (CC_E(fl)) goto L_32B962;
    /* 32B95B: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 32B960: jmp 0x32b987 */
    goto L_32B987;
L_32B962: ;
    /* 32B962: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 32B966: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B968: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B96C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B96E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B970: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 32B972: call 0x329dcb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_00329DCB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32B977: call 0x32b5f3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032B5F3)(ecx);
    /* 32B97C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B97E: jl 0x32b987 */
    if (CC_L(fl)) goto L_32B987;
    /* 32B980: mov dword ptr [ebx + 8], 1 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x1u);
L_32B987: ;
    /* 32B987: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B988: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
