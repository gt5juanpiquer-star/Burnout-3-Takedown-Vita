/* 0x00211030 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00211030(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5631);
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
L_211030: ;
    /* 211030: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 211034: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 211037: jge 0x211052 */
    if (CC_GE(fl)) goto L_211052;
    /* 211039: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21103C: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 211040: jne 0x21104c */
    if (CC_NE(fl)) goto L_21104C;
    /* 211042: mov dword ptr [ecx + 0x17a4], 2 */
    U32((ecx + 0x17A4u), 0) = (uint32_t)(0x2u);
L_21104C: ;
    /* 21104C: mov dword ptr [ecx + 0x17a8], eax */
    U32((ecx + 0x17A8u), 0) = (uint32_t)(eax);
L_211052: ;
    /* 211052: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
