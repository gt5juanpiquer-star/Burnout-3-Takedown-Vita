/* 0x001585A0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001585A0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3292);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1585A0: ;
    /* 1585A0: mov eax, dword ptr [eax*4 + 0x39e540] */
    eax = U32((eax * 4 + 0x39E540u), 0);
    /* 1585A7: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1585AA: ja 0x1585e3 */
    if (CC_A(fl)) goto L_1585E3;
    /* 1585AC: jmp dword ptr [eax*4 + 0x1585ec] */
    switch (eax) {
    case 0: goto L_1585B3;
    case 1: goto L_1585B9;
    case 2: goto L_1585BF;
    case 3: goto L_1585C5;
    case 4: goto L_1585CB;
    case 5: goto L_1585D1;
    case 6: goto L_1585D7;
    case 7: goto L_1585DD;
    default: goto Lret;
    }
L_1585B3: ;
    /* 1585B3: mov eax, 0xbdb */
    eax = 0xBDBu;
    /* 1585B8: ret  */
    goto Lret;
L_1585B9: ;
    /* 1585B9: mov eax, 0xbdc */
    eax = 0xBDCu;
    /* 1585BE: ret  */
    goto Lret;
L_1585BF: ;
    /* 1585BF: mov eax, 0xbdd */
    eax = 0xBDDu;
    /* 1585C4: ret  */
    goto Lret;
L_1585C5: ;
    /* 1585C5: mov eax, 0xbde */
    eax = 0xBDEu;
    /* 1585CA: ret  */
    goto Lret;
L_1585CB: ;
    /* 1585CB: mov eax, 0xbdf */
    eax = 0xBDFu;
    /* 1585D0: ret  */
    goto Lret;
L_1585D1: ;
    /* 1585D1: mov eax, 0xc29 */
    eax = 0xC29u;
    /* 1585D6: ret  */
    goto Lret;
L_1585D7: ;
    /* 1585D7: mov eax, 0x9a9 */
    eax = 0x9A9u;
    /* 1585DC: ret  */
    goto Lret;
L_1585DD: ;
    /* 1585DD: mov eax, 0xb2f */
    eax = 0xB2Fu;
    /* 1585E2: ret  */
    goto Lret;
L_1585E3: ;
    /* 1585E3: mov eax, 0x15e */
    eax = 0x15Eu;
    /* 1585E8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
