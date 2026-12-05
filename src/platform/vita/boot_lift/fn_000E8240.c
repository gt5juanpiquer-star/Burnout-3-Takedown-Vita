/* 0x000E8240 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000E8240(uint32_t a_s0)
{
    XB_COV(2836);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E8240: ;
    /* E8240: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8241: mov ebp, esp */
    ebp = esp;
    /* E8243: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E8246: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E8249: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* E824E: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* E8254: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* E825A: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8262: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* E8265: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* E826A: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* E826E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E8271: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* E8275: mov edx, dword ptr [ecx + 0x12c] */
    edx = U32((ecx + 0x12Cu), 0);
    /* E827B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* E827F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E8285: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* E8289: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* E828D: mov esp, ebp */
    esp = ebp;
    /* E828F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8290: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
