/* 0x000D8200 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000D8200(uint32_t eax, uint32_t ecx, uint32_t edx, float xmm1)
{
    XB_COV(2742);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_D8200: ;
    /* D8200: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8201: mov ebp, esp */
    ebp = esp;
    /* D8203: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8206: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* D8209: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D820A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D820B: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D820F: mov esi, dword ptr [0x557d50] */
    esi = U32(0x00557D50u, 0);
    /* D8215: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* D8219: mov esi, dword ptr [0x557d54] */
    esi = U32(0x00557D54u, 0);
    /* D821F: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* D8223: mov esi, dword ptr [0x557d58] */
    esi = U32(0x00557D58u, 0);
    /* D8229: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* D822C: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* D8234: addss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D74u, 0);
    /* D823C: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* D8240: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* D8246: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D824B: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* D824F: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* D8253: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D825B: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* D825F: mov esi, dword ptr [0x557d5c] */
    esi = U32(0x00557D5Cu, 0);
    /* D8265: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* D826B: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* D826F: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* D8273: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D8277: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D827D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* D8281: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* D8287: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* D828B: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* D828F: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D8295: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* D8299: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D829D: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* D82A1: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* D82A7: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* D82AD: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* D82B1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D82B7: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D82BC: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* D82C0: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* D82C4: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* D82CA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* D82D0: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* D82D6: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* D82DB: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D82DF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D82E1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* D82E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D82E6: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* D82E9: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D82EC: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* D82EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D82F0: mov esp, ebp */
    esp = ebp;
    /* D82F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D82F3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
