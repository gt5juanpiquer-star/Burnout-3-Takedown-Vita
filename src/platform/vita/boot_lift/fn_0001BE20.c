/* 0x0001BE20 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_0001BE20(void)
{
    XB_COV(1224);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1BE20: ;
    /* 1BE20: mov ecx, dword ptr [0x44d4ec] */
    ecx = U32(0x0044D4ECu, 0);
    /* 1BE26: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE29: jne 0x1be30 */
    if (CC_NE(fl)) goto L_1BE30;
    /* 1BE2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE2D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE2F: ret  */
    goto Lret;
L_1BE30: ;
    /* 1BE30: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE33: jge 0x1be46 */
    if (CC_GE(fl)) goto L_1BE46;
    /* 1BE35: mov eax, dword ptr [ecx*8 + 0x3a0050] */
    eax = U32((ecx * 8 + 0x3A0050u), 0);
    /* 1BE3C: mov ecx, dword ptr [ecx*8 + 0x3a0054] */
    ecx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 1BE43: mov edx, ecx */
    edx = ecx;
    /* 1BE45: ret  */
    goto Lret;
L_1BE46: ;
    /* 1BE46: mov ecx, 0x5b55839b */
    ecx = 0x5B55839Bu;
    /* 1BE4B: mov eax, 0x95eb4000 */
    eax = 0x95EB4000u;
    /* 1BE50: mov edx, ecx */
    edx = ecx;
    /* 1BE52: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
