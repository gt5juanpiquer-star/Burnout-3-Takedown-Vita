/* 0x00163BB0 — elevado automáticamente de 541 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00163DD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00163BB0(uint32_t eax)
{
    XB_COV(3383);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_163BB0: ;
    /* 163BB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163BB1: mov ebp, esp */
    ebp = esp;
    /* 163BB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 163BB6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 163BB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163BBA: mov esi, eax */
    esi = eax;
    /* 163BBC: mov eax, dword ptr [esi + 0x964] */
    eax = U32((esi + 0x964u), 0);
    /* 163BC2: mov ecx, 1 */
    ecx = 0x1u;
    /* 163BC7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163BC8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 163BCA: jle 0x163cd9 */
    if (CC_LE(fl)) goto L_163CD9;
    /* 163BD0: lea eax, [esi + 0x40] */
    eax = (esi + 0x40u);
L_163BD3: ;
    /* 163BD3: movaps xmm2, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm2, (eax + 0xFFFFFFF0u));
    /* 163BD7: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 163BDB: movaps xmm1, xmmword ptr [eax - 0x40] */
    lf_load_ps(&xm1, (eax + 0xFFFFFFC0u));
    /* 163BDF: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 163BE2: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 163BE5: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 163BE8: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 163BEB: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 163BEE: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 163BF2: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 163BF6: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 163BF9: shufps xmm5, xmm4, 0x39 */
    lf_shufps(&xm5, &xm4, 0x39);
    /* 163BFD: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 163C01: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 163C06: sqrtss xmm2, xmm2 */
    xm2.f[0] = sse_sqrt(xm2.f[0]);
    /* 163C0A: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 163C10: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm2, (esp + 0x10u));
    /* 163C15: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 163C1A: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 163C1E: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 163C22: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 163C25: divss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] / xm2.f[0];
    /* 163C29: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 163C2C: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 163C2F: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 163C32: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 163C36: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 163C3A: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 163C3D: shufps xmm6, xmm4, 0x39 */
    lf_shufps(&xm6, &xm4, 0x39);
    /* 163C41: addss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    /* 163C45: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 163C4A: sqrtss xmm2, xmm2 */
    xm2.f[0] = sse_sqrt(xm2.f[0]);
    /* 163C4E: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 163C54: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm2, (esp + 0x10u));
    /* 163C59: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 163C5D: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 163C60: shufps xmm2, xmm3, 0 */
    lf_shufps(&xm2, &xm3, 0x0);
    /* 163C64: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 163C67: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 163C6A: shufps xmm2, xmm5, 0 */
    lf_shufps(&xm2, &xm5, 0x0);
    /* 163C6E: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 163C71: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 163C74: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 163C77: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 163C7A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 163C7D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163C80: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 163C83: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 163C87: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 163C8B: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 163C8E: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 163C92: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 163C96: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 163C9B: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 163C9F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 163CA5: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 163CAA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 163CAD: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163CB1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 163CB5: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 163CB9: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 163CBC: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 163CC0: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 163CC3: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 163CC6: mov edx, dword ptr [esi + 0x964] */
    edx = U32((esi + 0x964u), 0);
    /* 163CCC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163CCD: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 163CD0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163CD1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 163CD3: jl 0x163bd3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_163BD3; }
L_163CD9: ;
    /* 163CD9: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 163CDC: movss xmm3, dword ptr [0x3b1a58] */
    xm3.u[0] = U32(0x003B1A58u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 163CE4: movaps xmm2, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm2, (esi + 0x30u));
    /* 163CE8: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 163CF0: movaps xmm5, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm5, (esi + 0x40u));
    /* 163CF4: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 163CF7: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 163CFD: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 163D00: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 163D04: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163D08: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 163D0C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163D0F: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163D14: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 163D1A: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163D1E: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163D22: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163D26: divps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    xm0.f[1] = xm0.f[1] / xm2.f[1];
    xm0.f[2] = xm0.f[2] / xm2.f[2];
    xm0.f[3] = xm0.f[3] / xm2.f[3];
    /* 163D29: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 163D2C: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 163D32: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 163D36: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163D3A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 163D3E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163D41: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 163D45: mov eax, dword ptr [esi + 0x964] */
    eax = U32((esi + 0x964u), 0);
    /* 163D4B: lea ecx, [eax + eax*2 - 3] */
    ecx = (eax + eax * 2 + 0xFFFFFFFDu);
    /* 163D4F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163D52: movaps xmm0, xmmword ptr [ecx + esi - 0x30] */
    lf_load_ps(&xm0, (ecx + esi + 0xFFFFFFD0u));
    /* 163D57: movaps xmm2, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm2, (ecx + esi));
    /* 163D5B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 163D5D: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 163D60: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 163D66: movaps xmm3, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm3, (ecx + 0xFFFFFFE0u));
    /* 163D6A: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163D6E: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163D72: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 163D76: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 163D79: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163D7C: movss xmm1, dword ptr [ecx - 0x10] */
    xm1.u[0] = U32((ecx + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163D81: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 163D87: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163D8B: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 163D8F: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163D93: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 163D99: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163D9D: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163DA1: divps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    xm0.f[1] = xm0.f[1] / xm2.f[1];
    xm0.f[2] = xm0.f[2] / xm2.f[2];
    xm0.f[3] = xm0.f[3] / xm2.f[3];
    /* 163DA4: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 163DA7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 163DAB: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 163DAE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163DB1: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163DB4: movaps xmmword ptr [edx + esi - 0x20], xmm0 */
    lf_store_ps((edx + esi + 0xFFFFFFE0u), &xm0);
    /* 163DB9: call 0x163dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00163DD0)(esi);
    /* 163DBE: call 0x163dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00163DD0)(esi);
    /* 163DC3: call 0x163dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00163DD0)(esi);
    /* 163DC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163DC9: mov esp, ebp */
    esp = ebp;
    /* 163DCB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163DCC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
