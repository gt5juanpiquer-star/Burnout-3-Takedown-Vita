/* 0x000D1D20 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000FBC10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D1D20(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2697);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D1D20: ;
    /* D1D20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1D21: mov ebp, esp */
    ebp = esp;
    /* D1D23: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D1D26: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* D1D2A: mov edx, dword ptr [eax + ecx*4 + 0x38] */
    edx = U32((eax + ecx * 4 + 0x38u), 0);
    /* D1D2E: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D1D33: movss xmm2, dword ptr [0x5714d0] */
    xm2.u[0] = U32(0x005714D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D1D3B: movss xmm1, dword ptr [0x571450] */
    xm1.u[0] = U32(0x00571450u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D1D43: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* D1D46: mov edx, dword ptr [eax + 0x88] */
    edx = U32((eax + 0x88u), 0);
    /* D1D4C: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D1D54: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* D1D59: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D1D5E: movss xmm4, dword ptr [edx + 4] */
    xm4.u[0] = U32((edx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D1D63: addss xmm4, dword ptr [eax + 0xf4] */
    xm4.f[0] = xm4.f[0] + F32((eax + 0xF4u), 0);
    /* D1D6B: addss xmm4, dword ptr [0x3b1a74] */
    xm4.f[0] = xm4.f[0] + F32(0x003B1A74u, 0);
    /* D1D73: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* D1D76: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D1D7A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D1D7E: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* D1D83: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D1D87: cvtsi2ss xmm5, ecx */
    xm5.f[0] = (float)(int32_t)ecx;
    /* D1D8B: mulss xmm5, dword ptr [0x3b1b88] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1B88u, 0);
    /* D1D93: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* D1D97: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* D1D9C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D1D9F: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* D1DA4: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* D1DA9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1DAA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1DAB: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* D1DAE: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* D1DB2: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* D1DB6: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* D1DBA: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* D1DBE: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
    /* D1DC3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1DC4: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* D1DC7: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* D1DCA: movss dword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* D1DCF: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* D1DD4: mov esp, ebp */
    esp = ebp;
    /* D1DD6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D1DD7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
