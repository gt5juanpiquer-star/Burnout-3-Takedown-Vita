/* 0x00020F70 — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00020F70(uint32_t eax)
{
    XB_COV(1263);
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
L_20F70: ;
    /* 20F70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F71: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20F74: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 20F77: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20F79: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 20F7C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 20F7F: je 0x20f86 */
    if (CC_E(fl)) goto L_20F86;
    /* 20F81: movss xmm0, dword ptr [ecx + 0x50] */
    xm0.u[0] = U32((ecx + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_20F86: ;
    /* 20F86: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 20F8B: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 20F8E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20F90: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20F93: movss xmm2, dword ptr [esp] */
    xm2.u[0] = U32((esp), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 20F98: movss xmm3, dword ptr [0x384e20] */
    xm3.u[0] = U32(0x00384E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 20FA0: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 20FA3: jbe 0x20fb5 */
    if (CC_BE(fl)) goto L_20FB5;
    /* 20FA5: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 20FAD: movss dword ptr [eax + 0x184], xmm2 */
    U32((eax + 0x184u), 0) = xm2.u[0];
L_20FB5: ;
    /* 20FB5: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20FB8: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 20FBB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20FBD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 20FC0: je 0x20fc7 */
    if (CC_E(fl)) goto L_20FC7;
    /* 20FC2: movss xmm2, dword ptr [ecx + 0x4c] */
    xm2.u[0] = U32((ecx + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_20FC7: ;
    /* 20FC7: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 20FCC: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 20FCF: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20FD1: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20FD4: movss xmm4, dword ptr [esp] */
    xm4.u[0] = U32((esp), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 20FD9: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 20FDC: jbe 0x20fee */
    if (CC_BE(fl)) goto L_20FEE;
    /* 20FDE: movss xmm4, dword ptr [0x4ae5c0] */
    xm4.u[0] = U32(0x004AE5C0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 20FE6: movss dword ptr [eax + 0x184], xmm4 */
    U32((eax + 0x184u), 0) = xm4.u[0];
L_20FEE: ;
    /* 20FEE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20FF1: mov dl, byte ptr [ecx + 8] */
    SET_LO8(edx, U8((ecx + 0x8u), 0));
    /* 20FF4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20FF6: je 0x21000 */
    if (CC_E(fl)) goto L_21000;
    /* 20FF8: movss xmm1, dword ptr [ecx + 0xa4] */
    xm1.u[0] = U32((ecx + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_21000: ;
    /* 21000: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 21005: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21008: fabs  */
    fp[0] = fabs(fp[0]);
    /* 2100A: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2100D: movss xmm4, dword ptr [esp] */
    xm4.u[0] = U32((esp), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 21012: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 21015: jbe 0x21027 */
    if (CC_BE(fl)) goto L_21027;
    /* 21017: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2101F: movss dword ptr [eax + 0x184], xmm3 */
    U32((eax + 0x184u), 0) = xm3.u[0];
L_21027: ;
    /* 21027: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 2102B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 2102F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 21037: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2103A: ja 0x21049 */
    if (CC_A(fl)) goto L_21049;
    /* 2103C: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 21044: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 21047: jbe 0x2104c */
    if (CC_BE(fl)) goto L_2104C;
L_21049: ;
    /* 21049: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2104C: ;
    /* 2104C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2104D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
