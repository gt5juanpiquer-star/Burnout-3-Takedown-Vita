/* 0x0013E150 — elevado automáticamente de 1716 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Tyre skid/squeal `FUN_0013DE10` ×2 (per side): three CONST01/02/03 loops || `FUN_0013DE10` / `FUN_00136C50`), and traffic-pass master volume ramp */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_001CC7A0(void);
extern void fn_001CCCD0(void);
extern void fn_001CD190(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0013E150(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(3181);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_13E150: ;
    /* 13E150: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 13E153: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E159: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 13E15B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E15C: mov ebx, dword ptr [esp + 0x88] */
    ebx = P_U32((esp + 0x88u), 0);
    /* 13E163: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E164: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E165: mov esi, dword ptr [esp + 0x98] */
    esi = P_U32((esp + 0x98u), 0);
    /* 13E16C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E16D: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 13E170: je 0x13e180 */
    if (CC_E(fl)) goto L_13E180;
    /* 13E172: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 13E175: subss xmm3, dword ptr [esp + 0x98] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x98u), 0);
    /* 13E17E: jmp 0x13e189 */
    goto L_13E189;
L_13E180: ;
    /* 13E180: movss xmm3, dword ptr [esp + 0x98] */
    xm3.u[0] = P_U32((esp + 0x98u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_13E189: ;
    /* 13E189: mov edx, dword ptr [esp + 0xa8] */
    edx = P_U32((esp + 0xA8u), 0);
    /* 13E190: movss xmm5, dword ptr [0x3b1af4] */
    xm5.u[0] = U32(0x003B1AF4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 13E198: movss xmm6, dword ptr [0x3b1af8] */
    xm6.u[0] = U32(0x003B1AF8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 13E1A0: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E1A2: mov edi, 2 */
    edi = 0x2u;
    /* 13E1A7: jmp 0x13e1b0 */
    goto L_13E1B0;
L_13E1A9: ;
    /* 13E1A9: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 13E1AF: nop  */
L_13E1B0: ;
    /* 13E1B0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 13E1B2: cmp byte ptr [ecx + 0xb3], 0 */
    (void)lf_sub(&fl, U8((ecx + 0xB3u), 0), 0x0u, 0xFFu, 0x80u);
    /* 13E1B9: je 0x13e1f7 */
    if (CC_E(fl)) goto L_13E1F7;
    /* 13E1BB: movss xmm1, dword ptr [ecx + 0x5c] */
    xm1.u[0] = U32((ecx + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E1C0: movss xmm0, dword ptr [ecx + 0x50] */
    xm0.u[0] = U32((ecx + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E1C5: mov ecx, dword ptr [ecx + 0x78] */
    ecx = U32((ecx + 0x78u), 0);
    /* 13E1C8: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 13E1CC: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 13E1D0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 13E1D4: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 13E1D7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 13E1DB: mulss xmm0, dword ptr [ecx*4 + 0x3ec5bc] */
    xm0.f[0] = xm0.f[0] * F32((ecx * 4 + 0x3EC5BCu), 0);
    /* 13E1E4: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 13E1E7: jbe 0x13e1fa */
    if (CC_BE(fl)) goto L_13E1FA;
    /* 13E1E9: mulss xmm0, dword ptr [0x3ec5e8] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC5E8u, 0);
    /* 13E1F1: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 13E1F5: jmp 0x13e1fa */
    goto L_13E1FA;
L_13E1F7: ;
    /* 13E1F7: movaps xmm0, xmm4 */
    xm0 = xm4;
L_13E1FA: ;
    /* 13E1FA: movss xmm1, dword ptr [edx + eax] */
    xm1.u[0] = U32((edx + eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E1FF: movss xmm2, dword ptr [0x3ec5b0] */
    xm2.u[0] = U32(0x003EC5B0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E207: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 13E20B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13E20E: ja 0x13e21d */
    if (CC_A(fl)) goto L_13E21D;
    /* 13E210: movss xmm2, dword ptr [0x3ec5b4] */
    xm2.u[0] = U32(0x003EC5B4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E218: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 13E21B: jbe 0x13e220 */
    if (CC_BE(fl)) goto L_13E220;
L_13E21D: ;
    /* 13E21D: movaps xmm0, xmm2 */
    xm0 = xm2;
L_13E220: ;
    /* 13E220: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 13E224: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 13E227: jbe 0x13e23b */
    if (CC_BE(fl)) goto L_13E23B;
    /* 13E229: movss xmm1, dword ptr [0x3ec5ec] */
    xm1.u[0] = U32(0x003EC5ECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E231: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 13E234: jbe 0x13e263 */
    if (CC_BE(fl)) goto L_13E263;
    /* 13E236: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 13E239: jmp 0x13e263 */
    goto L_13E263;
L_13E23B: ;
    /* 13E23B: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 13E23E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 13E242: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 13E245: jbe 0x13e24c */
    if (CC_BE(fl)) goto L_13E24C;
    /* 13E247: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 13E24A: jmp 0x13e25c */
    goto L_13E25C;
L_13E24C: ;
    /* 13E24C: movss xmm0, dword ptr [0x3ec5f0] */
    xm0.u[0] = U32(0x003EC5F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E254: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13E257: jbe 0x13e25c */
    if (CC_BE(fl)) goto L_13E25C;
    /* 13E259: movaps xmm1, xmm0 */
    xm1 = xm0;
L_13E25C: ;
    /* 13E25C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 13E25F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
L_13E263: ;
    /* 13E263: movss dword ptr [edx + eax], xmm0 */
    U32((edx + eax), 0) = xm0.u[0];
    /* 13E268: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 13E26A: movzx ecx, byte ptr [ecx + 0xb0] */
    ecx = U8((ecx + 0xB0u), 0);
    /* 13E271: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13E277: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E278: cmp ecx, 0x13 */
    (void)lf_sub(&fl, ecx, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E27B: ja 0x13e29f */
    if (CC_A(fl)) goto L_13E29F;
    /* 13E27D: movzx ecx, byte ptr [ecx + 0x13e81c] */
    ecx = U8((ecx + 0x13E81Cu), 0);
    /* 13E284: jmp dword ptr [ecx*4 + 0x13e810] */
    switch (ecx) {
    case 0: goto L_13E28B;
    case 1: goto L_13E295;
    case 2: goto L_13E29F;
    default: goto Lret;
    }
L_13E28B: ;
    /* 13E28B: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E293: jmp 0x13e2a2 */
    goto L_13E2A2;
L_13E295: ;
    /* 13E295: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E29D: jmp 0x13e2a2 */
    goto L_13E2A2;
L_13E29F: ;
    /* 13E29F: movaps xmm1, xmm4 */
    xm1 = xm4;
L_13E2A2: ;
    /* 13E2A2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 13E2A6: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E2A9: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E2AA: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 13E2AE: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 13E2B4: jne 0x13e1a9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13E1A9; }
    /* 13E2BA: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 13E2BD: jbe 0x13e2d4 */
    if (CC_BE(fl)) goto L_13E2D4;
    /* 13E2BF: movss xmm0, dword ptr [0x3ec5ec] */
    xm0.u[0] = U32(0x003EC5ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E2C7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13E2CA: jbe 0x13e308 */
    if (CC_BE(fl)) goto L_13E308;
    /* 13E2CC: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13E2D2: jmp 0x13e302 */
    goto L_13E302;
L_13E2D4: ;
    /* 13E2D4: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 13E2D7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 13E2DB: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 13E2DE: jbe 0x13e2e5 */
    if (CC_BE(fl)) goto L_13E2E5;
    /* 13E2E0: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 13E2E3: jmp 0x13e2f5 */
    goto L_13E2F5;
L_13E2E5: ;
    /* 13E2E5: movss xmm1, dword ptr [0x3ec5f0] */
    xm1.u[0] = U32(0x003EC5F0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E2ED: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 13E2F0: jbe 0x13e2f5 */
    if (CC_BE(fl)) goto L_13E2F5;
    /* 13E2F2: movaps xmm0, xmm1 */
    xm0 = xm1;
L_13E2F5: ;
    /* 13E2F5: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 13E2F8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 13E2FC: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
L_13E302: ;
    /* 13E302: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_13E308: ;
    /* 13E308: movzx edx, byte ptr [esp + 0xa4] */
    edx = P_U8((esp + 0xA4u), 0);
    /* 13E310: mov eax, ebx */
    eax = ebx;
    /* 13E312: mov edi, esi */
    edi = esi;
    /* 13E314: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13E316: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 13E31A: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 13E31E: mov ebp, 0x3ec4e0 */
    ebp = 0x3EC4E0u;
    /* 13E323: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 13E327: mov dword ptr [esp + 0x28], 3 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x3u);
    /* 13E32F: jmp 0x13e340 */
    goto L_13E340;
L_13E331: ;
    /* 13E331: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 13E335: jmp 0x13e340 */
    goto L_13E340;
L_13E340: ;
    /* 13E340: mov dl, byte ptr [esp + 0xb0] */
    SET_LO8(edx, P_U8((esp + 0xB0u), 0));
    /* 13E347: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E34F: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E357: mov eax, dword ptr [eax + edi] */
    eax = U32((eax + edi), 0);
    /* 13E35A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E35C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 13E35E: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 13E361: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 13E367: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 13E36D: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 13E373: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 13E379: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E381: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 13E38A: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E392: lea edx, [edx + edx + 5] */
    edx = (edx + edx + 0x5u);
    /* 13E396: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 13E39C: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* 13E3A2: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* 13E3A8: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 13E3AC: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 13E3B2: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 13E3B8: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 13E3BE: movss dword ptr [esp + 0x7c], xmm4 */
    P_U32((esp + 0x7Cu), 0) = xm4.u[0];
    /* 13E3C4: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 13E3CD: mov dword ptr [esp + 0x88], 0xffffffff */
    P_U32((esp + 0x88u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 13E3D8: mov byte ptr [esp + 0x8d], cl */
    P_U8((esp + 0x8Du), 0) = (uint8_t)(LO8(ecx));
    /* 13E3DF: mov byte ptr [esp + 0x8e], cl */
    P_U8((esp + 0x8Eu), 0) = (uint8_t)(LO8(ecx));
    /* 13E3E6: mov byte ptr [esp + 0x8c], dl */
    P_U8((esp + 0x8Cu), 0) = (uint8_t)(LO8(edx));
    /* 13E3ED: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 13E3F0: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 13E3F3: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 13E3F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E3F8: jge 0x13e400 */
    if (CC_GE(fl)) goto L_13E400;
    /* 13E3FA: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_13E400: ;
    /* 13E400: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 13E404: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 13E408: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E40A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E40C: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 13E40F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E410: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E413: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 13E416: jb 0x13e537 */
    if (CC_B(fl)) goto L_13E537;
    /* 13E41C: movss xmm2, dword ptr [ebp] */
    xm2.u[0] = U32((ebp), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E421: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 13E424: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E429: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 13E42C: jbe 0x13e433 */
    if (CC_BE(fl)) goto L_13E433;
    /* 13E42E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 13E431: jmp 0x13e440 */
    goto L_13E440;
L_13E433: ;
    /* 13E433: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 13E436: jbe 0x13e440 */
    if (CC_BE(fl)) goto L_13E440;
    /* 13E438: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 13E43B: jmp 0x13e440 */
    goto L_13E440;
L_13E440: ;
    /* 13E440: comiss xmm0, dword ptr [ebp + ecx*8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + ecx * 8), 0));
    /* 13E445: jb 0x13e452 */
    if (CC_B(fl)) goto L_13E452;
    /* 13E447: movss xmm2, dword ptr [ebp + ecx*8 + 8] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E44D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13E450: ja 0x13e458 */
    if (CC_A(fl)) goto L_13E458;
L_13E452: ;
    /* 13E452: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E453: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E456: jb 0x13e440 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_13E440; }
L_13E458: ;
    /* 13E458: movss xmm3, dword ptr [ebp + ecx*8 + 8] */
    xm3.u[0] = U32((ebp + ecx * 8 + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E45E: subss xmm3, dword ptr [ebp + ecx*8] */
    xm3.f[0] = xm3.f[0] - F32((ebp + ecx * 8), 0);
    /* 13E464: ucomiss xmm3, xmm4 */
    lf_comiss(&fl, xm3.f[0], xm4.f[0]);
    /* 13E467: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 13E468: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 13E46B: jnp 0x13e491 */
    if (CC_NP(fl)) goto L_13E491;
    /* 13E46D: subss xmm0, dword ptr [ebp + ecx*8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + ecx * 8), 0);
    /* 13E473: movss xmm2, dword ptr [ebp + ecx*8 + 4] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E479: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 13E47D: movss xmm3, dword ptr [ebp + ecx*8 + 0xc] */
    xm3.u[0] = U32((ebp + ecx * 8 + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E483: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 13E487: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 13E48B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 13E48F: jmp 0x13e497 */
    goto L_13E497;
L_13E491: ;
    /* 13E491: movss xmm0, dword ptr [ebp + ecx*8 + 4] */
    xm0.u[0] = U32((ebp + ecx * 8 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_13E497: ;
    /* 13E497: mov al, byte ptr [ebx + edx*4 + 0x34] */
    SET_LO8(eax, U8((ebx + edx * 4 + 0x34u), 0));
    /* 13E49B: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 13E49E: mov edx, ecx */
    edx = ecx;
    /* 13E4A0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E4A3: movss xmm2, dword ptr [edx + ebp + 0x10] */
    xm2.u[0] = U32((edx + ebp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E4A9: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 13E4AC: movss xmm3, dword ptr [edx + ebp + 0x18] */
    xm3.u[0] = U32((edx + ebp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E4B2: lea eax, [edx + ebp] */
    eax = (edx + ebp);
    /* 13E4B5: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 13E4B8: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 13E4BB: jbe 0x13e4c2 */
    if (CC_BE(fl)) goto L_13E4C2;
    /* 13E4BD: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 13E4C0: jmp 0x13e4ca */
    goto L_13E4CA;
L_13E4C2: ;
    /* 13E4C2: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 13E4C5: jbe 0x13e4ca */
    if (CC_BE(fl)) goto L_13E4CA;
    /* 13E4C7: movaps xmm0, xmm3 */
    xm0 = xm3;
L_13E4CA: ;
    /* 13E4CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E4CC: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E4CE: lea edx, [ebp + ecx*8 + 0x10] */
    edx = (ebp + ecx * 8 + 0x10u);
L_13E4D2: ;
    /* 13E4D2: comiss xmm0, dword ptr [edx] */
    lf_comiss(&fl, xm0.f[0], F32((edx), 0));
    /* 13E4D5: jb 0x13e4e5 */
    if (CC_B(fl)) goto L_13E4E5;
    /* 13E4D7: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 13E4DA: movss xmm2, dword ptr [ebp + esi*8 + 0x18] */
    xm2.u[0] = U32((ebp + esi * 8 + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E4E0: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13E4E3: ja 0x13e4ee */
    if (CC_A(fl)) goto L_13E4EE;
L_13E4E5: ;
    /* 13E4E5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E4E6: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E4E9: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E4EC: jb 0x13e4d2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_13E4D2; }
L_13E4EE: ;
    /* 13E4EE: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E4F0: movss xmm3, dword ptr [ebp + ecx*8 + 0x18] */
    xm3.u[0] = U32((ebp + ecx * 8 + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E4F6: subss xmm3, dword ptr [ebp + ecx*8 + 0x10] */
    xm3.f[0] = xm3.f[0] - F32((ebp + ecx * 8 + 0x10u), 0);
    /* 13E4FC: ucomiss xmm3, xmm4 */
    lf_comiss(&fl, xm3.f[0], xm4.f[0]);
    /* 13E4FF: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 13E500: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 13E503: jnp 0x13e52c */
    if (CC_NP(fl)) goto L_13E52C;
    /* 13E505: subss xmm0, dword ptr [ebp + ecx*8 + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((ebp + ecx * 8 + 0x10u), 0);
    /* 13E50B: movss xmm2, dword ptr [ebp + ecx*8 + 0x14] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E511: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 13E515: movss xmm3, dword ptr [ebp + ecx*8 + 0x1c] */
    xm3.u[0] = U32((ebp + ecx * 8 + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E51B: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 13E51F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 13E523: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 13E527: jmp 0x13e655 */
    goto L_13E655;
L_13E52C: ;
    /* 13E52C: movss xmm0, dword ptr [ebp + ecx*8 + 0x14] */
    xm0.u[0] = U32((ebp + ecx * 8 + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E532: jmp 0x13e655 */
    goto L_13E655;
L_13E537: ;
    /* 13E537: movss xmm2, dword ptr [ebp + 0x20] */
    xm2.u[0] = U32((ebp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E53C: movss xmm3, dword ptr [ebp + 0x28] */
    xm3.u[0] = U32((ebp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E541: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 13E544: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 13E548: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13E54B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13E551: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 13E554: jbe 0x13e55b */
    if (CC_BE(fl)) goto L_13E55B;
    /* 13E556: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 13E559: jmp 0x13e563 */
    goto L_13E563;
L_13E55B: ;
    /* 13E55B: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 13E55E: jbe 0x13e563 */
    if (CC_BE(fl)) goto L_13E563;
    /* 13E560: movaps xmm1, xmm3 */
    xm1 = xm3;
L_13E563: ;
    /* 13E563: comiss xmm1, dword ptr [ebp + ecx*8 + 0x20] */
    lf_comiss(&fl, xm1.f[0], F32((ebp + ecx * 8 + 0x20u), 0));
    /* 13E568: jb 0x13e575 */
    if (CC_B(fl)) goto L_13E575;
    /* 13E56A: movss xmm2, dword ptr [ebp + ecx*8 + 0x28] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E570: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 13E573: ja 0x13e57b */
    if (CC_A(fl)) goto L_13E57B;
L_13E575: ;
    /* 13E575: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E576: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E579: jb 0x13e563 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_13E563; }
L_13E57B: ;
    /* 13E57B: movss xmm3, dword ptr [ebp + ecx*8 + 0x28] */
    xm3.u[0] = U32((ebp + ecx * 8 + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E581: subss xmm3, dword ptr [ebp + ecx*8 + 0x20] */
    xm3.f[0] = xm3.f[0] - F32((ebp + ecx * 8 + 0x20u), 0);
    /* 13E587: ucomiss xmm3, xmm4 */
    lf_comiss(&fl, xm3.f[0], xm4.f[0]);
    /* 13E58A: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 13E58B: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 13E58E: jnp 0x13e5b4 */
    if (CC_NP(fl)) goto L_13E5B4;
    /* 13E590: subss xmm1, dword ptr [ebp + ecx*8 + 0x20] */
    xm1.f[0] = xm1.f[0] - F32((ebp + ecx * 8 + 0x20u), 0);
    /* 13E596: movss xmm2, dword ptr [ebp + ecx*8 + 0x24] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E59C: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 13E5A0: movss xmm3, dword ptr [ebp + ecx*8 + 0x2c] */
    xm3.u[0] = U32((ebp + ecx * 8 + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E5A6: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 13E5AA: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 13E5AE: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 13E5B2: jmp 0x13e5ba */
    goto L_13E5BA;
L_13E5B4: ;
    /* 13E5B4: movss xmm1, dword ptr [ebp + ecx*8 + 0x24] */
    xm1.u[0] = U32((ebp + ecx * 8 + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_13E5BA: ;
    /* 13E5BA: mov al, byte ptr [ebx + edx*4 + 0x34] */
    SET_LO8(eax, U8((ebx + edx * 4 + 0x34u), 0));
    /* 13E5BE: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 13E5C1: mov eax, ecx */
    eax = ecx;
    /* 13E5C3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E5C6: movss xmm2, dword ptr [eax + ebp + 0x38] */
    xm2.u[0] = U32((eax + ebp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E5CC: lea eax, [eax + ebp + 0x20] */
    eax = (eax + ebp + 0x20u);
    /* 13E5D0: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 13E5D3: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E5D8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13E5DB: jbe 0x13e5e2 */
    if (CC_BE(fl)) goto L_13E5E2;
    /* 13E5DD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 13E5E0: jmp 0x13e5ea */
    goto L_13E5EA;
L_13E5E2: ;
    /* 13E5E2: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 13E5E5: jbe 0x13e5ea */
    if (CC_BE(fl)) goto L_13E5EA;
    /* 13E5E7: movaps xmm0, xmm2 */
    xm0 = xm2;
L_13E5EA: ;
    /* 13E5EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E5EC: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E5EE: lea edx, [ebp + ecx*8 + 0x30] */
    edx = (ebp + ecx * 8 + 0x30u);
L_13E5F2: ;
    /* 13E5F2: comiss xmm0, dword ptr [edx] */
    lf_comiss(&fl, xm0.f[0], F32((edx), 0));
    /* 13E5F5: jb 0x13e605 */
    if (CC_B(fl)) goto L_13E605;
    /* 13E5F7: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 13E5FA: movss xmm1, dword ptr [ebp + esi*8 + 0x38] */
    xm1.u[0] = U32((ebp + esi * 8 + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E600: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13E603: ja 0x13e60e */
    if (CC_A(fl)) goto L_13E60E;
L_13E605: ;
    /* 13E605: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E606: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E609: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E60C: jb 0x13e5f2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_13E5F2; }
L_13E60E: ;
    /* 13E60E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E610: movss xmm2, dword ptr [ebp + ecx*8 + 0x38] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E616: subss xmm2, dword ptr [ebp + ecx*8 + 0x30] */
    xm2.f[0] = xm2.f[0] - F32((ebp + ecx * 8 + 0x30u), 0);
    /* 13E61C: ucomiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 13E61F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 13E620: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 13E623: jnp 0x13e649 */
    if (CC_NP(fl)) goto L_13E649;
    /* 13E625: subss xmm0, dword ptr [ebp + ecx*8 + 0x30] */
    xm0.f[0] = xm0.f[0] - F32((ebp + ecx * 8 + 0x30u), 0);
    /* 13E62B: movss xmm1, dword ptr [ebp + ecx*8 + 0x34] */
    xm1.u[0] = U32((ebp + ecx * 8 + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13E631: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 13E635: movss xmm2, dword ptr [ebp + ecx*8 + 0x3c] */
    xm2.u[0] = U32((ebp + ecx * 8 + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E63B: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 13E63F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 13E643: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 13E647: jmp 0x13e64f */
    goto L_13E64F;
L_13E649: ;
    /* 13E649: movss xmm0, dword ptr [ebp + ecx*8 + 0x34] */
    xm0.u[0] = U32((ebp + ecx * 8 + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_13E64F: ;
    /* 13E64F: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_13E655: ;
    /* 13E655: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* 13E65B: mov al, byte ptr [esp + 0xa4] */
    SET_LO8(eax, P_U8((esp + 0xA4u), 0));
    /* 13E662: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13E664: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 13E667: movss xmm0, dword ptr [0x3ec5e0] */
    xm0.u[0] = U32(0x003EC5E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E66F: jne 0x13e679 */
    if (CC_NE(fl)) goto L_13E679;
    /* 13E671: movss xmm0, dword ptr [0x3ec5e4] */
    xm0.u[0] = U32(0x003EC5E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_13E679: ;
    /* 13E679: mov al, byte ptr [esp + 0xac] */
    SET_LO8(eax, P_U8((esp + 0xACu), 0));
    /* 13E680: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13E682: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 13E686: je 0x13e697 */
    if (CC_E(fl)) goto L_13E697;
    /* 13E688: movss xmm2, dword ptr [0x3ec5b8] */
    xm2.u[0] = U32(0x003EC5B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E690: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 13E694: movaps xmm5, xmm2 */
    xm5 = xm2;
L_13E697: ;
    /* 13E697: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* 13E69E: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 13E6A4: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E6A8: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 13E6AE: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E6B3: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 13E6B9: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E6BE: movss dword ptr [esp + 0x64], xmm5 */
    P_U32((esp + 0x64u), 0) = xm5.u[0];
    /* 13E6C4: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 13E6CA: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 13E6D0: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 13E6D4: fabs  */
    fp[0] = fabs(fp[0]);
    /* 13E6D6: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 13E6DA: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 13E6DC: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E6E4: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 13E6E9: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 13E6EE: jb 0x13e72c */
    if (CC_B(fl)) goto L_13E72C;
    /* 13E6F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13E6F2: je 0x13e7e1 */
    if (CC_E(fl)) goto L_13E7E1;
    /* 13E6F8: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 13E6FA: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 13E6FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E6FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E700: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E705: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 13E708: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E70A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E70B: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E710: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 13E713: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13E716: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E719: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 13E71B: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 13E71F: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 13E724: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 13E727: jmp 0x13e7d8 */
    goto L_13E7D8;
L_13E72C: ;
    /* 13E72C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13E72E: jne 0x13e7c5 */
    if (CC_NE(fl)) goto L_13E7C5;
    /* 13E734: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 13E738: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 13E73C: mov edx, dword ptr [eax + ecx] */
    edx = U32((eax + ecx), 0);
    /* 13E73F: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 13E742: mov ecx, dword ptr [ebx + 0x54] */
    ecx = U32((ebx + 0x54u), 0);
    /* 13E745: mov esi, eax */
    esi = eax;
    /* 13E747: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E74A: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E74C: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E74F: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13E751: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 13E754: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E756: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 13E75A: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* 13E75D: mov byte ptr [esp + 0x8d], 1 */
    P_U8((esp + 0x8Du), 0) = (uint8_t)(0x1u);
    /* 13E765: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 13E768: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E76B: mov ecx, 7 */
    ecx = 0x7u;
    /* 13E770: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 13E774: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 13E776: movzx edx, byte ptr [esp + 0x38] */
    edx = P_U8((esp + 0x38u), 0);
    /* 13E77B: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 13E77F: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 13E783: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E785: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 13E789: fdivr dword ptr [0x3b1a70] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A70u, 0))), fp[0]);
    /* 13E78F: fild dword ptr [esp + 0x34] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x34u), 0));
    /* 13E793: jge 0x13e79b */
    if (CC_GE(fl)) goto L_13E79B;
    /* 13E795: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_13E79B: ;
    /* 13E79B: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 13E79D: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 13E7A2: mov ecx, eax */
    ecx = eax;
    /* 13E7A4: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 13E7A7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E7A9: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 13E7AB: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 13E7AF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 13E7B1: mov dword ptr [esp + 0x88], edx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* 13E7B8: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 13E7BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E7BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E7BE: call 0x1cccd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CCCD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 13E7C3: jmp 0x13e7d4 */
    goto L_13E7D4;
L_13E7C5: ;
    /* 13E7C5: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 13E7C9: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 13E7CB: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* 13E7CF: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
L_13E7D4: ;
    /* 13E7D4: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_13E7D8: ;
    /* 13E7D8: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 13E7DB: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_13E7E1: ;
    /* 13E7E1: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 13E7E5: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 13E7E9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E7EA: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E7ED: add ebp, 0x48 */
    ebp = lf_add(&fl, ebp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E7F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E7F1: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 13E7F5: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 13E7F9: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 13E7FD: jne 0x13e331 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13E331; }
    /* 13E803: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13E804: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13E805: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13E806: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13E807: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E80D: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
