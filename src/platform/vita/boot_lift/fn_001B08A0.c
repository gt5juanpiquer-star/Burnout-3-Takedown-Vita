/* 0x001B08A0 — elevado automáticamente de 331 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — helper `FUN_001B0500` checks segment/sphere intersection, including endpoint */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D20(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_001B08A0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3786);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1B08A0: ;
    /* 1B08A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B08A1: mov ebp, esp */
    ebp = esp;
    /* 1B08A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B08A6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B08A9: movaps xmm6, xmmword ptr [eax] */
    lf_load_ps(&xm6, (eax));
    /* 1B08AC: movaps xmm3, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm3, (ecx + 0x10u));
    /* 1B08B0: movss xmm5, dword ptr [eax + 0xc] */
    xm5.u[0] = U32((eax + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B08B5: movaps xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 1B08B8: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1B08BB: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1B08BE: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1B08C1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B08C4: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1B08C8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1B08CC: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B08CF: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1B08D3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1B08D7: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1B08DB: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1B08DF: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1B08E2: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 1B08E5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1B08E8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B08EB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1B08EE: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1B08F2: mulss xmm5, xmm5 */
    xm5.f[0] = xm5.f[0] * xm5.f[0];
    /* 1B08F6: comiss xmm5, dword ptr [esp + 8] */
    lf_comiss(&fl, xm5.f[0], P_F32((esp + 0x8u), 0));
    /* 1B08FB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1B08FE: shufps xmm7, xmm2, 0x39 */
    lf_shufps(&xm7, &xm2, 0x39);
    /* 1B0902: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1B0906: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1B090A: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 1B090E: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 1B0914: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1B0918: jb 0x1b092e */
    if (CC_B(fl)) goto L_1B092E;
    /* 1B091A: comiss xmm5, dword ptr [esp + 4] */
    lf_comiss(&fl, xm5.f[0], P_F32((esp + 0x4u), 0));
    /* 1B091F: jb 0x1b09dc */
    if (CC_B(fl)) goto L_1B09DC;
    /* 1B0925: mov eax, 2 */
    eax = 0x2u;
    /* 1B092A: mov esp, ebp */
    esp = ebp;
    /* 1B092C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B092D: ret  */
    goto Lret;
L_1B092E: ;
    /* 1B092E: comiss xmm5, dword ptr [esp + 4] */
    lf_comiss(&fl, xm5.f[0], P_F32((esp + 0x4u), 0));
    /* 1B0933: jae 0x1b09dc */
    if (CC_AE(fl)) goto L_1B09DC;
    /* 1B0939: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 1B093C: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 1B093F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 1B0942: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1B0945: shufps xmm0, xmm1, 0x39 */
    lf_shufps(&xm0, &xm1, 0x39);
    /* 1B0949: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1B094D: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1B0950: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 1B0954: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1B0958: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1B095C: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 1B0960: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1B0963: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1B0966: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B0969: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1B096D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1B0971: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1B0974: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1B0978: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1B097C: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1B0980: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1B0984: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B098A: divss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x4u), 0);
    /* 1B0990: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1B0997: jb 0x1b09e5 */
    if (CC_B(fl)) goto L_1B09E5;
    /* 1B0999: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B09A1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1B09A4: jb 0x1b09e5 */
    if (CC_B(fl)) goto L_1B09E5;
    /* 1B09A6: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1B09AC: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1B09B0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B09B4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1B09B8: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1B09BB: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1B09BF: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 1B09C2: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 1B09C5: mov ecx, eax */
    ecx = eax;
    /* 1B09C7: movaps xmmword ptr [esp + 0x10], xmm4 */
    lf_store_ps_p((esp + 0x10u), &xm4);
    /* 1B09CC: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 1B09D1: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B09D7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1B09DA: jb 0x1b09e5 */
    if (CC_B(fl)) goto L_1B09E5;
L_1B09DC: ;
    /* 1B09DC: mov eax, 1 */
    eax = 0x1u;
    /* 1B09E1: mov esp, ebp */
    esp = ebp;
    /* 1B09E3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B09E4: ret  */
    goto Lret;
L_1B09E5: ;
    /* 1B09E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B09E7: mov esp, ebp */
    esp = ebp;
    /* 1B09E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B09EA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
