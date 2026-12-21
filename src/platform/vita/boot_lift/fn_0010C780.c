/* 0x0010C780 — elevado automáticamente de 368 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FF4E0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

float fn_0010C780(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3041);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_10C780: ;
    /* 10C780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10C781: mov ebp, esp */
    ebp = esp;
    /* 10C783: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C786: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C789: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 10C78C: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 10C78F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 10C792: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C795: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 10C798: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 10C79C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10C7A0: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 10C7A3: shufps xmm4, xmm3, 0x39 */
    lf_shufps(&xm4, &xm3, 0x39);
    /* 10C7A7: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 10C7AB: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 10C7B0: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* 10C7B4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10C7BA: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 10C7BF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10C7C3: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10C7C6: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10C7CA: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10C7CE: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10C7D1: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 10C7D4: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 10C7D9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C7DC: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C7E0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C7E4: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 10C7E7: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 10C7EB: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10C7EF: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 10C7F4: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* 10C7F8: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10C7FE: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 10C803: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10C807: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 10C80B: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10C80F: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10C812: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10C816: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 10C81A: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 10C81F: call 0xff4e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF4E0)(eax, ecx);
    /* 10C824: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C827: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10C82D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 10C831: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C839: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 10C83D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 10C843: sqrtss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x4u), 0));
    /* 10C849: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10C84F: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C855: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10C85B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10C85F: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 10C863: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 10C865: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10C869: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 10C86E: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 10C873: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10C876: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 10C879: movss xmm2, dword ptr [0x39a61c] */
    xm2.u[0] = U32(0x0039A61Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C881: subss xmm2, dword ptr [esp + 4] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x4u), 0);
    /* 10C887: mulss xmm2, dword ptr [0x396138] */
    xm2.f[0] = xm2.f[0] * F32(0x00396138u, 0);
    /* 10C88F: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 10C893: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 10C896: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 10C89A: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 10C89E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C8A1: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 10C8A4: shufps xmm4, xmm1, 0xd2 */
    lf_shufps(&xm4, &xm1, 0xD2);
    /* 10C8A8: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 10C8AB: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 10C8AE: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 10C8B1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C8B4: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C8B8: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 10C8BB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C8BF: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 10C8C3: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10C8C7: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10C8CB: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10C8CF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10C8D2: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10C8D7: jbe 0x10c8e9 */
    if (CC_BE(fl)) goto L_10C8E9;
    /* 10C8D9: movss xmm0, dword ptr [0x3b1fdc] */
    xm0.u[0] = U32(0x003B1FDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C8E1: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 10C8E5: mov esp, ebp */
    esp = ebp;
    /* 10C8E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C8E8: ret  */
    goto Lret;
L_10C8E9: ;
    /* 10C8E9: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10C8EC: mov esp, ebp */
    esp = ebp;
    /* 10C8EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C8EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
