/* 0x000DB880 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000DB880(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2753);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_DB880: ;
    /* DB880: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DB883: cvtsi2ss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = (float)(int32_t)P_U32((esp + 0x10u), 0);
    /* DB889: mulss xmm1, dword ptr [0x3a6d74] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D74u, 0);
    /* DB891: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* DB894: addss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B10u, 0);
    /* DB89C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* DB8A2: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB8A8: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* DB8AD: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* DB8B3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB8B9: maxss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp), 0));
    /* DB8BE: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* DB8C4: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* DB8CA: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB8D0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* DB8D4: mulss xmm0, dword ptr [0x571ac8] */
    xm0.f[0] = xm0.f[0] * F32(0x00571AC8u, 0);
    /* DB8DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DB8DF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
