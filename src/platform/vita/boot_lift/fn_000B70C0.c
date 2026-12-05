/* 0x000B70C0 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B70C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2481);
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
L_B70C0: ;
    /* B70C0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B70C1: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B70C4: ja 0xb70ef */
    if (CC_A(fl)) goto L_B70EF;
    /* B70C6: jmp dword ptr [eax*4 + 0xb70f4] */
    switch (eax) {
    case 0: goto L_B70CD;
    case 1: goto L_B70D3;
    case 2: goto L_B70D9;
    case 3: goto L_B70CD;
    case 4: goto L_B70DF;
    case 5: goto L_B70E5;
    case 6: goto L_B70EB;
    default: goto Lret;
    }
L_B70CD: ;
    /* B70CD: mov eax, 0x1388 */
    eax = 0x1388u;
    /* B70D2: ret  */
    goto Lret;
L_B70D3: ;
    /* B70D3: mov eax, 0x2710 */
    eax = 0x2710u;
    /* B70D8: ret  */
    goto Lret;
L_B70D9: ;
    /* B70D9: mov eax, 0x4e20 */
    eax = 0x4E20u;
    /* B70DE: ret  */
    goto Lret;
L_B70DF: ;
    /* B70DF: mov eax, 2 */
    eax = 0x2u;
    /* B70E4: ret  */
    goto Lret;
L_B70E5: ;
    /* B70E5: mov eax, 4 */
    eax = 0x4u;
    /* B70EA: ret  */
    goto Lret;
L_B70EB: ;
    /* B70EB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B70EE: ret  */
    goto Lret;
L_B70EF: ;
    /* B70EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B70F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
