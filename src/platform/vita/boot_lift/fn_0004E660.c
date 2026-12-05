/* 0x0004E660 — elevado automáticamente de 1286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0004EB70(void);
extern void fn_0004EF50(void);
extern void fn_0017B1F0(void);
extern void fn_001C13A0(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004E660(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1615);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_4E660: ;
    /* 4E660: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E661: mov ebp, esp */
    ebp = esp;
    /* 4E663: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E666: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E66C: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 4E66F: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 4E672: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E67A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E67B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 4E67E: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E683: mulss xmm0, dword ptr [0x3fd100] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD100u, 0);
    /* 4E68B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 4E691: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E696: mulss xmm0, dword ptr [0x3fd104] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD104u, 0);
    /* 4E69E: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 4E6A2: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 4E6A8: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 4E6AC: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E6B0: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 4E6B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E6B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E6B5: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 4E6B9: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 4E6BD: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 4E6C3: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 4E6C9: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 4E6CF: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 4E6D5: jbe 0x4e7a7 */
    if (CC_BE(fl)) goto L_4E7A7;
    /* 4E6DB: test byte ptr [0x754fac], 1 */
    (void)lf_logic(&fl, U8(0x00754FACu, 0) & 0x1u, 0xFFu, 0x80u);
    /* 4E6E2: jne 0x4e703 */
    if (CC_NE(fl)) goto L_4E703;
    /* 4E6E4: mov eax, dword ptr [0x754fac] */
    eax = U32(0x00754FACu, 0);
    /* 4E6E9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E6F1: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E6F4: mov dword ptr [0x754fac], eax */
    U32(0x00754FACu, 0) = (uint32_t)(eax);
    /* 4E6F9: movss dword ptr [0x754fa8], xmm0 */
    U32(0x00754FA8u, 0) = xm0.u[0];
    /* 4E701: jmp 0x4e70b */
    goto L_4E70B;
