/* 0x00048800 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00048800(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1589);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_48800: ;
    /* 48800: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48801: mov ebp, esp */
    ebp = esp;
    /* 48803: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 48806: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4880A: subss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] - F32((ecx), 0);
    /* 4880E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 48811: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 48816: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4881B: subss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x4u), 0);
    /* 48820: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 48823: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 48828: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4882D: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 48830: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 48833: movss xmm1, dword ptr [ebp - 0x10] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48838: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4883C: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 4883F: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 48844: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 48847: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4884C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48850: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48854: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 48857: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 4885C: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 48861: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 48864: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 48869: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 4886C: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48871: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 48876: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 48879: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 4887E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 48881: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 48883: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 48886: mov esp, ebp */
    esp = ebp;
    /* 48888: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 48889: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
