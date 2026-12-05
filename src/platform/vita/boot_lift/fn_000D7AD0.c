/* 0x000D7AD0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000D7AD0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_D7AD0: ;
    /* D7AD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7AD1: mov esi, dword ptr [ecx + 0x20] */
    esi = U32((ecx + 0x20u), 0);
    /* D7AD4: lea edx, [eax + 0x20] */
    edx = (eax + 0x20u);
    /* D7AD7: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* D7AD9: mov esi, dword ptr [ecx + 0x24] */
    esi = U32((ecx + 0x24u), 0);
    /* D7ADC: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* D7ADF: mov esi, dword ptr [ecx + 0x28] */
    esi = U32((ecx + 0x28u), 0);
    /* D7AE2: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* D7AE5: mov esi, dword ptr [ecx + 0x2c] */
    esi = U32((ecx + 0x2Cu), 0);
    /* D7AE8: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* D7AEB: mov esi, dword ptr [ecx + 0x30] */
    esi = U32((ecx + 0x30u), 0);
    /* D7AEE: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* D7AF1: mov esi, dword ptr [ecx + 0x34] */
    esi = U32((ecx + 0x34u), 0);
    /* D7AF4: mov dword ptr [edx + 0x14], esi */
    U32((edx + 0x14u), 0) = (uint32_t)(esi);
    /* D7AF7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D7AF9: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D7AFB: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* D7AFE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D7B01: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* D7B04: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* D7B07: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D7B0A: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* D7B0D: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* D7B11: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D7B15: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7B1D: mov dword ptr [eax + 0x3c], 0xd7ba0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xD7BA0u);
    /* D7B24: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* D7B29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D7B2A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
