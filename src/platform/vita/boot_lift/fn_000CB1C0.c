/* 0x000CB1C0 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000CB1C0(uint32_t eax)
{
    XB_COV(2624);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_CB1C0: ;
    /* CB1C0: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* CB1C3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* CB1C5: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB1CD: mov dword ptr [eax + 0x5c], edx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(edx);
    /* CB1D0: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* CB1D3: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* CB1D5: mov dword ptr [eax + 0x60], edx */
    U32((eax + 0x60u), 0) = (uint32_t)(edx);
    /* CB1D8: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* CB1DB: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CB1DF: subss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x8u), 0);
    /* CB1E4: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* CB1E7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CB1EB: movss dword ptr [eax + 0x64], xmm1 */
    U32((eax + 0x64u), 0) = xm1.u[0];
    /* CB1F0: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CB1F5: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* CB1F9: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* CB1FD: movss dword ptr [eax + 0x68], xmm1 */
    U32((eax + 0x68u), 0) = xm1.u[0];
    /* CB202: mov byte ptr [eax + 0x6c], 1 */
    U8((eax + 0x6Cu), 0) = (uint8_t)(0x1u);
    /* CB206: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
