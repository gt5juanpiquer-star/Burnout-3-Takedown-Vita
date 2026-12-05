/* 0x000E55F0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E55F0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2810);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E55F0: ;
    /* E55F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E55F1: cmp eax, 0x1f */
    (void)lf_sub(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* E55F4: ja 0xe5622 */
    if (CC_A(fl)) goto L_E5622;
    /* E55F6: movzx eax, byte ptr [eax + 0xe5644] */
    eax = U8((eax + 0xE5644u), 0);
    /* E55FD: jmp dword ptr [eax*4 + 0xe5628] */
    switch (eax) {
    case 0: goto L_E5622;
    case 1: goto L_E5604;
    case 2: goto L_E560A;
    case 3: goto L_E5610;
    case 4: goto L_E5616;
    case 5: goto L_E561C;
    case 6: goto L_E5622;
    default: goto Lret;
    }
L_E5604: ;
    /* E5604: mov eax, 0x35d */
    eax = 0x35Du;
    /* E5609: ret  */
    goto Lret;
L_E560A: ;
    /* E560A: mov eax, 0x28e */
    eax = 0x28Eu;
    /* E560F: ret  */
    goto Lret;
L_E5610: ;
    /* E5610: mov eax, 0x28d */
    eax = 0x28Du;
    /* E5615: ret  */
    goto Lret;
L_E5616: ;
    /* E5616: mov eax, 0x9c5 */
    eax = 0x9C5u;
    /* E561B: ret  */
    goto Lret;
L_E561C: ;
    /* E561C: mov eax, 0x9c6 */
    eax = 0x9C6u;
    /* E5621: ret  */
    goto Lret;
L_E5622: ;
    /* E5622: mov eax, 0x360 */
    eax = 0x360u;
    /* E5627: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
