/* 0x0022D750 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022D750(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6174);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22D750: ;
    /* 22D750: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22D754: cmp eax, dword ptr [esp + 8] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 22D758: jl 0x22d764 */
    if (CC_L(fl)) goto L_22D764;
    /* 22D75A: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22D75E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D760: fld dword ptr [ecx + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax * 4), 0)));
    /* 22D763: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22D764: ;
    /* 22D764: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 22D768: fld dword ptr [edx + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + eax * 4), 0)));
    /* 22D76B: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
