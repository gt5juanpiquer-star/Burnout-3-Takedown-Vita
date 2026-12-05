/* 0x0015DFA0 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0015DFA0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3350);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15DFA0: ;
    /* 15DFA0: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* 15DFA3: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DFA6: jl 0x15dfc0 */
    if (CC_L(fl)) goto L_15DFC0;
    /* 15DFA8: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DFAB: jg 0x15dfc0 */
    if (CC_G(fl)) goto L_15DFC0;
    /* 15DFAD: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 15DFB1: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DFB9: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 15DFBE: jmp 0x15dfd1 */
    goto L_15DFD1;
L_15DFC0: ;
    /* 15DFC0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 15DFC4: movss xmm0, dword ptr [0x3b1c10] */
    xm0.u[0] = U32(0x003B1C10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DFCC: movss dword ptr [edx + 0x10], xmm0 */
    U32((edx + 0x10u), 0) = xm0.u[0];
L_15DFD1: ;
    /* 15DFD1: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 15DFD4: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15DFD7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DFDA: mov edx, dword ptr [eax + 0x64b73c] */
    edx = U32((eax + 0x64B73Cu), 0);
    /* 15DFE0: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 15DFE6: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* 15DFE9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15DFEB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
