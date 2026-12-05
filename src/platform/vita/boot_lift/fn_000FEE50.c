/* 0x000FEE50 — elevado automáticamente de 393 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FEE50(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2970);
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
L_FEE50: ;
    /* FEE50: add eax, 0x425 */
    eax = lf_add(&fl, eax, 0x425u, 0xFFFFFFFFu, 0x80000000u);
    /* FEE55: cmp eax, 0x3d */
    (void)lf_sub(&fl, eax, 0x3Du, 0xFFFFFFFFu, 0x80000000u);
    /* FEE58: ja 0xfefd3 */
    if (CC_A(fl)) goto L_FEFD3;
    /* FEE5E: jmp dword ptr [eax*4 + 0xfefdc] */
    switch (eax) {
    case 0: goto L_FEFCD;
    case 1: goto L_FEFC7;
    case 2: goto L_FEFC1;
    case 3: goto L_FEFBB;
    case 4: goto L_FEFB5;
    case 5: goto L_FEFAF;
    case 6: goto L_FEFA9;
    case 7: goto L_FEFA3;
    case 8: goto L_FEF9D;
    case 9: goto L_FEF97;
    case 10: goto L_FEF97;
    case 11: goto L_FEF91;
    case 12: goto L_FEF8B;
    case 13: goto L_FEF85;
    case 14: goto L_FEF7F;
    case 15: goto L_FEF79;
    case 16: goto L_FEF73;
    case 17: goto L_FEF6D;
    case 18: goto L_FEF67;
    case 19: goto L_FEF61;
    case 20: goto L_FEF5B;
    case 21: goto L_FEF55;
    case 22: goto L_FEF4F;
    case 23: goto L_FEF49;
    case 24: goto L_FEF43;
    case 25: goto L_FEF3D;
    case 26: goto L_FEF37;
    case 27: goto L_FEF31;
    case 28: goto L_FEF2B;
    case 29: goto L_FEF25;
    case 30: goto L_FEF1F;
    case 31: goto L_FEF19;
    case 32: goto L_FEF13;
    case 33: goto L_FEF0D;
    case 34: goto L_FEF07;
    case 35: goto L_FEF01;
    case 36: goto L_FEEFB;
    case 37: goto L_FEEF5;
    case 38: goto L_FEEEF;
    case 39: goto L_FEEE9;
    case 40: goto L_FEEE3;
    case 41: goto L_FEEDD;
    case 42: goto L_FEED7;
    case 43: goto L_FEED1;
    case 44: goto L_FEECB;
    case 45: goto L_FEEC5;
    case 46: goto L_FEEBF;
    case 47: goto L_FEEB9;
    case 48: goto L_FEEB3;
    case 49: goto L_FEEAD;
    case 50: goto L_FEEA7;
    case 51: goto L_FEEA1;
    case 52: goto L_FEE9B;
    case 53: goto L_FEE95;
    case 54: goto L_FEE8F;
    case 55: goto L_FEE89;
    case 56: goto L_FEE83;
    case 57: goto L_FEE7D;
    case 58: goto L_FEE77;
    case 59: goto L_FEE71;
    case 60: goto L_FEE6B;
    case 61: goto L_FEE65;
    default: goto Lret;
    }
L_FEE65: ;
    /* FEE65: mov eax, 0x43c */
    eax = 0x43Cu;
    /* FEE6A: ret  */
    goto Lret;
L_FEE6B: ;
    /* FEE6B: mov eax, 0x43d */
    eax = 0x43Du;
    /* FEE70: ret  */
    goto Lret;
L_FEE71: ;
    /* FEE71: mov eax, 0x43f */
    eax = 0x43Fu;
    /* FEE76: ret  */
    goto Lret;
L_FEE77: ;
    /* FEE77: mov eax, 0x443 */
    eax = 0x443u;
    /* FEE7C: ret  */
    goto Lret;
L_FEE7D: ;
    /* FEE7D: mov eax, 0x444 */
    eax = 0x444u;
    /* FEE82: ret  */
    goto Lret;
L_FEE83: ;
    /* FEE83: mov eax, 0x445 */
    eax = 0x445u;
    /* FEE88: ret  */
    goto Lret;
L_FEE89: ;
    /* FEE89: mov eax, 0x446 */
    eax = 0x446u;
    /* FEE8E: ret  */
    goto Lret;