L_4E703: ;
    /* 4E703: movss xmm0, dword ptr [0x754fa8] */
    xm0.u[0] = U32(0x00754FA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_4E70B: ;
    /* 4E70B: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4E70F: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 4E712: jbe 0x4e75e */
    if (CC_BE(fl)) goto L_4E75E;
    /* 4E714: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 4E718: mulss xmm3, dword ptr [0x3a82f4] */
    xm3.f[0] = xm3.f[0] * F32(0x003A82F4u, 0);
    /* 4E720: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 4E726: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 4E72C: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 4E732: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E738: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 4E73E: minss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 4E744: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4E74A: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* 4E750: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 4E756: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 4E75C: jmp 0x4e7a7 */
    goto L_4E7A7;
L_4E75E: ;
    /* 4E75E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E762: mulss xmm0, dword ptr [0x3b23ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23ACu, 0);
    /* 4E76A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4E770: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 4E776: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 4E77C: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E782: maxss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* 4E788: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4E78E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4E794: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 4E79A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4E79D: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 4E7A1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
L_4E7A7: ;
    /* 4E7A7: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E7AC: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 4E7B0: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4E7B6: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 4E7BC: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E7C1: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 4E7C7: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 4E7CA: mulss xmm0, dword ptr [0x398f5c] */
    xm0.f[0] = xm0.f[0] * F32(0x00398F5Cu, 0);
    /* 4E7D2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 4E7D8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E7DE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4E7E4: mov dword ptr [esp + 0x30], 0x54fdf0 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x54FDF0u);
    /* 4E7EC: mov dword ptr [esp + 0x24], 0x54fdc0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x54FDC0u);
    /* 4E7F4: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 4E7F8: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 4E7FC: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 4E7FF: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 4E802: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E808: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4E80C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4E80F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 4E812: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 4E81A: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 4E81E: movaps xmm1, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm1, (esp + 0x80u));
    /* 4E826: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 4E829: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4E82C: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 4E834: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E839: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 4E842: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E84A: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4E84E: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps((esp + 0x80u), &xm1);
    /* 4E856: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E85C: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 4E862: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4E866: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4E86A: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 4E86E: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 4E874: movss xmm1, dword ptr [esp + 0x60] */
    xm1.u[0] = P_U32((esp + 0x60u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E87A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 4E87E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4E881: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4E885: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4E88B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4E88F: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 4E893: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 4E896: subss xmm3, dword ptr [esp + 0x64] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x64u), 0);
    /* 4E89C: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 4E8A0: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 4E8A6: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 4E8AA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4E8B0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4E8B4: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 4E8B8: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 4E8BD: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 4E8C0: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4E8C6: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 4E8CA: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* 4E8D0: movss xmm1, dword ptr [esp + 0x6c] */
    xm1.u[0] = P_U32((esp + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E8D6: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 4E8DA: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 4E8E0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 4E8E4: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 4E8EA: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 4E8EE: je 0x4e91f */
    if (CC_E(fl)) goto L_4E91F;
    /* 4E8F0: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 4E8F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E8F7: jbe 0x4e901 */
    if (CC_BE(fl)) goto L_4E901;
    /* 4E8F9: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 4E8FE: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_4E901: ;
    /* 4E901: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 4E904: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E906: je 0x4e913 */
    if (CC_E(fl)) goto L_4E913;
    /* 4E908: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E909: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4E90B: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 4E910: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_4E913: ;
    /* 4E913: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 4E919: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_4E91F: ;
    /* 4E91F: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 4E922: mov al, byte ptr [ecx + 0x11b] */
    SET_LO8(eax, U8((ecx + 0x11Bu), 0));
    /* 4E928: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4E92A: je 0x4e930 */
    if (CC_E(fl)) goto L_4E930;
    /* 4E92C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E92E: jmp 0x4e95c */
    goto L_4E95C;
L_4E930: ;
    /* 4E930: mov edx, dword ptr [ecx + 0x108] */
    edx = U32((ecx + 0x108u), 0);
    /* 4E936: add edx, 0xf */
    edx = lf_add(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E939: and edx, 0x8000000f */
    edx = lf_logic(&fl, edx & 0x8000000Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E93F: jns 0x4e946 */
    if (CC_NS(fl)) goto L_4E946;
    /* 4E941: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E942: or edx, 0xfffffff0 */
    edx = lf_logic(&fl, edx | 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E945: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_4E946: ;
    /* 4E946: mov word ptr [ecx + 0x22c], dx */
    U16((ecx + 0x22Cu), 0) = (uint16_t)(LO16(edx));
    /* 4E94D: mov byte ptr [ecx + 0x22e], 1 */
    U8((ecx + 0x22Eu), 0) = (uint8_t)(0x1u);
    /* 4E954: call 0x17b1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B1F0)(ecx);
    /* 4E959: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_4E95C: ;
    /* 4E95C: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 4E95F: mov ecx, dword ptr [ecx + 0x100] */
    ecx = U32((ecx + 0x100u), 0);
    /* 4E965: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E966: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E968: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 4E96C: je 0x4eb5f */
    if (CC_E(fl)) goto L_4EB5F;
    /* 4E972: jmp 0x4e978 */
    goto L_4E978;
L_4E974: ;
    /* 4E974: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
L_4E978: ;
    /* 4E978: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E979: mov eax, ecx */
    eax = ecx;
    /* 4E97B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 4E97D: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* 4E984: call 0x4ef50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0004EF50)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 4E989: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 4E98F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E992: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 4E999: call 0x1c13a0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C13A0)(edx, edi);
    /* 4E99E: mulss xmm0, dword ptr [esp + 0x48] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x48u), 0);
    /* 4E9A4: mulss xmm0, dword ptr [0x3a7d1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D1Cu, 0);
    /* 4E9AC: mulss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x44u), 0);
    /* 4E9B2: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* 4E9B8: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E9BE: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 4E9C2: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E9CA: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 4E9D1: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 4E9D7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4E9DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E9DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E9DC: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 4E9E0: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 4E9E4: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 4E9EA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 4E9F0: call 0x4eb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0004EB70)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 4E9F5: mov esi, eax */
    esi = eax;
    /* 4E9F7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E9FA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4E9FC: jle 0x4eb23 */
    if (CC_LE(fl)) goto L_4EB23;
    /* 4EA02: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4EA0A: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4EA10: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 4EA13: jbe 0x4ead7 */
    if (CC_BE(fl)) goto L_4EAD7;
    /* 4EA19: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4EA1B: mulss xmm0, dword ptr [0x3b1a64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A64u, 0);
    /* 4EA23: addss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1C30u, 0);
    /* 4EA2B: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4EA33: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4EA38: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 4EA3B: movss xmm0, dword ptr [esi*8 + 0x49fe88] */
    xm0.u[0] = U32((esi * 8 + 0x49FE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4EA44: addss xmm0, dword ptr [0x49fe90] */
    xm0.f[0] = xm0.f[0] + F32(0x0049FE90u, 0);
    /* 4EA4C: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 4EA50: addss xmm1, dword ptr [ebx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x4u), 0);
    /* 4EA55: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 4EA58: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 4EA5C: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 4EA60: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 4EA64: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 4EA68: jle 0x4ead1 */
    if (CC_LE(fl)) goto L_4EAD1;
    /* 4EA6A: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4EA6F: mov ecx, esi */
    ecx = esi;
L_4EA71: ;
    /* 4EA71: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EA75: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 4EA79: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 4EA7F: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EA84: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 4EA88: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 4EA8C: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 4EA92: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 4EA96: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 4EA9A: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EAA0: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 4EAA4: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 4EAA8: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 4EAAE: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 4EAB2: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EAB8: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 4EABC: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 4EABE: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 4EAC4: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 4EAC8: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 4EACB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EACE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4EACF: jne 0x4ea71 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EA71; }
L_4EAD1: ;
    /* 4EAD1: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
L_4EAD7: ;
    /* 4EAD7: lea edi, [esp + 0x60] */
    edi = (esp + 0x60u);
    /* 4EADB: mov ebx, 4 */
    ebx = 0x4u;
L_4EAE0: ;
    /* 4EAE0: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4EAE5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EAE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EAE7: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4EAEC: lea ecx, [esp + 0x9c] */
    ecx = (esp + 0x9Cu);
    /* 4EAF3: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4EAF8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4EAFB: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EAFE: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4EAFF: jne 0x4eae0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EAE0; }
    /* 4EB01: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4EB06: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 4EB0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EB0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EB0C: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4EB11: lea ecx, [esp + 0x8c] */
    ecx = (esp + 0x8Cu);
    /* 4EB18: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4EB1D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 4EB20: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_4EB23: ;
    /* 4EB23: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4EB26: comiss xmm0, dword ptr [esp + 0x38] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x38u), 0));
    /* 4EB2B: ja 0x4eb5f */
    if (CC_A(fl)) goto L_4EB5F;
    /* 4EB2D: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 4EB31: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 4EB35: movaps xmm1, xmmword ptr [0x54fdf0] */
    lf_load_ps(&xm1, 0x0054FDF0u);
    /* 4EB3C: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 4EB3F: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 4EB42: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4EB43: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 4EB46: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps((esp + 0x80u), &xm1);
    /* 4EB4E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 4EB52: call 0x17b1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B1F0)(ecx);
    /* 4EB57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4EB59: jne 0x4e974 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4E974; }
L_4EB5F: ;
    /* 4EB5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4EB60: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4EB61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4EB62: mov esp, ebp */
    esp = ebp;
    /* 4EB64: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4EB65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
