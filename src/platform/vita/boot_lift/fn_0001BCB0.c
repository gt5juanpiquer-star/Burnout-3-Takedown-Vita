/* 0x0001BCB0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_0001BCB0(uint32_t eax)
{
    XB_COV(1221);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
L_1BCB0: ;
    /* 1BCB0: mov ecx, dword ptr [eax + 0x330] */
    ecx = U32((eax + 0x330u), 0);
    /* 1BCB6: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCB9: jne 0x1bcc0 */
    if (CC_NE(fl)) goto L_1BCC0;
    /* 1BCBB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCBD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCBF: ret  */
    goto Lret;
L_1BCC0: ;
    /* 1BCC0: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCC3: jge 0x1bcd6 */
    if (CC_GE(fl)) goto L_1BCD6;
    /* 1BCC5: mov eax, dword ptr [ecx*8 + 0x3a0050] */
    eax = U32((ecx * 8 + 0x3A0050u), 0);
    /* 1BCCC: mov ecx, dword ptr [ecx*8 + 0x3a0054] */
    ecx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 1BCD3: mov edx, ecx */
    edx = ecx;
    /* 1BCD5: ret  */
    goto Lret;
L_1BCD6: ;
    /* 1BCD6: mov ecx, 0x5b55839b */
    ecx = 0x5B55839Bu;
    /* 1BCDB: mov eax, 0x95eb4000 */
    eax = 0x95EB4000u;
    /* 1BCE0: mov edx, ecx */
    edx = ecx;
    /* 1BCE2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
