/* 0x001CA2D0 — elevado automáticamente de 354 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DBF30(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_001CA2D0(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(4125);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CA2D0: ;
    /* 1CA2D0: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA2D3: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA2D7: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CA2DC: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CA2E1: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1CA2E4: movss xmm4, dword ptr [esp + 0x38] */
    xm4.u[0] = P_U32((esp + 0x38u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1CA2EA: subss xmm4, dword ptr [esi + 4] */
    xm4.f[0] = xm4.f[0] - F32((esi + 0x4u), 0);
    /* 1CA2EF: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA2F2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CA2F4: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1CA2F7: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1CA2FA: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1CA300: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 1CA306: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 1CA30C: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1CA310: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1CA314: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1CA318: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
    /* 1CA31D: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 1CA320: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1CA322: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CA325: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA32D: comiss xmm0, dword ptr [esp] */
    lf_comiss(&fl, xm0.f[0], F32((esp), 0));
    /* 1CA331: jae 0x1ca400 */
    if (CC_AE(fl)) goto L_1CA400;
    /* 1CA337: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CA33A: subss xmm1, dword ptr [esp + 4] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x4u), 0);
    /* 1CA340: subss xmm2, dword ptr [esp + 8] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x8u), 0);
    /* 1CA346: subss xmm3, dword ptr [esp + 0xc] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0xCu), 0);
    /* 1CA34C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA354: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA355: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA356: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA359: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA35A: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1CA35C: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 1CA35F: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 1CA362: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 1CA366: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CA36A: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1CA36E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1CA372: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1CA376: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1CA37C: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 1CA382: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 1CA388: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1CA38C: subss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x10u), 0);
    /* 1CA392: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1CA396: subss xmm2, dword ptr [esp + 0x14] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x14u), 0);
    /* 1CA39C: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 1CA3A0: subss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x18u), 0);
    /* 1CA3A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA3A7: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1CA3AD: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 1CA3B3: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 1CA3B9: call 0x1dbf30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_001DBF30)(P_U32(esp, 0)));
    /* 1CA3BE: fld dword ptr [0x3a2ce8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003A2CE8u, 0)));
    /* 1CA3C4: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1CA3C6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA3C9: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1CA3CB: fstp st(0) */
    /* 1CA3CD: jbe 0x1ca3d7 */
    if (CC_BE(fl)) goto L_1CA3D7;
    /* 1CA3CF: mov ecx, edi */
    ecx = edi;
    /* 1CA3D1: mov eax, ebx */
    eax = ebx;
    /* 1CA3D3: mov edx, ebp */
    edx = ebp;
    /* 1CA3D5: jmp 0x1ca3e3 */
    goto L_1CA3E3;
L_1CA3D7: ;
    /* 1CA3D7: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1CA3DB: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1CA3DF: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
L_1CA3E3: ;
    /* 1CA3E3: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 1CA3E6: add edi, 0x3c */
    edi = lf_add(&fl, edi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA3E9: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1CA3EB: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1CA3EE: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 1CA3F1: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1CA3F4: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 1CA3F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA3F8: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA3FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CA3FC: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 1CA3FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1CA400: ;
    /* 1CA400: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1CA403: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1CA407: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1CA40B: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA411: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA414: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1CA416: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1CA41A: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1CA41D: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1CA420: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1CA423: or dword ptr [eax + 0x6c], 1 */
    U32((eax + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x6Cu), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 1CA427: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 1CA42C: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA42F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
