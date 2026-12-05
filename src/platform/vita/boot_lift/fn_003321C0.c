/* 0x003321C0 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003321C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7948);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3321C0: ;
    /* 3321C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3321C4: cmp dword ptr [eax + 0xc], 0x1500f0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3321CB: jne 0x3321d3 */
    if (CC_NE(fl)) goto L_3321D3;
    /* 3321CD: movzx ecx, word ptr [eax + 0x3e] */
    ecx = U16((eax + 0x3Eu), 0);
    /* 3321D1: jmp 0x3321d5 */
    goto L_3321D5;
L_3321D3: ;
    /* 3321D3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_3321D5: ;
    /* 3321D5: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 3321D9: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 3321DC: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 3321DF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
