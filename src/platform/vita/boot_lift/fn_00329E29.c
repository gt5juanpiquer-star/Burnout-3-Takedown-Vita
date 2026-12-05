/* 0x00329E29 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00329E29(uint32_t ecx)
{
    XB_COV(7783);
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
L_329E29: ;
    /* 329E29: and dword ptr [ecx + 0x18], 0 */
    U32((ecx + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 329E2D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 329E30: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 329E32: je 0x329e38 */
    if (CC_E(fl)) goto L_329E38;
    /* 329E34: and dword ptr [ecx + 8], 0 */
    U32((ecx + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_329E38: ;
    /* 329E38: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
