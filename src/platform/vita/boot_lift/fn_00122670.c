/* 0x00122670 — elevado automáticamente de 652 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00122270` @0x001222B1, the LOOSE (state 1) **hinge integrator** */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FF670(void);
extern void fn_00109410(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_00122670(float xmm2, uint32_t a_s0)
{
    XB_COV(3127);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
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
    xm2.f[0] = xmm2;
    esp = lf_base + 272 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_122670: ;
    /* 122670: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 122671: mov ebp, esp */
    ebp = esp;
    /* 122673: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122676: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12267C: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 122682: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 122683: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 122686: movaps xmm1, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm1, (ebx + 0x70u));
    /* 12268A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 12268E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122692: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 122696: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 122699: movaps xmm0, xmmword ptr [ebx + 0x80] */
    lf_load_ps(&xm0, (ebx + 0x80u));
    /* 1226A0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1226A3: movaps xmmword ptr [ebx + 0x80], xmm0 */
    lf_store_ps((ebx + 0x80u), &xm0);
    /* 1226AA: movaps xmm0, xmmword ptr [ebx + 0x80] */
    lf_load_ps(&xm0, (ebx + 0x80u));
    /* 1226B1: movaps xmm1, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm1, (ebx + 0x90u));
    /* 1226B8: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1226BB: movaps xmmword ptr [ebx + 0x90], xmm1 */
    lf_store_ps((ebx + 0x90u), &xm1);
    /* 1226C2: movss xmm0, dword ptr [ebx + 0x90] */
    xm0.u[0] = U32((ebx + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1226CA: movaps xmm1, xmmword ptr [ebx + 0x50] */
    lf_load_ps(&xm1, (ebx + 0x50u));
    /* 1226CE: movaps xmm3, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm3, (ebx + 0x40u));
    /* 1226D2: movaps xmm4, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm4, (ebx + 0x30u));
    /* 1226D6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1226DC: movss xmm0, dword ptr [ebx + 0x94] */
    xm0.u[0] = U32((ebx + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1226E4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1226EA: movss xmm0, dword ptr [ebx + 0x98] */
    xm0.u[0] = U32((ebx + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1226F2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1226F8: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1226FC: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122700: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 122704: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 122707: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 12270B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12270F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 122713: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 122716: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 12271A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12271E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 122722: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 122728: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 12272B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 12272E: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 122731: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 122734: movaps xmmword ptr [ebx + 0xa0], xmm0 */
    lf_store_ps((ebx + 0xA0u), &xm0);
    /* 12273B: mov eax, dword ptr [ebx + 0xb8] */
    eax = U32((ebx + 0xB8u), 0);
    /* 122741: movaps xmm0, xmmword ptr [ebx + 0xa0] */
    lf_load_ps(&xm0, (ebx + 0xA0u));
    /* 122748: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 12274C: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 122750: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 122754: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 122757: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 12275B: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 12275F: shufps xmm0, xmm0, 0xd2 */
    lf_shufps(&xm0, &xm0, 0xD2);
    /* 122763: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 122766: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 12276A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 12276D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 122770: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 122774: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 122777: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 12277B: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 12277E: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 122781: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 122785: mov eax, dword ptr [ebx + 0xb8] */
    eax = U32((ebx + 0xB8u), 0);
    /* 12278B: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 12278F: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 122793: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 122796: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 12279A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 12279D: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 1227A1: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1227A4: movaps xmm2, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm2, (eax + 0x10u));
    /* 1227A8: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1227AB: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 1227AE: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 1227B1: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* 1227B5: mov eax, dword ptr [ebx + 0xb8] */
    eax = U32((ebx + 0xB8u), 0);
    /* 1227BB: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 1227BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1227BF: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 1227C3: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1227C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1227C7: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 1227CB: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1227CE: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 1227D2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1227D5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1227D8: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1227DB: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 1227DE: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1227E1: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1227E4: mov esi, dword ptr [ebx + 0xb8] */
    esi = U32((ebx + 0xB8u), 0);
    /* 1227EA: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 1227EF: mov eax, dword ptr [ebx + 0xb8] */
    eax = U32((ebx + 0xB8u), 0);
    /* 1227F5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1227F8: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1227FD: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 122801: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 122806: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12280A: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 12280F: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122815: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 12281B: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122821: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 122827: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12282D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 122833: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122839: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 12283F: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122845: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 12284B: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122851: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 122857: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12285D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 122863: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122869: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 12286F: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122875: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 12287C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12287D: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 122883: mov ecx, 0xc */
    ecx = 0xCu;
    /* 122888: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 12288C: lea edi, [esp + 0x84] */
    edi = (esp + 0x84u);
    /* 122893: mov edx, ebx */
    edx = ebx;
    /* 122895: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 122899: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 12289B: call 0x109410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00109410)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1228A0: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1228A5: lea esi, [ebx + 0x30] */
    esi = (ebx + 0x30u);
    /* 1228A8: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1228AB: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1228B0: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1228B4: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1228B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1228BA: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 1228BE: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1228C2: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 1228C6: call 0x109410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00109410)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1228CB: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1228D0: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1228D3: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1228D8: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1228DC: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1228E1: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 1228E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1228E6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1228E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1228EA: movaps xmmword ptr [ebx + 0x70], xmm0 */
    lf_store_ps((ebx + 0x70u), &xm0);
    /* 1228EE: movaps xmmword ptr [ebx + 0x80], xmm0 */
    lf_store_ps((ebx + 0x80u), &xm0);
    /* 1228F5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1228F6: mov esp, ebp */
    esp = ebp;
    /* 1228F8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1228F9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
