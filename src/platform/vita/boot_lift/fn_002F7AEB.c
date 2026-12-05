/* 0x002F7AEB — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F7AEB(uint32_t eax, uint32_t a_s0)
{
    XB_COV(7165);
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
L_2F7AEB: ;
    /* 2F7AEB: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2F7AEF: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2F7AF5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7AF7: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F7AFA: jne 0x2f7b1d */
    if (CC_NE(fl)) goto L_2F7B1D;
    /* 2F7AFC: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2F7B00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7B01: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2F7B07: fldlg2  */
    fp[1] = x87_r24(0.30102999566398119521);
    /* 2F7B09: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 2F7B0B: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 2F7B0D: fmul dword ptr [0x36c59c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C59Cu, 0))));
    /* 2F7B13: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7B16: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2F7B1B: jmp 0x2f7b1f */
    goto L_2F7B1F;
L_2F7B1D: ;
    /* 2F7B1D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F7B1F: ;
    /* 2F7B1F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
