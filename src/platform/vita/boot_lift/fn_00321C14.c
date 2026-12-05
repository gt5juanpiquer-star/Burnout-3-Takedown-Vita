/* 0x00321C14 — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00321C14(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7698);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321C14: ;
    /* 321C14: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 321C18: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321C1A: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 321C1D: cmp dword ptr [ecx + eax*8 + 0x13dc], edx */
    (void)lf_sub(&fl, U32((ecx + eax * 8 + 0x13DCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321C24: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 321C27: mov eax, edx */
    eax = edx;
    /* 321C29: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
