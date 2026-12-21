/* 0x001623B0 — elevado automáticamente de 578 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001623B0(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3365);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1623B0: ;
    /* 1623B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1623B1: mov ebp, esp */
    ebp = esp;
    /* 1623B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1623B6: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1623B9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1623BC: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1623C1: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1623C7: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 1623CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1623CC: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 1623D0: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1623D4: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1623D8: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1623DB: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 1623DE: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1623E3: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1623E9: movaps xmm1, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm1, (edx + 0x20u));
    /* 1623ED: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 1623F1: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1623F5: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1623F9: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 1623FC: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 1623FF: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 162404: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 16240A: movaps xmm2, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm2, (edx + 0x10u));
    /* 16240E: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 162412: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162416: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 16241A: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 16241D: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 162420: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162424: movaps xmmword ptr [esp + 0xc], xmm4 */
    lf_store_ps_p((esp + 0xCu), &xm4);
    /* 162429: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 16242F: movaps xmm3, xmmword ptr [edx] */
    lf_load_ps(&xm3, (edx));
    /* 162432: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 162436: movss xmm7, dword ptr [edx] */
    xm7.u[0] = U32((edx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16243A: shufps xmm7, xmm7, 0 */
    lf_shufps(&xm7, &xm7, 0x0);
    /* 16243E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 162441: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 162444: addps xmm4, xmmword ptr [esp + 0xc] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xCu));
    xm4.f[0] = xm4.f[0] + lf_s.f[0];
    xm4.f[1] = xm4.f[1] + lf_s.f[1];
    xm4.f[2] = xm4.f[2] + lf_s.f[2];
    xm4.f[3] = xm4.f[3] + lf_s.f[3];
    }
    /* 162449: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 16244C: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 16244F: movaps xmmword ptr [esp + 0x1c], xmm4 */
    lf_store_ps_p((esp + 0x1Cu), &xm4);
    /* 162454: movss xmm4, dword ptr [ecx + 0x1c] */
    xm4.u[0] = U32((ecx + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162459: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 16245F: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 162463: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162467: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 16246B: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16246E: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 162471: movss xmm4, dword ptr [ecx + 0x18] */
    xm4.u[0] = U32((ecx + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162476: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 16247C: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 162480: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162484: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 162488: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 16248B: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 16248E: movss xmm4, dword ptr [ecx + 0x14] */
    xm4.u[0] = U32((ecx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162493: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 162499: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 16249D: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1624A1: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1624A5: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1624A8: mulps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    xm7.f[1] = xm7.f[1] * xm4.f[1];
    xm7.f[2] = xm7.f[2] * xm4.f[2];
    xm7.f[3] = xm7.f[3] * xm4.f[3];
    /* 1624AB: movss xmm4, dword ptr [ecx + 0x10] */
    xm4.u[0] = U32((ecx + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1624B0: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 1624B6: movaps xmmword ptr [esp + 0xc], xmm7 */
    lf_store_ps_p((esp + 0xCu), &xm7);
    /* 1624BB: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1624BF: movss xmm7, dword ptr [edx] */
    xm7.u[0] = U32((edx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1624C3: shufps xmm7, xmm7, 0 */
    lf_shufps(&xm7, &xm7, 0x0);
    /* 1624C7: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1624CA: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 1624CD: addps xmm4, xmmword ptr [esp + 0xc] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xCu));
    xm4.f[0] = xm4.f[0] + lf_s.f[0];
    xm4.f[1] = xm4.f[1] + lf_s.f[1];
    xm4.f[2] = xm4.f[2] + lf_s.f[2];
    xm4.f[3] = xm4.f[3] + lf_s.f[3];
    }
    /* 1624D2: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 1624D5: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 1624D8: movaps xmmword ptr [esp + 0x2c], xmm4 */
    lf_store_ps_p((esp + 0x2Cu), &xm4);
    /* 1624DD: movss xmm4, dword ptr [ecx + 0x2c] */
    xm4.u[0] = U32((ecx + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1624E2: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 1624E8: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1624EC: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1624F0: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1624F4: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1624F7: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 1624FA: movss xmm4, dword ptr [ecx + 0x28] */
    xm4.u[0] = U32((ecx + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1624FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162500: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 162506: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 16250A: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16250E: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 162512: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 162515: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 162518: movss xmm4, dword ptr [ecx + 0x24] */
    xm4.u[0] = U32((ecx + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16251D: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 162523: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 162527: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16252B: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 16252F: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 162532: mulps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    xm7.f[1] = xm7.f[1] * xm4.f[1];
    xm7.f[2] = xm7.f[2] * xm4.f[2];
    xm7.f[3] = xm7.f[3] * xm4.f[3];
    /* 162535: movss xmm4, dword ptr [ecx + 0x20] */
    xm4.u[0] = U32((ecx + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16253A: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 162540: movaps xmmword ptr [esp + 0x10], xmm7 */
    lf_store_ps_p((esp + 0x10u), &xm7);
    /* 162545: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 162549: movss xmm7, dword ptr [edx] */
    xm7.u[0] = U32((edx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16254D: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 162550: shufps xmm7, xmm7, 0 */
    lf_shufps(&xm7, &xm7, 0x0);
    /* 162554: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 162557: addps xmm4, xmmword ptr [esp + 0x10] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x10u));
    xm4.f[0] = xm4.f[0] + lf_s.f[0];
    xm4.f[1] = xm4.f[1] + lf_s.f[1];
    xm4.f[2] = xm4.f[2] + lf_s.f[2];
    xm4.f[3] = xm4.f[3] + lf_s.f[3];
    }
    /* 16255C: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 16255F: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 162562: movaps xmmword ptr [esp + 0x40], xmm4 */
    lf_store_ps_p((esp + 0x40u), &xm4);
    /* 162567: movss xmm4, dword ptr [ecx + 0x3c] */
    xm4.u[0] = U32((ecx + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16256C: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 162572: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 162576: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16257A: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 16257E: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 162581: movss xmm4, dword ptr [ecx + 0x38] */
    xm4.u[0] = U32((ecx + 0x38u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162586: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 16258C: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 162590: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162594: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 162598: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* 16259B: movss xmm4, dword ptr [ecx + 0x34] */
    xm4.u[0] = U32((ecx + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1625A0: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 1625A6: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1625AA: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1625AE: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1625B2: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 1625B5: movss xmm4, dword ptr [ecx + 0x30] */
    xm4.u[0] = U32((ecx + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1625BA: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1625BE: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 1625C4: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1625C8: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1625CC: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 1625CF: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 1625D2: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 1625D5: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 1625D8: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 1625DD: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 1625E1: mov edi, eax */
    edi = eax;
    /* 1625E3: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 1625E8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1625EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1625EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1625EC: mov esp, ebp */
    esp = ebp;
    /* 1625EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1625EF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
