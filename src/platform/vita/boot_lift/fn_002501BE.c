/* 0x002501BE — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002501BE(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6777);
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
L_2501BE: ;
    /* 2501BE: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2501C2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2501C4: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2501C6: jne 0x2501ce */
    if (CC_NE(fl)) goto L_2501CE;
    /* 2501C8: mov dword ptr [ecx], 0x14 */
    U32((ecx), 0) = (uint32_t)(0x14u);
L_2501CE: ;
    /* 2501CE: cmp dword ptr [ecx + 0xc], edx */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2501D1: jne 0x2501da */
    if (CC_NE(fl)) goto L_2501DA;
    /* 2501D3: mov dword ptr [ecx + 0xc], 0x50 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x50u);
L_2501DA: ;
    /* 2501DA: cmp dword ptr [ecx + 8], edx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2501DD: jne 0x2501e6 */
    if (CC_NE(fl)) goto L_2501E6;
    /* 2501DF: mov dword ptr [ecx + 8], 0x1f4 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x1F4u);
L_2501E6: ;
    /* 2501E6: cmp dword ptr [ecx + 0x10], edx */
    (void)lf_sub(&fl, U32((ecx + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2501E9: jne 0x2501f2 */
    if (CC_NE(fl)) goto L_2501F2;
    /* 2501EB: mov dword ptr [ecx + 0x10], 0xf0 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0xF0u);
L_2501F2: ;
    /* 2501F2: fld qword ptr [ecx + 0x18] */
    fp[0] = lf_ldd((ecx + 0x18u));
    /* 2501F5: fld qword ptr [0x36c480] */
    fp[1] = lf_ldd(0x0036C480u);
    /* 2501FB: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2501FD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2501FF: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 250202: jp 0x25020d */
    if (CC_P(fl)) goto L_25020D;
    /* 250204: fld qword ptr [0x371490] */
    fp[0] = lf_ldd(0x00371490u);
    /* 25020A: fstp qword ptr [ecx + 0x18] */
    lf_std((ecx + 0x18u), fp[0]);
L_25020D: ;
    /* 25020D: cmp dword ptr [ecx + 0x20], edx */
    (void)lf_sub(&fl, U32((ecx + 0x20u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250210: jne 0x250219 */
    if (CC_NE(fl)) goto L_250219;
    /* 250212: mov dword ptr [ecx + 0x20], 0xa */
    U32((ecx + 0x20u), 0) = (uint32_t)(0xAu);
L_250219: ;
    /* 250219: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
