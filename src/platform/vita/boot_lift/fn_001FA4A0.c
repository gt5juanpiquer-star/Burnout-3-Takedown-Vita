/* 0x001FA4A0 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FA4A0(uint32_t a_s0)
{
    XB_COV(5073);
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
L_1FA4A0: ;
    /* 1FA4A0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FA4A4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1FA4A7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA4A9: mov eax, 0x1c */
    eax = 0x1Cu;
    /* 1FA4AE: je 0x1fa4b5 */
    if (CC_E(fl)) goto L_1FA4B5;
    /* 1FA4B0: mov eax, 0x2c */
    eax = 0x2Cu;
L_1FA4B5: ;
    /* 1FA4B5: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 1FA4B8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA4BA: je 0x1fa4bf */
    if (CC_E(fl)) goto L_1FA4BF;
    /* 1FA4BC: add eax, dword ptr [ecx + 0x14] */
    eax = lf_add(&fl, eax, U32((ecx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
L_1FA4BF: ;
    /* 1FA4BF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
