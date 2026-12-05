/* 0x000E2BE0 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_000E2BE0(uint32_t eax)
{
    XB_COV(2780);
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
L_E2BE0: ;
    /* E2BE0: movzx ecx, word ptr [0x5505b0] */
    ecx = U16(0x005505B0u, 0);
    /* E2BE7: mov dl, byte ptr [eax + 0x8e6] */
    SET_LO8(edx, U8((eax + 0x8E6u), 0));
    /* E2BED: add ecx, 0xb */
    ecx = lf_add(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* E2BF0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E2BF3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E2BF5: mov ecx, dword ptr [ecx + eax] */
    ecx = U32((ecx + eax), 0);
    /* E2BF8: je 0xe2c0b */
    if (CC_E(fl)) goto L_E2C0B;
    /* E2BFA: mov eax, dword ptr [ecx*8 + 0x39dc30] */
    eax = U32((ecx * 8 + 0x39DC30u), 0);
    /* E2C01: mov ecx, dword ptr [ecx*8 + 0x39dc34] */
    ecx = U32((ecx * 8 + 0x39DC34u), 0);
    /* E2C08: mov edx, ecx */
    edx = ecx;
    /* E2C0A: ret  */
    goto Lret;
L_E2C0B: ;
    /* E2C0B: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* E2C12: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* E2C19: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E2C1B: ja 0xe2c30 */
    if (CC_A(fl)) goto L_E2C30;
    /* E2C1D: jb 0xe2c24 */
    if (CC_B(fl)) goto L_E2C24;
    /* E2C1F: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E2C22: jae 0xe2c30 */
    if (CC_AE(fl)) goto L_E2C30;
L_E2C24: ;
    /* E2C24: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* E2C2B: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E2C2D: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_E2C30: ;
    /* E2C30: mov edx, ecx */
    edx = ecx;
    /* E2C32: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
