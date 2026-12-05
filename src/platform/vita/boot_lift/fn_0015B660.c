/* 0x0015B660 — elevado automáticamente de 539 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0015B660(uint32_t eax, uint32_t xmm5_bits)      /* (18-nov) XMM5 = dt de entrada (oculto en el x86): sin él dt = 0 y la cámara del choque no se movía */
{
    XB_COV(3330);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    XMM xm5 = XB_XMENT_LEE(5);      /* XB_XMENT (4-dic): float oculto que deja el llamador */ xm5.u[0] = xmm5_bits;
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_15B660: ;
    /* 15B660: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B661: mov ebp, esp */
    ebp = esp;
    /* 15B663: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B666: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B669: movss xmm0, dword ptr [eax + 0xac] */
    xm0.u[0] = U32((eax + 0xACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B671: mov cl, byte ptr [eax + 0x1e1] */
    SET_LO8(ecx, U8((eax + 0x1E1u), 0));
    /* 15B677: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15B679: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15B67F: movss xmm0, dword ptr [eax + 0xc0] */
    xm0.u[0] = U32((eax + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B687: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15B68D: movss xmm0, dword ptr [eax + 0xc4] */
    xm0.u[0] = U32((eax + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B695: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15B69B: movss xmm0, dword ptr [eax + 0xc8] */
    xm0.u[0] = U32((eax + 0xC8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B6A3: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15B6A9: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm3, (esp + 0x10u));
    /* 15B6AE: je 0x15b755 */
    if (CC_E(fl)) goto L_15B755;
    /* 15B6B4: movss xmm0, dword ptr [eax + 0x1a0] */
    xm0.u[0] = U32((eax + 0x1A0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B6BC: subss xmm0, dword ptr [eax + 0xc0] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xC0u), 0);
    /* 15B6C4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15B6CA: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 15B6CE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15B6D0: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15B6D4: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15B6DA: comiss xmm1, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1DC4u, 0));
    /* 15B6E1: jb 0x15b712 */
    if (CC_B(fl)) goto L_15B712;
    /* 15B6E3: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15B6E9: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 15B6ED: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B6F3: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B6F9: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 15B6FD: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15B703: mulss xmm1, dword ptr [0x3b1dc0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DC0u, 0);
    /* 15B70B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15B70F: movaps xmm0, xmm1 */
    xm0 = xm1;
L_15B712: ;
    /* 15B712: movss xmm1, dword ptr [eax + 0x18c] */
    xm1.u[0] = U32((eax + 0x18Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15B71A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 15B720: movss xmm1, dword ptr [eax + 0xc0] */
    xm1.u[0] = U32((eax + 0xC0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15B728: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15B72C: movss xmm0, dword ptr [eax + 0x1a4] */
    xm0.u[0] = U32((eax + 0x1A4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B734: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15B73A: movss xmm0, dword ptr [eax + 0x1a8] */
    xm0.u[0] = U32((eax + 0x1A8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B742: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 15B748: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15B74E: movaps xmm4, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm4, (esp + 0x10u));
    /* 15B753: jmp 0x15b758 */
    goto L_15B758;
L_15B755: ;
    /* 15B755: movaps xmm4, xmm3 */
    xm4 = xm3;
L_15B758: ;
    /* 15B758: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15B760: divss xmm2, dword ptr [0x3f750c] */
    xm2.f[0] = xm2.f[0] / F32(0x003F750Cu, 0);
    /* 15B768: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 15B76B: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 15B76F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15B772: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15B776: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 15B779: mulss xmm1, dword ptr [0x3b1da4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DA4u, 0);
    /* 15B781: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 15B785: mulss xmm6, dword ptr [0x3b1da0] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1DA0u, 0);
    /* 15B78D: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 15B791: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 15B795: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B79D: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 15B7A1: divss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] / xm6.f[0];
    /* 15B7A5: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 15B7A8: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 15B7AE: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 15B7B1: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 15B7B4: movaps xmm3, xmmword ptr [eax + 0x1d0] */
    lf_load_ps(&xm3, (eax + 0x1D0u));
    /* 15B7BB: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 15B7BF: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B7C3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15B7C7: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 15B7CD: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 15B7D0: mulps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    xm7.f[1] = xm7.f[1] * xm0.f[1];
    xm7.f[2] = xm7.f[2] * xm0.f[2];
    xm7.f[3] = xm7.f[3] * xm0.f[3];
    /* 15B7D3: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 15B7D7: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15B7DB: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 15B7E1: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 15B7E4: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 15B7E7: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 15B7EB: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* 15B7EE: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 15B7F1: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 15B7F5: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15B7F9: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 15B7FC: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15B800: mulps xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    xm5.f[1] = xm5.f[1] * xm2.f[1];
    xm5.f[2] = xm5.f[2] * xm2.f[2];
    xm5.f[3] = xm5.f[3] * xm2.f[3];
    /* 15B803: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 15B809: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 15B80D: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15B811: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 15B815: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 15B81B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B81F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15B823: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15B826: subps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] - xm5.f[0];
    xm3.f[1] = xm3.f[1] - xm5.f[1];
    xm3.f[2] = xm3.f[2] - xm5.f[2];
    xm3.f[3] = xm3.f[3] - xm5.f[3];
    /* 15B829: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15B82D: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 15B830: movaps xmmword ptr [esp + 0x10], xmm4 */
    lf_store_ps((esp + 0x10u), &xm4);
    /* 15B835: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B83B: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 15B83E: movaps xmmword ptr [eax + 0x1d0], xmm3 */
    lf_store_ps((eax + 0x1D0u), &xm3);
    /* 15B845: movss dword ptr [eax + 0xac], xmm0 */
    U32((eax + 0xACu), 0) = xm0.u[0];
    /* 15B84D: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B853: movss dword ptr [eax + 0xc0], xmm0 */
    U32((eax + 0xC0u), 0) = xm0.u[0];
    /* 15B85B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B861: movss dword ptr [eax + 0xc4], xmm0 */
    U32((eax + 0xC4u), 0) = xm0.u[0];
    /* 15B869: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B86F: movss dword ptr [eax + 0xc8], xmm0 */
    U32((eax + 0xC8u), 0) = xm0.u[0];
    /* 15B877: mov esp, ebp */
    esp = ebp;
    /* 15B879: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15B87A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
