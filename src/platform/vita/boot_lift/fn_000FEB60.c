/* 0x000FEB60 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FEB60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2968);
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
L_FEB60: ;
    /* FEB60: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* FEB63: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FEB66: ja 0xfeb9f */
    if (CC_A(fl)) goto L_FEB9F;
    /* FEB68: jmp dword ptr [eax*4 + 0xfeba8] */
    switch (eax) {
    case 0: goto L_FEB81;
    case 1: goto L_FEB7B;
    case 2: goto L_FEB6F;
    case 3: goto L_FEB75;
    case 4: goto L_FEB75;
    case 5: goto L_FEB99;
    case 6: goto L_FEB87;
    case 7: goto L_FEB8D;
    case 8: goto L_FEB93;
    default: goto Lret;
    }
L_FEB6F: ;
    /* FEB6F: mov eax, 0x77 */
    eax = 0x77u;
    /* FEB74: ret  */
    goto Lret;
L_FEB75: ;
    /* FEB75: mov eax, 0x7a */
    eax = 0x7Au;
    /* FEB7A: ret  */
    goto Lret;
L_FEB7B: ;
    /* FEB7B: mov eax, 0x78 */
    eax = 0x78u;
    /* FEB80: ret  */
    goto Lret;
L_FEB81: ;
    /* FEB81: mov eax, 0x79 */
    eax = 0x79u;
    /* FEB86: ret  */
    goto Lret;
L_FEB87: ;
    /* FEB87: mov eax, 0x7b */
    eax = 0x7Bu;
    /* FEB8C: ret  */
    goto Lret;
L_FEB8D: ;
    /* FEB8D: mov eax, 0x7c */
    eax = 0x7Cu;
    /* FEB92: ret  */
    goto Lret;
L_FEB93: ;
    /* FEB93: mov eax, 0xf91 */
    eax = 0xF91u;
    /* FEB98: ret  */
    goto Lret;
L_FEB99: ;
    /* FEB99: mov eax, 0x7d */
    eax = 0x7Du;
    /* FEB9E: ret  */
    goto Lret;
L_FEB9F: ;
    /* FEB9F: mov eax, 0x43d */
    eax = 0x43Du;
    /* FEBA4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
