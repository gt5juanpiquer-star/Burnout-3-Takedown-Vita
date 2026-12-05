/* 0x001BE760 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BE760(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3999);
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
L_1BE760: ;
    /* 1BE760: add eax, 0x6e */
    eax = lf_add(&fl, eax, 0x6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE763: cmp eax, 0x6e */
    (void)lf_sub(&fl, eax, 0x6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE766: ja 0x1be7d9 */
    if (CC_A(fl)) goto L_1BE7D9;
    /* 1BE768: movzx eax, byte ptr [eax + 0x1be828] */
    eax = U8((eax + 0x1BE828u), 0);
    /* 1BE76F: jmp dword ptr [eax*4 + 0x1be7e0] */
    switch (eax) {
    case 0: goto L_1BE7D3;
    case 1: goto L_1BE7CD;
    case 2: goto L_1BE7C7;
    case 3: goto L_1BE7C1;
    case 4: goto L_1BE7BB;
    case 5: goto L_1BE7B5;
    case 6: goto L_1BE7AF;
    case 7: goto L_1BE7A9;
    case 8: goto L_1BE7A3;
    case 9: goto L_1BE79D;
    case 10: goto L_1BE791;
    case 11: goto L_1BE797;
    case 12: goto L_1BE78B;
    case 13: goto L_1BE785;
    case 14: goto L_1BE77F;
    case 15: goto L_1BE779;
    case 16: goto L_1BE776;
    case 17: goto L_1BE7D9;
    default: goto Lret;
    }
L_1BE776: ;
    /* 1BE776: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE778: ret  */
    goto Lret;
L_1BE779: ;
    /* 1BE779: mov eax, 1 */
    eax = 0x1u;
    /* 1BE77E: ret  */
    goto Lret;
L_1BE77F: ;
    /* 1BE77F: mov eax, 2 */
    eax = 0x2u;
    /* 1BE784: ret  */
    goto Lret;
L_1BE785: ;
    /* 1BE785: mov eax, 3 */
    eax = 0x3u;
    /* 1BE78A: ret  */
    goto Lret;
L_1BE78B: ;
    /* 1BE78B: mov eax, 4 */
    eax = 0x4u;
    /* 1BE790: ret  */
    goto Lret;
L_1BE791: ;
    /* 1BE791: mov eax, 5 */
    eax = 0x5u;
    /* 1BE796: ret  */
    goto Lret;
L_1BE797: ;
    /* 1BE797: mov eax, 6 */
    eax = 0x6u;
    /* 1BE79C: ret  */
    goto Lret;
L_1BE79D: ;
    /* 1BE79D: mov eax, 7 */
    eax = 0x7u;
    /* 1BE7A2: ret  */
    goto Lret;
L_1BE7A3: ;
    /* 1BE7A3: mov eax, 8 */
    eax = 0x8u;
    /* 1BE7A8: ret  */
    goto Lret;
L_1BE7A9: ;
    /* 1BE7A9: mov eax, 9 */
    eax = 0x9u;
    /* 1BE7AE: ret  */
    goto Lret;
L_1BE7AF: ;
    /* 1BE7AF: mov eax, 0xa */
    eax = 0xAu;
    /* 1BE7B4: ret  */
    goto Lret;
L_1BE7B5: ;
    /* 1BE7B5: mov eax, 0xb */
    eax = 0xBu;
    /* 1BE7BA: ret  */
    goto Lret;
L_1BE7BB: ;
    /* 1BE7BB: mov eax, 0xc */
    eax = 0xCu;
    /* 1BE7C0: ret  */
    goto Lret;
L_1BE7C1: ;
    /* 1BE7C1: mov eax, 0xd */
    eax = 0xDu;
    /* 1BE7C6: ret  */
    goto Lret;
L_1BE7C7: ;
    /* 1BE7C7: mov eax, 0xe */
    eax = 0xEu;
    /* 1BE7CC: ret  */
    goto Lret;
L_1BE7CD: ;
    /* 1BE7CD: mov eax, 0xf */
    eax = 0xFu;
    /* 1BE7D2: ret  */
    goto Lret;
L_1BE7D3: ;
    /* 1BE7D3: mov eax, 0x12 */
    eax = 0x12u;
    /* 1BE7D8: ret  */
    goto Lret;
L_1BE7D9: ;
    /* 1BE7D9: mov eax, 0x11 */
    eax = 0x11u;
    /* 1BE7DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
