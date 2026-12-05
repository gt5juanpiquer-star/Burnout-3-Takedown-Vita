/* 0x00321C5D — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321C5D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7700);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_321C5D: ;
    /* 321C5D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321C5F: add ecx, 0x13a8 */
    ecx = lf_add(&fl, ecx, 0x13A8u, 0xFFFFFFFFu, 0x80000000u);
L_321C65: ;
    /* 321C65: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 321C67: cmp edx, dword ptr [esp + 4] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321C6B: jne 0x321c76 */
    if (CC_NE(fl)) goto L_321C76;
    /* 321C6D: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 321C70: cmp edx, dword ptr [esp + 8] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321C74: je 0x321c7f */
    if (CC_E(fl)) goto L_321C7F;
L_321C76: ;
    /* 321C76: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321C77: add ecx, 0x48 */
    ecx = lf_add(&fl, ecx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 321C7A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 321C7D: jb 0x321c65 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321C65; }
L_321C7F: ;
    /* 321C7F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
