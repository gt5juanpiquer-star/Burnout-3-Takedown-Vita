/* 0x00023BB0 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00023BB0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1289);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_23BB0: ;
    /* 23BB0: cmp dword ptr [esp + 4], 0xd */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB5: jne 0x23be7 */
    if (CC_NE(fl)) goto L_23BE7;
    /* 23BB7: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 23BBD: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BC0: jne 0x23bd9 */
    if (CC_NE(fl)) goto L_23BD9;
    /* 23BC2: mov eax, dword ptr [ecx + 0x818] */
    eax = U32((ecx + 0x818u), 0);
    /* 23BC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCA: jl 0x23bd0 */
    if (CC_L(fl)) goto L_23BD0;
    /* 23BCC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCE: jne 0x23be7 */
    if (CC_NE(fl)) goto L_23BE7;
L_23BD0: ;
    /* 23BD0: mov eax, dword ptr [ecx + 0x820] */
    eax = U32((ecx + 0x820u), 0);
    /* 23BD6: ret 8 */
    goto Lret;
L_23BD9: ;
    /* 23BD9: mov eax, dword ptr [ecx + 0x358] */
    eax = U32((ecx + 0x358u), 0);
    /* 23BDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23BE1: jl 0x23bec */
    if (CC_L(fl)) goto L_23BEC;
    /* 23BE3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23BE5: je 0x23bec */
    if (CC_E(fl)) goto L_23BEC;
L_23BE7: ;
    /* 23BE7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23BE9: ret 8 */
    goto Lret;
L_23BEC: ;
    /* 23BEC: mov eax, dword ptr [ecx + 0x360] */
    eax = U32((ecx + 0x360u), 0);
    /* 23BF2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
