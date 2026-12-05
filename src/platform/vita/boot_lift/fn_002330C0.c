/* 0x002330C0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_002330C0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6216);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2330C0: ;
    /* 2330C0: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2330C4: fcomp dword ptr [0x3735c0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003735C0u, 0))));
    /* 2330CA: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2330CE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2330D0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2330D3: jne 0x2330ec */
    if (CC_NE(fl)) goto L_2330EC;
    /* 2330D5: fmul dword ptr [0x3735bc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003735BCu, 0))));
    /* 2330DB: fsubr dword ptr [0x3735b8] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003735B8u, 0))), fp[0]);
    /* 2330E1: fmul dword ptr [esp + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 2330E5: fadd dword ptr [0x3735b4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003735B4u, 0))));
    /* 2330EB: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_2330EC: ;
    /* 2330EC: fmul dword ptr [0x3735b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003735B0u, 0))));
    /* 2330F2: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
