/* 0x000B7230 — elevado automáticamente de 2558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0002DEF0(void);
extern void fn_001B3290(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B7230(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2484);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 384 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_B7230: ;
    /* B7230: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7231: mov ebp, esp */
    ebp = esp;
    /* B7233: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B7236: sub esp, 0xc4 */
    esp = lf_sub(&fl, esp, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* B723C: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B7244: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B724C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B724D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* B7250: movss xmm1, dword ptr [ebx + 8] */
    xm1.u[0] = U32((ebx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7255: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7256: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* B7259: mov al, byte ptr [esi + 0xd] */
    SET_LO8(eax, U8((esi + 0xDu), 0));
    /* B725C: mov dl, byte ptr [esi + 0xc] */
    SET_LO8(edx, U8((esi + 0xCu), 0));
    /* B725F: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7264: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* B7268: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* B726E: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7273: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* B7275: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* B7278: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* B727C: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* B7282: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* B7286: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* B728A: mov byte ptr [esp + 0x25], al */
    P_U8((esp + 0x25u), 0) = (uint8_t)(LO8(eax));
    /* B728E: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* B7292: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7293: mov byte ptr [esp + 0x2b], 0 */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)(0x0u);
    /* B7298: mov byte ptr [esp + 0x2a], 0 */
    P_U8((esp + 0x2Au), 0) = (uint8_t)(0x0u);
    /* B729D: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* B72A1: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* B72A5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* B72A9: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* B72AD: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps((esp + 0x60u), &xm1);
    /* B72B2: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* B72B6: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* B72BA: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps((esp + 0x90u), &xm1);
    /* B72C2: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* B72C6: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* B72CA: movaps xmmword ptr [esp + 0xa0], xmm1 */
    lf_store_ps((esp + 0xA0u), &xm1);
    /* B72D2: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* B72D6: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* B72DA: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* B72E3: je 0xb733a */
    if (CC_E(fl)) goto L_B733A;
    /* B72E5: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* B72E8: jbe 0xb733a */
    if (CC_BE(fl)) goto L_B733A;
    /* B72EA: movss xmm4, dword ptr [esp + 0x50] */
    xm4.u[0] = P_U32((esp + 0x50u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B72F0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B72F3: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* B72FB: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* B72FE: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* B7302: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* B7306: movss dword ptr [esp + 0x50], xmm4 */
    P_U32((esp + 0x50u), 0) = xm4.u[0];
    /* B730C: movss xmm4, dword ptr [esp + 0x54] */
    xm4.u[0] = P_U32((esp + 0x54u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B7312: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* B7316: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* B7319: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* B731D: mulss xmm3, dword ptr [esp + 0xac] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0xACu), 0);
    /* B7326: mov byte ptr [esp + 0x2b], 1 */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)(0x1u);
    /* B732B: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* B7331: movss dword ptr [esp + 0xac], xmm3 */
    P_U32((esp + 0xACu), 0) = xm3.u[0];
L_B733A: ;
    /* B733A: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* B733D: je 0xb738f */
    if (CC_E(fl)) goto L_B738F;
    /* B733F: movss xmm1, dword ptr [0x3a59b8] */
    xm1.u[0] = U32(0x003A59B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7347: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* B734A: jbe 0xb738f */
    if (CC_BE(fl)) goto L_B738F;
    /* B734C: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* B734F: mulss xmm3, dword ptr [0x3b1bdc] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1BDCu, 0);
    /* B7357: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* B735A: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* B735E: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* B7362: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* B7365: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* B7369: mulss xmm3, dword ptr [0x56ff48] */
    xm3.f[0] = xm3.f[0] * F32(0x0056FF48u, 0);
    /* B7371: movss dword ptr [esp + 0x4c], xmm3 */
    P_U32((esp + 0x4Cu), 0) = xm3.u[0];
    /* B7377: fld dword ptr [esp + 0x4c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0)));
    /* B737B: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* B737D: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* B7381: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B7387: mulss xmm3, dword ptr [esp + 0x2c] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x2Cu), 0);
    /* B738D: jmp 0xb7395 */
    goto L_B7395;
L_B738F: ;
    /* B738F: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_B7395: ;
    /* B7395: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* B7398: je 0xb7426 */
    if (CC_E(fl)) goto L_B7426;
    /* B739E: movss xmm1, dword ptr [0x3b1aac] */
    xm1.u[0] = U32(0x003B1AACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B73A6: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* B73A9: jbe 0xb7426 */
    if (CC_BE(fl)) goto L_B7426;
    /* B73AB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B73AE: mulss xmm1, dword ptr [0x3b20cc] */
    xm1.f[0] = xm1.f[0] * F32(0x003B20CCu, 0);
    /* B73B6: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* B73B9: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* B73BD: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* B73C0: mulss xmm1, dword ptr [0x3b2374] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2374u, 0);
    /* B73C8: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* B73CE: fld dword ptr [esp + 0x4c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0)));
    /* B73D2: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* B73D4: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* B73D8: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B73DE: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* B73E2: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* B73E6: mulss xmm1, dword ptr [0x3a59c0] */
    xm1.f[0] = xm1.f[0] * F32(0x003A59C0u, 0);
    /* B73EE: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B73F4: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* B73F8: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* B73FC: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* B7400: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7408: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* B740B: jbe 0xb742c */
    if (CC_BE(fl)) goto L_B742C;
    /* B740D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B7410: mulss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A54u, 0);
    /* B7418: mulss xmm1, dword ptr [esp + 0x6c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x6Cu), 0);
    /* B741E: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* B7424: jmp 0xb742c */
    goto L_B742C;
L_B7426: ;
    /* B7426: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_B742C: ;
    /* B742C: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* B742F: movss xmm6, dword ptr [0x3b1a50] */
    xm6.u[0] = U32(0x003B1A50u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* B7437: je 0xb7471 */
    if (CC_E(fl)) goto L_B7471;
    /* B7439: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* B743C: jbe 0xb7471 */
    if (CC_BE(fl)) goto L_B7471;
    /* B743E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B7441: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* B7445: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* B7449: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* B744C: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* B7450: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* B7453: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* B7457: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* B745B: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* B745F: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* B7463: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* B7466: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* B746A: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* B746D: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
L_B7471: ;
    /* B7471: test dl, 0x10 */
    (void)lf_logic(&fl, LO8(edx) & 0x10u, 0xFFu, 0x80u);
    /* B7474: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* B747C: je 0xb74c3 */
    if (CC_E(fl)) goto L_B74C3;
    /* B747E: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* B7481: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7483: je 0xb74c3 */
    if (CC_E(fl)) goto L_B74C3;
    /* B7485: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* B7488: jbe 0xb74c3 */
    if (CC_BE(fl)) goto L_B74C3;
    /* B748A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B748D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* B7491: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* B7494: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* B7498: mulss xmm1, dword ptr [0x3b2370] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2370u, 0);
    /* B74A0: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* B74A4: mulss xmm1, dword ptr [ebx + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0xCu), 0);
    /* B74A9: addss xmm1, dword ptr [esp + 0x44] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x44u), 0);
    /* B74AF: mov byte ptr [esp + 0x2a], 1 */
    P_U8((esp + 0x2Au), 0) = (uint8_t)(0x1u);
    /* B74B4: movss dword ptr [esp + 0x8c], xmm5 */
    P_U32((esp + 0x8Cu), 0) = xm5.u[0];
    /* B74BD: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
L_B74C3: ;
    /* B74C3: test dl, 0x20 */
    (void)lf_logic(&fl, LO8(edx) & 0x20u, 0xFFu, 0x80u);
    /* B74C6: je 0xb7530 */
    if (CC_E(fl)) goto L_B7530;
    /* B74C8: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B74D0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* B74D3: jbe 0xb7530 */
    if (CC_BE(fl)) goto L_B7530;
    /* B74D5: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* B74D8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B74DB: mulss xmm1, dword ptr [0x3a3110] */
    xm1.f[0] = xm1.f[0] * F32(0x003A3110u, 0);
    /* B74E3: mulss xmm1, dword ptr [0x3b1a58] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A58u, 0);
    /* B74EB: subss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    /* B74EF: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B74F5: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* B74F9: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* B74FF: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7505: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* B7509: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* B750F: jbe 0xb7530 */
    if (CC_BE(fl)) goto L_B7530;
    /* B7511: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* B7514: mulss xmm5, dword ptr [0x3b21b8] */
    xm5.f[0] = xm5.f[0] * F32(0x003B21B8u, 0);
    /* B751C: mulss xmm5, dword ptr [esp + 0x9c] */
    xm5.f[0] = xm5.f[0] * P_F32((esp + 0x9Cu), 0);
    /* B7525: movss dword ptr [esp + 0x9c], xmm5 */
    P_U32((esp + 0x9Cu), 0) = xm5.u[0];
    /* B752E: jmp 0xb7539 */
    goto L_B7539;
L_B7530: ;
    /* B7530: movss xmm5, dword ptr [esp + 0x9c] */
    xm5.u[0] = P_U32((esp + 0x9Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_B7539: ;
    /* B7539: test dl, 0x40 */
    (void)lf_logic(&fl, LO8(edx) & 0x40u, 0xFFu, 0x80u);
    /* B753C: je 0xb7571 */
    if (CC_E(fl)) goto L_B7571;
    /* B753E: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* B7541: jbe 0xb7563 */
    if (CC_BE(fl)) goto L_B7563;
    /* B7543: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* B7546: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* B754A: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7550: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* B7554: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B7558: movss dword ptr [esp + 0x9c], xmm5 */
    P_U32((esp + 0x9Cu), 0) = xm5.u[0];
    /* B7561: jmp 0xb756b */
    goto L_B756B;
L_B7563: ;
    /* B7563: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7566: mov byte ptr [esp + 0x29], 0 */
    P_U8((esp + 0x29u), 0) = (uint8_t)(0x0u);
L_B756B: ;
    /* B756B: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
L_B7571: ;
    /* B7571: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7577: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* B7579: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B757C: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* B7580: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* B7586: movss xmm1, dword ptr [esp + 0x5c] */
    xm1.u[0] = P_U32((esp + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B758C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* B7590: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* B7593: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* B7597: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* B759D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* B75A1: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* B75A5: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* B75A9: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* B75AF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B75B3: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* B75B7: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B75BD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* B75C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B75C4: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* B75C8: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* B75CE: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* B75D2: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* B75D6: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* B75DC: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* B75E2: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* B75E8: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* B75EE: je 0xb761c */
    if (CC_E(fl)) goto L_B761C;
    /* B75F0: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* B75F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B75F7: jbe 0xb75fe */
    if (CC_BE(fl)) goto L_B75FE;
    /* B75F9: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_B75FE: ;
    /* B75FE: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* B7601: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7603: je 0xb760d */
    if (CC_E(fl)) goto L_B760D;
    /* B7605: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7606: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7608: call 0x34e200 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_B760D: ;
    /* B760D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7610: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* B7616: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_B761C: ;
    /* B761C: movss xmm1, dword ptr [esp + 0x6c] */
    xm1.u[0] = P_U32((esp + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7622: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* B7625: jbe 0xb763f */
    if (CC_BE(fl)) goto L_B763F;
    /* B7627: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* B762B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B762C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B762E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B762F: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* B7633: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* B7637: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B763C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_B763F: ;
    /* B763F: mov al, byte ptr [esp + 0x2b] */
    SET_LO8(eax, P_U8((esp + 0x2Bu), 0));
    /* B7643: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B7645: je 0xb76dc */
    if (CC_E(fl)) goto L_B76DC;
    /* B764B: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B7651: movss xmm1, dword ptr [esp + 0x50] */
    xm1.u[0] = P_U32((esp + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7657: movss xmm3, dword ptr [esp + 0x5c] */
    xm3.u[0] = P_U32((esp + 0x5Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B765D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* B7660: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* B7664: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B766A: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7670: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* B7674: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* B7677: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* B767B: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* B7681: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B7685: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* B7689: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* B768D: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* B7691: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* B7697: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* B769B: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* B76A1: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* B76A5: mov esi, 1 */
    esi = 0x1u;
    /* B76AA: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* B76AE: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* B76B2: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* B76B6: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* B76BB: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* B76BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B76C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B76C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B76C2: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* B76C6: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* B76CD: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B76D2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B76D5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B76D7: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
L_B76DC: ;
    /* B76DC: mov al, byte ptr [esp + 0x29] */
    SET_LO8(eax, P_U8((esp + 0x29u), 0));
    /* B76E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B76E2: je 0xb77ac */
    if (CC_E(fl)) goto L_B77AC;
    /* B76E8: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* B76EE: push 0x395940 */
    esp -= 4;
    P_U32(esp, 0) = 0x395940u;
    /* B76F3: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B76F8: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B76FE: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B7704: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B770A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B770D: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* B7711: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* B7717: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* B771B: movss xmm1, dword ptr [esp + 0x5c] */
    xm1.u[0] = P_U32((esp + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7721: mov esi, eax */
    esi = eax;
    /* B7723: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* B7726: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* B772A: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B7730: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* B7734: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* B7738: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* B773E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* B7742: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* B7746: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* B774A: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* B7750: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* B7754: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* B775A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* B775E: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* B7762: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* B7766: je 0xb7791 */
    if (CC_E(fl)) goto L_B7791;
    /* B7768: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* B776D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B776F: jbe 0xb7776 */
    if (CC_BE(fl)) goto L_B7776;
    /* B7771: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_B7776: ;
    /* B7776: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* B7779: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B777B: je 0xb7785 */
    if (CC_E(fl)) goto L_B7785;
    /* B777D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B777E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7780: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_B7785: ;
    /* B7785: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* B778B: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_B7791: ;
    /* B7791: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* B7795: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7796: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B7798: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7799: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* B779D: lea ecx, [esp + 0x9c] */
    ecx = (esp + 0x9Cu);
    /* B77A4: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B77A9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_B77AC: ;
    /* B77AC: mov al, byte ptr [esp + 0x2a] */
    SET_LO8(eax, P_U8((esp + 0x2Au), 0));
    /* B77B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B77B2: je 0xb7c2f */
    if (CC_E(fl)) goto L_B7C2F;
    /* B77B8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* B77BB: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B77BE: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B77C1: mov esi, 0x49fe90 */
    esi = 0x49FE90u;
    /* B77C6: mov edi, 0x4a0e70 */
    edi = 0x4A0E70u;
    /* B77CB: jne 0xb77f9 */
    if (CC_NE(fl)) goto L_B77F9;
    /* B77CD: mov dx, 0x31 */
    SET_LO16(edx, 0x31u);
    /* B77D1: mov word ptr [esp + 0xbc], dx */
    P_U16((esp + 0xBCu), 0) = (uint16_t)(LO16(edx));
    /* B77D9: mov word ptr [esp + 0xbe], 0x2f */
    P_U16((esp + 0xBEu), 0) = (uint16_t)(0x2Fu);
    /* B77E3: mov word ptr [esp + 0xc0], 0x32 */
    P_U16((esp + 0xC0u), 0) = (uint16_t)(0x32u);
    /* B77ED: mov word ptr [esp + 0xc2], 0 */
    P_U16((esp + 0xC2u), 0) = (uint16_t)(0x0u);
    /* B77F7: jmp 0xb7814 */
    goto L_B7814;
L_B77F9: ;
    /* B77F9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B77FB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B77FD: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* B7804: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* B7809: mov dx, word ptr [esp + 0xc4] */
    SET_LO16(edx, P_U16((esp + 0xC4u), 0));
    /* B7811: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_B7814: ;
    /* B7814: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* B781A: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* B781D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* B7821: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7827: mulss xmm1, dword ptr [ebx + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x8u), 0);
    /* B782C: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B782F: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* B7832: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* B7836: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* B783C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* B7840: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7845: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* B784B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* B784F: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B7855: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* B785B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* B785F: movss xmm1, dword ptr [0x3b1b98] */
    xm1.u[0] = U32(0x003B1B98u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7867: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* B786B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* B786F: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* B7875: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B787B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* B787F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* B7883: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* B7887: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* B788D: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* B7891: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* B7895: lea eax, [esp + 0xbc] */
    eax = (esp + 0xBCu);
    /* B789C: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* B78A0: mov eax, dword ptr [esp + 0xbc] */
    eax = P_U32((esp + 0xBCu), 0);
    /* B78A7: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* B78AA: mov eax, dword ptr [ecx + eax*4 + 0x20] */
    eax = U32((ecx + eax * 4 + 0x20u), 0);
    /* B78AE: cmp word ptr [eax + 0x1c], dx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* B78B2: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* B78B5: je 0xb78cd */
    if (CC_E(fl)) goto L_B78CD;
    /* B78B7: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* B78BA: lea ebx, [ebx] */
    ebx = (ebx);
L_B78C0: ;
    /* B78C0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B78C2: je 0xb78cd */
    if (CC_E(fl)) goto L_B78CD;
    /* B78C4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B78C7: cmp word ptr [eax + 0x1c], dx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* B78CB: jne 0xb78c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B78C0; }
L_B78CD: ;
    /* B78CD: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B78D3: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B78D9: mov dword ptr [esp + 0x2c], 0 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x0u);
L_B78E1: ;
    /* B78E1: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B78E5: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* B78E8: jb 0xb7a04 */
    if (CC_B(fl)) goto L_B7A04;
    /* B78EE: movss xmm4, dword ptr [eax + 0x10] */
    xm4.u[0] = U32((eax + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B78F3: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* B78F7: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* B78FD: movss xmm4, dword ptr [eax + 0x14] */
    xm4.u[0] = U32((eax + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B7902: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* B7906: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* B790A: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* B7910: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* B7914: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* B7918: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B791E: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* B7922: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* B7928: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* B792C: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* B792E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* B7932: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B7938: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* B793E: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* B7942: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* B7945: mov dword ptr [esp + 0x70], ecx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ecx);
    /* B7949: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B794B: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* B794D: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* B7951: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B7954: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* B7957: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B795C: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* B7960: movss dword ptr [esp + 0x50], xmm4 */
    P_U32((esp + 0x50u), 0) = xm4.u[0];
    /* B7966: movss xmm4, dword ptr [eax + 0xc] */
    xm4.u[0] = U32((eax + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B796B: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* B796F: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* B7973: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* B7979: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* B797D: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* B7984: movss xmm4, dword ptr [esp + 0x90] */
    xm4.u[0] = P_U32((esp + 0x90u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B798D: addss xmm4, dword ptr [esp + 0x70] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x70u), 0);
    /* B7993: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* B7999: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* B799D: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* B79A0: mov dword ptr [esp + 0x94], edx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(edx);
    /* B79A7: movss xmm4, dword ptr [esp + 0x94] */
    xm4.u[0] = P_U32((esp + 0x94u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B79B0: addss xmm4, dword ptr [esp + 0x74] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x74u), 0);
    /* B79B6: movss dword ptr [esp + 0x64], xmm4 */
    P_U32((esp + 0x64u), 0) = xm4.u[0];
    /* B79BC: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* B79C0: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* B79C3: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B79C7: addss xmm4, dword ptr [eax + 8] */
    xm4.f[0] = xm4.f[0] + F32((eax + 0x8u), 0);
    /* B79CC: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B79CF: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* B79D5: movss xmm4, dword ptr [eax + 0xc] */
    xm4.u[0] = U32((eax + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B79DA: addss xmm4, dword ptr [eax + 4] */
    xm4.f[0] = xm4.f[0] + F32((eax + 0x4u), 0);
    /* B79DF: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* B79E3: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B79E6: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* B79EC: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* B79F0: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* B79F2: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* B79F6: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* B79F9: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B79FC: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B79FF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7A00: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
L_B7A04: ;
    /* B7A04: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* B7A08: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B7A0B: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* B7A0F: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* B7A12: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* B7A15: je 0xb7a59 */
    if (CC_E(fl)) goto L_B7A59;
    /* B7A17: movss xmm4, dword ptr [eax + 0x18] */
    xm4.u[0] = U32((eax + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B7A1C: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* B7A22: mov eax, ecx */
    eax = ecx;
    /* B7A24: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* B7A27: mov eax, dword ptr [edx + eax*4 + 0x20] */
    eax = U32((edx + eax * 4 + 0x20u), 0);
    /* B7A2B: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* B7A2F: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* B7A33: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* B7A37: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* B7A3A: je 0xb78e1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B78E1; }
    /* B7A40: mov edx, dword ptr [edx + 0x1c] */
    edx = U32((edx + 0x1Cu), 0);
L_B7A43: ;
    /* B7A43: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B7A45: je 0xb78e1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B78E1; }
    /* B7A4B: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B7A4E: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* B7A52: jne 0xb7a43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B7A43; }
    /* B7A54: jmp 0xb78e1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B78E1; }
L_B7A59: ;
    /* B7A59: movss xmm2, dword ptr [esp + 0x40] */
    xm2.u[0] = P_U32((esp + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B7A5F: addss xmm2, dword ptr [ebx] */
    xm2.f[0] = xm2.f[0] + F32((ebx), 0);
    /* B7A63: movss xmm0, dword ptr [esi - 8] */
    xm0.u[0] = U32((esi + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7A68: addss xmm0, dword ptr [0x49fe90] */
    xm0.f[0] = xm0.f[0] + F32(0x0049FE90u, 0);
    /* B7A70: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* B7A78: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7A7D: mulss xmm1, dword ptr [0x39b670] */
    xm1.f[0] = xm1.f[0] * F32(0x0039B670u, 0);
    /* B7A85: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* B7A8B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* B7A8F: movss xmm2, dword ptr [ebx + 4] */
    xm2.u[0] = U32((ebx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B7A94: addss xmm2, dword ptr [esp + 0x44] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x44u), 0);
    /* B7A9A: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* B7AA0: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* B7AA4: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* B7AA8: movss xmm2, dword ptr [esp + 0x60] */
    xm2.u[0] = P_U32((esp + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B7AAE: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* B7AB2: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* B7AB6: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7ABC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* B7AC0: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7AC9: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B7ACF: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* B7AD3: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* B7AD7: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* B7ADC: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7AE1: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B7AE5: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* B7AEB: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* B7AEF: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* B7AF5: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B7AF9: movss xmm1, dword ptr [ebx + 8] */
    xm1.u[0] = U32((ebx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7AFE: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* B7B01: movaps xmmword ptr [esp + 0xa0], xmm2 */
    lf_store_ps((esp + 0xA0u), &xm2);
    /* B7B09: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* B7B12: movss xmm0, dword ptr [0x56fff4] */
    xm0.u[0] = U32(0x0056FFF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7B1A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* B7B1E: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* B7B24: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B7B29: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* B7B2D: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* B7B31: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* B7B35: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* B7B3B: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* B7B3F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* B7B43: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B7B48: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* B7B4B: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* B7B51: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* B7B55: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* B7B59: je 0xb7b84 */
    if (CC_E(fl)) goto L_B7B84;
    /* B7B5B: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* B7B60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7B62: jbe 0xb7b69 */
    if (CC_BE(fl)) goto L_B7B69;
    /* B7B64: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_B7B69: ;
    /* B7B69: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* B7B6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7B6E: je 0xb7b78 */
    if (CC_E(fl)) goto L_B7B78;
    /* B7B70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7B71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7B73: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_B7B78: ;
    /* B7B78: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* B7B7E: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_B7B84: ;
    /* B7B84: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B7B86: jmp 0xb7b90 */
    goto L_B7B90;
L_B7B90: ;
    /* B7B90: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7B96: addss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x40u), 0);
    /* B7B9C: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* B7BA0: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* B7BA6: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* B7BAA: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7BB0: addss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x44u), 0);
    /* B7BB6: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* B7BBA: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* B7BBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7BC0: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* B7BC4: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B7BCA: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* B7BCE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7BCF: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* B7BD4: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* B7BDB: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* B7BDF: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B7BE4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7BE7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B7BEA: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* B7BED: je 0xb7bfd */
    if (CC_E(fl)) goto L_B7BFD;
    /* B7BEF: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* B7BF5: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B7BFB: jmp 0xb7c09 */
    goto L_B7C09;
L_B7BFD: ;
    /* B7BFD: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* B7C03: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
L_B7C09: ;
    /* B7C09: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7C0A: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B7C0D: jl 0xb7b90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B7B90; }
    /* B7C0F: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* B7C13: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* B7C18: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7C19: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* B7C1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7C1E: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* B7C23: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* B7C27: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B7C2C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_B7C2F: ;
    /* B7C2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7C30: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7C31: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7C32: mov esp, ebp */
    esp = ebp;
    /* B7C34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7C35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
