/* 0x0011AFB0 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — if |n.y| < 0.2 [0x3A69B4] reject slivers (edge v0-v1, then FUN_0011ABB0 on */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0011AFB0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3096);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_11AFB0: ;
    /* 11AFB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AFB1: mov ebp, esp */
    ebp = esp;
    /* 11AFB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AFB6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AFB9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11AFBC: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 11AFBF: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 11AFC2: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 11AFC7: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AFCD: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11AFD3: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 11AFD7: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11AFD9: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11AFDD: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AFE5: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 11AFEA: jbe 0x11b01d */
    if (CC_BE(fl)) goto L_11B01D;
    /* 11AFEC: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AFF2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11AFF5: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11AFF9: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AFFF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11B002: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11B006: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B00E: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 11B012: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 11B015: jbe 0x11b01d */
    if (CC_BE(fl)) goto L_11B01D;
    /* 11B017: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11B019: mov esp, ebp */
    esp = ebp;
    /* 11B01B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11B01C: ret  */
    goto Lret;
L_11B01D: ;
    /* 11B01D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 11B01F: mov esp, ebp */
    esp = ebp;
    /* 11B021: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11B022: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
