/* 0x0015D130 — elevado automáticamente de 659 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > `FUN_0015D170` / `FUN_0015D340` / `FUN_0015CDF0`)**. Ported 1:1 in || | 12 takedown director | **`FUN_0015EF20`, `FUN_0015F0A0`, `FUN_0015F270`, `FUN_0015CDF0`, `FUN_0015D340` executed** + image bytes | `DAT_004CFB20` listener wiring (`0x */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0015D130(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3341);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_15D130: ;
    /* 15D130: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D131: mov ebp, esp */
    ebp = esp;
    /* 15D133: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D136: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D139: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15D141: movss xmm2, dword ptr [ebp + 0x10] */
    xm2.u[0] = U32((ebp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15D146: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 15D149: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 15D14C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D14D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D14E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 15D151: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D152: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 15D156: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15D159: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 15D15C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 15D15F: mulps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 15D162: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15D165: shufps xmm1, xmm1, 0x39 */
    lf_shufps(&xm1, &xm1, 0x39);
    /* 15D169: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D16D: shufps xmm1, xmm1, 0x39 */
    lf_shufps(&xm1, &xm1, 0x39);
    /* 15D171: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D175: shufps xmm1, xmm1, 0x39 */
    lf_shufps(&xm1, &xm1, 0x39);
    /* 15D179: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D17D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15D183: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D189: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 15D18C: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* 15D18F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15D192: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15D198: jbe 0x15d1ab */
    if (CC_BE(fl)) goto L_15D1AB;
    /* 15D19A: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 15D19D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15D1A1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15D1A7: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 15D1A9: jmp 0x15d1ad */
    goto L_15D1AD;
L_15D1AB: ;
    /* 15D1AB: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_15D1AD: ;
    /* 15D1AD: movss xmm1, dword ptr [0x3b1cc8] */
    xm1.u[0] = U32(0x003B1CC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D1B5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15D1B8: jbe 0x15d326 */
    if (CC_BE(fl)) goto L_15D326;
    /* 15D1BE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15D1C1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D1C5: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 15D1C8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15D1CC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15D1D2: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 15D1D8: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15D1DE: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D1E4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15D1EA: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 15D1EE: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15D1F2: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15D1F4: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15D1F8: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D200: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 15D206: movss xmm5, dword ptr [0x3b1dbc] */
    xm5.u[0] = U32(0x003B1DBCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15D20E: movss xmm6, dword ptr [0x3b1db8] */
    xm6.u[0] = U32(0x003B1DB8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15D216: movss xmm7, dword ptr [0x3b1db4] */
    xm7.u[0] = U32(0x003B1DB4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 15D21E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15D221: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D225: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15D228: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 15D22C: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 15D230: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D234: addss xmm2, dword ptr [0x3b1db0] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DB0u, 0);
    /* 15D23C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D240: subss xmm2, dword ptr [0x3b1dac] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1DACu, 0);
    /* 15D248: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D24C: addss xmm2, dword ptr [0x3b1da8] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DA8u, 0);
    /* 15D254: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D258: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 15D25C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D260: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D264: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 15D268: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 15D26C: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 15D272: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 15D275: mulss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x10u), 0);
    /* 15D27A: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 15D27E: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 15D281: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 15D285: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15D288: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 15D28C: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 15D290: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D294: addss xmm2, dword ptr [0x3b1db0] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DB0u, 0);
    /* 15D29C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D2A0: subss xmm2, dword ptr [0x3b1dac] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1DACu, 0);
    /* 15D2A8: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D2AC: addss xmm2, dword ptr [0x3b1da8] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DA8u, 0);
    /* 15D2B4: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D2B8: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 15D2BC: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 15D2C0: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D2C4: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 15D2C8: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15D2CE: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 15D2D2: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 15D2D5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15D2D8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D2DC: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15D2DF: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 15D2E3: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 15D2E6: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 15D2EA: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D2EE: addss xmm2, dword ptr [0x3b1db0] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DB0u, 0);
    /* 15D2F6: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D2FA: subss xmm2, dword ptr [0x3b1dac] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1DACu, 0);
    /* 15D302: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D306: addss xmm2, dword ptr [0x3b1da8] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DA8u, 0);
    /* 15D30E: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D312: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 15D316: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D31A: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15D31E: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 15D322: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
L_15D326: ;
    /* 15D326: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 15D328: je 0x15d331 */
    if (CC_E(fl)) goto L_15D331;
    /* 15D32A: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* 15D32E: movaps xmm2, xmm5 */
    xm2 = xm5;
L_15D331: ;
    /* 15D331: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D335: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D339: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 15D33D: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 15D341: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D345: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D34A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15D350: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D355: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 15D359: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 15D35D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D361: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D366: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15D36C: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D371: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 15D375: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 15D379: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D37D: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D382: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 15D388: movss xmm0, dword ptr [edx + 0xc] */
    xm0.u[0] = U32((edx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D38D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 15D391: mov ecx, eax */
    ecx = eax;
    /* 15D393: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 15D395: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 15D399: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 15D39C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 15D3A0: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 15D3A4: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 15D3A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15D3A9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15D3AD: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 15D3B0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 15D3B6: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 15D3BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15D3BB: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 15D3BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15D3BF: mov esp, ebp */
    esp = ebp;
    /* 15D3C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15D3C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
