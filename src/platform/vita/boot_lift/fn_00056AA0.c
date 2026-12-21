/* 0x00056AA0 — elevado automáticamente de 648 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00056AA0(uint32_t a_s0)
{
    XB_COV(1660);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_56AA0: ;
    /* 56AA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56AA1: mov ebp, esp */
    ebp = esp;
    /* 56AA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 56AA6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 56AA9: movss xmm1, dword ptr [0x54ff40] */
    xm1.u[0] = U32(0x0054FF40u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56AB1: movss xmm5, dword ptr [0x3b1a50] */
    xm5.u[0] = U32(0x003B1A50u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 56AB9: movss xmm6, dword ptr [0x3b1af0] */
    xm6.u[0] = U32(0x003B1AF0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 56AC1: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 56AC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56ACA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 56ACD: movss xmm2, dword ptr [esi + 0x150] */
    xm2.u[0] = U32((esi + 0x150u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56AD5: subss xmm2, dword ptr [esi + 0x154] */
    xm2.f[0] = xm2.f[0] - F32((esi + 0x154u), 0);
    /* 56ADD: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 56AE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56AE1: jbe 0x56c83 */
    if (CC_BE(fl)) goto L_56C83;
    /* 56AE7: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 56AEA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 56AEE: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 56AF2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 56AF5: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 56AF9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 56AFC: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 56AFF: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 56B03: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56B08: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 56B0C: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 56B10: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 56B14: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 56B1A: movss xmm1, dword ptr [esi + 0x24] */
    xm1.u[0] = U32((esi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56B1F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 56B23: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 56B27: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 56B2D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 56B31: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56B39: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 56B3D: movss xmm7, dword ptr [esp + 8] */
    xm7.u[0] = P_U32((esp + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56B43: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 56B47: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* 56B4D: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 56B51: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 56B55: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 56B59: movss xmm7, dword ptr [esp + 0xc] */
    xm7.u[0] = P_U32((esp + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56B5F: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 56B63: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 56B69: movss xmm7, dword ptr [esi + 0x18] */
    xm7.u[0] = U32((esi + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56B6E: subss xmm7, dword ptr [esp + 0x18] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x18u), 0);
    /* 56B74: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 56B78: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 56B7C: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 56B7F: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* 56B85: movss xmm7, dword ptr [esi + 0x1c] */
    xm7.u[0] = U32((esi + 0x1Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56B8A: subss xmm7, dword ptr [esp + 0x1c] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 56B90: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 56B94: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 56B96: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 56B9C: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 56BA0: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 56BA3: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 56BA6: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 56BA9: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 56BAC: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 56BAF: movaps xmm7, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm7, (eax + 0x10u));
    /* 56BB3: movaps xmmword ptr [esp + 0x20], xmm7 */
    lf_store_ps_p((esp + 0x20u), &xm7);
    /* 56BB8: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 56BBE: movaps xmm7, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm7, (esp + 0x20u));
    /* 56BC3: movaps xmmword ptr [eax + 0x10], xmm7 */
    lf_store_ps((eax + 0x10u), &xm7);
    /* 56BC7: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 56BCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 56BCC: je 0x56c83 */
    if (CC_E(fl)) goto L_56C83;
    /* 56BD2: movss xmm7, dword ptr [esi + 0x30] */
    xm7.u[0] = U32((esi + 0x30u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56BD7: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 56BDB: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* 56BE1: movss xmm7, dword ptr [esi + 0x34] */
    xm7.u[0] = U32((esi + 0x34u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56BE6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 56BEA: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 56BEE: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* 56BF4: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 56BF8: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 56BFC: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56C02: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 56C06: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 56C0C: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 56C10: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 56C14: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56C1A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 56C1E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 56C24: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56C29: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 56C2D: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 56C33: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 56C37: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 56C3D: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56C42: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 56C46: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 56C4C: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 56C50: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 56C52: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 56C58: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 56C5C: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 56C5F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 56C62: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 56C65: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 56C68: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 56C6B: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 56C6F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 56C74: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 56C7A: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 56C7F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_56C83: ;
    /* 56C83: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 56C86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 56C88: je 0x56d0f */
    if (CC_E(fl)) goto L_56D0F;
    /* 56C8E: comiss xmm2, xmm6 */
    lf_comiss(&fl, xm2.f[0], xm6.f[0]);
    /* 56C91: jbe 0x56c9b */
    if (CC_BE(fl)) goto L_56C9B;
    /* 56C93: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 56C96: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 56C99: jmp 0x56cb5 */
    goto L_56CB5;
L_56C9B: ;
    /* 56C9B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 56C9E: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 56CA2: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 56CA5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 56CA9: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 56CB1: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
L_56CB5: ;
    /* 56CB5: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 56CBA: movss xmm0, dword ptr [0x54ff0c] */
    xm0.u[0] = U32(0x0054FF0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56CC2: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 56CC5: movss dword ptr [eax + 0x2c], xmm1 */
    U32((eax + 0x2Cu), 0) = xm1.u[0];
    /* 56CCA: jbe 0x56d0f */
    if (CC_BE(fl)) goto L_56D0F;
    /* 56CCC: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 56CD0: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 56CD3: jbe 0x56cfa */
    if (CC_BE(fl)) goto L_56CFA;
    /* 56CD5: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* 56CD8: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 56CDC: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 56CE0: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 56CE5: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 56CE9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 56CEF: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 56CF4: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 56CF8: jmp 0x56d0f */
    goto L_56D0F;
L_56CFA: ;
    /* 56CFA: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 56CFC: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 56CFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56D00: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 56D03: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 56D08: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
L_56D0F: ;
    /* 56D0F: comiss xmm2, dword ptr [0x54ff44] */
    lf_comiss(&fl, xm2.f[0], F32(0x0054FF44u, 0));
    /* 56D16: jb 0x56d20 */
    if (CC_B(fl)) goto L_56D20;
    /* 56D18: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 56D1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 56D1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56D1C: mov esp, ebp */
    esp = ebp;
    /* 56D1E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56D1F: ret  */
    goto Lret;
L_56D20: ;
    /* 56D20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 56D21: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 56D23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56D24: mov esp, ebp */
    esp = ebp;
    /* 56D26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56D27: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
