/* 0x00158DE0 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00158DE0(uint32_t ecx)
{
    XB_COV(3305);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_158DE0: ;
    /* 158DE0: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 158DE3: je 0x158df9 */
    if (CC_E(fl)) goto L_158DF9;
    /* 158DE5: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 158DE8: jge 0x158df9 */
    if (CC_GE(fl)) goto L_158DF9;
    /* 158DEA: mov eax, dword ptr [ecx*8 + 0x3a0050] */
    eax = U32((ecx * 8 + 0x3A0050u), 0);
    /* 158DF1: mov edx, dword ptr [ecx*8 + 0x3a0054] */
    edx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 158DF8: ret  */
    goto Lret;
L_158DF9: ;
    /* 158DF9: mov eax, 0x95eb4000 */
    eax = 0x95EB4000u;
    /* 158DFE: mov edx, 0x5b55839b */
    edx = 0x5B55839Bu;
    /* 158E03: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
