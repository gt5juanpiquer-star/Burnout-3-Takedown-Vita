/* 0x0001BC90 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_0001BC90(void)
{
    XB_COV(1220);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1BC90: ;
    /* 1BC90: mov ecx, dword ptr [0x44d4f8] */
    ecx = U32(0x0044D4F8u, 0);
    /* 1BC96: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC99: jne 0x1bca0 */
    if (CC_NE(fl)) goto L_1BCA0;
    /* 1BC9B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC9D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC9F: ret  */
    goto Lret;
L_1BCA0: ;
    /* 1BCA0: mov eax, dword ptr [ecx*8 + 0x39ef80] */
    eax = U32((ecx * 8 + 0x39EF80u), 0);
    /* 1BCA7: mov edx, dword ptr [ecx*8 + 0x39ef84] */
    edx = U32((ecx * 8 + 0x39EF84u), 0);
    /* 1BCAE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
