/* 0x000B3250 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B3250(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2449);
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
L_B3250: ;
    /* B3250: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3253: ja 0xb3289 */
    if (CC_A(fl)) goto L_B3289;
    /* B3255: jmp dword ptr [eax*4 + 0xb3290] */
    switch (eax) {
    case 0: goto L_B325C;
    case 1: goto L_B325F;
    case 2: goto L_B3289;
    case 3: goto L_B3265;
    case 4: goto L_B326B;
    case 5: goto L_B3271;
    case 6: goto L_B3277;
    case 7: goto L_B327D;
    case 8: goto L_B3283;
    default: goto Lret;
    }
L_B325C: ;
    /* B325C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B325E: ret  */
    goto Lret;
L_B325F: ;
    /* B325F: mov eax, 1 */
    eax = 0x1u;
    /* B3264: ret  */
    goto Lret;
L_B3265: ;
    /* B3265: mov eax, 3 */
    eax = 0x3u;
    /* B326A: ret  */
    goto Lret;
L_B326B: ;
    /* B326B: mov eax, 4 */
    eax = 0x4u;
    /* B3270: ret  */
    goto Lret;
L_B3271: ;
    /* B3271: mov eax, 5 */
    eax = 0x5u;
    /* B3276: ret  */
    goto Lret;
L_B3277: ;
    /* B3277: mov eax, 6 */
    eax = 0x6u;
    /* B327C: ret  */
    goto Lret;
L_B327D: ;
    /* B327D: mov eax, 8 */
    eax = 0x8u;
    /* B3282: ret  */
    goto Lret;
L_B3283: ;
    /* B3283: mov eax, 9 */
    eax = 0x9u;
    /* B3288: ret  */
    goto Lret;
L_B3289: ;
    /* B3289: mov eax, 2 */
    eax = 0x2u;
    /* B328E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
