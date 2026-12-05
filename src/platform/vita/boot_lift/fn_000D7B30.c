/* 0x000D7B30 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000D7B30(uint32_t eax, float xmm1)
{
    XB_COV(2740);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 272 - 4;
    P_U32(esp, 0) = 0;
L_D7B30: ;
    /* D7B30: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D7B38: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D7B40: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* D7B44: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* D7B48: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* D7B4B: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* D7B4F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* D7B52: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* D7B55: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D7B5D: jbe 0xd7b69 */
    if (CC_BE(fl)) goto L_D7B69;
    /* D7B5F: movss xmm5, dword ptr [0x3b1a80] */
    xm5.u[0] = U32(0x003B1A80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D7B67: jmp 0xd7b83 */
    goto L_D7B83;
L_D7B69: ;
    /* D7B69: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* D7B6C: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* D7B6F: jb 0xd7b7f */
    if (CC_B(fl)) goto L_D7B7F;
    /* D7B71: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* D7B75: mulss xmm5, dword ptr [0x3b1bb8] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1BB8u, 0);
    /* D7B7D: jmp 0xd7b83 */
    goto L_D7B83;
L_D7B7F: ;
    /* D7B7F: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
L_D7B83: ;
    /* D7B83: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* D7B86: movss dword ptr [eax + 0x24], xmm5 */
    U32((eax + 0x24u), 0) = xm5.u[0];
    /* D7B8B: jb 0xd7b93 */
    if (CC_B(fl)) goto L_D7B93;
    /* D7B8D: movss dword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0];
    /* D7B92: ret  */
    goto Lret;
L_D7B93: ;
    /* D7B93: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D7B97: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* D7B9C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
