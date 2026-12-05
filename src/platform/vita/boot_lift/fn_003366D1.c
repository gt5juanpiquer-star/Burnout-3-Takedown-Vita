/* 0x003366D1 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003366D1(uint32_t a_s0)
{
    XB_COV(7984);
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
L_3366D1: ;
    /* 3366D1: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3366D5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3366D7: je 0x3366e4 */
    if (CC_E(fl)) goto L_3366E4;
    /* 3366D9: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 3366DC: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3366DE: je 0x3366e4 */
    if (CC_E(fl)) goto L_3366E4;
    /* 3366E0: and dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x34u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3366E4: ;
    /* 3366E4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
