/* 0x00158400 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00158400(uint32_t ecx, uint32_t edx)
{
    XB_COV(3290);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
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
L_158400: ;
    /* 158400: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* 158407: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* 15840E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158410: ja 0x158428 */
    if (CC_A(fl)) goto L_158428;
    /* 158412: jb 0x158419 */
    if (CC_B(fl)) goto L_158419;
    /* 158414: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 158417: jae 0x158428 */
    if (CC_AE(fl)) goto L_158428;
L_158419: ;
    /* 158419: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 158420: mov eax, dword ptr [ecx + edx*8] */
    eax = U32((ecx + edx * 8), 0);
    /* 158423: mov edx, dword ptr [ecx + edx*8 + 4] */
    edx = U32((ecx + edx * 8 + 0x4u), 0);
    /* 158427: ret  */
    goto Lret;
L_158428: ;
    /* 158428: mov edx, ecx */
    edx = ecx;
    /* 15842A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
