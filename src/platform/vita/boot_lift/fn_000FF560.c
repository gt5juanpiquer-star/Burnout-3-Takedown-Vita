/* 0x000FF560 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — forward axes (`FUN_000FF160`, degrees, computed with `rsqrtss` so it is || * `FUN_000FF160`'s exact `rsqrtss` result: the side-impact angle is computed */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000FF4E0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

float fn_000FF560(uint32_t eax, uint32_t ecx)
{
    XB_COV(2978);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_FF560: ;
    /* FF560: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF561: mov ebp, esp */
    ebp = esp;
    /* FF563: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FF566: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* FF569: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* FF56C: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* FF56F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* FF572: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* FF575: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* FF578: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* FF57C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* FF580: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* FF583: shufps xmm4, xmm3, 0x39 */
    lf_shufps(&xm4, &xm3, 0x39);
    /* FF587: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* FF58B: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* FF590: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* FF594: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FF59A: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* FF59F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* FF5A3: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FF5A6: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* FF5AA: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* FF5AE: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* FF5B1: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* FF5B4: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* FF5B9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FF5BC: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* FF5C0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* FF5C4: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FF5C7: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* FF5CB: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* FF5CF: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* FF5D4: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* FF5D8: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FF5DE: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* FF5E3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* FF5E7: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* FF5EB: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* FF5EF: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* FF5F2: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* FF5F6: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* FF5FA: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps((esp + 0x10u), &xm2);
    /* FF5FF: call 0xff4e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF4E0)(eax, ecx);
    /* FF604: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FF607: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* FF60D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* FF611: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF619: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* FF61D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* FF623: sqrtss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x4u), 0));
    /* FF629: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* FF62F: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF635: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* FF63B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* FF63F: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* FF643: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* FF645: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* FF649: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF651: subss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x4u), 0);
    /* FF657: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* FF65F: mov esp, ebp */
    esp = ebp;
    /* FF661: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FF662: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return xm0.f[0]; }
}
