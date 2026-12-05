/* 0x00244DB0 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __aullshr [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00244DB0(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(6386);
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
L_244DB0: ;
    /* 244DB0: cmp cl, 0x40 */
    (void)lf_sub(&fl, LO8(ecx), 0x40u, 0xFFu, 0x80u);
    /* 244DB3: jae 0x244dca */
    if (CC_AE(fl)) goto L_244DCA;
    /* 244DB5: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 244DB8: jae 0x244dc0 */
    if (CC_AE(fl)) goto L_244DC0;
    /* 244DBA: shrd eax, edx, cl */
    { uint32_t lf_d = eax, lf_s = edx, lf_n = (ecx & 31); if (lf_n) { fl.cf = (lf_d >> (lf_n - 1)) & 1; lf_d = (lf_d >> lf_n) | (lf_s << (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } eax = lf_d; }
    /* 244DBD: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 244DBF: ret  */
    goto Lret;
L_244DC0: ;
    /* 244DC0: mov eax, edx */
    eax = edx;
    /* 244DC2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244DC4: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 244DC7: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 244DC9: ret  */
    goto Lret;
L_244DCA: ;
    /* 244DCA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244DCC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244DCE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
