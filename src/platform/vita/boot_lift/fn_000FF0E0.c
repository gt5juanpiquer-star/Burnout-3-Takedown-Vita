/* 0x000FF0E0 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FF0E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2971);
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
L_FF0E0: ;
    /* FF0E0: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* FF0E3: ja 0xff11c */
    if (CC_A(fl)) goto L_FF11C;
    /* FF0E5: jmp dword ptr [eax*4 + 0xff124] */
    switch (eax) {
    case 0: goto L_FF11C;
    case 1: goto L_FF11C;
    case 2: goto L_FF0EC;
    case 3: goto L_FF0F2;
    case 4: goto L_FF0F8;
    case 5: goto L_FF11C;
    case 6: goto L_FF0FE;
    case 7: goto L_FF104;
    case 8: goto L_FF11C;
    case 9: goto L_FF11C;
    case 10: goto L_FF11C;
    case 11: goto L_FF11C;
    case 12: goto L_FF10A;
    case 13: goto L_FF110;
    case 14: goto L_FF116;
    case 15: goto L_FF11C;
    case 16: goto L_FF11C;
    case 17: goto L_FF11C;
    default: goto Lret;
    }
L_FF0EC: ;
    /* FF0EC: mov eax, 0x43d */
    eax = 0x43Du;
    /* FF0F1: ret  */
    goto Lret;
L_FF0F2: ;
    /* FF0F2: mov eax, 0x441 */
    eax = 0x441u;
    /* FF0F7: ret  */
    goto Lret;
L_FF0F8: ;
    /* FF0F8: mov eax, 0x47a */
    eax = 0x47Au;
    /* FF0FD: ret  */
    goto Lret;
L_FF0FE: ;
    /* FF0FE: mov eax, 0x464 */
    eax = 0x464u;
    /* FF103: ret  */
    goto Lret;
L_FF104: ;
    /* FF104: mov eax, 0x43e */
    eax = 0x43Eu;
    /* FF109: ret  */
    goto Lret;
L_FF10A: ;
    /* FF10A: mov eax, 0x446 */
    eax = 0x446u;
    /* FF10F: ret  */
    goto Lret;
L_FF110: ;
    /* FF110: mov eax, 0x46b */
    eax = 0x46Bu;
    /* FF115: ret  */
    goto Lret;
L_FF116: ;
    /* FF116: mov eax, 0x497 */
    eax = 0x497u;
    /* FF11B: ret  */
    goto Lret;
L_FF11C: ;
    /* FF11C: mov eax, 0x7d */
    eax = 0x7Du;
    /* FF121: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
