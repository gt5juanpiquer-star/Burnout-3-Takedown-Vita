/* 0x002CD5CD — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CD5CD(uint32_t ecx)
{
    XB_COV(6997);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2CD5CD: ;
    /* 2CD5CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2CD5D0: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 2CD5D3: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 2CD5D7: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 2CD5DB: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 2CD5DF: movaps xmmword ptr [ecx + 0x40], xmm0 */
    lf_store_ps((ecx + 0x40u), &xm0);
    /* 2CD5E3: movaps xmmword ptr [ecx + 0x50], xmm0 */
    lf_store_ps((ecx + 0x50u), &xm0);
    /* 2CD5E7: movaps xmmword ptr [ecx + 0x60], xmm0 */
    lf_store_ps((ecx + 0x60u), &xm0);
    /* 2CD5EB: movaps xmmword ptr [ecx + 0x70], xmm0 */
    lf_store_ps((ecx + 0x70u), &xm0);
    /* 2CD5EF: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD5F5: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 2CD5F8: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 2CD5FC: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 2CD600: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 2CD604: movaps xmmword ptr [ecx + 0x40], xmm0 */
    lf_store_ps((ecx + 0x40u), &xm0);
    /* 2CD608: movaps xmmword ptr [ecx + 0x50], xmm0 */
    lf_store_ps((ecx + 0x50u), &xm0);
    /* 2CD60C: movaps xmmword ptr [ecx + 0x60], xmm0 */
    lf_store_ps((ecx + 0x60u), &xm0);
    /* 2CD610: movaps xmmword ptr [ecx + 0x70], xmm0 */
    lf_store_ps((ecx + 0x70u), &xm0);
    /* 2CD614: emms  */
    /* 2CD616: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