L_FEE8F: ;
    /* FEE8F: mov eax, 0x447 */
    eax = 0x447u;
    /* FEE94: ret  */
    goto Lret;
L_FEE95: ;
    /* FEE95: mov eax, 0x44d */
    eax = 0x44Du;
    /* FEE9A: ret  */
    goto Lret;
L_FEE9B: ;
    /* FEE9B: mov eax, 0x44e */
    eax = 0x44Eu;
    /* FEEA0: ret  */
    goto Lret;
L_FEEA1: ;
    /* FEEA1: mov eax, 0x44f */
    eax = 0x44Fu;
    /* FEEA6: ret  */
    goto Lret;
L_FEEA7: ;
    /* FEEA7: mov eax, 0x457 */
    eax = 0x457u;
    /* FEEAC: ret  */
    goto Lret;
L_FEEAD: ;
    /* FEEAD: mov eax, 0x458 */
    eax = 0x458u;
    /* FEEB2: ret  */
    goto Lret;
L_FEEB3: ;
    /* FEEB3: mov eax, 0x459 */
    eax = 0x459u;
    /* FEEB8: ret  */
    goto Lret;
L_FEEB9: ;
    /* FEEB9: mov eax, 0x45f */
    eax = 0x45Fu;
    /* FEEBE: ret  */
    goto Lret;
L_FEEBF: ;
    /* FEEBF: mov eax, 0x460 */
    eax = 0x460u;
    /* FEEC4: ret  */
    goto Lret;
L_FEEC5: ;
    /* FEEC5: mov eax, 0x461 */
    eax = 0x461u;
    /* FEECA: ret  */
    goto Lret;
L_FEECB: ;
    /* FEECB: mov eax, 0x462 */
    eax = 0x462u;
    /* FEED0: ret  */
    goto Lret;
L_FEED1: ;
    /* FEED1: mov eax, 0x465 */
    eax = 0x465u;
    /* FEED6: ret  */
    goto Lret;
L_FEED7: ;
    /* FEED7: mov eax, 0x466 */
    eax = 0x466u;
    /* FEEDC: ret  */
    goto Lret;
L_FEEDD: ;
    /* FEEDD: mov eax, 0x467 */
    eax = 0x467u;
    /* FEEE2: ret  */
    goto Lret;
L_FEEE3: ;
    /* FEEE3: mov eax, 0x468 */
    eax = 0x468u;
    /* FEEE8: ret  */
    goto Lret;
L_FEEE9: ;
    /* FEEE9: mov eax, 0x469 */
    eax = 0x469u;
    /* FEEEE: ret  */
    goto Lret;
L_FEEEF: ;
    /* FEEEF: mov eax, 0x46a */
    eax = 0x46Au;
    /* FEEF4: ret  */
    goto Lret;
L_FEEF5: ;
    /* FEEF5: mov eax, 0x46c */
    eax = 0x46Cu;
    /* FEEFA: ret  */
    goto Lret;
L_FEEFB: ;
    /* FEEFB: mov eax, 0x46d */
    eax = 0x46Du;
    /* FEF00: ret  */
    goto Lret;
L_FEF01: ;
    /* FEF01: mov eax, 0x46e */
    eax = 0x46Eu;
    /* FEF06: ret  */
    goto Lret;
L_FEF07: ;
    /* FEF07: mov eax, 0x46f */
    eax = 0x46Fu;
    /* FEF0C: ret  */
    goto Lret;
L_FEF0D: ;
    /* FEF0D: mov eax, 0x470 */
    eax = 0x470u;
    /* FEF12: ret  */
    goto Lret;
L_FEF13: ;
    /* FEF13: mov eax, 0x471 */
    eax = 0x471u;
    /* FEF18: ret  */
    goto Lret;
L_FEF19: ;
    /* FEF19: mov eax, 0x472 */
    eax = 0x472u;
    /* FEF1E: ret  */
    goto Lret;
L_FEF1F: ;
    /* FEF1F: mov eax, 0x473 */
    eax = 0x473u;
    /* FEF24: ret  */
    goto Lret;
L_FEF25: ;
    /* FEF25: mov eax, 0x474 */
    eax = 0x474u;
    /* FEF2A: ret  */
    goto Lret;
L_FEF2B: ;
    /* FEF2B: mov eax, 0x475 */
    eax = 0x475u;
    /* FEF30: ret  */
    goto Lret;
L_FEF31: ;
    /* FEF31: mov eax, 0x476 */
    eax = 0x476u;
    /* FEF36: ret  */
    goto Lret;
