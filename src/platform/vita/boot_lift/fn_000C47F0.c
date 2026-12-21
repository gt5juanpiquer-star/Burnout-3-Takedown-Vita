/* 0x000C47F0 — elevado automáticamente de 382 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C47F0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2585);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C47F0: ;
    /* C47F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C47F1: mov ebp, esp */
    ebp = esp;
    /* C47F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C47F6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C47F9: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C47FE: movss xmm1, dword ptr [0x57088c] */
    xm1.u[0] = U32(0x0057088Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C4806: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C4809: jae 0xc4968 */
    if (CC_AE(fl)) goto L_C4968;
    /* C480F: mov ecx, dword ptr [0x557d50] */
    ecx = U32(0x00557D50u, 0);
    /* C4815: mov edx, dword ptr [0x557d54] */
    edx = U32(0x00557D54u, 0);
    /* C481B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C4823: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C4827: mov ecx, dword ptr [0x557d58] */
    ecx = U32(0x00557D58u, 0);
    /* C482D: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C4831: mov cl, byte ptr [0x55691a] */
    SET_LO8(ecx, U8(0x0055691Au, 0));
    /* C4837: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* C4839: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* C483D: mov edx, dword ptr [0x557d5c] */
    edx = U32(0x00557D5Cu, 0);
    /* C4843: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C4847: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* C484A: je 0xc4856 */
    if (CC_E(fl)) goto L_C4856;
    /* C484C: mov cl, byte ptr [0x556b14] */
    SET_LO8(ecx, U8(0x00556B14u, 0));
    /* C4852: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* C4854: jne 0xc4860 */
    if (CC_NE(fl)) goto L_C4860;
L_C4856: ;
    /* C4856: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C485B: addss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x18u), 0);
L_C4860: ;
    /* C4860: movss dword ptr [eax + 0x18], xmm1 */
    U32((eax + 0x18u), 0) = xm1.u[0];
    /* C4865: movss xmm1, dword ptr [0x570854] */
    xm1.u[0] = U32(0x00570854u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C486D: comiss xmm1, dword ptr [eax + 0x18] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0x18u), 0));
    /* C4871: jbe 0xc489a */
    if (CC_BE(fl)) goto L_C489A;
    /* C4873: movss xmm1, dword ptr [0x570890] */
    xm1.u[0] = U32(0x00570890u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C487B: mulss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x18u), 0);
    /* C4880: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C4883: mulss xmm0, dword ptr [0x3b1e64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E64u, 0);
    /* C488B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* C488F: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* C4895: jmp 0xc4941 */
    goto L_C4941;
L_C489A: ;
    /* C489A: movss xmm2, dword ptr [0x5708f8] */
    xm2.u[0] = U32(0x005708F8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C48A2: comiss xmm2, dword ptr [eax + 0x18] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0x18u), 0));
    /* C48A6: jbe 0xc48cb */
    if (CC_BE(fl)) goto L_C48CB;
    /* C48A8: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C48AD: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C48B1: mulss xmm0, dword ptr [0x57089c] */
    xm0.f[0] = xm0.f[0] * F32(0x0057089Cu, 0);
    /* C48B9: mulss xmm0, dword ptr [0x3b1e60] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E60u, 0);
    /* C48C1: addss xmm0, dword ptr [0x3b1b28] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B28u, 0);
    /* C48C9: jmp 0xc4941 */
    goto L_C4941;
L_C48CB: ;
    /* C48CB: movss xmm1, dword ptr [0x5708dc] */
    xm1.u[0] = U32(0x005708DCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C48D3: comiss xmm1, dword ptr [eax + 0x18] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0x18u), 0));
    /* C48D7: ja 0xc4941 */
    if (CC_A(fl)) goto L_C4941;
    /* C48D9: movss xmm2, dword ptr [0x570878] */
    xm2.u[0] = U32(0x00570878u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C48E1: comiss xmm2, dword ptr [eax + 0x18] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0x18u), 0));
    /* C48E5: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* C48E8: jbe 0xc4932 */
    if (CC_BE(fl)) goto L_C4932;
    /* C48EA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C48EC: je 0xc4941 */
    if (CC_E(fl)) goto L_C4941;
    /* C48EE: mov edx, dword ptr [0x557d50] */
    edx = U32(0x00557D50u, 0);
    /* C48F4: movss xmm2, dword ptr [eax + 0x18] */
    xm2.u[0] = U32((eax + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C48F9: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* C48FC: mov edx, dword ptr [0x557d54] */
    edx = U32(0x00557D54u, 0);
    /* C4902: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* C4906: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* C490C: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* C4910: mov edx, dword ptr [0x557d5c] */
    edx = U32(0x00557D5Cu, 0);
    /* C4916: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C491A: mulss xmm2, dword ptr [0x570870] */
    xm2.f[0] = xm2.f[0] * F32(0x00570870u, 0);
    /* C4922: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* C4926: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C492C: movaps xmm1, xmmword ptr [esp] */
    lf_load_ps(&xm1, (esp));
    /* C4930: jmp 0xc493d */
    goto L_C493D;
L_C4932: ;
    /* C4932: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C4934: je 0xc4941 */
    if (CC_E(fl)) goto L_C4941;
    /* C4936: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
L_C493D: ;
    /* C493D: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_C4941: ;
    /* C4941: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* C4944: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* C4949: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* C494C: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* C494F: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* C4955: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* C4959: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* C495E: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* C4961: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* C4964: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_C4968: ;
    /* C4968: mov esp, ebp */
    esp = ebp;
    /* C496A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C496B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
