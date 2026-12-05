/* 0x00012930 — elevado automáticamente de 381 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00012200(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00012930(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(1118);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_12930: ;
    /* 12930: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12933: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12934: mov edi, dword ptr [eax + 0x40] */
    edi = U32((eax + 0x40u), 0);
    /* 12937: call 0x12200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00012200)();
    /* 1293C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1293E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12940: je 0x12967 */
    if (CC_E(fl)) goto L_12967;
    /* 12942: mov eax, dword ptr [esi + 0x254] */
    eax = U32((esi + 0x254u), 0);
    /* 12948: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1294A: je 0x1295d */
    if (CC_E(fl)) goto L_1295D;
    /* 1294C: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1294F: jne 0x12967 */
    if (CC_NE(fl)) goto L_12967;
    /* 12951: mov dword ptr [esi + 0x254], 3 */
    U32((esi + 0x254u), 0) = (uint32_t)(0x3u);
    /* 1295B: jmp 0x12967 */
    goto L_12967;
L_1295D: ;
    /* 1295D: mov dword ptr [esi + 0x254], 1 */
    U32((esi + 0x254u), 0) = (uint32_t)(0x1u);
L_12967: ;
    /* 12967: mov eax, dword ptr [esi + 0x254] */
    eax = U32((esi + 0x254u), 0);
    /* 1296D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1296E: je 0x129f6 */
    if (CC_E(fl)) goto L_129F6;
    /* 12974: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 12977: jne 0x12a6e */
    if (CC_NE(fl)) goto L_12A6E;
    /* 1297D: movss xmm0, dword ptr [esi + 0x250] */
    xm0.u[0] = U32((esi + 0x250u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12985: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 12988: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1298B: jbe 0x129ee */
    if (CC_BE(fl)) goto L_129EE;
    /* 1298D: movss xmm2, dword ptr [0x60edcc] */
    xm2.u[0] = U32(0x0060EDCCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12995: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 1299D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 129A1: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 129A9: movss dword ptr [esi + 0x250], xmm0 */
    U32((esi + 0x250u), 0) = xm0.u[0];
    /* 129B1: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 129B7: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 129BD: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 129C3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 129C9: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 129CF: minss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 129D5: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 129DB: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 129E1: movss dword ptr [esi + 0x250], xmm0 */
    U32((esi + 0x250u), 0) = xm0.u[0];
    /* 129E9: jmp 0x12a6e */
    goto L_12A6E;
L_129EE: ;
    /* 129EE: mov dword ptr [esi + 0x254], edx */
    U32((esi + 0x254u), 0) = (uint32_t)(edx);
    /* 129F4: jmp 0x12a6e */
    goto L_12A6E;
L_129F6: ;
    /* 129F6: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 129FE: comiss xmm1, dword ptr [esi + 0x250] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x250u), 0));
    /* 12A05: jbe 0x12a64 */
    if (CC_BE(fl)) goto L_12A64;
    /* 12A07: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A0F: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 12A17: addss xmm0, dword ptr [esi + 0x250] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x250u), 0);
    /* 12A1F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 12A25: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 12A28: movss dword ptr [esi + 0x250], xmm0 */
    U32((esi + 0x250u), 0) = xm0.u[0];
    /* 12A30: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 12A36: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 12A3C: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A42: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 12A48: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 12A4E: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 12A54: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A5A: movss dword ptr [esi + 0x250], xmm0 */
    U32((esi + 0x250u), 0) = xm0.u[0];
    /* 12A62: jmp 0x12a6e */
    goto L_12A6E;
L_12A64: ;
    /* 12A64: mov dword ptr [esi + 0x254], 2 */
    U32((esi + 0x254u), 0) = (uint32_t)(0x2u);
L_12A6E: ;
    /* 12A6E: cmp byte ptr [edi + 0xc], dl */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 12A71: jle 0x12ab0 */
    if (CC_LE(fl)) goto L_12AB0;
    /* 12A73: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 12A77: add ecx, 0xf60 */
    ecx = lf_add(&fl, ecx, 0xF60u, 0xFFFFFFFFu, 0x80000000u);
    /* 12A7D: lea eax, [edi + 0xafc] */
    eax = (edi + 0xAFCu);
    /* 12A83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A84: jmp 0x12a90 */
    goto L_12A90;
L_12A90: ;
    /* 12A90: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A94: mulss xmm0, dword ptr [esi + 0x250] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x250u), 0);
    /* 12A9C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 12AA0: movsx ebx, byte ptr [edi + 0xc] */
    ebx = SX8(U8((edi + 0xCu), 0));
    /* 12AA4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12AA5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AA8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AAB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 12AAD: jl 0x12a90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_12A90; }
    /* 12AAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_12AB0: ;
    /* 12AB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12AB1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AB4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