L_FEF37: ;
    /* FEF37: mov eax, 0x479 */
    eax = 0x479u;
    /* FEF3C: ret  */
    goto Lret;
L_FEF3D: ;
    /* FEF3D: mov eax, 0x47e */
    eax = 0x47Eu;
    /* FEF42: ret  */
    goto Lret;
L_FEF43: ;
    /* FEF43: mov eax, 0x47f */
    eax = 0x47Fu;
    /* FEF48: ret  */
    goto Lret;
L_FEF49: ;
    /* FEF49: mov eax, 0x480 */
    eax = 0x480u;
    /* FEF4E: ret  */
    goto Lret;
L_FEF4F: ;
    /* FEF4F: mov eax, 0x484 */
    eax = 0x484u;
    /* FEF54: ret  */
    goto Lret;
L_FEF55: ;
    /* FEF55: mov eax, 0x485 */
    eax = 0x485u;
    /* FEF5A: ret  */
    goto Lret;
L_FEF5B: ;
    /* FEF5B: mov eax, 0x48a */
    eax = 0x48Au;
    /* FEF60: ret  */
    goto Lret;
L_FEF61: ;
    /* FEF61: mov eax, 0x489 */
    eax = 0x489u;
    /* FEF66: ret  */
    goto Lret;
L_FEF67: ;
    /* FEF67: mov eax, 0x48c */
    eax = 0x48Cu;
    /* FEF6C: ret  */
    goto Lret;
L_FEF6D: ;
    /* FEF6D: mov eax, 0x48d */
    eax = 0x48Du;
    /* FEF72: ret  */
    goto Lret;
L_FEF73: ;
    /* FEF73: mov eax, 0x48e */
    eax = 0x48Eu;
    /* FEF78: ret  */
    goto Lret;
L_FEF79: ;
    /* FEF79: mov eax, 0x48f */
    eax = 0x48Fu;
    /* FEF7E: ret  */
    goto Lret;
L_FEF7F: ;
    /* FEF7F: mov eax, 0x491 */
    eax = 0x491u;
    /* FEF84: ret  */
    goto Lret;
L_FEF85: ;
    /* FEF85: mov eax, 0x492 */
    eax = 0x492u;
    /* FEF8A: ret  */
    goto Lret;
L_FEF8B: ;
    /* FEF8B: mov eax, 0x493 */
    eax = 0x493u;
    /* FEF90: ret  */
    goto Lret;
L_FEF91: ;
    /* FEF91: mov eax, 0x494 */
    eax = 0x494u;
    /* FEF96: ret  */
    goto Lret;
L_FEF97: ;
    /* FEF97: mov eax, 0x495 */
    eax = 0x495u;
    /* FEF9C: ret  */
    goto Lret;
L_FEF9D: ;
    /* FEF9D: mov eax, 0x498 */
    eax = 0x498u;
    /* FEFA2: ret  */
    goto Lret;
L_FEFA3: ;
    /* FEFA3: mov eax, 0x499 */
    eax = 0x499u;
    /* FEFA8: ret  */
    goto Lret;
L_FEFA9: ;
    /* FEFA9: mov eax, 0x49a */
    eax = 0x49Au;
    /* FEFAE: ret  */
    goto Lret;
L_FEFAF: ;
    /* FEFAF: mov eax, 0x49b */
    eax = 0x49Bu;
    /* FEFB4: ret  */
    goto Lret;
L_FEFB5: ;
    /* FEFB5: mov eax, 0x49c */
    eax = 0x49Cu;
    /* FEFBA: ret  */
    goto Lret;
L_FEFBB: ;
    /* FEFBB: mov eax, 0x49d */
    eax = 0x49Du;
    /* FEFC0: ret  */
    goto Lret;
L_FEFC1: ;
    /* FEFC1: mov eax, 0x49e */
    eax = 0x49Eu;
    /* FEFC6: ret  */
    goto Lret;
L_FEFC7: ;
    /* FEFC7: mov eax, 0x49f */
    eax = 0x49Fu;
    /* FEFCC: ret  */
    goto Lret;
L_FEFCD: ;
    /* FEFCD: mov eax, 0x4a0 */
    eax = 0x4A0u;
    /* FEFD2: ret  */
    goto Lret;
L_FEFD3: ;
    /* FEFD3: mov eax, 0x7d */
    eax = 0x7Du;
    /* FEFD8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
