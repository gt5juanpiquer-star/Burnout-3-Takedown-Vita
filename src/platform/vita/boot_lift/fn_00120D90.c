/* 0x00120D90 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00120AA0` + `FUN_00120990`; impulse magnitude vs `5.0 [0x003B1694]` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00120D90(uint32_t eax, uint32_t ecx)
{
    XB_COV(3116);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_120D90: ;
    /* 120D90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120D91: mov ebp, esp */
    ebp = esp;
    /* 120D93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120D96: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 120D99: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 120D9F: movaps xmm2, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm2, (edx + 0x20u));
    /* 120DA3: movaps xmm1, xmmword ptr [ecx + 0xe0] */
    lf_load_ps(&xm1, (ecx + 0xE0u));
    /* 120DAA: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 120DAD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 120DB0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 120DB3: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 120DB7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 120DBB: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 120DBE: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 120DC2: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 120DC6: movss xmm3, dword ptr [0x3b1c30] */
    xm3.u[0] = U32(0x003B1C30u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 120DCE: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 120DD2: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 120DD6: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120DDC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120DE2: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 120DE8: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 120DEC: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120DF0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 120DF4: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 120DF8: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120DFC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 120E00: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 120E03: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 120E06: movaps xmm0, xmmword ptr [ecx + 0xe0] */
    lf_load_ps(&xm0, (ecx + 0xE0u));
    /* 120E0D: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 120E10: movaps xmmword ptr [ecx + 0xe0], xmm0 */
    lf_store_ps((ecx + 0xE0u), &xm0);
    /* 120E17: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 120E1D: movaps xmm2, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm2, (ecx + 0x20u));
    /* 120E21: movaps xmm1, xmmword ptr [eax + 0xe0] */
    lf_load_ps(&xm1, (eax + 0xE0u));
    /* 120E28: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 120E2B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 120E2E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 120E31: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 120E35: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 120E39: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 120E3C: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 120E40: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 120E44: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 120E48: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 120E4C: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120E52: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 120E58: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 120E5C: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120E60: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 120E64: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 120E6A: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120E6E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 120E72: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 120E76: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 120E79: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 120E7C: movaps xmm0, xmmword ptr [eax + 0xe0] */
    lf_load_ps(&xm0, (eax + 0xE0u));
    /* 120E83: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 120E86: movaps xmmword ptr [eax + 0xe0], xmm0 */
    lf_store_ps((eax + 0xE0u), &xm0);
    /* 120E8D: mov esp, ebp */
    esp = ebp;
    /* 120E8F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120E90: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
