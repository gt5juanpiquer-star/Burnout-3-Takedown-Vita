/* 0x0022BD20 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022BD20(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6150);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1952), esp;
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
    esp = lf_base + 1952 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_22BD20: ;
    /* 22BD20: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BD24: fcomp dword ptr [0x36c668] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C668u, 0))));
    /* 22BD2A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BD2C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BD2F: jp 0x22bd39 */
    if (CC_P(fl)) goto L_22BD39;
    /* 22BD31: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22BD37: jmp 0x22bd3d */
    goto L_22BD3D;
L_22BD39: ;
    /* 22BD39: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
L_22BD3D: ;
    /* 22BD3D: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BD41: fcomp dword ptr [0x373064] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x00373064u, 0))));
    /* 22BD47: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BD49: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22BD4C: jne 0x22bd8e */
    if (CC_NE(fl)) goto L_22BD8E;
    /* 22BD4E: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BD52: fsub dword ptr [0x373064] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x00373064u, 0))));
    /* 22BD58: fst dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BD5C: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22BD60: fmul dword ptr [0x3b1a44] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22BD66: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22BD68: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[2], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 22BD6E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BD70: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22BD73: jp 0x22bd7f */
    if (CC_P(fl)) goto L_22BD7F;
    /* 22BD75: fadd dword ptr [0x3b2170] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B2170u, 0))));
    /* 22BD7B: fst dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
L_22BD7F: ;
    /* 22BD7F: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22BD81: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BD83: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BD86: jne 0x22bd8e */
    if (CC_NE(fl)) goto L_22BD8E;
    /* 22BD88: fstp st(0) */
    /* 22BD8A: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
L_22BD8E: ;
    /* 22BD8E: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BD92: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22BD94: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BD96: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BD99: jne 0x22bdfb */
    if (CC_NE(fl)) goto L_22BDFB;
    /* 22BD9B: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BD9F: fcomp dword ptr [0x3b2170] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B2170u, 0))));
    /* 22BDA5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BDA7: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22BDAA: jne 0x22bdfb */
    if (CC_NE(fl)) goto L_22BDFB;
    /* 22BDAC: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22BDB0: fmul dword ptr [0x373060] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373060u, 0))));
    /* 22BDB6: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22BDBA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BDBC: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BDBF: jne 0x22bde8 */
    if (CC_NE(fl)) goto L_22BDE8;
    /* 22BDC1: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22BDC5: fmul dword ptr [0x36c650] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C650u, 0))));
    /* 22BDCB: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22BDCF: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BDD1: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22BDD4: jp 0x22bde8 */
    if (CC_P(fl)) goto L_22BDE8;
    /* 22BDD6: fmul dword ptr [0x3b1b98] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B98u, 0))));
    /* 22BDDC: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BDE0: fmul dword ptr [0x3b1b10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1B10u, 0))));
    /* 22BDE6: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
L_22BDE8: ;
    /* 22BDE8: fcom dword ptr [0x3b2170] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B2170u, 0))));
    /* 22BDEE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BDF0: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22BDF3: jp 0x22bdfb */
    if (CC_P(fl)) goto L_22BDFB;
    /* 22BDF5: fadd dword ptr [0x3b2170] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B2170u, 0))));
L_22BDFB: ;
    /* 22BDFB: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
