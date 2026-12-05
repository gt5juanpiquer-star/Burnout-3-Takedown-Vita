/* 0x00250A71 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002502C9(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00250A71(uint32_t ecx)
{
    XB_COV(6791);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_250A71: ;
    /* 250A71: lea eax, [ecx + 0x14] */
    eax = (ecx + 0x14u);
    /* 250A74: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A77: jne 0x250a7c */
    if (CC_NE(fl)) goto L_250A7C;
    /* 250A79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250A7B: ret  */
    goto Lret;
L_250A7C: ;
    /* 250A7C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 250A7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250A7F: call 0x2502c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002502C9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250A84: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
