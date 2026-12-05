/* 0x00162600 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00162600(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3366);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_162600: ;
    /* 162600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162601: mov ebp, esp */
    ebp = esp;
    /* 162603: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 162606: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 162609: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16260D: movaps xmm1, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm1, (edx + 0x30u));
    /* 162611: movaps xmm2, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm2, (edx + 0x20u));
    /* 162615: movaps xmm3, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm3, (edx + 0x10u));
    /* 162619: movaps xmm4, xmmword ptr [edx] */
    lf_load_ps(&xm4, (edx));
    /* 16261C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16261F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 162625: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16262A: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 162630: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162635: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 16263B: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162640: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 162645: lea ecx, [esp] */
    ecx = (esp);
    /* 162648: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16264C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 162650: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 162653: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 162657: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16265B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16265F: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 162662: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 162666: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16266A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16266E: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 162671: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 162675: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162679: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16267D: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 162680: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 162683: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 162686: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 162689: movaps xmmword ptr [eax], xmm4 */
    lf_store_ps((eax), &xm4);
    /* 16268C: mov esp, ebp */
    esp = ebp;
    /* 16268E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16268F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
