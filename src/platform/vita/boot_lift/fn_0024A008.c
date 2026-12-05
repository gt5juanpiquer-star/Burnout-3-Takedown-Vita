/* 0x0024A008 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024A008(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6509);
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
L_24A008: ;
    /* 24A008: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24A00C: and eax, 0x7ff00000 */
    eax = lf_logic(&fl, eax & 0x7FF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A011: cmp eax, 0x7ff00000 */
    (void)lf_sub(&fl, eax, 0x7FF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A016: je 0x24a019 */
    if (CC_E(fl)) goto L_24A019;
    /* 24A018: ret  */
    goto Lret;
L_24A019: ;
    /* 24A019: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24A01D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
