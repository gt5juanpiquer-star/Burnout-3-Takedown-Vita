/* 0x000BD290 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BD290(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2519);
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
L_BD290: ;
    /* BD290: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BD293: ja 0xbd2c0 */
    if (CC_A(fl)) goto L_BD2C0;
    /* BD295: jmp dword ptr [eax*4 + 0xbd2c8] */
    switch (eax) {
    case 0: goto L_BD29C;
    case 1: goto L_BD2A2;
    case 2: goto L_BD2A8;
    case 3: goto L_BD2AE;
    case 4: goto L_BD2B4;
    case 5: goto L_BD2C0;
    case 6: goto L_BD2BA;
    default: goto Lret;
    }
L_BD29C: ;
    /* BD29C: mov eax, 0xbdb */
    eax = 0xBDBu;
    /* BD2A1: ret  */
    goto Lret;
L_BD2A2: ;
    /* BD2A2: mov eax, 0xbdc */
    eax = 0xBDCu;
    /* BD2A7: ret  */
    goto Lret;
L_BD2A8: ;
    /* BD2A8: mov eax, 0xbdd */
    eax = 0xBDDu;
    /* BD2AD: ret  */
    goto Lret;
L_BD2AE: ;
    /* BD2AE: mov eax, 0xbde */
    eax = 0xBDEu;
    /* BD2B3: ret  */
    goto Lret;
L_BD2B4: ;
    /* BD2B4: mov eax, 0xbdf */
    eax = 0xBDFu;
    /* BD2B9: ret  */
    goto Lret;
L_BD2BA: ;
    /* BD2BA: mov eax, 0xbe0 */
    eax = 0xBE0u;
    /* BD2BF: ret  */
    goto Lret;
L_BD2C0: ;
    /* BD2C0: mov eax, 0xbe1 */
    eax = 0xBE1u;
    /* BD2C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
