/* 0x00163DD0 — elevado automáticamente de 504 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001640A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00163DD0(uint32_t esi)
{
    XB_COV(3384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_163DD0: ;
    /* 163DD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163DD1: mov ebp, esp */
    ebp = esp;
    /* 163DD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 163DD6: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 163DD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163DDA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 163DDC: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 163DE0: call 0x1640a0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001640A0)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_001640A0 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* 163DE5: movaps xmm3, xmmword ptr [eax] */
    lf_load_ps(&xm3, (eax));
    /* 163DE8: mov eax, dword ptr [esi + 0x964] */
    eax = U32((esi + 0x964u), 0);
    /* 163DEE: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163DF6: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163DFE: mov ecx, 1 */
    ecx = 0x1u;
    /* 163E03: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163E04: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 163E06: jle 0x163f3f */
    if (CC_LE(fl)) goto L_163F3F;
    /* 163E0C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 163E12: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163E16: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 163E1A: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 163E20: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 163E24: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 163E28: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 163E2E: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163E32: movss xmm6, dword ptr [edx] */
    xm6.u[0] = U32((edx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 163E36: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 163E3A: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 163E40: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163E44: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 163E48: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 163E4C: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 163E50: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 163E54: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 163E59: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 163E5C: lea esp, [esp] */
    esp = (esp);
L_163E60: ;
    /* 163E60: movss xmm2, dword ptr [eax + 0x30] */
    xm2.u[0] = U32((eax + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163E65: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 163E69: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 163E6D: movaps xmm7, xmmword ptr [eax + 0x50] */
    lf_load_ps(&xm7, (eax + 0x50u));
    /* 163E71: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 163E77: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 163E7A: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163E7E: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163E82: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163E86: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 163E89: divps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    xm0.f[1] = xm0.f[1] / xm2.f[1];
    xm0.f[2] = xm0.f[2] / xm2.f[2];
    xm0.f[3] = xm0.f[3] / xm2.f[3];
    /* 163E8C: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163E90: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 163E96: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 163E9A: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163E9E: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163EA2: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 163EA5: movaps xmm7, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm7, (eax + 0xFFFFFFF0u));
    /* 163EA9: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* 163EAC: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 163EAF: movaps xmm2, xmmword ptr [eax - 0x20] */
    lf_load_ps(&xm2, (eax + 0xFFFFFFE0u));
    /* 163EB3: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 163EB6: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163EBA: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 163EC0: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 163EC3: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 163EC7: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163ECB: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163ECF: divps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    xm1.f[1] = xm1.f[1] / xm2.f[1];
    xm1.f[2] = xm1.f[2] / xm2.f[2];
    xm1.f[3] = xm1.f[3] / xm2.f[3];
    /* 163ED2: movss xmm2, dword ptr [eax + 0x30] */
    xm2.u[0] = U32((eax + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163ED7: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 163EDD: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 163EE0: mulps xmm1, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 163EE5: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 163EE9: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163EED: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163EF1: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 163EF4: movss xmm2, dword ptr [eax + 0x30] */
    xm2.u[0] = U32((eax + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163EF9: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 163EFD: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 163F01: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 163F07: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163F0B: movaps xmmword ptr [eax - 0x10], xmm3 */
    lf_store_ps((eax + 0xFFFFFFF0u), &xm3);
    /* 163F0F: mov edx, dword ptr [esi + 0x964] */
    edx = U32((esi + 0x964u), 0);
    /* 163F15: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163F16: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 163F19: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 163F1A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 163F1C: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163F20: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 163F23: divps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    xm1.f[1] = xm1.f[1] / xm2.f[1];
    xm1.f[2] = xm1.f[2] / xm2.f[2];
    xm1.f[3] = xm1.f[3] / xm2.f[3];
    /* 163F26: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 163F29: jl 0x163e60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_163E60; }
    /* 163F2F: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163F37: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_163F3F: ;
    /* 163F3F: mov eax, dword ptr [esi + 0x964] */
    eax = U32((esi + 0x964u), 0);
    /* 163F45: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 163F4B: lea ecx, [eax + eax*2 - 3] */
    ecx = (eax + eax * 2 + 0xFFFFFFFDu);
    /* 163F4F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163F52: movaps xmm0, xmmword ptr [ecx + esi - 0x30] */
    lf_load_ps(&xm0, (ecx + esi + 0xFFFFFFD0u));
    /* 163F57: movaps xmm4, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm4, (ecx + esi));
    /* 163F5B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 163F5D: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 163F60: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 163F64: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163F68: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 163F6C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 163F6F: movaps xmm4, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm4, (ecx + 0xFFFFFFE0u));
    /* 163F73: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163F76: movss xmm1, dword ptr [ecx - 0x10] */
    xm1.u[0] = U32((ecx + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163F7B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 163F81: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 163F87: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 163F8B: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163F8F: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 163F93: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163F97: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 163F9A: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 163F9E: divps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    xm0.f[1] = xm0.f[1] / xm2.f[1];
    xm0.f[2] = xm0.f[2] / xm2.f[2];
    xm0.f[3] = xm0.f[3] / xm2.f[3];
    /* 163FA1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163FA4: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 163FA8: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 163FAB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 163FAE: movaps xmmword ptr [edx + esi - 0x20], xmm0 */
    lf_store_ps((edx + esi + 0xFFFFFFE0u), &xm0);
    /* 163FB3: mov eax, dword ptr [esi + 0x964] */
    eax = U32((esi + 0x964u), 0);
    /* 163FB9: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 163FBC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163FBF: movaps xmmword ptr [eax + esi - 0x50], xmm3 */
    lf_store_ps((eax + esi + 0xFFFFFFB0u), &xm3);
    /* 163FC4: mov esp, ebp */
    esp = ebp;
    /* 163FC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163FC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
