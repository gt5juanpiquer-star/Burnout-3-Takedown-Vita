/* 0x000BF860 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000BF860(uint32_t edx)
{
    XB_COV(2547);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_BF860: ;
    /* BF860: mov eax, dword ptr [0x5566e4] */
    eax = U32(0x005566E4u, 0);
    /* BF865: movsx ecx, byte ptr [0x55645e] */
    ecx = SX8(U8(0x0055645Eu, 0));
    /* BF86C: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BF86F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF872: jne 0xbf894 */
    if (CC_NE(fl)) goto L_BF894;
    /* BF874: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* BF879: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BF87C: je 0xbf883 */
    if (CC_E(fl)) goto L_BF883;
    /* BF87E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF881: jne 0xbf894 */
    if (CC_NE(fl)) goto L_BF894;
L_BF883: ;
    /* BF883: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* BF888: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BF88B: mov al, byte ptr [eax*4 + 0x5565b3] */
    SET_LO8(eax, U8((eax * 4 + 0x5565B3u), 0));
    /* BF892: jmp 0xbf8a3 */
    goto L_BF8A3;
L_BF894: ;
    /* BF894: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* BF899: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BF89C: mov al, byte ptr [eax*4 + 0x5564c3] */
    SET_LO8(eax, U8((eax * 4 + 0x5564C3u), 0));
L_BF8A3: ;
    /* BF8A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BF8A5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* BF8A8: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BF8AB: mov byte ptr [edx + 0x3c], al */
    U8((edx + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* BF8AE: jle 0xbf96d */
    if (CC_LE(fl)) goto L_BF96D;
    /* BF8B4: cmp dword ptr [0x556454], 1 */
    (void)lf_sub(&fl, U32(0x00556454u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BF8BB: je 0xbf96d */
    if (CC_E(fl)) goto L_BF96D;
    /* BF8C1: movss xmm0, dword ptr [ecx*8 + 0x5563c4] */
    xm0.u[0] = U32((ecx * 8 + 0x5563C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF8CA: subss xmm0, dword ptr [0x396114] */
    xm0.f[0] = xm0.f[0] - F32(0x00396114u, 0);
    /* BF8D2: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BF8DA: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF8E2: mulss xmm0, dword ptr [0x3b1c54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C54u, 0);
    /* BF8EA: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* BF8EF: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* BF8F5: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF8FB: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF901: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* BF907: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* BF90C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF912: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF918: movss dword ptr [edx + 0x2c], xmm0 */
    U32((edx + 0x2Cu), 0) = xm0.u[0];
    /* BF91D: movss xmm0, dword ptr [ecx*8 + 0x5563c0] */
    xm0.u[0] = U32((ecx * 8 + 0x5563C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF926: subss xmm0, dword ptr [0x3a2bc8] */
    xm0.f[0] = xm0.f[0] - F32(0x003A2BC8u, 0);
    /* BF92E: mulss xmm0, dword ptr [0x3b1c50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C50u, 0);
    /* BF936: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* BF93C: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* BF942: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* BF948: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF94E: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* BF954: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* BF95A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* BF95F: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF964: movss dword ptr [edx + 0x30], xmm0 */
    U32((edx + 0x30u), 0) = xm0.u[0];
    /* BF969: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BF96C: ret  */
    goto Lret;
L_BF96D: ;
    /* BF96D: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF975: movss dword ptr [edx + 0x2c], xmm0 */
    U32((edx + 0x2Cu), 0) = xm0.u[0];
    /* BF97A: movss dword ptr [edx + 0x30], xmm0 */
    U32((edx + 0x30u), 0) = xm0.u[0];
    /* BF97F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BF982: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
