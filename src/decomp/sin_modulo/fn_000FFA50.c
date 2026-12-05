// @difftest args=esi:ptr,eax:ptr,edi:ptr,s0:ptr ret=void calls=fn_00040CF0:s0:pop|fn_000FF950:ecx,eax:f32 zonas=16 cases=1500 min=150 finitos=1 x87 mascara=fn_00040CF0.0:0
/* 0x000FFA50 — elevado automáticamente de 467 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 467 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_000FFA50(uint32_t esi, uint32_t eax, uint32_t edi, uint32_t a_s0)
{
    XB_COV(304);
    XB_SIN_ENT("fn_000FFA50"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 176 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* FFA50: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* FFA51: mov ebp, esp */
    ebp = esp;
    /* FFA53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FFA56: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* FFA59: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FFA5E: subss xmm0, dword ptr [esi + 0x24] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x24u), 0);
    /* FFA63: movss xmm1, dword ptr [esi + 0x28] */
    xm1.u[0] = U32((esi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFA68: addss xmm1, dword ptr [esi + 0x14] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x14u), 0);
    /* FFA6D: addss xmm1, dword ptr [esi] */
    xm1.f[0] = xm1.f[0] + F32((esi), 0);
    /* FFA71: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FFA79: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* FFA7F: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FFA84: subss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x8u), 0);
    /* FFA89: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* FFA8F: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FFA94: subss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x10u), 0);
    /* FFA99: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* FFA9F: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm3, (esp + 0x10u));
    /* FFAA4: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* FFAA7: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* FFAAA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FFAAD: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* FFAB1: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* FFAB5: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* FFAB8: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* FFABC: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* FFAC0: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* FFAC3: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* FFAC8: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* FFACC: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* FFAD2: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* FFAD7: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* FFADB: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* FFADF: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FFAE5: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* FFAE8: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* FFAEC: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* FFAF2: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* FFAF8: jbe 0xffb18 */
    if (CC_BE(fl)) goto L_FFB18;
    /* FFAFA: divss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] / xm0.f[0];
    /* FFAFE: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* FFB02: movss dword ptr [esp + 4], xmm4 */
    U32((esp + 0x4u), 0) = xm4.u[0];
    /* FFB08: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FFB0C: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* FFB10: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* FFB13: movaps xmmword ptr [eax], xmm3 */
    lf_store_ps((eax), &xm3);
    /* FFB16: jmp 0xffb1e */
    goto L_FFB1E;
L_FFB18:
    /* FFB18: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* FFB1B: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
L_FFB1E:
    /* FFB1E: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* FFB22: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x8u), 0)));
    /* FFB26: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* FFB28: fstp dword ptr [esp + 4] */
    U32((esp + 0x4u), 0) = lf_f2u(x87_f32(fp[0]));
    /* FFB2C: movss xmm2, dword ptr [esp + 4] */
    xm2.u[0] = U32((esp + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FFB32: mulss xmm2, dword ptr [0x3b1fe8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1FE8u, 0);
    /* FFB3A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* FFB3D: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* FFB41: movss xmm2, dword ptr [0x3a8298] */
    xm2.u[0] = U32(0x003A8298u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FFB49: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* FFB4C: jb 0xffb5a */
    if (CC_B(fl)) goto L_FFB5A;
    /* FFB4E: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* FFB51: jb 0xffb5a */
    if (CC_B(fl)) goto L_FFB5A;
    /* FFB53: mov ecx, esi */
    ecx = esi;
    /* FFB55: call 0xff950 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF950)(ecx, eax);
L_FFB5A:
    /* FFB5A: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* FFB5D: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* FFB64: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* FFB68: movaps xmm3, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm3, (esi + 0x20u));
    /* FFB6C: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* FFB6F: movaps xmm1, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm1, 0x003F84F0u);
    /* FFB76: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* FFB79: movaps xmm2, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm2, 0x003F8500u);
    /* FFB80: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* FFB84: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* FFB89: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* FFB90: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* FFB93: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* FFB94: movaps xmmword ptr [esp + 0x34], xmm1 */
    lf_store_ps((esp + 0x34u), &xm1);
    /* FFB99: movaps xmmword ptr [esp + 0x44], xmm2 */
    lf_store_ps((esp + 0x44u), &xm2);
    /* FFB9E: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* FFBA3: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(U32(esp, 0));
    esp += 4;
    /* FFBA8: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* FFBAD: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm2, (esp + 0x20u));
    /* FFBB2: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* FFBB5: movss xmm1, dword ptr [esi + 0x30] */
    xm1.u[0] = U32((esi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFBBA: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* FFBC0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* FFBC4: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFBC8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* FFBCC: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FFBCF: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* FFBD2: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm2, (esp + 0x30u));
    /* FFBD7: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* FFBDA: movss xmm1, dword ptr [esi + 0x34] */
    xm1.u[0] = U32((esi + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFBDF: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* FFBE5: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* FFBE9: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFBED: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* FFBF1: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FFBF4: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* FFBF7: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm2, (esp + 0x40u));
    /* FFBFC: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* FFBFF: movss xmm1, dword ptr [esi + 0x38] */
    xm1.u[0] = U32((esi + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFC04: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* FFC0A: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* FFC0E: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FFC12: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* FFC16: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FFC19: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* FFC1C: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* FFC1F: mov esp, ebp */
    esp = ebp;
    /* FFC21: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FFC22: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
