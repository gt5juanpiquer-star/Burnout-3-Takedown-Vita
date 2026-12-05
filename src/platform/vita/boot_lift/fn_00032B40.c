/* 0x00032B40 — elevado automáticamente de 778 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00032B40(uint32_t eax)
{
    XB_COV(1501);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_32B40: ;
    /* 32B40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B41: mov ebp, esp */
    ebp = esp;
    /* 32B43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B46: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B49: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B4B: mov ecx, eax */
    ecx = eax;
    /* 32B4D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 32B4F: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 32B53: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 32B56: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 32B5A: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 32B5D: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 32B60: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32B68: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 32B70: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 32B74: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 32B78: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 32B7B: mov edx, ecx */
    edx = ecx;
    /* 32B7D: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 32B7F: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 32B83: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 32B86: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 32B8A: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 32B8D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 32B90: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 32B94: movss xmm3, dword ptr [esp + 0x28] */
    xm3.u[0] = P_U32((esp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 32B9A: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 32B9E: lea edx, [eax + 0x20] */
    edx = (eax + 0x20u);
    /* 32BA1: mov esi, edx */
    esi = edx;
    /* 32BA3: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 32BA5: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 32BA9: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 32BAC: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 32BB0: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 32BB3: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 32BB9: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 32BBC: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 32BC2: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 32BC8: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 32BCC: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 32BD2: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 32BD8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 32BDE: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32BE4: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 32BEA: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 32BF0: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 32BF6: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 32BF9: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 32BFD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 32C00: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 32C04: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 32C08: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 32C0E: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 32C12: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 32C18: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 32C1B: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 32C1F: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 32C22: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 32C26: subss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    /* 32C2A: movss dword ptr [eax + 4], xmm6 */
    U32((eax + 0x4u), 0) = xm6.u[0];
    /* 32C2F: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 32C33: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 32C36: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 32C3A: subss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    /* 32C3E: movss dword ptr [eax + 8], xmm6 */
    U32((eax + 0x8u), 0) = xm6.u[0];
    /* 32C43: movaps xmm5, xmmword ptr [eax] */
    lf_load_ps(&xm5, (eax));
    /* 32C46: mulps xmm5, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 32C4B: movaps xmmword ptr [eax], xmm5 */
    lf_store_ps((eax), &xm5);
    /* 32C4E: movss xmm6, dword ptr [eax + 4] */
    xm6.u[0] = U32((eax + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 32C53: mulss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x20u), 0);
    /* 32C59: movss xmm7, dword ptr [eax + 8] */
    xm7.u[0] = U32((eax + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 32C5E: movss xmm5, dword ptr [esp + 0x30] */
    xm5.u[0] = P_U32((esp + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 32C64: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 32C68: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 32C6C: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 32C72: mulss xmm7, dword ptr [eax] */
    xm7.f[0] = xm7.f[0] * F32((eax), 0);
    /* 32C76: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 32C7A: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 32C7E: movss dword ptr [esp + 8], xmm6 */
    P_U32((esp + 0x8u), 0) = xm6.u[0];
    /* 32C84: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 32C88: fabs  */
    fp[0] = fabs(fp[0]);
    /* 32C8A: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 32C8E: movss xmm7, dword ptr [0x3845a8] */
    xm7.u[0] = U32(0x003845A8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 32C96: comiss xmm7, dword ptr [esp + 8] */
    lf_comiss(&fl, xm7.f[0], P_F32((esp + 0x8u), 0));
    /* 32C9B: jae 0x32caf */
    if (CC_AE(fl)) goto L_32CAF;
    /* 32C9D: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 32CA5: divss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] / xm6.f[0];
    /* 32CA9: movss dword ptr [esp + 0xc], xmm7 */
    P_U32((esp + 0xCu), 0) = xm7.u[0];
L_32CAF: ;
    /* 32CAF: movss xmm6, dword ptr [esp + 0xc] */
    xm6.u[0] = P_U32((esp + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 32CB5: movaps xmm7, xmmword ptr [eax] */
    lf_load_ps(&xm7, (eax));
    /* 32CB8: movss dword ptr [esp + 8], xmm6 */
    P_U32((esp + 0x8u), 0) = xm6.u[0];
    /* 32CBE: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 32CC2: movss xmm6, dword ptr [esi] */
    xm6.u[0] = U32((esi), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 32CC6: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 32CCA: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* 32CCD: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 32CD0: mulss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x10u), 0);
    /* 32CD6: mulss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x20u), 0);
    /* 32CDC: movaps xmmword ptr [eax], xmm7 */
    lf_store_ps((eax), &xm7);
    /* 32CDF: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 32CE2: mulss xmm3, dword ptr [esp + 0x10] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x10u), 0);
    /* 32CE8: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 32CEC: subss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    /* 32CF0: movss dword ptr [ecx], xmm6 */
    U32((ecx), 0) = xm6.u[0];
    /* 32CF4: movss xmm6, dword ptr [esp + 0x18] */
    xm6.u[0] = P_U32((esp + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 32CFA: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 32CFD: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 32D01: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 32D05: movss xmm7, dword ptr [esp + 0x20] */
    xm7.u[0] = P_U32((esp + 0x20u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 32D0B: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 32D10: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 32D15: mulss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    /* 32D19: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* 32D1D: movss dword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[0];
    /* 32D22: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 32D25: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 32D28: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
    /* 32D2B: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 32D31: movaps xmm6, xmmword ptr [ecx] */
    lf_load_ps(&xm6, (ecx));
    /* 32D34: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 32D3A: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 32D3E: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32D42: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 32D46: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 32D49: movaps xmmword ptr [ecx], xmm6 */
    lf_store_ps((ecx), &xm6);
    /* 32D4C: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 32D4F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 32D52: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 32D56: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 32D5A: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 32D5E: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 32D62: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32D68: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 32D6C: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 32D70: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 32D73: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 32D77: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 32D7B: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* 32D80: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 32D84: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 32D88: movss dword ptr [eax + 0x28], xmm1 */
    U32((eax + 0x28u), 0) = xm1.u[0];
    /* 32D8D: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 32D90: mulps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 32D95: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 32D98: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 32D9B: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 32DA1: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 32DA5: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32DA9: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 32DAD: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 32DB0: movaps xmmword ptr [edx], xmm1 */
    lf_store_ps((edx), &xm1);
    /* 32DB3: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32DB8: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 32DBB: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 32DBE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 32DC4: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 32DC8: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32DCC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 32DD0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 32DD3: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32DD8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 32DDE: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 32DE2: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32DE6: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 32DEA: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 32DED: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32DF2: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 32DF6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 32DFC: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 32E00: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 32E03: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 32E07: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 32E0A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 32E0D: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 32E11: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 32E14: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 32E19: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 32E1D: mov dword ptr [esp + 0xc], 0x80000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x80000000u);
    /* 32E25: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 32E29: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 32E2F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 32E33: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 32E36: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 32E3B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 32E40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32E41: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 32E45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32E46: mov esp, ebp */
    esp = ebp;
    /* 32E48: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32E49: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
