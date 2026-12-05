/* 0x00342F46 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00342F46(uint32_t ecx, uint32_t edx)
{
    XB_COV(8272);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_342F46: ;
    /* 342F46: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342F48: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342F49: jmp 0x342f56 */
    goto L_342F56;
L_342F4B: ;
    /* 342F4B: movzx edx, dl */
    edx = LO8(edx);
    /* 342F4E: lea eax, [eax + edx + 1] */
    eax = (eax + edx + 0x1u);
    /* 342F52: lea ecx, [ecx + edx + 1] */
    ecx = (ecx + edx + 0x1u);
L_342F56: ;
    /* 342F56: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 342F58: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 342F5A: jne 0x342f4b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342F4B; }
    /* 342F5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
