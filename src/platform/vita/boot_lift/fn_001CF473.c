/* 0x001CF473 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CF473(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4203);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CF473: ;
    /* 1CF473: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 1CF477: fsub dword ptr [esp + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 1CF47B: fld dword ptr [0x3b1a60] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A60u, 0)));
    /* 1CF481: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 1CF483: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1CF485: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1CF488: jp 0x1cf49c */
    if (CC_P(fl)) goto L_1CF49C;
    /* 1CF48A: fcomp dword ptr [0x3b1a5c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A5Cu, 0))));
    /* 1CF490: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1CF492: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1CF495: jp 0x1cf49e */
    if (CC_P(fl)) goto L_1CF49E;
    /* 1CF497: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF499: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CF49A: jmp 0x1cf4a0 */
    goto L_1CF4A0;
L_1CF49C: ;
    /* 1CF49C: fstp st(0) */
L_1CF49E: ;
    /* 1CF49E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1CF4A0: ;
    /* 1CF4A0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
