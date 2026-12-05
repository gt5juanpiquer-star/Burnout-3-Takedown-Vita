/* 0x001DDB30 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D8130(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DDB30(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4504);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1DDB30: ;
    /* 1DDB30: mov ecx, dword ptr [0x41af14] */
    ecx = U32(0x0041AF14u, 0);
    /* 1DDB36: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DDB3A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDB3C: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1DDB40: jne 0x1ddb4a */
    if (CC_NE(fl)) goto L_1DDB4A;
    /* 1DDB42: cmp ecx, dword ptr [0x41af18] */
    (void)lf_sub(&fl, ecx, U32(0x0041AF18u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DDB48: je 0x1ddb62 */
    if (CC_E(fl)) goto L_1DDB62;
L_1DDB4A: ;
    /* 1DDB4A: mov dword ptr [0x41af14], eax */
    U32(0x0041AF14u, 0) = (uint32_t)(eax);
    /* 1DDB4F: mov dword ptr [0x41af18], ecx */
    U32(0x0041AF18u, 0) = (uint32_t)(ecx);
    /* 1DDB55: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1DDB59: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1DDB5D: jmp 0x1d8130 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D8130)(P_U32(esp, 0), P_U32(esp, 4));
    esp -= 4;
    goto Lret;
L_1DDB62: ;
    /* 1DDB62: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
