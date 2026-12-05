/* 0x0010C240 — elevado automáticamente de 396 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

float fn_0010C240_elev(uint32_t a_s0, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 304 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10C240: ;
    /* 10C240: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C241: mov ebp, esp */
    ebp = esp;
    /* 10C243: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C246: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10C24C: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C254: mov dword ptr [edi], 0xffffffff */
    U32((edi), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 10C25A: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 10C25D: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 10C260: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10C266: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 10C26A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C26E: movzx edx, dl */
    edx = LO8(edx);
    /* 10C271: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10C275: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C277: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C279: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 10C27C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C27D: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 10C280: jle 0x10c363 */
    if (CC_LE(fl)) goto L_10C363;
    /* 10C286: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10C289: movss xmm4, dword ptr [0x3b1c4c] */
    xm4.u[0] = U32(0x003B1C4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 10C291: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_10C294: ;
    /* 10C294: movaps xmm1, xmmword ptr [eax - 0xc] */
    lf_load_ps(&xm1, (eax + 0xFFFFFFF4u));
    /* 10C298: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10C29B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C29E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C2A1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C2A5: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10C2A8: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10C2AC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C2B0: lea ebx, [esp + 0x1c] */
    ebx = (esp + 0x1Cu);
    /* 10C2B4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C2B8: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 10C2BC: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C2C2: comiss xmm1, dword ptr [eax] */
    lf_comiss(&fl, xm1.f[0], F32((eax), 0));
    /* 10C2C5: movss dword ptr [esp + ecx*4 + 0x30], xmm1 */
    U32((esp + ecx * 4 + 0x30u), 0) = xm1.u[0];
    /* 10C2CB: jb 0x10c352 */
    if (CC_B(fl)) goto L_10C352;
    /* 10C2D1: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 10C2D3: movaps xmm2, xmmword ptr [eax - 0xc] */
    lf_load_ps(&xm2, (eax + 0xFFFFFFF4u));
    /* 10C2D7: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10C2DA: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 10C2DD: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 10C2E0: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 10C2E4: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 10C2E7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C2EB: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* 10C2EF: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 10C2F3: lea ebx, [esp + 0x18] */
    ebx = (esp + 0x18u);
    /* 10C2F7: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 10C2FB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C301: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 10C304: jae 0x10c369 */
    if (CC_AE(fl)) goto L_10C369;
    /* 10C306: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 10C30A: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 10C310: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x10u), 0)));
    /* 10C314: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10C316: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10C31A: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C320: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 10C323: jbe 0x10c352 */
    if (CC_BE(fl)) goto L_10C352;
    /* 10C325: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C329: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 10C32D: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10C330: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 10C334: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 10C338: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 10C33E: movss xmm1, dword ptr [ebx] */
    xm1.u[0] = U32((ebx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C342: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 10C345: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10C349: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 10C34C: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 10C34F: movaps xmm3, xmm0 */
    xm3 = xm0;
L_10C352: ;
    /* 10C352: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C353: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C356: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C358: jl 0x10c294 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10C294; }
    /* 10C35E: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C361: jge 0x10c376 */
    if (CC_GE(fl)) goto L_10C376;
L_10C363: ;
    /* 10C363: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
L_10C369: ;
    /* 10C369: movss xmm0, dword ptr [0x3b1d0c] */
    xm0.u[0] = U32(0x003B1D0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C371: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C372: mov esp, ebp */
    esp = ebp;
    /* 10C374: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C375: ret  */
    goto Lret;
L_10C376: ;
    /* 10C376: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10C379: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 10C37C: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10C37F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C382: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C386: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C38A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10C38D: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10C391: movss xmm1, dword ptr [0x3b1d0c] */
    xm1.u[0] = U32(0x003B1D0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C399: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C39D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 10C3A2: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 10C3A6: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10C3AC: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 10C3B1: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 10C3B5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10C3B9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C3BF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10C3C2: jbe 0x10c3c7 */
    if (CC_BE(fl)) goto L_10C3C7;
    /* 10C3C4: movaps xmm0, xmm1 */
    xm0 = xm1;
L_10C3C7: ;
    /* 10C3C7: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C3C8: mov esp, ebp */
    esp = ebp;
    /* 10C3CA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C3CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
float fn_0010C240_nat(uint32_t s, uint32_t d, uint8_t n, uint32_t pl, uint32_t idx);
float fn_0010C240(uint32_t s, uint32_t d, uint8_t n, uint32_t pl, uint32_t idx) { if (xk_elev_cal(0x0010C240U)) return (float)fn_0010C240_elev((uint32_t)pl, (uint32_t)d, (uint32_t)n, (uint32_t)s, (uint32_t)idx); return fn_0010C240_nat(s, d, n, pl, idx); }
