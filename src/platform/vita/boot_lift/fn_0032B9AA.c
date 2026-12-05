/* 0x0032B9AA — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329DCB(void);
extern void fn_0032B82D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B9AA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7836);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32B9AA: ;
    /* 32B9AA: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 32B9AE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B9B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B9B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B9B4: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B9B8: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 32B9BA: call 0x329dcb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_00329DCB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32B9BF: call 0x32b82d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032B82D)(ecx);
    /* 32B9C4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
