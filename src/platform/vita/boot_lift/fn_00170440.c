/* 0x00170440 — elevado automáticamente de 345 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x440/+0x441/+0x442 | +0x6F0.. | | the CAR'S OWN FOOTPRINT: strip count / high / low. `FUN_00170100` sets them to `128 +- 5*half_extent` — this is **not** a road-wide band, and every aggregate in `FUN_0016C4B0` is taken over it (correcte */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00170440(uint32_t esi)
{
    XB_COV(3474);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_170440: ;
    /* 170440: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170441: mov ebp, esp */
    ebp = esp;
    /* 170443: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 170446: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 170449: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 17044F: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 170455: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 17045B: movaps xmm1, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm1, (edx + 0x20u));
    /* 17045F: movaps xmm0, xmmword ptr [eax + 0x1af0] */
    lf_load_ps(&xm0, (eax + 0x1AF0u));
    /* 170466: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 170469: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17046C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 170470: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 170473: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 170477: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17047B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17047F: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 170483: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 170487: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17048D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 170493: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 170497: fabs  */
    fp[0] = fabs(fp[0]);
    /* 170499: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17049D: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 1704A3: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 1704A9: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 1704AF: movaps xmm1, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm1, (edx + 0x20u));
    /* 1704B3: movaps xmm0, xmmword ptr [eax + 0x1b00] */
    lf_load_ps(&xm0, (eax + 0x1B00u));
    /* 1704BA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1704BD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1704C0: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1704C4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1704C7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1704CB: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1704CF: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1704D3: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1704D7: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1704DB: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1704E1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1704E7: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1704EB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1704ED: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1704F1: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 1704F7: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1704FD: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 170505: mulss xmm1, dword ptr [eax + 0x2444] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x2444u), 0);
    /* 17050D: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170513: mulss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B10u, 0);
    /* 17051B: mulss xmm0, dword ptr [eax + 0x2448] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x2448u), 0);
    /* 170523: movss xmm2, dword ptr [0x5a9a9c] */
    xm2.u[0] = U32(0x005A9A9Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17052B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17052F: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 170532: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 170536: cvttss2si edx, xmm1 */
    edx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 17053A: lea eax, [edx + 0x81] */
    eax = (edx + 0x81u);
    /* 170540: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 170545: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 17054B: jl 0x17055d */
    if (CC_L(fl)) goto L_17055D;
    /* 17054D: lea ecx, [edx + edx] */
    ecx = (edx + edx);
    /* 170550: mov eax, 0xff */
    eax = 0xFFu;
    /* 170555: mov edx, ecx */
    edx = ecx;
    /* 170557: mov ecx, eax */
    ecx = eax;
    /* 170559: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17055B: jmp 0x170576 */
    goto L_170576;
L_17055D: ;
    /* 17055D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 170560: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 170564: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 170568: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 17056C: add ecx, 0x7f */
    ecx = lf_add(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 17056F: jns 0x170576 */
    if (CC_NS(fl)) goto L_170576;
    /* 170571: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 170573: lea eax, [edx + edx] */
    eax = (edx + edx);
L_170576: ;
    /* 170576: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 17057A: mov byte ptr [esi + 0x441], al */
    U8((esi + 0x441u), 0) = (uint8_t)(LO8(eax));
    /* 170580: mov byte ptr [esi + 0x442], cl */
    U8((esi + 0x442u), 0) = (uint8_t)(LO8(ecx));
    /* 170586: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 17058B: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17058D: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 17058F: mov byte ptr [esi + 0x440], al */
    U8((esi + 0x440u), 0) = (uint8_t)(LO8(eax));
    /* 170595: mov esp, ebp */
    esp = ebp;
    /* 170597: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 170598: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
