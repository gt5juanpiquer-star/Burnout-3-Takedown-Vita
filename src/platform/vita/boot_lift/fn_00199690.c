/* 0x00199690 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00199690(uint32_t eax)
{
    XB_COV(3718);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_199690: ;
    /* 199690: cmp eax, 0xc5 */
    (void)lf_sub(&fl, eax, 0xC5u, 0xFFFFFFFFu, 0x80000000u);
    /* 199695: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 199697: cmp eax, 0xc6 */
    (void)lf_sub(&fl, eax, 0xC6u, 0xFFFFFFFFu, 0x80000000u);
    /* 19969C: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 19969E: cmp eax, 0xc7 */
    (void)lf_sub(&fl, eax, 0xC7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996A3: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996A5: cmp eax, 0x93 */
    (void)lf_sub(&fl, eax, 0x93u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996AA: jl 0x1996b3 */
    if (CC_L(fl)) goto L_1996B3;
    /* 1996AC: cmp eax, 0xc4 */
    (void)lf_sub(&fl, eax, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996B1: jle 0x1996ec */
    if (CC_LE(fl)) goto L_1996EC;
L_1996B3: ;
    /* 1996B3: cmp eax, 0x85 */
    (void)lf_sub(&fl, eax, 0x85u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996B8: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996BA: cmp eax, 0x86 */
    (void)lf_sub(&fl, eax, 0x86u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996BF: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996C1: cmp eax, 0x7e */
    (void)lf_sub(&fl, eax, 0x7Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1996C4: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996C6: cmp eax, 0x7d */
    (void)lf_sub(&fl, eax, 0x7Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1996C9: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996CB: cmp eax, 0x7c */
    (void)lf_sub(&fl, eax, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1996CE: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996D0: cmp eax, 0x7b */
    (void)lf_sub(&fl, eax, 0x7Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1996D3: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996D5: cmp eax, 0x7a */
    (void)lf_sub(&fl, eax, 0x7Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1996D8: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996DA: cmp eax, 0x76 */
    (void)lf_sub(&fl, eax, 0x76u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996DD: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996DF: cmp eax, 0x77 */
    (void)lf_sub(&fl, eax, 0x77u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996E2: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996E4: cmp eax, 0x78 */
    (void)lf_sub(&fl, eax, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1996E7: je 0x1996ec */
    if (CC_E(fl)) goto L_1996EC;
    /* 1996E9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1996EB: ret  */
    goto Lret;
L_1996EC: ;
    /* 1996EC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1996EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
