/* 0x003366C2 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003366AC(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003366C2(uint32_t a_s0)
{
    XB_COV(7983);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3366C2: ;
    /* 3366C2: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3366C7: je 0x3366ce */
    if (CC_E(fl)) goto L_3366CE;
    /* 3366C9: jmp 0x3366ac */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003366AC)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
L_3366CE: ;
    /* 3366CE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
