/* 0x00056D30 — elevado automáticamente de 441 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00056D30(uint32_t a_s0)
{
    XB_COV(1661);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_56D30: ;
    /* 56D30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56D31: mov ebp, esp */
    ebp = esp;
    /* 56D33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 56D36: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 56D39: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 56D3C: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 56D3F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 56D41: movss xmm1, dword ptr [eax + 0x150] */
    xm1.u[0] = U32((eax + 0x150u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56D49: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 56D51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56D52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56D53: je 0x56e7a */
    if (CC_E(fl)) goto L_56E7A;
    /* 56D59: movss xmm2, dword ptr [0x389988] */
    xm2.u[0] = U32(0x00389988u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56D61: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 56D64: movss dword ptr [ecx + 0x24], xmm3 */
    U32((ecx + 0x24u), 0) = xm3.u[0];
    /* 56D69: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 56D6C: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 56D6F: jbe 0x56dbe */
    if (CC_BE(fl)) goto L_56DBE;
    /* 56D71: movss xmm4, dword ptr [0x54ff08] */
    xm4.u[0] = U32(0x0054FF08u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 56D79: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 56D7C: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 56D7F: mulss xmm5, dword ptr [0x3b1e70] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1E70u, 0);
    /* 56D87: jbe 0x56d9b */
    if (CC_BE(fl)) goto L_56D9B;
    /* 56D89: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56D91: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 56D95: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 56D99: jmp 0x56dbe */
    goto L_56DBE;
L_56D9B: ;
    /* 56D9B: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56DA3: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 56DA7: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 56DAB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 56DAE: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 56DB2: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 56DB6: addss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1C30u, 0);
L_56DBE: ;
    /* 56DBE: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 56DC1: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 56DC5: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 56DCA: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* 56DD0: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 56DD5: movaps xmmword ptr [ecx + 0x10], xmm2 */
    lf_store_ps((ecx + 0x10u), &xm2);
    /* 56DD9: movss xmm2, dword ptr [eax + 0x30] */
    xm2.u[0] = U32((eax + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56DDE: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 56DE2: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 56DE8: movss xmm2, dword ptr [eax + 0x34] */
    xm2.u[0] = U32((eax + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56DED: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 56DF1: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 56DF5: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56DFD: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 56E03: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 56E07: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 56E0B: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56E11: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 56E15: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 56E1B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 56E1F: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 56E23: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 56E27: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56E2D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 56E31: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56E36: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 56E3C: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 56E42: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 56E46: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 56E4A: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 56E4D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 56E53: movss xmm0, dword ptr [eax + 0x2c] */
    xm0.u[0] = U32((eax + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56E58: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 56E5C: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 56E62: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 56E64: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 56E6A: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 56E6E: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 56E71: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 56E74: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 56E77: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
L_56E7A: ;
    /* 56E7A: movss xmm2, dword ptr [0x3a6d7c] */
    xm2.u[0] = U32(0x003A6D7Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56E82: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 56E85: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 56E88: jbe 0x56e95 */
    if (CC_BE(fl)) goto L_56E95;
    /* 56E8A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 56E8D: mulss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D10u, 0);
L_56E95: ;
    /* 56E95: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 56E98: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 56E9C: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 56EA1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 56EA7: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 56EAC: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 56EB0: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56EB8: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 56EBB: jbe 0x56ec8 */
    if (CC_BE(fl)) goto L_56EC8;
    /* 56EBD: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 56EC0: mulss xmm3, dword ptr [0x3b1bdc] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1BDCu, 0);
L_56EC8: ;
    /* 56EC8: comiss xmm1, dword ptr [0x54ff10] */
    lf_comiss(&fl, xm1.f[0], F32(0x0054FF10u, 0));
    /* 56ECF: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 56ED2: movss dword ptr [eax + 0x2c], xmm3 */
    U32((eax + 0x2Cu), 0) = xm3.u[0];
    /* 56ED7: jb 0x56ee1 */
    if (CC_B(fl)) goto L_56EE1;
    /* 56ED9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 56EDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 56EDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56EDD: mov esp, ebp */
    esp = ebp;
    /* 56EDF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56EE0: ret  */
    goto Lret;
L_56EE1: ;
    /* 56EE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 56EE2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 56EE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56EE5: mov esp, ebp */
    esp = ebp;
    /* 56EE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56EE8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
