/* 0x0018E3B0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_0018E3B0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3648);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18E3B0: ;
    /* 18E3B0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18E3B3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E3BB: mov byte ptr [ecx + 0x19ab], 0 */
    U8((ecx + 0x19ABu), 0) = (uint8_t)(0x0u);
    /* 18E3C2: movss dword ptr [ecx + 0x54], xmm0 */
    U32((ecx + 0x54u), 0) = xm0.u[0];
    /* 18E3C7: movss dword ptr [ecx + 0x58], xmm1 */
    U32((ecx + 0x58u), 0) = xm1.u[0];
    /* 18E3CC: movss dword ptr [ecx + 0x5c], xmm0 */
    U32((ecx + 0x5Cu), 0) = xm0.u[0];
    /* 18E3D1: movss dword ptr [ecx + 0x60], xmm1 */
    U32((ecx + 0x60u), 0) = xm1.u[0];
    /* 18E3D6: mov byte ptr [ecx + 0x18fa], 1 */
    U8((ecx + 0x18FAu), 0) = (uint8_t)(0x1u);
    /* 18E3DD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
