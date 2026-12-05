/* 0x0022BBE0 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022BBE0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6148);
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
L_22BBE0: ;
    /* 22BBE0: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BBE4: fcomp dword ptr [0x373054] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373054u, 0))));
    /* 22BBEA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BBEC: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BBEF: jne 0x22bbf7 */
    if (CC_NE(fl)) goto L_22BBF7;
    /* 22BBF1: mov eax, 0x105 */
    eax = 0x105u;
    /* 22BBF6: ret  */
    goto Lret;
L_22BBF7: ;
    /* 22BBF7: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BBFB: fcomp dword ptr [0x3b2078] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B2078u, 0))));
    /* 22BC01: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC03: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC06: jne 0x22bc0e */
    if (CC_NE(fl)) goto L_22BC0E;
    /* 22BC08: mov eax, 0xf1 */
    eax = 0xF1u;
    /* 22BC0D: ret  */
    goto Lret;
L_22BC0E: ;
    /* 22BC0E: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BC12: fcomp dword ptr [0x3b1ba4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1BA4u, 0))));
    /* 22BC18: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC1A: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC1D: jne 0x22bc25 */
    if (CC_NE(fl)) goto L_22BC25;
    /* 22BC1F: mov eax, 0xdd */
    eax = 0xDDu;
    /* 22BC24: ret  */
    goto Lret;
L_22BC25: ;
    /* 22BC25: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BC29: fcomp dword ptr [0x373050] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373050u, 0))));
    /* 22BC2F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC31: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC34: jne 0x22bc3c */
    if (CC_NE(fl)) goto L_22BC3C;
    /* 22BC36: mov eax, 0xc9 */
    eax = 0xC9u;
    /* 22BC3B: ret  */
    goto Lret;
L_22BC3C: ;
    /* 22BC3C: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BC40: fcomp dword ptr [0x37304c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0037304Cu, 0))));
    /* 22BC46: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC48: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC4B: jne 0x22bc53 */
    if (CC_NE(fl)) goto L_22BC53;
    /* 22BC4D: mov eax, 0xb5 */
    eax = 0xB5u;
    /* 22BC52: ret  */
    goto Lret;
L_22BC53: ;
    /* 22BC53: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BC57: fcomp dword ptr [0x373048] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373048u, 0))));
    /* 22BC5D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC5F: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC62: je 0x22bc81 */
    if (CC_E(fl)) goto L_22BC81;
    /* 22BC64: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BC68: fcomp dword ptr [0x3b234c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B234Cu, 0))));
    /* 22BC6E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC70: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC73: je 0x22bc81 */
    if (CC_E(fl)) goto L_22BC81;
    /* 22BC75: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22BC79: fcomp dword ptr [0x3b1c44] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1C44u, 0))));
    /* 22BC7F: fnstsw ax */
    SET_LO16(eax, fsw);
L_22BC81: ;
    /* 22BC81: mov eax, 0xa1 */
    eax = 0xA1u;
    /* 22BC86: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
