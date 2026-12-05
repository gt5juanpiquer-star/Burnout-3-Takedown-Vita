/* 0x00211190 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00211190(uint32_t a_s0)
{
    XB_COV(5635);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_211190: ;
    /* 211190: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 211194: cmp eax, 0x73656e64 */
    (void)lf_sub(&fl, eax, 0x73656E64u, 0xFFFFFFFFu, 0x80000000u);
    /* 211199: jne 0x2111a1 */
    if (CC_NE(fl)) goto L_2111A1;
L_21119B: ;
    /* 21119B: mov eax, 7 */
    eax = 0x7u;
    /* 2111A0: ret  */
    goto Lret;
L_2111A1: ;
    /* 2111A1: cmp eax, 0x62726463 */
    (void)lf_sub(&fl, eax, 0x62726463u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111A6: je 0x21119b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_21119B; }
    /* 2111A8: cmp eax, 0x61646475 */
    (void)lf_sub(&fl, eax, 0x61646475u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111AD: jne 0x2111b5 */
    if (CC_NE(fl)) goto L_2111B5;
    /* 2111AF: mov eax, 2 */
    eax = 0x2u;
    /* 2111B4: ret  */
    goto Lret;
L_2111B5: ;
    /* 2111B5: cmp eax, 0x64656c75 */
    (void)lf_sub(&fl, eax, 0x64656C75u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111BA: jne 0x2111c2 */
    if (CC_NE(fl)) goto L_2111C2;
    /* 2111BC: mov eax, 3 */
    eax = 0x3u;
    /* 2111C1: ret  */
    goto Lret;
L_2111C2: ;
    /* 2111C2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111C5: jne 0x2111c8 */
    if (CC_NE(fl)) goto L_2111C8;
    /* 2111C7: ret  */
    goto Lret;
L_2111C8: ;
    /* 2111C8: cmp eax, 0x75736572 */
    (void)lf_sub(&fl, eax, 0x75736572u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111CD: jne 0x2111d5 */
    if (CC_NE(fl)) goto L_2111D5;
    /* 2111CF: mov eax, 6 */
    eax = 0x6u;
    /* 2111D4: ret  */
    goto Lret;
L_2111D5: ;
    /* 2111D5: cmp eax, 0x65707374 */
    (void)lf_sub(&fl, eax, 0x65707374u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111DA: jne 0x2111e2 */
    if (CC_NE(fl)) goto L_2111E2;
    /* 2111DC: mov eax, 8 */
    eax = 0x8u;
    /* 2111E1: ret  */
    goto Lret;
L_2111E2: ;
    /* 2111E2: cmp eax, 0x696e7674 */
    (void)lf_sub(&fl, eax, 0x696E7674u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111E7: jne 0x2111ef */
    if (CC_NE(fl)) goto L_2111EF;
    /* 2111E9: mov eax, 9 */
    eax = 0x9u;
    /* 2111EE: ret  */
    goto Lret;
L_2111EF: ;
    /* 2111EF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2111F1: cmp eax, 0x67696e76 */
    (void)lf_sub(&fl, eax, 0x67696E76u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111F6: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 2111F9: add ecx, 9 */
    ecx = lf_add(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2111FC: mov eax, ecx */
    eax = ecx;
    /* 2111FE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
