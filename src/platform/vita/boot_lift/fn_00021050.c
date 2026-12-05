/* 0x00021050 — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00021050(uint32_t eax)
{
    XB_COV(1264);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_21050: ;
    /* 21050: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21051: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 21054: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 21057: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21059: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2105C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2105F: je 0x21066 */
    if (CC_E(fl)) goto L_21066;
    /* 21061: movss xmm1, dword ptr [ecx + 0x44] */
    xm1.u[0] = U32((ecx + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_21066: ;
    /* 21066: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2106B: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 2106E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21070: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21073: movss xmm2, dword ptr [esp] */
    xm2.u[0] = U32((esp), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 21078: movss xmm3, dword ptr [0x384e20] */
    xm3.u[0] = U32(0x00384E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21080: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 21083: jbe 0x21095 */
    if (CC_BE(fl)) goto L_21095;
    /* 21085: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2108D: movss dword ptr [eax + 0x184], xmm2 */
    U32((eax + 0x184u), 0) = xm2.u[0];
L_21095: ;
    /* 21095: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 21098: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 2109B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2109D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 210A0: je 0x210a7 */
    if (CC_E(fl)) goto L_210A7;
    /* 210A2: movss xmm2, dword ptr [ecx + 0x48] */
    xm2.u[0] = U32((ecx + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_210A7: ;
    /* 210A7: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 210AC: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 210AF: fabs  */
    fp[0] = fabs(fp[0]);
    /* 210B1: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 210B4: movss xmm4, dword ptr [esp] */
    xm4.u[0] = U32((esp), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 210B9: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 210BC: jbe 0x210ce */
    if (CC_BE(fl)) goto L_210CE;
    /* 210BE: movss xmm4, dword ptr [0x4ae5c0] */
    xm4.u[0] = U32(0x004AE5C0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 210C6: movss dword ptr [eax + 0x184], xmm4 */
    U32((eax + 0x184u), 0) = xm4.u[0];
L_210CE: ;
    /* 210CE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 210D1: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 210D4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 210D6: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 210DA: je 0x210e4 */
    if (CC_E(fl)) goto L_210E4;
    /* 210DC: movss xmm0, dword ptr [ecx + 0xa8] */
    xm0.u[0] = U32((ecx + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_210E4: ;
    /* 210E4: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 210E9: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 210EC: fabs  */
    fp[0] = fabs(fp[0]);
    /* 210EE: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 210F1: movss xmm2, dword ptr [esp] */
    xm2.u[0] = U32((esp), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 210F6: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 210F9: jbe 0x2110b */
    if (CC_BE(fl)) goto L_2110B;
    /* 210FB: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 21103: movss dword ptr [eax + 0x184], xmm2 */
    U32((eax + 0x184u), 0) = xm2.u[0];
L_2110B: ;
    /* 2110B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 2110F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 21117: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2111A: ja 0x21129 */
    if (CC_A(fl)) goto L_21129;
    /* 2111C: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 21124: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 21127: jbe 0x2112c */
    if (CC_BE(fl)) goto L_2112C;
L_21129: ;
    /* 21129: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2112C: ;
    /* 2112C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2112D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
