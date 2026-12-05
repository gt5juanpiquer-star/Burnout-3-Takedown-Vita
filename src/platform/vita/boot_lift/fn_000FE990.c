/* 0x000FE990 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FE990(uint32_t esi, uint32_t edi)
{
    XB_COV(2965);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_FE990: ;
    /* FE990: mov ecx, dword ptr [esi + 0x30a80] */
    ecx = U32((esi + 0x30A80u), 0);
    /* FE996: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE998: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FE99A: jle 0xfe9ae */
    if (CC_LE(fl)) goto L_FE9AE;
    /* FE99C: lea edx, [esi + 0x30800] */
    edx = (esi + 0x30800u);
L_FE9A2: ;
    /* FE9A2: cmp edi, dword ptr [edx] */
    (void)lf_sub(&fl, edi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FE9A4: je 0xfe9b1 */
    if (CC_E(fl)) goto L_FE9B1;
    /* FE9A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE9A7: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* FE9AA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FE9AC: jl 0xfe9a2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FE9A2; }
L_FE9AE: ;
    /* FE9AE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE9B0: ret  */
    goto Lret;
L_FE9B1: ;
    /* FE9B1: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* FE9B4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FE9B7: lea eax, [eax + esi + 0x30800] */
    eax = (eax + esi + 0x30800u);
    /* FE9BE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
