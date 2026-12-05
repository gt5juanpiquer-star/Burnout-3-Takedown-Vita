/* 0x00246290 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __allshl [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00246290(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(6431);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_246290: ;
    /* 246290: cmp cl, 0x40 */
    (void)lf_sub(&fl, LO8(ecx), 0x40u, 0xFFu, 0x80u);
    /* 246293: jae 0x2462aa */
    if (CC_AE(fl)) goto L_2462AA;
    /* 246295: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 246298: jae 0x2462a0 */
    if (CC_AE(fl)) goto L_2462A0;
    /* 24629A: shld edx, eax, cl */
    { uint32_t lf_d = edx, lf_s = eax, lf_n = (ecx & 31); if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edx = lf_d; }
    /* 24629D: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24629F: ret  */
    goto Lret;
L_2462A0: ;
    /* 2462A0: mov edx, eax */
    edx = eax;
    /* 2462A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2462A4: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 2462A7: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2462A9: ret  */
    goto Lret;
L_2462AA: ;
    /* 2462AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2462AC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2462AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
