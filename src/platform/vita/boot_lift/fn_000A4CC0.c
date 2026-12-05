/* 0x000A4CC0 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000A4CC0(uint32_t edx, uint32_t esi)
{
    XB_COV(2328);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_A4CC0: ;
    /* A4CC0: movzx ecx, byte ptr [edx + 0x12dc] */
    ecx = U8((edx + 0x12DCu), 0);
    /* A4CC7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A4CC9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4CCB: jle 0xa4cdf */
    if (CC_LE(fl)) goto L_A4CDF;
    /* A4CCD: add edx, 0x12c0 */
    edx = lf_add(&fl, edx, 0x12C0u, 0xFFFFFFFFu, 0x80000000u);
L_A4CD3: ;
    /* A4CD3: cmp dword ptr [edx], esi */
    (void)lf_sub(&fl, U32((edx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* A4CD5: je 0xa4ce2 */
    if (CC_E(fl)) goto L_A4CE2;
    /* A4CD7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A4CD8: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4CDB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4CDD: jl 0xa4cd3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A4CD3; }
L_A4CDF: ;
    /* A4CDF: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_A4CE2: ;
    /* A4CE2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
