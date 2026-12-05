/* 0x002F43CB — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FCD2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F43CB(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7058);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F43CB: ;
    /* 2F43CB: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2F43CF: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2F43D5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F43D7: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F43DA: jp 0x2f43e3 */
    if (CC_P(fl)) goto L_2F43E3;
    /* 2F43DC: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
    /* 2F43E1: jmp 0x2f4411 */
    goto L_2F4411;
L_2F43E3: ;
    /* 2F43E3: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2F43E7: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2F43ED: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F43EF: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F43F2: jne 0x2f43f8 */
    if (CC_NE(fl)) goto L_2F43F8;
    /* 2F43F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F43F6: jmp 0x2f4411 */
    goto L_2F4411;
L_2F43F8: ;
    /* 2F43F8: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 2F43FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F43FD: fldlg2  */
    fp[1] = x87_r24(0.30102999566398119521);
    /* 2F43FF: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 2F4401: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 2F4403: fmul dword ptr [0x3b1b00] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B00u, 0))));
    /* 2F4409: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F440C: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
L_2F4411: ;
    /* 2F4411: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
