/* 0x000FB200 — elevado automáticamente de 2566 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C6EB0(void);
extern void fn_001C77F0(void);
extern void fn_001C8280(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FB200(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2940);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FB200: ;
    /* FB200: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB201: mov ebp, esp */
    ebp = esp;
    /* FB203: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FB206: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* FB209: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* FB20C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* FB210: movaps xmm1, xmmword ptr [0x557d70] */
    lf_load_ps(&xm1, 0x00557D70u);
    /* FB217: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* FB21A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB21B: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* FB21E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB21F: mov edx, ecx */
    edx = ecx;
    /* FB221: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* FB223: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* FB226: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FB228: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FB22B: mov dword ptr [esp + 0x5c], esi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(esi);
    /* FB22F: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* FB232: movaps xmmword ptr [esp + 0x3c], xmm1 */
    lf_store_ps_p((esp + 0x3Cu), &xm1);
    /* FB237: movaps xmm1, xmmword ptr [0x557d60] */
    lf_load_ps(&xm1, 0x00557D60u);
    /* FB23E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FB241: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* FB245: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* FB248: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* FB24B: movaps xmmword ptr [esp + 0x4c], xmm1 */
    lf_store_ps_p((esp + 0x4Cu), &xm1);
    /* FB250: movaps xmm1, xmmword ptr [0x557d90] */
    lf_load_ps(&xm1, 0x00557D90u);
    /* FB257: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* FB25A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB25B: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* FB25F: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* FB263: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* FB266: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FB269: je 0xfb275 */
    if (CC_E(fl)) goto L_FB275;
    /* FB26B: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* FB270: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
L_FB275: ;
    /* FB275: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FB27D: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* FB281: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* FB285: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* FB28B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* FB28F: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* FB293: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* FB297: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* FB29B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* FB29E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* FB2A1: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB2A7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* FB2AB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* FB2AE: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* FB2B1: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* FB2B6: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB2BB: mulss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] * F32((ebx), 0);
    /* FB2BF: movss xmm2, dword ptr [0x572bc4] */
    xm2.u[0] = U32(0x00572BC4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB2C7: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* FB2CD: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* FB2D1: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB2D6: mulss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x4u), 0);
    /* FB2DB: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* FB2DF: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* FB2E5: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FB2E9: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB2EF: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* FB2F3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FB2F6: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* FB2FA: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* FB300: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB306: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* FB30A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FB30D: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* FB311: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB319: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* FB31F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FB323: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* FB326: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* FB32A: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* FB330: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* FB334: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* FB338: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FB33B: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* FB33F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* FB342: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* FB348: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* FB34C: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* FB34F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FB351: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* FB355: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FB359: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* FB35D: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* FB363: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* FB369: je 0xfb3e9 */
    if (CC_E(fl)) goto L_FB3E9;
    /* FB36B: movss xmm5, dword ptr [0x572bb8] */
    xm5.u[0] = U32(0x00572BB8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* FB373: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FB376: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* FB37A: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* FB380: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* FB384: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* FB388: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FB38B: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* FB38F: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* FB395: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* FB39B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FB39F: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* FB3A3: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* FB3A7: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* FB3AD: movss xmm5, dword ptr [esp + 0x3c] */
    xm5.u[0] = P_U32((esp + 0x3Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* FB3B3: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* FB3B7: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* FB3BB: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* FB3C1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FB3C5: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* FB3C9: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* FB3CD: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FB3D3: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB3D7: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* FB3DD: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB3E1: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* FB3E5: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_FB3E9: ;
    /* FB3E9: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* FB3EC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* FB3EE: js 0xfb480 */
    if (CC_S(fl)) goto L_FB480;
    /* FB3F4: test ch, 1 */
    (void)lf_logic(&fl, HI8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* FB3F7: jne 0xfb480 */
    if (CC_NE(fl)) goto L_FB480;
    /* FB3FD: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* FB400: je 0xfb441 */
    if (CC_E(fl)) goto L_FB441;
    /* FB402: mulss xmm0, dword ptr [0x409bd8] */
    xm0.f[0] = xm0.f[0] * F32(0x00409BD8u, 0);
    /* FB40A: mulss xmm1, dword ptr [0x409bdc] */
    xm1.f[0] = xm1.f[0] * F32(0x00409BDCu, 0);
    /* FB412: mov esi, dword ptr [0x464a30] */
    esi = U32(0x00464A30u, 0);
    /* FB418: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* FB41E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* FB422: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* FB428: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* FB42C: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* FB430: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* FB434: call 0x1c6eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6EB0)(esi);
    /* FB439: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* FB43C: jmp 0xfb521 */
    goto L_FB521;
L_FB441: ;
    /* FB441: mulss xmm0, dword ptr [0x409bd0] */
    xm0.f[0] = xm0.f[0] * F32(0x00409BD0u, 0);
    /* FB449: mulss xmm1, dword ptr [0x409bd4] */
    xm1.f[0] = xm1.f[0] * F32(0x00409BD4u, 0);
    /* FB451: mov esi, dword ptr [0x464a2c] */
    esi = U32(0x00464A2Cu, 0);
    /* FB457: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* FB45D: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* FB461: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* FB467: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* FB46B: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* FB46F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* FB473: call 0x1c6eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6EB0)(esi);
    /* FB478: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* FB47B: jmp 0xfb521 */
    goto L_FB521;
L_FB480: ;
    /* FB480: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* FB483: je 0xfb49d */
    if (CC_E(fl)) goto L_FB49D;
    /* FB485: mulss xmm0, dword ptr [0x409bd8] */
    xm0.f[0] = xm0.f[0] * F32(0x00409BD8u, 0);
    /* FB48D: mulss xmm1, dword ptr [0x409bdc] */
    xm1.f[0] = xm1.f[0] * F32(0x00409BDCu, 0);
    /* FB495: mov esi, dword ptr [0x464a38] */
    esi = U32(0x00464A38u, 0);
    /* FB49B: jmp 0xfb4b3 */
    goto L_FB4B3;
L_FB49D: ;
    /* FB49D: mulss xmm0, dword ptr [0x409bd0] */
    xm0.f[0] = xm0.f[0] * F32(0x00409BD0u, 0);
    /* FB4A5: mulss xmm1, dword ptr [0x409bd4] */
    xm1.f[0] = xm1.f[0] * F32(0x00409BD4u, 0);
    /* FB4AD: mov esi, dword ptr [0x464a34] */
    esi = U32(0x00464A34u, 0);
L_FB4B3: ;
    /* FB4B3: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* FB4B9: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB4BD: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* FB4C1: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* FB4C7: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* FB4CD: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB4D1: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* FB4D5: je 0xfb507 */
    if (CC_E(fl)) goto L_FB507;
    /* FB4D7: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* FB4DD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FB4DF: jbe 0xfb4e9 */
    if (CC_BE(fl)) goto L_FB4E9;
    /* FB4E1: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* FB4E6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_FB4E9: ;
    /* FB4E9: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* FB4EC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FB4EE: je 0xfb4fb */
    if (CC_E(fl)) goto L_FB4FB;
    /* FB4F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB4F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* FB4F3: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* FB4F8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_FB4FB: ;
    /* FB4FB: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* FB501: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_FB507: ;
    /* FB507: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* FB50A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* FB50C: jns 0xfb51c */
    if (CC_NS(fl)) goto L_FB51C;
    /* FB50E: movaps xmm0, xmmword ptr [0x557d40] */
    lf_load_ps(&xm0, 0x00557D40u);
    /* FB515: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* FB51A: jmp 0xfb526 */
    goto L_FB526;
L_FB51C: ;
    /* FB51C: test ch, 1 */
    (void)lf_logic(&fl, HI8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* FB51F: je 0xfb52b */
    if (CC_E(fl)) goto L_FB52B;
L_FB521: ;
    /* FB521: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
L_FB526: ;
    /* FB526: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
L_FB52B: ;
    /* FB52B: test byte ptr [ebx + 8], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* FB52F: je 0xfb562 */
    if (CC_E(fl)) goto L_FB562;
    /* FB531: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB535: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* FB53B: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* FB541: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB546: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* FB54C: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB550: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* FB556: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB55A: mov dword ptr [0x49fe90], ecx */
    U32(0x0049FE90u, 0) = (uint32_t)(ecx);
    /* FB560: jmp 0xfb56d */
    goto L_FB56D;
L_FB562: ;
    /* FB562: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* FB564: mov dword ptr [0x49fe90], ecx */
    U32(0x0049FE90u, 0) = (uint32_t)(ecx);
    /* FB56A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
L_FB56D: ;
    /* FB56D: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB573: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FB576: addss xmm1, dword ptr [0x49fe90] */
    xm1.f[0] = xm1.f[0] + F32(0x0049FE90u, 0);
    /* FB57E: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* FB584: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB58A: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB58E: mov dword ptr [0x49fe94], edx */
    U32(0x0049FE94u, 0) = (uint32_t)(edx);
    /* FB594: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* FB597: addss xmm2, dword ptr [0x49fe94] */
    xm2.f[0] = xm2.f[0] + F32(0x0049FE94u, 0);
    /* FB59F: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* FB5A5: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB5A9: mov dword ptr [0x49fe98], ecx */
    U32(0x0049FE98u, 0) = (uint32_t)(ecx);
    /* FB5AF: mov dword ptr [0x49fe9c], edx */
    U32(0x0049FE9Cu, 0) = (uint32_t)(edx);
    /* FB5B5: test byte ptr [ebx + 8], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* FB5B9: je 0xfb60a */
    if (CC_E(fl)) goto L_FB60A;
    /* FB5BB: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB5BF: addss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x8u), 0);
    /* FB5C4: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FB5CA: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB5CE: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB5D3: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
    /* FB5D8: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* FB5DE: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB5E2: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* FB5E6: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB5EC: addss xmm2, dword ptr [esp + 0x28] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x28u), 0);
    /* FB5F2: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FB5F8: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* FB5FC: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB602: addss xmm2, dword ptr [esp + 0x2c] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x2Cu), 0);
    /* FB608: jmp 0xfb623 */
    goto L_FB623;
L_FB60A: ;
    /* FB60A: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB60F: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* FB613: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FB619: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB61E: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
L_FB623: ;
    /* FB623: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB627: mov dword ptr [0x49fed8], ecx */
    U32(0x0049FED8u, 0) = (uint32_t)(ecx);
    /* FB62D: movss xmm3, dword ptr [0x572ba8] */
    xm3.u[0] = U32(0x00572BA8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FB635: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* FB63B: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB63F: movss xmm2, dword ptr [0x49fed8] */
    xm2.u[0] = U32(0x0049FED8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB647: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* FB64B: mov dword ptr [0x49fedc], edx */
    U32(0x0049FEDCu, 0) = (uint32_t)(edx);
    /* FB651: movss xmm0, dword ptr [0x49fedc] */
    xm0.u[0] = U32(0x0049FEDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB659: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* FB65D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* FB663: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FB667: movss xmm0, dword ptr [0x49fe9c] */
    xm0.u[0] = U32(0x0049FE9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB66F: mov dword ptr [0x49fed4], edx */
    U32(0x0049FED4u, 0) = (uint32_t)(edx);
    /* FB675: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FB67B: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FB67F: movss xmm2, dword ptr [0x49fe98] */
    xm2.u[0] = U32(0x0049FE98u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB687: mov dword ptr [0x49fed0], ecx */
    U32(0x0049FED0u, 0) = (uint32_t)(ecx);
    /* FB68D: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB691: movss dword ptr [0x49fea4], xmm0 */
    U32(0x0049FEA4u, 0) = xm0.u[0];
    /* FB699: movss dword ptr [0x49fea0], xmm1 */
    U32(0x0049FEA0u, 0) = xm1.u[0];
    /* FB6A1: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB6A6: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB6AB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* FB6AF: movss dword ptr [0x49fea8], xmm2 */
    U32(0x0049FEA8u, 0) = xm2.u[0];
    /* FB6B7: movss dword ptr [0x49feac], xmm0 */
    U32(0x0049FEACu, 0) = xm0.u[0];
    /* FB6BF: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB6C4: movss dword ptr [0x49feb0], xmm2 */
    U32(0x0049FEB0u, 0) = xm2.u[0];
    /* FB6CC: movss xmm2, dword ptr [0x49fed0] */
    xm2.u[0] = U32(0x0049FED0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB6D4: movss dword ptr [0x49febc], xmm0 */
    U32(0x0049FEBCu, 0) = xm0.u[0];
    /* FB6DC: movss xmm0, dword ptr [0x49fed4] */
    xm0.u[0] = U32(0x0049FED4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB6E4: movss dword ptr [0x49feb4], xmm1 */
    U32(0x0049FEB4u, 0) = xm1.u[0];
    /* FB6EC: movss dword ptr [0x49feb8], xmm2 */
    U32(0x0049FEB8u, 0) = xm2.u[0];
    /* FB6F4: movss dword ptr [0x49fec0], xmm2 */
    U32(0x0049FEC0u, 0) = xm2.u[0];
    /* FB6FC: movss xmm2, dword ptr [0x572bac] */
    xm2.u[0] = U32(0x00572BACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB704: movss dword ptr [0x49fec4], xmm1 */
    U32(0x0049FEC4u, 0) = xm1.u[0];
    /* FB70C: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB710: addss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x8u), 0);
    /* FB715: movss dword ptr [0x49fec8], xmm1 */
    U32(0x0049FEC8u, 0) = xm1.u[0];
    /* FB71D: movss xmm1, dword ptr [0x572bb0] */
    xm1.u[0] = U32(0x00572BB0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB725: movss dword ptr [0x49fecc], xmm0 */
    U32(0x0049FECCu, 0) = xm0.u[0];
    /* FB72D: test byte ptr [ebx + 8], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* FB731: movss xmm0, dword ptr [0x572bb4] */
    xm0.u[0] = U32(0x00572BB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB739: je 0xfb77d */
    if (CC_E(fl)) goto L_FB77D;
    /* FB73B: movss xmm4, dword ptr [0x572b90] */
    xm4.u[0] = U32(0x00572B90u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FB743: movss dword ptr [0x49fee0], xmm4 */
    U32(0x0049FEE0u, 0) = xm4.u[0];
    /* FB74B: movss xmm4, dword ptr [0x572b94] */
    xm4.u[0] = U32(0x00572B94u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FB753: movss dword ptr [0x49fee4], xmm4 */
    U32(0x0049FEE4u, 0) = xm4.u[0];
    /* FB75B: movss xmm4, dword ptr [0x572b98] */
    xm4.u[0] = U32(0x00572B98u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FB763: movss dword ptr [0x49fee8], xmm4 */
    U32(0x0049FEE8u, 0) = xm4.u[0];
    /* FB76B: movss xmm4, dword ptr [0x572b9c] */
    xm4.u[0] = U32(0x00572B9Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FB773: movss dword ptr [0x49feec], xmm4 */
    U32(0x0049FEECu, 0) = xm4.u[0];
    /* FB77B: jmp 0xfb79d */
    goto L_FB79D;
L_FB77D: ;
    /* FB77D: movss dword ptr [0x49fee0], xmm3 */
    U32(0x0049FEE0u, 0) = xm3.u[0];
    /* FB785: movss dword ptr [0x49fee4], xmm2 */
    U32(0x0049FEE4u, 0) = xm2.u[0];
    /* FB78D: movss dword ptr [0x49fee8], xmm1 */
    U32(0x0049FEE8u, 0) = xm1.u[0];
    /* FB795: movss dword ptr [0x49feec], xmm0 */
    U32(0x0049FEECu, 0) = xm0.u[0];
L_FB79D: ;
    /* FB79D: movss dword ptr [0x49fef0], xmm3 */
    U32(0x0049FEF0u, 0) = xm3.u[0];
    /* FB7A5: movss dword ptr [0x49fef4], xmm2 */
    U32(0x0049FEF4u, 0) = xm2.u[0];
    /* FB7AD: movss dword ptr [0x49fef8], xmm1 */
    U32(0x0049FEF8u, 0) = xm1.u[0];
    /* FB7B5: movss dword ptr [0x49fefc], xmm0 */
    U32(0x0049FEFCu, 0) = xm0.u[0];
    /* FB7BD: movss dword ptr [0x49ff00], xmm3 */
    U32(0x0049FF00u, 0) = xm3.u[0];
    /* FB7C5: movss dword ptr [0x49ff04], xmm2 */
    U32(0x0049FF04u, 0) = xm2.u[0];
    /* FB7CD: movss dword ptr [0x49ff08], xmm1 */
    U32(0x0049FF08u, 0) = xm1.u[0];
    /* FB7D5: movss dword ptr [0x49ff0c], xmm0 */
    U32(0x0049FF0Cu, 0) = xm0.u[0];
    /* FB7DD: movss dword ptr [0x49ff10], xmm3 */
    U32(0x0049FF10u, 0) = xm3.u[0];
    /* FB7E5: movss dword ptr [0x49ff14], xmm2 */
    U32(0x0049FF14u, 0) = xm2.u[0];
    /* FB7ED: movss dword ptr [0x49ff18], xmm1 */
    U32(0x0049FF18u, 0) = xm1.u[0];
    /* FB7F5: movss dword ptr [0x49ff1c], xmm0 */
    U32(0x0049FF1Cu, 0) = xm0.u[0];
    /* FB7FD: test byte ptr [ebx + 8], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* FB801: je 0xfb83d */
    if (CC_E(fl)) goto L_FB83D;
    /* FB803: movss xmm0, dword ptr [0x572be8] */
    xm0.u[0] = U32(0x00572BE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB80B: movss dword ptr [0x49ff20], xmm0 */
    U32(0x0049FF20u, 0) = xm0.u[0];
    /* FB813: movss xmm0, dword ptr [0x572bec] */
    xm0.u[0] = U32(0x00572BECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB81B: movss dword ptr [0x49ff24], xmm0 */
    U32(0x0049FF24u, 0) = xm0.u[0];
    /* FB823: movss xmm0, dword ptr [0x572bf0] */
    xm0.u[0] = U32(0x00572BF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB82B: movss dword ptr [0x49ff28], xmm0 */
    U32(0x0049FF28u, 0) = xm0.u[0];
    /* FB833: movss xmm0, dword ptr [0x572bf4] */
    xm0.u[0] = U32(0x00572BF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB83B: jmp 0xfb855 */
    goto L_FB855;
L_FB83D: ;
    /* FB83D: movss dword ptr [0x49ff20], xmm3 */
    U32(0x0049FF20u, 0) = xm3.u[0];
    /* FB845: movss dword ptr [0x49ff24], xmm2 */
    U32(0x0049FF24u, 0) = xm2.u[0];
    /* FB84D: movss dword ptr [0x49ff28], xmm1 */
    U32(0x0049FF28u, 0) = xm1.u[0];
L_FB855: ;
    /* FB855: push 0x49fee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FEE0u;
    /* FB85A: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* FB85E: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* FB860: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB861: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* FB866: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* FB86A: movss dword ptr [0x49ff2c], xmm0 */
    U32(0x0049FF2Cu, 0) = xm0.u[0];
    /* FB872: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FB877: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* FB87A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FB87D: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* FB87F: je 0xfb94d */
    if (CC_E(fl)) goto L_FB94D;
    /* FB885: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* FB887: movss xmm0, dword ptr [0x49fea0] */
    xm0.u[0] = U32(0x0049FEA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB88F: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* FB895: movss dword ptr [0x49ff30], xmm0 */
    U32(0x0049FF30u, 0) = xm0.u[0];
    /* FB89D: je 0xfb8a9 */
    if (CC_E(fl)) goto L_FB8A9;
    /* FB89F: movss xmm3, dword ptr [0x49fea4] */
    xm3.u[0] = U32(0x0049FEA4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FB8A7: jmp 0xfb8ba */
    goto L_FB8BA;
L_FB8A9: ;
    /* FB8A9: movss xmm1, dword ptr [0x49fe94] */
    xm1.u[0] = U32(0x0049FE94u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB8B1: subss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x2Cu), 0);
    /* FB8B7: movaps xmm3, xmm1 */
    xm3 = xm1;
L_FB8BA: ;
    /* FB8BA: movss xmm2, dword ptr [0x49feac] */
    xm2.u[0] = U32(0x0049FEACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB8C2: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB8C8: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* FB8CC: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB8D2: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* FB8D6: movss dword ptr [0x49ff38], xmm0 */
    U32(0x0049FF38u, 0) = xm0.u[0];
    /* FB8DE: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* FB8E3: push 0x49ff50 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF50u;
    /* FB8E8: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* FB8EC: movaps xmmword ptr [0x49ff50], xmm0 */
    lf_store_ps(0x0049FF50u, &xm0);
    /* FB8F3: movaps xmmword ptr [0x49ff70], xmm0 */
    lf_store_ps(0x0049FF70u, &xm0);
    /* FB8FA: movaps xmm0, xmmword ptr [esp + 0x54] */
    lf_load_ps_p(&xm0, (esp + 0x54u));
    /* FB8FF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FB901: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB902: mov eax, 0x49ff30 */
    eax = 0x49FF30u;
    /* FB907: movss dword ptr [0x49ff34], xmm3 */
    U32(0x0049FF34u, 0) = xm3.u[0];
    /* FB90F: movss dword ptr [0x49ff3c], xmm1 */
    U32(0x0049FF3Cu, 0) = xm1.u[0];
    /* FB917: movss dword ptr [0x49ff40], xmm2 */
    U32(0x0049FF40u, 0) = xm2.u[0];
    /* FB91F: movss dword ptr [0x49ff44], xmm3 */
    U32(0x0049FF44u, 0) = xm3.u[0];
    /* FB927: movss dword ptr [0x49ff48], xmm2 */
    U32(0x0049FF48u, 0) = xm2.u[0];
    /* FB92F: movss dword ptr [0x49ff4c], xmm1 */
    U32(0x0049FF4Cu, 0) = xm1.u[0];
    /* FB937: movaps xmmword ptr [0x49ff60], xmm0 */
    lf_store_ps(0x0049FF60u, &xm0);
    /* FB93E: movaps xmmword ptr [0x49ff80], xmm0 */
    lf_store_ps(0x0049FF80u, &xm0);
    /* FB945: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FB94A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_FB94D: ;
    /* FB94D: test byte ptr [ebx + 8], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* FB951: je 0xfba1f */
    if (CC_E(fl)) goto L_FBA1F;
    /* FB957: movss xmm1, dword ptr [0x49fec4] */
    xm1.u[0] = U32(0x0049FEC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB95F: movss xmm0, dword ptr [0x49fec8] */
    xm0.u[0] = U32(0x0049FEC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FB967: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* FB96D: movss xmm2, dword ptr [esp + 0x2c] */
    xm2.u[0] = P_U32((esp + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB973: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* FB977: movss dword ptr [0x49ff30], xmm0 */
    U32(0x0049FF30u, 0) = xm0.u[0];
    /* FB97F: movss dword ptr [0x49ff34], xmm1 */
    U32(0x0049FF34u, 0) = xm1.u[0];
    /* FB987: test byte ptr [ebx + 8], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* FB98B: movss dword ptr [0x49ff38], xmm0 */
    U32(0x0049FF38u, 0) = xm0.u[0];
    /* FB993: je 0xfb99f */
    if (CC_E(fl)) goto L_FB99F;
    /* FB995: movss xmm2, dword ptr [0x49fecc] */
    xm2.u[0] = U32(0x0049FECCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB99D: jmp 0xfb9ab */
    goto L_FB9AB;
L_FB99F: ;
    /* FB99F: movss xmm3, dword ptr [0x49fedc] */
    xm3.u[0] = U32(0x0049FEDCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FB9A7: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
L_FB9AB: ;
    /* FB9AB: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FB9AE: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FB9B4: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* FB9B8: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* FB9BD: push 0x49ff50 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF50u;
    /* FB9C2: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* FB9C6: movaps xmmword ptr [0x49ff50], xmm0 */
    lf_store_ps(0x0049FF50u, &xm0);
    /* FB9CD: movaps xmmword ptr [0x49ff70], xmm0 */
    lf_store_ps(0x0049FF70u, &xm0);
    /* FB9D4: movaps xmm0, xmmword ptr [esp + 0x44] */
    lf_load_ps_p(&xm0, (esp + 0x44u));
    /* FB9D9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FB9DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB9DC: mov eax, 0x49ff30 */
    eax = 0x49FF30u;
    /* FB9E1: movss dword ptr [0x49ff3c], xmm2 */
    U32(0x0049FF3Cu, 0) = xm2.u[0];
    /* FB9E9: movss dword ptr [0x49ff40], xmm1 */
    U32(0x0049FF40u, 0) = xm1.u[0];
    /* FB9F1: movss dword ptr [0x49ff44], xmm3 */
    U32(0x0049FF44u, 0) = xm3.u[0];
    /* FB9F9: movss dword ptr [0x49ff48], xmm1 */
    U32(0x0049FF48u, 0) = xm1.u[0];
    /* FBA01: movss dword ptr [0x49ff4c], xmm2 */
    U32(0x0049FF4Cu, 0) = xm2.u[0];
    /* FBA09: movaps xmmword ptr [0x49ff60], xmm0 */
    lf_store_ps(0x0049FF60u, &xm0);
    /* FBA10: movaps xmmword ptr [0x49ff80], xmm0 */
    lf_store_ps(0x0049FF80u, &xm0);
    /* FBA17: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FBA1C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_FBA1F: ;
    /* FBA1F: movss xmm0, dword ptr [0x49fec4] */
    xm0.u[0] = U32(0x0049FEC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBA27: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBA2D: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* FBA33: addss xmm1, dword ptr [0x49fec8] */
    xm1.f[0] = xm1.f[0] + F32(0x0049FEC8u, 0);
    /* FBA3B: movss xmm3, dword ptr [0x49feb0] */
    xm3.u[0] = U32(0x0049FEB0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FBA43: movss dword ptr [0x49ff30], xmm1 */
    U32(0x0049FF30u, 0) = xm1.u[0];
    /* FBA4B: movss dword ptr [0x49ff34], xmm0 */
    U32(0x0049FF34u, 0) = xm0.u[0];
    /* FBA53: test byte ptr [ebx + 8], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* FBA57: movss dword ptr [0x49ff3c], xmm0 */
    U32(0x0049FF3Cu, 0) = xm0.u[0];
    /* FBA5F: jne 0xfba69 */
    if (CC_NE(fl)) goto L_FBA69;
    /* FBA61: movss xmm3, dword ptr [0x49fe90] */
    xm3.u[0] = U32(0x0049FE90u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_FBA69: ;
    /* FBA69: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FBA6C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBA72: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* FBA76: movss dword ptr [0x49ff38], xmm3 */
    U32(0x0049FF38u, 0) = xm3.u[0];
    /* FBA7E: movss dword ptr [0x49ff40], xmm1 */
    U32(0x0049FF40u, 0) = xm1.u[0];
    /* FBA86: movss dword ptr [0x49ff44], xmm0 */
    U32(0x0049FF44u, 0) = xm0.u[0];
    /* FBA8E: movss dword ptr [0x49ff48], xmm3 */
    U32(0x0049FF48u, 0) = xm3.u[0];
    /* FBA96: movss dword ptr [0x49ff4c], xmm0 */
    U32(0x0049FF4Cu, 0) = xm0.u[0];
    /* FBA9E: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* FBAA1: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* FBAA3: je 0xfbabf */
    if (CC_E(fl)) goto L_FBABF;
    /* FBAA5: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* FBAAA: movaps xmmword ptr [0x49ff50], xmm0 */
    lf_store_ps(0x0049FF50u, &xm0);
    /* FBAB1: movaps xmmword ptr [0x49ff70], xmm0 */
    lf_store_ps(0x0049FF70u, &xm0);
    /* FBAB8: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* FBABD: jmp 0xfbae0 */
    goto L_FBAE0;
L_FBABF: ;
    /* FBABF: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* FBAC1: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* FBAC6: jne 0xfbacd */
    if (CC_NE(fl)) goto L_FBACD;
    /* FBAC8: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
L_FBACD: ;
    /* FBACD: movaps xmmword ptr [0x49ff70], xmm0 */
    lf_store_ps(0x0049FF70u, &xm0);
    /* FBAD4: movaps xmmword ptr [0x49ff50], xmm0 */
    lf_store_ps(0x0049FF50u, &xm0);
    /* FBADB: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
L_FBAE0: ;
    /* FBAE0: push 0x49ff50 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF50u;
    /* FBAE5: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* FBAE9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FBAEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBAEC: mov eax, 0x49ff30 */
    eax = 0x49FF30u;
    /* FBAF1: movaps xmmword ptr [0x49ff60], xmm0 */
    lf_store_ps(0x0049FF60u, &xm0);
    /* FBAF8: movaps xmmword ptr [0x49ff80], xmm0 */
    lf_store_ps(0x0049FF80u, &xm0);
    /* FBAFF: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FBB04: mov al, byte ptr [ebx + 8] */
    SET_LO8(eax, U8((ebx + 0x8u), 0));
    /* FBB07: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FBB0A: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* FBB0C: je 0xfbb20 */
    if (CC_E(fl)) goto L_FBB20;
    /* FBB0E: movss xmm2, dword ptr [0x49febc] */
    xm2.u[0] = U32(0x0049FEBCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FBB16: movss xmm1, dword ptr [0x49feb8] */
    xm1.u[0] = U32(0x0049FEB8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBB1E: jmp 0xfbb36 */
    goto L_FBB36;
L_FBB20: ;
    /* FBB20: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBB26: movss xmm2, dword ptr [0x49fedc] */
    xm2.u[0] = U32(0x0049FEDCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FBB2E: addss xmm1, dword ptr [0x49fed8] */
    xm1.f[0] = xm1.f[0] + F32(0x0049FED8u, 0);
L_FBB36: ;
    /* FBB36: subss xmm2, dword ptr [esp + 0x2c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x2Cu), 0);
    /* FBB3C: movss xmm0, dword ptr [0x49fea0] */
    xm0.u[0] = U32(0x0049FEA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBB44: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* FBB4A: movss dword ptr [0x49ff30], xmm1 */
    U32(0x0049FF30u, 0) = xm1.u[0];
    /* FBB52: movss dword ptr [0x49ff40], xmm1 */
    U32(0x0049FF40u, 0) = xm1.u[0];
    /* FBB5A: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBB60: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* FBB64: movss dword ptr [0x49ff34], xmm2 */
    U32(0x0049FF34u, 0) = xm2.u[0];
    /* FBB6C: movss dword ptr [0x49ff38], xmm0 */
    U32(0x0049FF38u, 0) = xm0.u[0];
    /* FBB74: movss dword ptr [0x49ff3c], xmm2 */
    U32(0x0049FF3Cu, 0) = xm2.u[0];
    /* FBB7C: movss dword ptr [0x49ff44], xmm1 */
    U32(0x0049FF44u, 0) = xm1.u[0];
    /* FBB84: movss dword ptr [0x49ff48], xmm0 */
    U32(0x0049FF48u, 0) = xm0.u[0];
    /* FBB8C: movss dword ptr [0x49ff4c], xmm1 */
    U32(0x0049FF4Cu, 0) = xm1.u[0];
    /* FBB94: mov ebx, dword ptr [ebx + 8] */
    ebx = U32((ebx + 0x8u), 0);
    /* FBB97: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* FBB9A: je 0xfbbb6 */
    if (CC_E(fl)) goto L_FBBB6;
    /* FBB9C: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* FBBA1: movaps xmmword ptr [0x49ff50], xmm0 */
    lf_store_ps(0x0049FF50u, &xm0);
    /* FBBA8: movaps xmmword ptr [0x49ff70], xmm0 */
    lf_store_ps(0x0049FF70u, &xm0);
    /* FBBAF: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* FBBB4: jmp 0xfbbd8 */
    goto L_FBBD8;
L_FBBB6: ;
    /* FBBB6: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* FBBB9: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* FBBBE: jne 0xfbbc5 */
    if (CC_NE(fl)) goto L_FBBC5;
    /* FBBC0: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
L_FBBC5: ;
    /* FBBC5: movaps xmmword ptr [0x49ff70], xmm0 */
    lf_store_ps(0x0049FF70u, &xm0);
    /* FBBCC: movaps xmmword ptr [0x49ff50], xmm0 */
    lf_store_ps(0x0049FF50u, &xm0);
    /* FBBD3: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
L_FBBD8: ;
    /* FBBD8: push 0x49ff50 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF50u;
    /* FBBDD: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* FBBE1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FBBE3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBBE4: mov eax, 0x49ff30 */
    eax = 0x49FF30u;
    /* FBBE9: movaps xmmword ptr [0x49ff60], xmm0 */
    lf_store_ps(0x0049FF60u, &xm0);
    /* FBBF0: movaps xmmword ptr [0x49ff80], xmm0 */
    lf_store_ps(0x0049FF80u, &xm0);
    /* FBBF7: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FBBFC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FBBFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FBC00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FBC01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FBC02: mov esp, ebp */
    esp = ebp;
    /* FBC04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FBC05: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
