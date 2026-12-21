/* 0x00117640 — elevado automáticamente de 728 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00117640(uint32_t a_s0)
{
    XB_COV(3074);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_117640: ;
    /* 117640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117641: mov ebp, esp */
    ebp = esp;
    /* 117643: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 117646: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 117649: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11764A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11764B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 11764E: mov dword ptr [esp + 0x10], 0x7fffffff */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* 117656: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 117659: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11765F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 117663: andps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] & lf_s.u[0];
    xm0.u[1] = xm0.u[1] & lf_s.u[1];
    xm0.u[2] = xm0.u[2] & lf_s.u[2];
    xm0.u[3] = xm0.u[3] & lf_s.u[3];
    }
    /* 117666: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11766B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 11766F: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 117673: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 117677: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 11767B: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 11767F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 117683: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 117687: fmul dword ptr [0x3b1e10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1E10u, 0))));
    /* 11768D: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 117691: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 117695: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 11769A: mov esi, eax */
    esi = eax;
    /* 11769C: cmp esi, 0x3ff */
    (void)lf_sub(&fl, esi, 0x3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1176A2: jbe 0x1176a9 */
    if (CC_BE(fl)) goto L_1176A9;
    /* 1176A4: mov esi, 0x3ff */
    esi = 0x3FFu;
L_1176A9: ;
    /* 1176A9: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1176AC: comiss xmm3, dword ptr [edi] */
    lf_comiss(&fl, xm3.f[0], F32((edi), 0));
    /* 1176AF: jbe 0x1176b7 */
    if (CC_BE(fl)) goto L_1176B7;
    /* 1176B1: or esi, 0x400 */
    esi = lf_logic(&fl, esi | 0x400u, 0xFFFFFFFFu, 0x80000000u);
L_1176B7: ;
    /* 1176B7: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* 1176BB: jbe 0x1176c3 */
    if (CC_BE(fl)) goto L_1176C3;
    /* 1176BD: or esi, 0x800 */
    esi = lf_logic(&fl, esi | 0x800u, 0xFFFFFFFFu, 0x80000000u);
L_1176C3: ;
    /* 1176C3: comiss xmm3, dword ptr [edi + 8] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x8u), 0));
    /* 1176C7: jbe 0x1176cf */
    if (CC_BE(fl)) goto L_1176CF;
    /* 1176C9: or esi, 0x1000 */
    esi = lf_logic(&fl, esi | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
L_1176CF: ;
    /* 1176CF: comiss xmm3, dword ptr [edi + 0xc] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0xCu), 0));
    /* 1176D3: jbe 0x1176db */
    if (CC_BE(fl)) goto L_1176DB;
    /* 1176D5: or esi, 0x2000 */
    esi = lf_logic(&fl, esi | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
L_1176DB: ;
    /* 1176DB: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1176E1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1176E7: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1176ED: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1176F3: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1176F9: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1176FF: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 117704: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 117707: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11770A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11770D: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 117711: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 117715: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 117718: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 11771C: movss xmm1, dword ptr [0x3b1a90] */
    xm1.u[0] = U32(0x003B1A90u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 117724: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 117728: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 11772D: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 117731: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 117737: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 11773C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 117740: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 117744: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11774A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11774D: jbe 0x117762 */
    if (CC_BE(fl)) goto L_117762;
    /* 11774F: movss xmm2, dword ptr [0x39a61c] */
    xm2.u[0] = U32(0x0039A61Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 117757: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 11775D: jmp 0x1178d8 */
    goto L_1178D8;
L_117762: ;
    /* 117762: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11776A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11776D: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 117771: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 117777: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11777F: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 117783: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117787: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11778B: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11778E: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 117793: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117799: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 11779F: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 1177A5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1177AB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1177B1: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 1177B7: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1177BD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1177C3: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1177C9: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1177CF: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 1177D5: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1177DB: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 1177E1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1177E7: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1177ED: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1177F3: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1177F9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1177FF: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 117805: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11780B: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 117811: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 117817: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 11781D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 117823: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117829: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 11782F: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 117835: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11783B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117841: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 117847: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11784A: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 117850: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 117854: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 117857: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 11785B: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 117861: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 117867: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11786D: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117873: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 117879: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 11787D: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 117881: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 117883: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 117887: movss xmm2, dword ptr [0x39a61c] */
    xm2.u[0] = U32(0x0039A61Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11788F: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* 117895: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 117898: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11789C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1178A0: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1178A6: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 1178AC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1178B2: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1178B8: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1178BE: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 1178C2: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 1178C6: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 1178C8: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1178CC: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1178D2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_1178D8: ;
    /* 1178D8: mulss xmm2, dword ptr [0x3b1e0c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1E0Cu, 0);
    /* 1178E0: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1178E4: mulss xmm2, dword ptr [0x3b1e08] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1E08u, 0);
    /* 1178EC: fmul dword ptr [0x3b1e0c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1E0Cu, 0))));
    /* 1178F2: cvttss2si edi, xmm2 */
    edi = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 1178F6: lea eax, [edi + edi] */
    eax = (edi + edi);
    /* 1178F9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1178FD: fimul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ild((int32_t)P_U32((esp + 0x1Cu), 0)));
    /* 117901: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 117906: mov ecx, edi */
    ecx = edi;
    /* 117908: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11790B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11790D: shl eax, 0xe */
    eax = lf_shl(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 117910: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 117911: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 117913: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 117914: mov esp, ebp */
    esp = ebp;
    /* 117916: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 117917: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
