/* 0x0033A611 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033A611(uint32_t a_s0)
{
    XB_COV(8079);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33A611: ;
    /* 33A611: mov ax, word ptr [esp + 4] */
    SET_LO16(eax, P_U16((esp + 0x4u), 0));
    /* 33A616: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 33A618: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33A61A: mov ax, cx */
    SET_LO16(eax, LO16(ecx));
    /* 33A61D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
