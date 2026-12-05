/* 0x001051F0 — elevado automáticamente de 783 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — driver); else → **FUN_00104E20** (per-grid-slot attract/fallback driver || * FUN_00104E20's per-slot tables at DAT_00478934.. (attract driver). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00104C90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001051F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3012);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1051F0: ;
    /* 1051F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1051F1: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1051F4: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1051FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1051FD: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 105201: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 105207: movss dword ptr [esi + 0x1408], xmm4 */
    U32((esi + 0x1408u), 0) = xm4.u[0];
    /* 10520F: movss xmm0, dword ptr [eax + 0x1350] */
    xm0.u[0] = U32((eax + 0x1350u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105217: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 10521A: jb 0x10527b */
    if (CC_B(fl)) goto L_10527B;
    /* 10521C: subss xmm0, dword ptr [0x60edd0] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDD0u, 0);
    /* 105224: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 105227: jb 0x10527b */
    if (CC_B(fl)) goto L_10527B;
    /* 105229: movss xmm2, dword ptr [eax + 0x1350] */
    xm2.u[0] = U32((eax + 0x1350u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 105231: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 105235: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 105238: jbe 0x10527b */
    if (CC_BE(fl)) goto L_10527B;
    /* 10523A: mov cl, byte ptr [eax + 0x2412] */
    SET_LO8(ecx, U8((eax + 0x2412u), 0));
    /* 105240: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 105242: je 0x1054fa */
    if (CC_E(fl)) goto L_1054FA;
    /* 105248: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105250: mov byte ptr [esi + 0x1446], 1 */
    U8((esi + 0x1446u), 0) = (uint8_t)(0x1u);
    /* 105257: mov byte ptr [esi + 0x1528], 1 */
    U8((esi + 0x1528u), 0) = (uint8_t)(0x1u);
    /* 10525E: movss dword ptr [esi + 0x1404], xmm4 */
    U32((esi + 0x1404u), 0) = xm4.u[0];
    /* 105266: movss dword ptr [esi + 0x1400], xmm0 */
    U32((esi + 0x1400u), 0) = xm0.u[0];
    /* 10526E: movss dword ptr [esi + 0x1414], xmm0 */
    U32((esi + 0x1414u), 0) = xm0.u[0];
    /* 105276: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 105277: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 105278: ret 4 */
    goto Lret;
L_10527B: ;
    /* 10527B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10527C: movsx ebx, byte ptr [eax + 0x19bc] */
    ebx = SX8(U8((eax + 0x19BCu), 0));
    /* 105283: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 105286: je 0x1054f9 */
    if (CC_E(fl)) goto L_1054F9;
    /* 10528C: mov eax, ebx */
    eax = ebx;
    /* 10528E: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 105291: comiss xmm4, dword ptr [eax + 0x478d14] */
    lf_comiss(&fl, xm4.f[0], F32((eax + 0x478D14u), 0));
    /* 105298: lea ecx, [eax + 0x478d10] */
    ecx = (eax + 0x478D10u);
    /* 10529E: jb 0x1054af */
    if (CC_B(fl)) goto L_1054AF;
    /* 1052A4: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 1052A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1052A9: jne 0x1054af */
    if (CC_NE(fl)) goto L_1054AF;
    /* 1052AF: movss xmm0, dword ptr [ebx*4 + 0x478cf4] */
    xm0.u[0] = U32((ebx * 4 + 0x478CF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1052B8: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 1052BB: jbe 0x1052ce */
    if (CC_BE(fl)) goto L_1052CE;
    /* 1052BD: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 1052C5: movss dword ptr [ebx*4 + 0x478cf4], xmm0 */
    U32((ebx * 4 + 0x478CF4u), 0) = xm0.u[0];
L_1052CE: ;
    /* 1052CE: mov eax, dword ptr [0x478dd0] */
    eax = U32(0x00478DD0u, 0);
    /* 1052D3: movsx edx, word ptr [0x478dd2] */
    edx = SX16(U16(0x00478DD2u, 0));
    /* 1052DA: mov esi, dword ptr [0x478dd4] */
    esi = U32(0x00478DD4u, 0);
    /* 1052E0: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1052E3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1052E5: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1052E7: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1052E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1052EB: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1052EF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1052F0: mov dword ptr [0x478dd0], eax */
    U32(0x00478DD0u, 0) = (uint32_t)(eax);
    /* 1052F5: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 1052F9: jge 0x105301 */
    if (CC_GE(fl)) goto L_105301;
    /* 1052FB: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_105301: ;
    /* 105301: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 105307: mov edx, dword ptr [0x478dd0] */
    edx = U32(0x00478DD0u, 0);
    /* 10530D: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 105310: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 105313: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 105315: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 105317: fmul dword ptr [0x3b1c30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C30u, 0))));
    /* 10531D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10531F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 105321: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 105325: fstp dword ptr [ebx*4 + 0x478cf4] */
    U32((ebx * 4 + 0x478CF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10532C: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 105330: mov dword ptr [0x478dd0], eax */
    U32(0x00478DD0u, 0) = (uint32_t)(eax);
    /* 105335: mov dword ptr [0x478dd4], esi */
    U32(0x00478DD4u, 0) = (uint32_t)(esi);
    /* 10533B: jge 0x105343 */
    if (CC_GE(fl)) goto L_105343;
    /* 10533D: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_105343: ;
    /* 105343: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 105349: mov edx, dword ptr [ebx*4 + 0x478dd8] */
    edx = U32((ebx * 4 + 0x478DD8u), 0);
    /* 105350: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 105353: lea ebp, [ebx*4 + 0x478dd8] */
    ebp = (ebx * 4 + 0x478DD8u);
    /* 10535A: fmul dword ptr [0x3b1c30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C30u, 0))));
    /* 105360: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 105364: ja 0x105441 */
    if (CC_A(fl)) goto L_105441;
    /* 10536A: jmp dword ptr [edx*4 + 0x105500] */
    switch (edx) {
    case 0: goto L_105371;
    case 1: goto L_105393;
    case 2: goto L_1053B2;
    case 3: goto L_1053D1;
    case 4: goto L_105406;
    default: goto Lret;
    }
L_105371: ;
    /* 105371: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105379: movss xmm1, dword ptr [0x3a8298] */
    xm1.u[0] = U32(0x003A8298u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105381: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 105386: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10538E: jmp 0x105423 */
    goto L_105423;
L_105393: ;
    /* 105393: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10539B: movss xmm1, dword ptr [0x3b1e38] */
    xm1.u[0] = U32(0x003B1E38u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1053A3: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 1053A8: movss xmm0, dword ptr [0x3b1e34] */
    xm0.u[0] = U32(0x003B1E34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1053B0: jmp 0x105423 */
    goto L_105423;
L_1053B2: ;
    /* 1053B2: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1053BA: movss xmm1, dword ptr [0x3b1e30] */
    xm1.u[0] = U32(0x003B1E30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1053C2: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 1053C7: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1053CF: jmp 0x105423 */
    goto L_105423;
L_1053D1: ;
    /* 1053D1: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1053D9: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 1053DE: movss xmm0, dword ptr [0x3b1e2c] */
    xm0.u[0] = U32(0x003B1E2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1053E6: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 1053EB: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1053F1: mov byte ptr [ecx + 0x18], 1 */
    U8((ecx + 0x18u), 0) = (uint8_t)(0x1u);
    /* 1053F5: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* 1053FA: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 1053FF: movss dword ptr [ecx + 4], xmm1 */
    U32((ecx + 0x4u), 0) = xm1.u[0];
    /* 105404: jmp 0x105441 */
    goto L_105441;
L_105406: ;
    /* 105406: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10540E: movss xmm1, dword ptr [0x3b1e28] */
    xm1.u[0] = U32(0x003B1E28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105416: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 10541B: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_105423: ;
    /* 105423: movss dword ptr [ecx + 0x10], xmm1 */
    U32((ecx + 0x10u), 0) = xm1.u[0];
    /* 105428: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10542E: mov byte ptr [ecx + 0x18], 1 */
    U8((ecx + 0x18u), 0) = (uint8_t)(0x1u);
    /* 105432: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 105437: movss dword ptr [ecx + 0x14], xmm1 */
    U32((ecx + 0x14u), 0) = xm1.u[0];
    /* 10543C: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
L_105441: ;
    /* 105441: mov ecx, dword ptr [ebx*4 + 0x478db8] */
    ecx = U32((ebx * 4 + 0x478DB8u), 0);
    /* 105448: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10544A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10544B: lea edi, [ebx*4 + 0x478db8] */
    edi = (ebx * 4 + 0x478DB8u);
    /* 105452: jne 0x1054a6 */
    if (CC_NE(fl)) goto L_1054A6;
    /* 105454: movsx ecx, word ptr [0x478dd2] */
    ecx = SX16(U16(0x00478DD2u, 0));
    /* 10545B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10545E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 105460: mov ecx, eax */
    ecx = eax;
    /* 105462: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 105464: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 105466: mov eax, ecx */
    eax = ecx;
    /* 105468: mov ebx, 3 */
    ebx = 0x3u;
    /* 10546D: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 10546F: mov dword ptr [0x478dd0], ecx */
    U32(0x00478DD0u, 0) = (uint32_t)(ecx);
    /* 105475: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 105477: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10547A: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 10547C: mov edx, dword ptr [0x478dd0] */
    edx = U32(0x00478DD0u, 0);
    /* 105482: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 105485: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 105487: mov eax, ecx */
    eax = ecx;
    /* 105489: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10548B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10548D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10548F: mov ecx, 5 */
    ecx = 0x5u;
    /* 105494: mov dword ptr [0x478dd0], eax */
    U32(0x00478DD0u, 0) = (uint32_t)(eax);
    /* 105499: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 10549B: mov dword ptr [0x478dd4], esi */
    U32(0x00478DD4u, 0) = (uint32_t)(esi);
    /* 1054A1: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 1054A4: jmp 0x1054a9 */
    goto L_1054A9;
L_1054A6: ;
    /* 1054A6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1054A7: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
L_1054A9: ;
    /* 1054A9: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1054AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1054AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1054AF: ;
    /* 1054AF: mov edx, dword ptr [esi + 0x1568] */
    edx = U32((esi + 0x1568u), 0);
    /* 1054B5: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 1054BC: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1054BF: add eax, 0x478d10 */
    eax = lf_add(&fl, eax, 0x478D10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1054C4: call 0x104c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C90)(eax);
    /* 1054C9: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 1054CF: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 1054D6: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1054D9: movss xmm0, dword ptr [ecx + 0x478d10] */
    xm0.u[0] = U32((ecx + 0x478D10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1054E1: movss dword ptr [esi + 0x1404], xmm4 */
    U32((esi + 0x1404u), 0) = xm4.u[0];
    /* 1054E9: movss dword ptr [esi + 0x1400], xmm0 */
    U32((esi + 0x1400u), 0) = xm0.u[0];
    /* 1054F1: movss dword ptr [esi + 0x1414], xmm0 */
    U32((esi + 0x1414u), 0) = xm0.u[0];
L_1054F9: ;
    /* 1054F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1054FA: ;
    /* 1054FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1054FB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1054FC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
