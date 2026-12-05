/* 0x00053E90 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00053E90(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(1639);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_53E90: ;
    /* 53E90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53E91: mov ebp, esp */
    ebp = esp;
    /* 53E93: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 53E96: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 53E99: movss xmm0, dword ptr [ecx + 0x50] */
    xm0.u[0] = U32((ecx + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53E9E: subss xmm0, dword ptr [ecx + 0x48] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x48u), 0);
    /* 53EA3: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 53EA8: movss xmm0, dword ptr [ecx + 0x54] */
    xm0.u[0] = U32((ecx + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53EAD: subss xmm0, dword ptr [ecx + 0x4c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x4Cu), 0);
    /* 53EB2: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 53EB7: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53EBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53EBC: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 53EBF: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 53EC2: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* 53EC7: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 53ECA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 53ECF: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53ED4: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 53ED7: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 53EDA: mulss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF4u), 0);
    /* 53EDF: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 53EE4: movss xmm0, dword ptr [ecx + 0x48] */
    xm0.u[0] = U32((ecx + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53EE9: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 53EEC: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 53EEF: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 53EF4: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 53EF9: movss xmm0, dword ptr [ecx + 0x4c] */
    xm0.u[0] = U32((ecx + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53EFE: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 53F01: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 53F04: addss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 53F09: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 53F0E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 53F11: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 53F13: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 53F16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 53F17: mov esp, ebp */
    esp = ebp;
    /* 53F19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 53F1A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
