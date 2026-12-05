/* 0x00368DC6 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00368DC6(uint32_t a_s0)
{
    XB_COV(8763);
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
L_368DC6: ;
    /* 368DC6: mov ax, word ptr [esp + 4] */
    SET_LO16(eax, P_U16((esp + 0x4u), 0));
    /* 368DCB: cmp word ptr [0x755062], ax */
    (void)lf_sub(&fl, U16(0x00755062u, 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 368DD2: jae 0x368dd8 */
    if (CC_AE(fl)) goto L_368DD8;
    /* 368DD4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368DD6: jmp 0x368de2 */
    goto L_368DE2;
L_368DD8: ;
    /* 368DD8: sub word ptr [0x755062], ax */
    U16(0x00755062u, 0) = (uint16_t)(lf_sub(&fl, U16(0x00755062u, 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 368DDF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368DE1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_368DE2: ;
    /* 368DE2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
