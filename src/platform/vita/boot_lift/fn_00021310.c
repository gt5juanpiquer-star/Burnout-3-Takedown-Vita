/* 0x00021310 — elevado automáticamente de 666 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00021310(uint32_t ecx)
{
    XB_COV(1270);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1120), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 1120 - 4;
    P_U32(esp, 0) = 0;
L_21310: ;
    /* 21310: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21311: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 21314: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 21317: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21319: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2131C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2131F: je 0x21329 */
    if (CC_E(fl)) goto L_21329;
    /* 21321: movss xmm1, dword ptr [eax + 0x88] */
    xm1.u[0] = U32((eax + 0x88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_21329: ;
    /* 21329: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2132E: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21331: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21333: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21336: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2133B: movss xmm2, dword ptr [0x384e20] */
    xm2.u[0] = U32(0x00384E20u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 21343: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 21346: jbe 0x21358 */
    if (CC_BE(fl)) goto L_21358;
    /* 21348: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21350: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_21358: ;
    /* 21358: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2135B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2135C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2135F: jp 0x215a6 */
    if (CC_P(fl)) goto L_215A6;
    /* 21365: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 21368: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 2136B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2136D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 21370: je 0x2137a */
    if (CC_E(fl)) goto L_2137A;
    /* 21372: movss xmm1, dword ptr [eax + 0x8c] */
    xm1.u[0] = U32((eax + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2137A: ;
    /* 2137A: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2137F: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21382: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21384: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21387: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2138C: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 2138F: jbe 0x213a1 */
    if (CC_BE(fl)) goto L_213A1;
    /* 21391: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21399: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_213A1: ;
    /* 213A1: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 213A4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 213A5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 213A8: jnp 0x215a6 */
    if (CC_NP(fl)) goto L_215A6;
    /* 213AE: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 213B1: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 213B4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 213B6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 213B9: je 0x213c3 */
    if (CC_E(fl)) goto L_213C3;
    /* 213BB: movss xmm1, dword ptr [eax + 0x90] */
    xm1.u[0] = U32((eax + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_213C3: ;
    /* 213C3: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 213C8: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 213CB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 213CD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 213D0: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 213D5: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 213D8: jbe 0x213ea */
    if (CC_BE(fl)) goto L_213EA;
    /* 213DA: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 213E2: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_213EA: ;
    /* 213EA: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 213ED: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 213EE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 213F1: jp 0x215a6 */
    if (CC_P(fl)) goto L_215A6;
    /* 213F7: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 213FA: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 213FD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 213FF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 21402: je 0x2140c */
    if (CC_E(fl)) goto L_2140C;
    /* 21404: movss xmm1, dword ptr [eax + 0x94] */
    xm1.u[0] = U32((eax + 0x94u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2140C: ;
    /* 2140C: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 21411: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21414: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21416: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21419: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2141E: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 21421: jbe 0x21433 */
    if (CC_BE(fl)) goto L_21433;
    /* 21423: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2142B: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_21433: ;
    /* 21433: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 21436: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 21437: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2143A: jp 0x215a6 */
    if (CC_P(fl)) goto L_215A6;
    /* 21440: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 21443: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 21446: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21448: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2144B: je 0x21455 */
    if (CC_E(fl)) goto L_21455;
    /* 2144D: movss xmm1, dword ptr [eax + 0x98] */
    xm1.u[0] = U32((eax + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_21455: ;
    /* 21455: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2145A: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 2145D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 2145F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21462: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21467: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 2146A: jbe 0x2147c */
    if (CC_BE(fl)) goto L_2147C;
    /* 2146C: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21474: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_2147C: ;
    /* 2147C: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2147F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 21480: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 21483: jp 0x215a6 */
    if (CC_P(fl)) goto L_215A6;
    /* 21489: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2148C: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 2148F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21491: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 21494: je 0x2149b */
    if (CC_E(fl)) goto L_2149B;
    /* 21496: movss xmm1, dword ptr [eax + 0x74] */
    xm1.u[0] = U32((eax + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2149B: ;
    /* 2149B: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 214A0: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 214A3: fabs  */
    fp[0] = fabs(fp[0]);
    /* 214A5: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 214A8: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 214AD: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 214B0: jbe 0x214c2 */
    if (CC_BE(fl)) goto L_214C2;
    /* 214B2: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 214BA: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_214C2: ;
    /* 214C2: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 214C5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 214C6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 214C9: jp 0x215a6 */
    if (CC_P(fl)) goto L_215A6;
    /* 214CF: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 214D2: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 214D5: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 214D7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 214DA: je 0x214e1 */
    if (CC_E(fl)) goto L_214E1;
    /* 214DC: movss xmm1, dword ptr [eax + 0x78] */
    xm1.u[0] = U32((eax + 0x78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_214E1: ;
    /* 214E1: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 214E6: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 214E9: fabs  */
    fp[0] = fabs(fp[0]);
    /* 214EB: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 214EE: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 214F3: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 214F6: jbe 0x21508 */
    if (CC_BE(fl)) goto L_21508;
    /* 214F8: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21500: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_21508: ;
    /* 21508: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2150B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2150C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2150F: jp 0x215a6 */
    if (CC_P(fl)) goto L_215A6;
    /* 21515: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 21518: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 2151B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2151D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 21520: je 0x2152a */
    if (CC_E(fl)) goto L_2152A;
    /* 21522: movss xmm1, dword ptr [eax + 0x9c] */
    xm1.u[0] = U32((eax + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2152A: ;
    /* 2152A: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2152F: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21532: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21534: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21537: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2153C: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 2153F: jbe 0x21551 */
    if (CC_BE(fl)) goto L_21551;
    /* 21541: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21549: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_21551: ;
    /* 21551: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 21554: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 21555: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 21558: jnp 0x215a6 */
    if (CC_NP(fl)) goto L_215A6;
    /* 2155A: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2155D: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 21560: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21562: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 21565: je 0x2156f */
    if (CC_E(fl)) goto L_2156F;
    /* 21567: movss xmm1, dword ptr [eax + 0xa0] */
    xm1.u[0] = U32((eax + 0xA0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2156F: ;
    /* 2156F: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 21574: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21577: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21579: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2157C: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 21581: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 21584: jbe 0x21596 */
    if (CC_BE(fl)) goto L_21596;
    /* 21586: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2158E: movss dword ptr [ecx + 0x184], xmm2 */
    U32((ecx + 0x184u), 0) = xm2.u[0];
L_21596: ;
    /* 21596: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 21599: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2159A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2159D: jnp 0x215a6 */
    if (CC_NP(fl)) goto L_215A6;
    /* 2159F: mov eax, 1 */
    eax = 0x1u;
    /* 215A4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 215A5: ret  */
    goto Lret;
L_215A6: ;
    /* 215A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215A8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 215A9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
