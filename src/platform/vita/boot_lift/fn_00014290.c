/* 0x00014290 — elevado automáticamente de 657 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00014150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00014290(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(1125);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 288 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_14290: ;
    /* 14290: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14291: mov ebp, esp */
    ebp = esp;
    /* 14293: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14296: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1429C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1429D: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 142A0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 142A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142A4: jne 0x142e9 */
    if (CC_NE(fl)) goto L_142E9;
    /* 142A6: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 142AD: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 142B5: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 142BC: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 142C4: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 142CB: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 142D3: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 142DA: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 142E2: lea ebx, [esp + 0x80] */
    ebx = (esp + 0x80u);
L_142E9: ;
    /* 142E9: movaps xmm7, xmmword ptr [eax] */
    lf_load_ps(&xm7, (eax));
    /* 142EC: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 142EF: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 142F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 142F3: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 142F8: je 0x14518 */
    if (CC_E(fl)) goto L_14518;
    /* 142FE: movss xmm0, dword ptr [0x3b22f8] */
    xm0.u[0] = U32(0x003B22F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14306: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1430C: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14311: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 14315: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14319: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1431D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14323: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14327: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1432B: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1432F: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 14334: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 14339: jmp 0x14340 */
    goto L_14340;
L_1433B: ;
    /* 1433B: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
L_14340: ;
    /* 14340: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 14342: jl 0x14355 */
    if (CC_L(fl)) goto L_14355;
    /* 14344: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 14346: jg 0x14355 */
    if (CC_G(fl)) goto L_14355;
    /* 14348: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1434B: mov ecx, 0x3c83d8 */
    ecx = 0x3C83D8u;
    /* 14350: sub eax, 0x30 */
    eax = lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 14353: jmp 0x1439a */
    goto L_1439A;
L_14355: ;
    /* 14355: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 14357: jl 0x1436a */
    if (CC_L(fl)) goto L_1436A;
    /* 14359: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1435B: jg 0x1436a */
    if (CC_G(fl)) goto L_1436A;
    /* 1435D: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 14360: mov ecx, 0x3c84c8 */
    ecx = 0x3C84C8u;
    /* 14365: sub eax, 0x61 */
    eax = lf_sub(&fl, eax, 0x61u, 0xFFFFFFFFu, 0x80000000u);
    /* 14368: jmp 0x1439a */
    goto L_1439A;
L_1436A: ;
    /* 1436A: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1436C: jl 0x1437f */
    if (CC_L(fl)) goto L_1437F;
    /* 1436E: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 14370: jg 0x1437f */
    if (CC_G(fl)) goto L_1437F;
    /* 14372: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 14375: mov ecx, 0x3c84c8 */
    ecx = 0x3C84C8u;
    /* 1437A: sub eax, 0x41 */
    eax = lf_sub(&fl, eax, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* 1437D: jmp 0x1439a */
    goto L_1439A;
L_1437F: ;
    /* 1437F: cmp al, 0x3a */
    (void)lf_sub(&fl, LO8(eax), 0x3Au, 0xFFu, 0x80u);
    /* 14381: jl 0x144f6 */
    if (CC_L(fl)) goto L_144F6;
    /* 14387: cmp al, 0x40 */
    (void)lf_sub(&fl, LO8(eax), 0x40u, 0xFFu, 0x80u);
    /* 14389: jg 0x144f6 */
    if (CC_G(fl)) goto L_144F6;
    /* 1438F: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 14392: mov ecx, 0x3c8330 */
    ecx = 0x3C8330u;
    /* 14397: sub eax, 0x21 */
    eax = lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
L_1439A: ;
    /* 1439A: movss xmm6, dword ptr [ebp + 0x14] */
    xm6.u[0] = U32((ebp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1439F: mulss xmm6, dword ptr [0x3b1ab4] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1AB4u, 0);
    /* 143A7: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 143AA: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 143B0: lea esi, [ecx + edx*8] */
    esi = (ecx + edx * 8);
L_143B3: ;
    /* 143B3: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 143B5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 143B7: jne 0x143d2 */
    if (CC_NE(fl)) goto L_143D2;
    /* 143B9: mov cl, byte ptr [esi + 2] */
    SET_LO8(ecx, U8((esi + 0x2u), 0));
    /* 143BC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 143BE: jne 0x143d2 */
    if (CC_NE(fl)) goto L_143D2;
    /* 143C0: mov cl, byte ptr [esi + 1] */
    SET_LO8(ecx, U8((esi + 0x1u), 0));
    /* 143C3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 143C5: jne 0x143d2 */
    if (CC_NE(fl)) goto L_143D2;
    /* 143C7: mov cl, byte ptr [esi + 3] */
    SET_LO8(ecx, U8((esi + 0x3u), 0));
    /* 143CA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 143CC: je 0x144ec */
    if (CC_E(fl)) goto L_144EC;
L_143D2: ;
    /* 143D2: movzx edx, byte ptr [esi + 1] */
    edx = U8((esi + 0x1u), 0);
    /* 143D6: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 143DA: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 143DD: movaps xmm4, xmmword ptr [ebx] */
    lf_load_ps(&xm4, (ebx));
    /* 143E0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 143E4: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 143EA: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 143EE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 143F2: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 143F5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 143F8: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 143FC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 14402: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 14406: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1440A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1440E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 14411: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* 14415: movzx eax, al */
    eax = LO8(eax);
    /* 14418: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1441C: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 14422: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 14426: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1442A: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 1442D: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 14430: cvtsi2ss xmm5, eax */
    xm5.f[0] = (float)(int32_t)eax;
    /* 14434: movzx eax, byte ptr [esi + 3] */
    eax = U8((esi + 0x3u), 0);
    /* 14438: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 1443E: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 14442: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 14446: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1444A: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 1444D: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 14450: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 14453: addps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    xm1.f[1] = xm1.f[1] + xm5.f[1];
    xm1.f[2] = xm1.f[2] + xm5.f[2];
    xm1.f[3] = xm1.f[3] + xm5.f[3];
    /* 14456: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 14459: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1445D: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 14463: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14467: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1446B: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1446E: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 14472: movzx eax, byte ptr [esi + 2] */
    eax = U8((esi + 0x2u), 0);
    /* 14476: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1447C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 14480: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14484: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 14488: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1448B: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1448F: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 14495: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14499: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1449C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 144A0: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 144A3: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 144A7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 144AD: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 144B1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 144B5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 144B9: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 144BC: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 144BF: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 144C2: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 144C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 144C6: lea edi, [esp + 0x64] */
    edi = (esp + 0x64u);
    /* 144CA: movaps xmmword ptr [esp + 0x64], xmm1 */
    lf_store_ps_p((esp + 0x64u), &xm1);
    /* 144CF: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 144D4: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 144D9: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
    /* 144DE: movss xmm6, dword ptr [esp + 0x18] */
    xm6.u[0] = P_U32((esp + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 144E4: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 144E7: jmp 0x143b3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_143B3; }
L_144EC: ;
    /* 144EC: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 144F1: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm2, (esp + 0x40u));
L_144F6: ;
    /* 144F6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 144F9: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 144FC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 144FD: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 14500: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 14502: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14504: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 14507: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1450A: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 1450D: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 14512: jne 0x1433b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1433B; }
L_14518: ;
    /* 14518: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14519: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1451A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1451B: mov esp, ebp */
    esp = ebp;
    /* 1451D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1451E: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
