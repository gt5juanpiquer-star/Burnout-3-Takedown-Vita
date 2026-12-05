/* 0x0004FA80 — elevado automáticamente de 258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004FA80(uint32_t esi)
{
    XB_COV(1621);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_4FA80: ;
    /* 4FA80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FA81: mov ebp, esp */
    ebp = esp;
    /* 4FA83: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4FA86: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FA8E: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 4FA91: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 4FA94: movss xmm1, dword ptr [0x3b1b30] */
    xm1.u[0] = U32(0x003B1B30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4FA9C: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 4FAA1: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 4FAA6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4FAA9: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 4FAAE: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 4FAB3: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* 4FAB8: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FAC0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FAC1: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 4FAC6: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FACB: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* 4FACF: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* 4FAD7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4FAD9: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 4FADC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FADD: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 4FAE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FAE1: push 0x3fd1b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FD1B0u;
    /* 4FAE6: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 4FAE9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FAEA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 4FAEF: movss xmm0, dword ptr [0x3b1ce0] */
    xm0.u[0] = U32(0x003B1CE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FAF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FAF8: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 4FAFB: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 4FAFE: lea edi, [ebp - 0x28] */
    edi = (ebp + 0xFFFFFFD8u);
    /* 4FB01: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* 4FB06: movss dword ptr [ebp - 0x1c], xmm1 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm1.u[0];
    /* 4FB0B: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 4FB10: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 4FB15: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 4FB18: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4FB1B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FB23: mov dword ptr [esi + 0x50], ecx */
    U32((esi + 0x50u), 0) = (uint32_t)(ecx);
    /* 4FB26: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 4FB29: mov dword ptr [esi + 0x54], edx */
    U32((esi + 0x54u), 0) = (uint32_t)(edx);
    /* 4FB2C: movss xmm1, dword ptr [esi + 0x50] */
    xm1.u[0] = U32((esi + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4FB31: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4FB35: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 4FB3A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4FB3D: movss xmm1, dword ptr [esi + 0x54] */
    xm1.u[0] = U32((esi + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4FB42: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4FB46: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 4FB49: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FB4E: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* 4FB52: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 4FB57: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4FB5A: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 4FB5F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FB64: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4FB67: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 4FB6A: addss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 4FB6F: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 4FB74: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4FB77: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 4FB7A: mov dword ptr [esi + 0x5c], ecx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 4FB7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4FB7E: mov esp, ebp */
    esp = ebp;
    /* 4FB80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4FB81: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
