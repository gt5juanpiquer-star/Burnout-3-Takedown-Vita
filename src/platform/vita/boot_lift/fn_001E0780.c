/* 0x001E0780 — elevado automáticamente de 209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001E0780(uint32_t a_s0)
{
    XB_COV(4558);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E0780: ;
    /* 1E0780: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0783: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E0787: fld dword ptr [eax + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x28u), 0)));
    /* 1E078A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1E078D: fsub dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 1E0793: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E0797: fld dword ptr [eax + 0x38] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x38u), 0)));
    /* 1E079A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E07A2: fld dword ptr [eax + 0x34] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0x34u), 0)));
    /* 1E07A5: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E07A9: fld dword ptr [eax + 0x30] */
    fp[3] = x87_ld(xb_u2f(U32((eax + 0x30u), 0)));
    /* 1E07AC: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1E07AF: fld dword ptr [eax + 8] */
    fp[4] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 1E07B2: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1E07B5: fld dword ptr [esp + 0x1c] */
    fp[5] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 1E07B9: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1E07BD: fmul dword ptr [esp + 0x1c] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 1E07C1: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 1E07C6: fld st(1) */
    fp[6] = fp[4];
    /* 1E07C8: movss xmm1, dword ptr [eax + 0x14] */
    xm1.u[0] = U32((eax + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E07CD: fmul st(2) */
    fp[6] = x87_mul(fp[6], fp[4]);
    /* 1E07CF: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1E07D3: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 1E07D6: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 1E07D9: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 1E07DB: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1E07DF: fld dword ptr [esp] */
    fp[6] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 1E07E2: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1E07E6: fmul dword ptr [esp] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(U32((esp), 0))));
    /* 1E07E9: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E07ED: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1E07F1: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 1E07F3: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1E07F9: fld st(2) */
    fp[6] = fp[3];
    /* 1E07FB: fmul st(3) */
    fp[6] = x87_mul(fp[6], fp[3]);
    /* 1E07FD: fld st(4) */
    fp[7] = fp[2];
    /* 1E07FF: fmul st(5) */
    fp[7] = x87_mul(fp[7], fp[2]);
    /* 1E0801: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 1E0803: fld st(5) */
    fp[7] = fp[1];
    /* 1E0805: fmul st(6) */
    fp[7] = x87_mul(fp[7], fp[1]);
    /* 1E0807: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 1E0809: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 1E080B: fld dword ptr [esp + 4] */
    fp[6] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 1E080F: fmul dword ptr [esp + 4] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 1E0813: fld dword ptr [esp + 8] */
    fp[7] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1E0817: fmul dword ptr [esp + 8] */
    fp[7] = x87_mul(fp[7], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 1E081B: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 1E081D: fld st(6) */
    fp[7] = fp[0];
    /* 1E081F: fmul st(7) */
    fp[7] = x87_mul(fp[7], fp[0]);
    /* 1E0821: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 1E0823: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 1E0825: fld dword ptr [esp + 0xc] */
    fp[6] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1E0829: fmul dword ptr [esp + 0xc] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 1E082D: fld dword ptr [esp + 0x10] */
    fp[7] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1E0831: fmul dword ptr [esp + 0x10] */
    fp[7] = x87_mul(fp[7], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 1E0835: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 1E0837: fld dword ptr [esp + 0x14] */
    fp[7] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1E083B: fmul dword ptr [esp + 0x14] */
    fp[7] = x87_mul(fp[7], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 1E083F: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 1E0841: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 1E0843: fstp st(5) */
    fp[0] = fp[5];
    /* 1E0845: fstp st(0) */
    /* 1E0847: fstp st(0) */
    /* 1E0849: fstp st(0) */
    /* 1E084B: fstp st(0) */
    /* 1E084D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0850: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
