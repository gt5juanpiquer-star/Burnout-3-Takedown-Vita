/* 0x0021C7B0 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021C7B0(uint32_t eax, uint32_t esi)
{
    XB_COV(5855);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_21C7B0: ;
    /* 21C7B0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_21C7B2: ;
    /* 21C7B2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 21C7B4: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 21C7B7: jl 0x21c7be */
    if (CC_L(fl)) goto L_21C7BE;
    /* 21C7B9: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 21C7BC: jle 0x21c7da */
    if (CC_LE(fl)) goto L_21C7DA;
L_21C7BE: ;
    /* 21C7BE: cmp cl, 0x61 */
    (void)lf_sub(&fl, LO8(ecx), 0x61u, 0xFFu, 0x80u);
    /* 21C7C1: jl 0x21c7c8 */
    if (CC_L(fl)) goto L_21C7C8;
    /* 21C7C3: cmp cl, 0x66 */
    (void)lf_sub(&fl, LO8(ecx), 0x66u, 0xFFu, 0x80u);
    /* 21C7C6: jle 0x21c7d2 */
    if (CC_LE(fl)) goto L_21C7D2;
L_21C7C8: ;
    /* 21C7C8: cmp cl, 0x41 */
    (void)lf_sub(&fl, LO8(ecx), 0x41u, 0xFFu, 0x80u);
    /* 21C7CB: jl 0x21c7e7 */
    if (CC_L(fl)) goto L_21C7E7;
    /* 21C7CD: cmp cl, 0x46 */
    (void)lf_sub(&fl, LO8(ecx), 0x46u, 0xFFu, 0x80u);
    /* 21C7D0: jg 0x21c7e7 */
    if (CC_G(fl)) goto L_21C7E7;
L_21C7D2: ;
    /* 21C7D2: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 21C7D5: jle 0x21c7da */
    if (CC_LE(fl)) goto L_21C7DA;
    /* 21C7D7: add cl, 9 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u));
L_21C7DA: ;
    /* 21C7DA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C7DD: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21C7E0: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C7E2: mov edx, ecx */
    edx = ecx;
    /* 21C7E4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C7E5: jmp 0x21c7b2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_21C7B2; }
L_21C7E7: ;
    /* 21C7E7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 21C7E9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
