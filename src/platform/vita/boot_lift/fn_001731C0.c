/* 0x001731C0 — elevado automáticamente de 277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > `FUN_00172E80`), so it is no longer GLUE; and `src/burnout3_ai_pace.h` no || ### 9.3 `FUN_00172E80` — the corner-speed law (§7's "[S] interpolation shape") */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001731C0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3502);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1731C0: ;
    /* 1731C0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1731C3: movss xmm0, dword ptr [eax + 0x9c0] */
    xm0.u[0] = U32((eax + 0x9C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1731CB: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1731D0: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 1731D3: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1731D5: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1731D8: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1731DD: divss xmm0, dword ptr [0x47a508] */
    xm0.f[0] = xm0.f[0] / F32(0x0047A508u, 0);
    /* 1731E5: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1731ED: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1731F1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1731F4: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 1731F9: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1731FF: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173205: maxss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp), 0));
    /* 17320A: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173210: mov ecx, dword ptr [eax + 0x7a0] */
    ecx = U32((eax + 0x7A0u), 0);
    /* 173216: mov edx, dword ptr [ecx + 0x2440] */
    edx = U32((ecx + 0x2440u), 0);
    /* 17321C: mov ecx, dword ptr [edx + 0x1524] */
    ecx = U32((edx + 0x1524u), 0);
    /* 173222: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 173225: je 0x17323e */
    if (CC_E(fl)) goto L_17323E;
    /* 173227: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17322A: je 0x17323e */
    if (CC_E(fl)) goto L_17323E;
    /* 17322C: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173232: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 173238: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 17323C: jmp 0x173247 */
    goto L_173247;
L_17323E: ;
    /* 17323E: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 173244: movaps xmm1, xmm2 */
    xm1 = xm2;
L_173247: ;
    /* 173247: mov cl, byte ptr [eax + 0x213] */
    SET_LO8(ecx, U8((eax + 0x213u), 0));
    /* 17324D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17324F: movss xmm0, dword ptr [0x47a510] */
    xm0.u[0] = U32(0x0047A510u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173257: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17325B: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 173261: je 0x173285 */
    if (CC_E(fl)) goto L_173285;
    /* 173263: mulss xmm0, dword ptr [0x3a2e74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2E74u, 0);
    /* 17326B: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173271: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173277: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 17327D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 173283: jmp 0x17329d */
    goto L_17329D;
L_173285: ;
    /* 173285: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 17328B: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173291: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 173297: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
L_17329D: ;
    /* 17329D: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1732A3: movss xmm1, dword ptr [eax + 0xa08] */
    xm1.u[0] = U32((eax + 0xA08u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1732AB: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1732B1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1732B7: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1732BD: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1732C3: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1732C9: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1732CF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1732D2: ret 4 */
    goto Lret;
Lret:
    { extern void xk_ia_nan(const char *); xk_ia_nan("fn_001731C0"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
