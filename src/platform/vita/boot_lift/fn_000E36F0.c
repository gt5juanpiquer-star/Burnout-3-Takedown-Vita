/* 0x000E36F0 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FBC10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E36F0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2788);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E36F0: ;
    /* E36F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E36F1: mov ebp, esp */
    ebp = esp;
    /* E36F3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E36F6: movsx ecx, byte ptr [eax + 0x59] */
    ecx = SX8(U8((eax + 0x59u), 0));
    /* E36FA: mov edx, dword ptr [eax + ecx*4 + 0x14] */
    edx = U32((eax + ecx * 4 + 0x14u), 0);
    /* E36FE: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3703: movss xmm1, dword ptr [0x571d00] */
    xm1.u[0] = U32(0x00571D00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E370B: movss xmm3, dword ptr [0x571c78] */
    xm3.u[0] = U32(0x00571C78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3713: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* E3717: mov edx, dword ptr [eax + 0x38] */
    edx = U32((eax + 0x38u), 0);
    /* E371A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E371D: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E3721: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* E3726: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* E372A: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* E372F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E3733: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E3736: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* E373B: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3743: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* E3748: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E374B: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* E3753: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* E3758: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* E375C: mulss xmm1, dword ptr [0x571c5c] */
    xm1.f[0] = xm1.f[0] * F32(0x00571C5Cu, 0);
    /* E3764: addss xmm1, dword ptr [eax + 0x40] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x40u), 0);
    /* E3769: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E376C: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* E3771: movss xmm1, dword ptr [eax + 0x4c] */
    xm1.u[0] = U32((eax + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3776: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E377B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E377C: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E3780: movss xmm2, dword ptr [eax + 0x44] */
    xm2.u[0] = U32((eax + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3785: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3786: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E378A: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* E378F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3790: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E3793: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* E379B: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* E379E: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* E37A1: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* E37A6: mov esp, ebp */
    esp = ebp;
    /* E37A8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E37A9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
