/* 0x000B7060 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B7060(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2480);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_B7060: ;
    /* B7060: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7061: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B7064: ja 0xb709e */
    if (CC_A(fl)) goto L_B709E;
    /* B7066: jmp dword ptr [eax*4 + 0xb70a4] */
    switch (eax) {
    case 0: goto L_B706D;
    case 1: goto L_B7074;
    case 2: goto L_B707B;
    case 3: goto L_B7082;
    case 4: goto L_B7089;
    case 5: goto L_B7090;
    case 6: goto L_B7097;
    default: goto Lret;
    }
L_B706D: ;
    /* B706D: mov eax, dword ptr [ecx + 0xa4] */
    eax = U32((ecx + 0xA4u), 0);
    /* B7073: ret  */
    goto Lret;
L_B7074: ;
    /* B7074: mov eax, dword ptr [ecx + 0xa8] */
    eax = U32((ecx + 0xA8u), 0);
    /* B707A: ret  */
    goto Lret;
L_B707B: ;
    /* B707B: mov eax, dword ptr [ecx + 0xac] */
    eax = U32((ecx + 0xACu), 0);
    /* B7081: ret  */
    goto Lret;
L_B7082: ;
    /* B7082: mov eax, dword ptr [ecx + 0xb0] */
    eax = U32((ecx + 0xB0u), 0);
    /* B7088: ret  */
    goto Lret;
L_B7089: ;
    /* B7089: mov eax, dword ptr [ecx + 0xb4] */
    eax = U32((ecx + 0xB4u), 0);
    /* B708F: ret  */
    goto Lret;
L_B7090: ;
    /* B7090: mov eax, dword ptr [ecx + 0xb8] */
    eax = U32((ecx + 0xB8u), 0);
    /* B7096: ret  */
    goto Lret;
L_B7097: ;
    /* B7097: mov eax, dword ptr [ecx + 0xbc] */
    eax = U32((ecx + 0xBCu), 0);
    /* B709D: ret  */
    goto Lret;
L_B709E: ;
    /* B709E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B70A0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
