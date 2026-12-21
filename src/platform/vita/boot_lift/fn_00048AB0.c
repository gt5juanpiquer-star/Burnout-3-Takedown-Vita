/* 0x00048AB0 — elevado automáticamente de 854 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0004AE40` draws, in order: the bar plate (FUN_000488A0), the two || **[S] :** the plate silhouette FUN_000488A0 emits (its two quad strips were */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C77F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00048AB0(uint32_t ecx, uint32_t esi, float xmm2, uint32_t a_s0)
{
    XB_COV(1592);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(976), esp;
    uint32_t eax = 0;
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
    xm2.f[0] = xmm2;
    esp = lf_base + 976 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_48AB0: ;
    /* 48AB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48AB1: mov ebp, esp */
    ebp = esp;
    /* 48AB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 48AB6: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 48ABC: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48AC1: movss xmm5, dword ptr [0x388744] */
    xm5.u[0] = U32(0x00388744u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 48AC9: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 48ACC: mov eax, 1 */
    eax = 0x1u;
    /* 48AD1: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 48AD3: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 48AD7: jle 0x48b4c */
    if (CC_LE(fl)) goto L_48B4C;
    /* 48AD9: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48ADE: movss xmm4, dword ptr [0x54f83c] */
    xm4.u[0] = U32(0x0054F83Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 48AE6: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 48AEE: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 48AF4: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48AF9: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 48AFD: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 48B03: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 48B07: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 48B0B: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 48B13: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 48B17: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 48B1D: addss xmm0, dword ptr [0x3b23c8] */
    xm0.f[0] = xm0.f[0] + F32(0x003B23C8u, 0);
    /* 48B25: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 48B2B: movss dword ptr [esp + 0x64], xmm3 */
    P_U32((esp + 0x64u), 0) = xm3.u[0];
    /* 48B31: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 48B37: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* 48B3D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 48B43: mov eax, 2 */
    eax = 0x2u;
    /* 48B48: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
L_48B4C: ;
    /* 48B4C: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48B51: mulss xmm2, dword ptr [0x3b1be4] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1BE4u, 0);
    /* 48B59: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 48B5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48B5E: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 48B64: movss xmm0, dword ptr [0x388740] */
    xm0.u[0] = U32(0x00388740u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48B6C: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 48B72: movaps xmm1, xmmword ptr [0x3fce80] */
    lf_load_ps(&xm1, 0x003FCE80u);
    /* 48B79: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48B7A: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 48B80: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 48B84: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 48B87: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48B88: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 48B8C: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 48B90: movss dword ptr [esp + 0x5c], xmm3 */
    P_U32((esp + 0x5Cu), 0) = xm3.u[0];
    /* 48B96: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 48B9C: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 48BA2: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 48BA8: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 48BAE: movaps xmmword ptr [esp + 0x1c], xmm1 */
    lf_store_ps_p((esp + 0x1Cu), &xm1);
    /* 48BB3: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 48BB8: movss xmm6, dword ptr [ebp + 8] */
    xm6.u[0] = U32((ebp + 0x8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 48BBD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 48BC0: comiss xmm6, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm6.f[0], F32(0x003B1AA0u, 0));
    /* 48BC7: jbe 0x48e02 */
    if (CC_BE(fl)) goto L_48E02;
    /* 48BCD: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48BD5: movss xmm5, dword ptr [esp + 0x68] */
    xm5.u[0] = P_U32((esp + 0x68u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 48BDB: movss xmm2, dword ptr [esp + 0x60] */
    xm2.u[0] = P_U32((esp + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48BE1: movss xmm4, dword ptr [esp + 0x6c] */
    xm4.u[0] = P_U32((esp + 0x6Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 48BE7: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 48BEA: mulss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A50u, 0);
    /* 48BF2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 48BF6: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 48BF9: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 48BFD: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 48C02: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 48C05: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = P_U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48C0B: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 48C0F: movss xmm7, dword ptr [esp + 8] */
    xm7.u[0] = P_U32((esp + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 48C15: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 48C18: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 48C1C: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 48C22: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 48C26: movss xmm3, dword ptr [0x3b1aac] */
    xm3.u[0] = U32(0x003B1AACu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48C2E: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 48C32: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 48C36: movss dword ptr [esp], xmm7 */
    U32((esp), 0) = xm7.u[0];
    /* 48C3B: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 48C3E: movss xmm7, dword ptr [esp + 0xc] */
    xm7.u[0] = P_U32((esp + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 48C44: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 48C48: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 48C4C: movss xmm3, dword ptr [esp + 8] */
    xm3.u[0] = P_U32((esp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48C52: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 48C56: movss dword ptr [esp + 4], xmm7 */
    P_U32((esp + 0x4u), 0) = xm7.u[0];
    /* 48C5C: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 48C60: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 48C64: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* 48C69: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 48C6C: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48C72: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 48C76: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 48C7A: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 48C80: movss xmm3, dword ptr [esp + 8] */
    xm3.u[0] = P_U32((esp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48C86: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 48C8A: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 48C8E: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 48C92: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 48C97: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48C9D: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 48CA0: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 48CA4: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 48CAA: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 48CAE: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 48CB2: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48CB8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48CBC: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 48CC1: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 48CC4: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 48CC8: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48CCE: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48CD2: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 48CD8: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 48CDC: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 48CE0: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48CE6: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 48CEA: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 48CEF: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 48CF2: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 48CF6: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48CFC: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 48D00: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 48D06: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 48D0A: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 48D0E: movss dword ptr [esp + 8], xmm5 */
    P_U32((esp + 0x8u), 0) = xm5.u[0];
    /* 48D14: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 48D18: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 48D1C: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 48D20: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 48D26: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 48D2A: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 48D2D: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48D32: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48D36: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 48D3A: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 48D40: movss xmm1, dword ptr [esp + 4] */
    xm1.u[0] = P_U32((esp + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48D46: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 48D4A: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 48D4E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48D52: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 48D55: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48D5A: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 48D5E: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 48D64: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 48D68: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 48D6E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 48D72: movss xmm1, dword ptr [0x3b1ae8] */
    xm1.u[0] = U32(0x003B1AE8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48D7A: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 48D7E: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48D84: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 48D88: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 48D8C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 48D92: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48D98: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 48D9C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 48DA0: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 48DA6: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48DAC: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 48DB0: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 48DB4: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 48DB8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 48DBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48DBD: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 48DC1: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 48DC5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 48DC9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 48DCF: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48DD5: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 48DD9: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 48DDD: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 48DE1: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 48DE3: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 48DE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48DE8: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 48DEC: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 48DF0: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 48DF4: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 48DFA: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 48DFF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_48E02: ;
    /* 48E02: mov esp, ebp */
    esp = ebp;
    /* 48E04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 48E05: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
