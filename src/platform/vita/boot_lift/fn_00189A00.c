/* 0x00189A00 — elevado automáticamente de 724 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — azimuthal **sun-glow** band (`k` comes from `FUN_00189660`). **[S]** for the || and the second column pass. Needs `FUN_00189660` (which produces the sun */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00189A00(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3626);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_189A00: ;
    /* 189A00: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189A05: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 189A08: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 189A10: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189A13: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 189A16: jb 0x189a3b */
    if (CC_B(fl)) goto L_189A3B;
    /* 189A18: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 189A1B: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* 189A20: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 189A25: sqrtss xmm0, dword ptr [esp] */
    xm0.f[0] = sse_sqrt(F32((esp), 0));
    /* 189A2A: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 189A30: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 189A33: subss xmm3, dword ptr [esp + 4] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x4u), 0);
    /* 189A39: jmp 0x189a5e */
    goto L_189A5E;
L_189A3B: ;
    /* 189A3B: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189A40: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 189A44: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 189A4A: sqrtss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x4u), 0));
    /* 189A50: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 189A55: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 189A5A: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
L_189A5E: ;
    /* 189A5E: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189A63: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 189A66: jb 0x189b9b */
    if (CC_B(fl)) goto L_189B9B;
    /* 189A6C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189A70: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 189A73: jb 0x189b09 */
    if (CC_B(fl)) goto L_189B09;
    /* 189A79: comiss xmm0, dword ptr [eax + 8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x8u), 0));
    /* 189A7D: jbe 0x189abc */
    if (CC_BE(fl)) goto L_189ABC;
    /* 189A7F: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 189A85: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189A8A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 189A8F: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 189A92: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189A96: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189A98: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189A9C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189AA0: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189AA6: mulss xmm0, dword ptr [0x3b1af4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF4u, 0);
    /* 189AAE: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189AB2: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189AB6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189AB9: ret 4 */
    goto Lret;
L_189ABC: ;
    /* 189ABC: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189AC1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 189AC7: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189ACB: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 189AD1: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189AD5: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189AD9: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189ADB: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189ADE: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189AE3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189AE7: mulss xmm1, dword ptr [0x3b1af4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF4u, 0);
    /* 189AEF: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189AF7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 189AFB: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189AFF: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189B03: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189B06: ret 4 */
    goto Lret;
L_189B09: ;
    /* 189B09: subss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] - F32((eax), 0);
    /* 189B0D: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189B12: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 189B15: jbe 0x189b57 */
    if (CC_BE(fl)) goto L_189B57;
    /* 189B17: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 189B1D: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 189B23: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189B27: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189B2B: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189B2D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189B30: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189B35: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189B39: mulss xmm0, dword ptr [0x3b1af4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF4u, 0);
    /* 189B41: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* 189B49: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189B4D: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189B51: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189B54: ret 4 */
    goto Lret;
L_189B57: ;
    /* 189B57: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 189B5D: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 189B63: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189B67: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189B6B: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189B6D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189B70: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189B75: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189B79: mulss xmm1, dword ptr [0x3b1af4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF4u, 0);
    /* 189B81: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189B89: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 189B8D: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189B91: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189B95: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189B98: ret 4 */
    goto Lret;
L_189B9B: ;
    /* 189B9B: comiss xmm1, dword ptr [eax] */
    lf_comiss(&fl, xm1.f[0], F32((eax), 0));
    /* 189B9E: jbe 0x189c47 */
    if (CC_BE(fl)) goto L_189C47;
    /* 189BA4: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189BA9: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 189BAC: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 189BAF: jbe 0x189bfa */
    if (CC_BE(fl)) goto L_189BFA;
    /* 189BB1: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* 189BB5: subss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x8u), 0);
    /* 189BBA: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 189BC0: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 189BC6: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189BCA: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189BCE: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189BD0: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189BD3: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189BD8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189BDC: mulss xmm0, dword ptr [0x3b1af4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF4u, 0);
    /* 189BE4: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 189BEC: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189BF0: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189BF4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189BF7: ret 4 */
    goto Lret;
L_189BFA: ;
    /* 189BFA: subss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x8u), 0);
    /* 189BFF: subss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] - F32((eax), 0);
    /* 189C03: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 189C09: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 189C0F: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189C13: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189C17: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189C19: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189C1C: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189C21: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189C25: mulss xmm1, dword ptr [0x3b1af4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF4u, 0);
    /* 189C2D: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189C35: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 189C39: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189C3D: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189C41: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189C44: ret 4 */
    goto Lret;
L_189C47: ;
    /* 189C47: subss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x8u), 0);
    /* 189C4C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189C50: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 189C53: jbe 0x189c95 */
    if (CC_BE(fl)) goto L_189C95;
    /* 189C55: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 189C5B: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 189C61: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189C65: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189C69: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189C6B: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189C6E: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189C73: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189C77: mulss xmm0, dword ptr [0x3b1af4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF4u, 0);
    /* 189C7F: addss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003A59B8u, 0);
    /* 189C87: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189C8B: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189C8F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189C92: ret 4 */
    goto Lret;
L_189C95: ;
    /* 189C95: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 189C9B: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 189CA1: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 189CA5: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 189CA9: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 189CAB: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 189CAE: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189CB3: mulss xmm0, dword ptr [0x3b1af4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF4u, 0);
    /* 189CBB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 189CBF: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 189CC3: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 189CC6: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 189CCA: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 189CCE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 189CD1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
