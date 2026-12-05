/* 0x002F93F5 — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_002F93F5(uint32_t ecx)
{
    XB_COV(7227);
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
L_2F93F5: ;
    /* 2F93F5: lea eax, [ecx + 0xa8] */
    eax = (ecx + 0xA8u);
    /* 2F93FB: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F93FD: jne 0x2f9409 */
    if (CC_NE(fl)) goto L_2F9409;
    /* 2F93FF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9401: cmp dword ptr [ecx + 0x194], eax */
    (void)lf_sub(&fl, U32((ecx + 0x194u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9407: je 0x2f940c */
    if (CC_E(fl)) goto L_2F940C;
L_2F9409: ;
    /* 2F9409: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F940B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2F940C: ;
    /* 2F940C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
