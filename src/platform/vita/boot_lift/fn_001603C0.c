/* 0x001603C0 — elevado automáticamente de 1544 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013D60(void);
extern void fn_00013F10(void);
extern void fn_00040CF0(void);
extern void fn_000FF670(void);
extern void fn_0015F890(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_001603C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3361);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1603C0: ;
    /* 1603C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603C1: mov ebp, esp */
    ebp = esp;
    /* 1603C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1603C6: sub esp, 0x174 */
    esp = lf_sub(&fl, esp, 0x174u, 0xFFFFFFFFu, 0x80000000u);
    /* 1603CC: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* 1603CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1603D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603D4: jne 0x1609bf */
    if (CC_NE(fl)) goto L_1609BF;
    /* 1603DA: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1603DD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1603E0: mov edi, dword ptr [eax*4 + 0x73a558] */
    edi = U32((eax * 4 + 0x73A558u), 0);
    /* 1603E7: lea ecx, [esp + 0x100] */
    ecx = (esp + 0x100u);
    /* 1603EE: lea ebx, [esi + 0x20] */
    ebx = (esi + 0x20u);
    /* 1603F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603F2: mov eax, ebx */
    eax = ebx;
    /* 1603F4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1603F7: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1603FC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1603FF: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 160404: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 160408: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 16040D: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 160411: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 160418: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 16041D: movaps xmm3, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm3, (eax + 0x30u));
    /* 160421: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160422: movaps xmmword ptr [esp + 0x54], xmm3 */
    lf_store_ps_p((esp + 0x54u), &xm3);
    /* 160427: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 16042F: movaps xmmword ptr [esp + 0xd4], xmm1 */
    lf_store_ps_p((esp + 0xD4u), &xm1);
    /* 160437: movaps xmmword ptr [esp + 0xe4], xmm2 */
    lf_store_ps_p((esp + 0xE4u), &xm2);
    /* 16043F: movaps xmmword ptr [esp + 0xf4], xmm3 */
    lf_store_ps_p((esp + 0xF4u), &xm3);
    /* 160447: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 16044C: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16044F: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* 160456: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160457: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160458: lea eax, [esp + 0xb8] */
    eax = (esp + 0xB8u);
    /* 16045F: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 160464: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 160467: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps_p((esp + 0x68u), &xm0);
    /* 16046C: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 16046F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 160472: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 160476: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16047A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16047D: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 160481: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 160485: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 16048D: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 160491: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 16049A: movaps xmm0, xmmword ptr [esp + 0xb8] */
    lf_load_ps_p(&xm0, (esp + 0xB8u));
    /* 1604A2: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1604A6: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1604AA: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1604B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1604B3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1604B9: fld dword ptr [esp + 0x60] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 1604BD: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1604C1: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 1604C3: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1604C7: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1604CD: divss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x1Cu), 0);
    /* 1604D3: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1604D9: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1604E1: movss xmm4, dword ptr [0x396138] */
    xm4.u[0] = U32(0x00396138u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1604E9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1604EC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1604F2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1604F6: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1604F9: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1604FD: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 160501: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 160507: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 16050D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 160513: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160519: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16051F: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 160523: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 160527: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 160529: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16052D: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160533: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 160536: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 160539: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16053E: divss xmm1, dword ptr [edx + 0x74] */
    xm1.f[0] = xm1.f[0] / F32((edx + 0x74u), 0);
    /* 160543: mulss xmm1, dword ptr [0x3f75fc] */
    xm1.f[0] = xm1.f[0] * F32(0x003F75FCu, 0);
    /* 16054B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 16054F: movaps xmm3, xmm6 */
    xm3 = xm6;
    /* 160552: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 160556: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16055B: mulss xmm0, dword ptr [0x3f75f8] */
    xm0.f[0] = xm0.f[0] * F32(0x003F75F8u, 0);
    /* 160563: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 160569: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 16056D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16056F: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160573: movss xmm7, dword ptr [esp + 0x14] */
    xm7.u[0] = P_U32((esp + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 160579: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* 16057C: jbe 0x1605a6 */
    if (CC_BE(fl)) goto L_1605A6;
    /* 16057E: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 160584: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 160588: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16058D: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 160592: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 160596: movss xmm6, dword ptr [esp + 0x14] */
    xm6.u[0] = P_U32((esp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16059C: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 1605A0: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 1605A4: jmp 0x1605a9 */
    goto L_1605A9;
L_1605A6: ;
    /* 1605A6: movaps xmm2, xmm6 */
    xm2 = xm6;
L_1605A9: ;
    /* 1605A9: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 1605AF: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1605B3: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1605B5: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1605B9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1605BF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1605C2: jbe 0x1605f1 */
    if (CC_BE(fl)) goto L_1605F1;
    /* 1605C4: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 1605CA: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1605CE: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1605D4: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1605DA: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1605DE: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1605E4: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1605E8: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 1605EC: jmp 0x160699 */
    goto L_160699;
L_1605F1: ;
    /* 1605F1: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1605F7: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1605FA: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 1605FE: subss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    /* 160602: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 160608: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 16060E: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 160614: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16061A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160620: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 160626: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 16062A: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16062E: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 160630: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160634: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16063A: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 16063E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 160644: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 160648: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16064E: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 160654: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 160658: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16065E: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 160662: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 160666: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16066C: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 160670: fabs  */
    fp[0] = fabs(fp[0]);
    /* 160672: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160676: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 16067C: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 160680: fabs  */
    fp[0] = fabs(fp[0]);
    /* 160682: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160686: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16068C: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 160691: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 160694: ja 0x160699 */
    if (CC_A(fl)) goto L_160699;
    /* 160696: movaps xmm3, xmm0 */
    xm3 = xm0;
L_160699: ;
    /* 160699: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 16069E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1606A1: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1606A4: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1606A7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1606AA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1606AE: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1606B2: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1606B5: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1606B9: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1606BD: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 1606C5: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1606C9: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 1606D2: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 1606DA: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1606DE: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1606E2: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1606E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1606E7: call 0x15f890 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0015F890)(P_U32(esp, 0));
    esp += 4;
    /* 1606EC: subss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x10u), 0);
    /* 1606F1: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 1606F7: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 1606FD: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 160703: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 160708: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 16070D: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160712: addss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x68u), 0);
    /* 160718: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 16071D: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 160722: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 16072A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16072D: lea edx, [esp + 0x100] */
    edx = (esp + 0x100u);
    /* 160734: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 160739: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16073F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160740: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 160744: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 160749: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16074C: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 160751: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 160755: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 16075D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 160761: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 160769: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 16076D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 160770: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 160774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160775: lea ecx, [esp + 0x104] */
    ecx = (esp + 0x104u);
    /* 16077C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16077D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 160781: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps_p((esp + 0xA8u), &xm0);
    /* 160789: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16078E: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 160796: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16079B: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 1607A3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1607A8: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 1607B0: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1607B5: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 1607BD: lea edx, [esp + 0x140] */
    edx = (esp + 0x140u);
    /* 1607C4: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1607C9: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1607CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1607D0: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1607D4: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 1607D9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1607DC: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 1607E1: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1607E5: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 1607ED: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1607F1: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 1607F9: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1607FD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 160800: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 160804: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160805: lea ecx, [esp + 0x104] */
    ecx = (esp + 0x104u);
    /* 16080C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16080D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 160811: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps_p((esp + 0xA8u), &xm0);
    /* 160819: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16081E: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 160826: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16082B: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 160833: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 160838: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 160840: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 160845: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 16084D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 160852: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160858: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16085E: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 160862: fabs  */
    fp[0] = fabs(fp[0]);
    /* 160864: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160868: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160870: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 160875: jb 0x1608b8 */
    if (CC_B(fl)) goto L_1608B8;
    /* 160877: movaps xmm1, xmmword ptr [0x414eb0] */
    lf_load_ps(&xm1, 0x00414EB0u);
    /* 16087E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 160883: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 160886: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 160889: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16088D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 160890: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 160894: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 160898: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16089C: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1608A0: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1608A4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1608A7: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1608AC: jbe 0x160918 */
    if (CC_BE(fl)) goto L_160918;
    /* 1608AE: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1608B6: jmp 0x160918 */
    goto L_160918;
L_1608B8: ;
    /* 1608B8: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1608BE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1608C1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1608C7: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1608CB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1608D3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1608D7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1608DD: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 1608E3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1608E9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1608EF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1608F5: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1608F9: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 1608FD: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 1608FF: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160903: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 160909: mulss xmm1, dword ptr [0x396138] */
    xm1.f[0] = xm1.f[0] * F32(0x00396138u, 0);
    /* 160911: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 160914: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
L_160918: ;
    /* 160918: lea eax, [esp + 0x140] */
    eax = (esp + 0x140u);
    /* 16091F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160920: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 160924: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 160929: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16092C: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 160931: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 160935: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 160938: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 160940: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 160944: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 160948: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160949: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 160950: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 160958: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 16095C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16095D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 160961: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps_p((esp + 0xA8u), &xm0);
    /* 160969: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16096E: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 160976: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16097B: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 160983: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 160988: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 160990: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 160995: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 16099D: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 1609A1: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1609A6: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 1609AB: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1609AF: mov ecx, ebx */
    ecx = ebx;
    /* 1609B1: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 1609B6: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1609BB: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
L_1609BF: ;
    /* 1609BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1609C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1609C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1609C2: mov esp, ebp */
    esp = ebp;
    /* 1609C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1609C5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
