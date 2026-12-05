/* 0x001CFBA1 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CFBA1(uint32_t a_s0)
{
    XB_COV(4219);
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
L_1CFBA1: ;
    /* 1CFBA1: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1CFBA5: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBA8: jbe 0x1cfbb9 */
    if (CC_BE(fl)) goto L_1CFBB9;
    /* 1CFBAA: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBAD: je 0x1cfbb9 */
    if (CC_E(fl)) goto L_1CFBB9;
    /* 1CFBAF: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBB2: jne 0x1cfbbd */
    if (CC_NE(fl)) goto L_1CFBBD;
    /* 1CFBB4: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
L_1CFBB6: ;
    /* 1CFBB6: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 1CFBB7: jmp 0x1cfbbf */
    goto L_1CFBBF;
L_1CFBB9: ;
    /* 1CFBB9: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1CFBBB: jmp 0x1cfbb6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1CFBB6; }
L_1CFBBD: ;
    /* 1CFBBD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1CFBBF: ;
    /* 1CFBBF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
