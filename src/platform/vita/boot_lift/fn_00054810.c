/* 0x00054810 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00054810(uint32_t eax)
{
    XB_COV(1642);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_54810: ;
    /* 54810: movss xmm0, dword ptr [eax + 0x150] */
    xm0.u[0] = U32((eax + 0x150u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54818: comiss xmm0, dword ptr [eax + 0x154] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x154u), 0));
    /* 5481F: jb 0x54827 */
    if (CC_B(fl)) goto L_54827;
    /* 54821: mov eax, 1 */
    eax = 0x1u;
    /* 54826: ret  */
    goto Lret;
L_54827: ;
    /* 54827: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54829: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
