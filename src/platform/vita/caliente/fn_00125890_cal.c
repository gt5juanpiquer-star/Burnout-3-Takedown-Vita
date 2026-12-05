/* 0x00125890 — elevado automáticamente de 743 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00125890_elev(uint32_t a_s0, uint32_t a_s1, uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 224 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_125890: ;
    /* 125890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125891: mov ebp, esp */
    ebp = esp;
    /* 125893: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 125896: sub esp, 0x8c */
    esp = lf_sub(&fl, esp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 12589C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12589D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1258A0: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 1258A3: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 1258AA: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1258AD: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1258B1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1258B4: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1258B8: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1258BB: shufps xmm3, xmm2, 0xd2 */
    lf_shufps(&xm3, &xm2, 0xD2);
    /* 1258BF: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1258C2: shufps xmm4, xmm0, 0xc9 */
    lf_shufps(&xm4, &xm0, 0xC9);
    /* 1258C6: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 1258C9: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1258CC: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1258D1: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 1258D4: movss dword ptr [esp + 0x10], xmm2 */
    U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1258DA: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 1258DD: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1258E0: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 1258E4: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 1258E7: shufps xmm7, xmm3, 0xc9 */
    lf_shufps(&xm7, &xm3, 0xC9);
    /* 1258EB: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1258EE: shufps xmm4, xmm0, 0xd2 */
    lf_shufps(&xm4, &xm0, 0xD2);
    /* 1258F2: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 1258F5: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 1258F8: shufps xmm6, xmm4, 0xd2 */
    lf_shufps(&xm6, &xm4, 0xD2);
    /* 1258FC: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* 1258FF: movss xmm6, dword ptr [0x3b1de0] */
    xm6.u[0] = U32(0x003B1DE0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 125907: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 12590A: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 12590E: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 125912: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 125916: mulps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    xm3.f[1] = xm3.f[1] * xm5.f[1];
    xm3.f[2] = xm3.f[2] * xm5.f[2];
    xm3.f[3] = xm3.f[3] * xm5.f[3];
    /* 125919: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 12591C: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 12591F: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 125922: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 125926: movss dword ptr [esp + 0x10], xmm4 */
    U32((esp + 0x10u), 0) = xm4.u[0];
    /* 12592C: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 125930: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 125934: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 125938: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 12593B: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 12593E: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 125941: subps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    xm4.f[1] = xm4.f[1] - xm5.f[1];
    xm4.f[2] = xm4.f[2] - xm5.f[2];
    xm4.f[3] = xm4.f[3] - xm5.f[3];
    /* 125944: movaps xmmword ptr [esp + 0x40], xmm4 */
    lf_store_ps((esp + 0x40u), &xm4);
    /* 125949: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12594E: movss dword ptr [esp + 0x14], xmm4 */
    U32((esp + 0x14u), 0) = xm4.u[0];
    /* 125954: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 125958: movss dword ptr [esp + 0x1c], xmm4 */
    U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 12595E: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 125962: movss dword ptr [esp + 0x10], xmm6 */
    U32((esp + 0x10u), 0) = xm6.u[0];
    /* 125968: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12596C: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 125970: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 125974: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 125978: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 12597C: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 12597F: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 125982: mulps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    xm7.f[1] = xm7.f[1] * xm4.f[1];
    xm7.f[2] = xm7.f[2] * xm4.f[2];
    xm7.f[3] = xm7.f[3] * xm4.f[3];
    /* 125985: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 125989: movss dword ptr [esp + 0x18], xmm6 */
    U32((esp + 0x18u), 0) = xm6.u[0];
    /* 12598F: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 125993: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 125997: movaps xmmword ptr [esp + 0x20], xmm4 */
    lf_store_ps((esp + 0x20u), &xm4);
    /* 12599C: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1259A0: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1259A4: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1259A8: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1259AB: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 1259AE: mulps xmm5, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 1259B3: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1259B6: subps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    xm4.f[1] = xm4.f[1] - xm5.f[1];
    xm4.f[2] = xm4.f[2] - xm5.f[2];
    xm4.f[3] = xm4.f[3] - xm5.f[3];
    /* 1259B9: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1259BE: movss dword ptr [esp + 0x1c], xmm5 */
    U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 1259C4: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1259C8: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1259CC: addps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] + xm7.f[0];
    xm4.f[1] = xm4.f[1] + xm7.f[1];
    xm4.f[2] = xm4.f[2] + xm7.f[2];
    xm4.f[3] = xm4.f[3] + xm7.f[3];
    /* 1259CF: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1259D3: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1259D6: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 1259D9: movss dword ptr [esp + 0x1c], xmm6 */
    U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 1259DF: movss dword ptr [esp + 0x14], xmm6 */
    U32((esp + 0x14u), 0) = xm6.u[0];
    /* 1259E5: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 1259E8: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 1259EB: movss xmm7, dword ptr [ecx + 8] */
    xm7.u[0] = U32((ecx + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1259F0: movss dword ptr [esp + 0x18], xmm7 */
    U32((esp + 0x18u), 0) = xm7.u[0];
    /* 1259F6: movss xmm7, dword ptr [ecx] */
    xm7.u[0] = U32((ecx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1259FA: movss dword ptr [esp + 0x10], xmm7 */
    U32((esp + 0x10u), 0) = xm7.u[0];
    /* 125A00: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 125A04: movss xmm6, dword ptr [edx] */
    xm6.u[0] = U32((edx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 125A08: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 125A0C: movss xmm7, dword ptr [edx] */
    xm7.u[0] = U32((edx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 125A10: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 125A14: shufps xmm7, xmm7, 0 */
    lf_shufps(&xm7, &xm7, 0x0);
    /* 125A18: mulps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    xm1.f[1] = xm1.f[1] * xm7.f[1];
    xm1.f[2] = xm1.f[2] * xm7.f[2];
    xm1.f[3] = xm1.f[3] * xm7.f[3];
    /* 125A1B: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 125A1E: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 125A21: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 125A25: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125A29: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 125A2D: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 125A32: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 125A36: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125A3A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 125A3E: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 125A41: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 125A44: mulps xmm7, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 125A49: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 125A4C: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 125A4F: addps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    xm1.f[1] = xm1.f[1] + xm6.f[1];
    xm1.f[2] = xm1.f[2] + xm6.f[2];
    xm1.f[3] = xm1.f[3] + xm6.f[3];
    /* 125A52: movss xmm6, dword ptr [ecx] */
    xm6.u[0] = U32((ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 125A56: movaps xmmword ptr [eax + 0x11d0], xmm3 */
    lf_store_ps((eax + 0x11D0u), &xm3);
    /* 125A5D: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 125A61: movss dword ptr [esp + 0x1c], xmm6 */
    U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 125A67: movss xmm6, dword ptr [ecx] */
    xm6.u[0] = U32((ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 125A6B: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 125A6F: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 125A72: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 125A75: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 125A7A: movaps xmmword ptr [eax + 0x11e0], xmm0 */
    lf_store_ps((eax + 0x11E0u), &xm0);
    /* 125A81: movaps xmmword ptr [eax + 0x11f0], xmm4 */
    lf_store_ps((eax + 0x11F0u), &xm4);
    /* 125A88: movaps xmmword ptr [eax + 0x1210], xmm3 */
    lf_store_ps((eax + 0x1210u), &xm3);
    /* 125A8F: movaps xmmword ptr [eax + 0x1220], xmm4 */
    lf_store_ps((eax + 0x1220u), &xm4);
    /* 125A96: movaps xmmword ptr [eax + 0x1230], xmm5 */
    lf_store_ps((eax + 0x1230u), &xm5);
    /* 125A9D: movaps xmmword ptr [eax + 0x1250], xmm3 */
    lf_store_ps((eax + 0x1250u), &xm3);
    /* 125AA4: movaps xmmword ptr [eax + 0x1260], xmm5 */
    lf_store_ps((eax + 0x1260u), &xm5);
    /* 125AAB: movaps xmmword ptr [eax + 0x1270], xmm1 */
    lf_store_ps((eax + 0x1270u), &xm1);
    /* 125AB2: movaps xmmword ptr [eax + 0x1290], xmm3 */
    lf_store_ps((eax + 0x1290u), &xm3);
    /* 125AB9: movaps xmmword ptr [eax + 0x12a0], xmm1 */
    lf_store_ps((eax + 0x12A0u), &xm1);
    /* 125AC0: movaps xmmword ptr [eax + 0x12b0], xmm2 */
    lf_store_ps((eax + 0x12B0u), &xm2);
    /* 125AC7: lea ecx, [eax + 0x1200] */
    ecx = (eax + 0x1200u);
    /* 125ACD: mov edx, 4 */
    edx = 0x4u;
    /* 125AD2: jmp 0x125ae0 */
    goto L_125AE0;
L_125AE0: ;
    /* 125AE0: movaps xmm2, xmmword ptr [eax + 0x11e0] */
    lf_load_ps(&xm2, (eax + 0x11E0u));
    /* 125AE7: movaps xmm1, xmmword ptr [ecx - 0x30] */
    lf_load_ps(&xm1, (ecx + 0xFFFFFFD0u));
    /* 125AEB: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 125AEF: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 125AF2: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 125AF6: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 125AF9: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 125AFC: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 125B00: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 125B04: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 125B07: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 125B0A: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 125B0E: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 125B11: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 125B14: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 125B17: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 125B1A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 125B1D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 125B20: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 125B23: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 125B27: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 125B2B: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 125B2E: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 125B32: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 125B36: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 125B3B: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 125B3F: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 125B45: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 125B4A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 125B4D: mov esi, 0x38364c */
    esi = 0x38364Cu;
    /* 125B52: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125B56: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 125B5A: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 125B5E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 125B61: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 125B65: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 125B68: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 125B6B: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 125B6E: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 125B6F: jne 0x125ae0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_125AE0; }
    /* 125B75: mov byte ptr [eax + 0x1350], 1 */
    U8((eax + 0x1350u), 0) = (uint8_t)(0x1u);
    /* 125B7C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 125B7D: mov esp, ebp */
    esp = ebp;
    /* 125B7F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 125B80: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00125890_nat(uint32_t obj, uint32_t sc, uint32_t pos, uint32_t axis);
void fn_00125890(uint32_t obj, uint32_t sc, uint32_t pos, uint32_t axis) { if (xk_elev_cal(0x00125890U)) { fn_00125890_elev((uint32_t)pos, (uint32_t)axis, (uint32_t)obj, (uint32_t)sc); return; } fn_00125890_nat(obj, sc, pos, axis); }
