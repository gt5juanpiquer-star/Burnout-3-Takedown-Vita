/* 0x00105070 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — → full brake via FUN_00104CA0(1.0); otherwise coast (all inputs zero). || * **FUN_00104CA0** (brake helper): with v+0x14C8 = -1 (reverse gear) the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00105070(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3010);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_105070: ;
    /* 105070: movss xmm1, dword ptr [ecx + 0x1570] */
    xm1.u[0] = U32((ecx + 0x1570u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105078: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105080: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 105083: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105084: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105087: jnp 0x1050a2 */
    if (CC_NP(fl)) goto L_1050A2;
    /* 105089: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105091: comiss xmm1, dword ptr [ecx + 0x1570] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x1570u), 0));
    /* 105098: jb 0x1050a2 */
    if (CC_B(fl)) goto L_1050A2;
    /* 10509A: movss dword ptr [ecx + 0x1570], xmm0 */
    U32((ecx + 0x1570u), 0) = xm0.u[0];
L_1050A2: ;
    /* 1050A2: mov eax, dword ptr [ecx + 0x14c8] */
    eax = U32((ecx + 0x14C8u), 0);
    /* 1050A8: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1050AB: jne 0x1050d1 */
    if (CC_NE(fl)) goto L_1050D1;
    /* 1050AD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1050B0: movss xmm1, dword ptr [esp + 4] */
    xm1.u[0] = P_U32((esp + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1050B6: movss dword ptr [ecx + 0x1404], xmm0 */
    U32((ecx + 0x1404u), 0) = xm0.u[0];
    /* 1050BE: movss dword ptr [ecx + 0x1400], xmm1 */
    U32((ecx + 0x1400u), 0) = xm1.u[0];
    /* 1050C6: movss dword ptr [ecx + 0x1414], xmm0 */
    U32((ecx + 0x1414u), 0) = xm0.u[0];
    /* 1050CE: ret 4 */
    goto Lret;
L_1050D1: ;
    /* 1050D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1050D3: je 0x1050f6 */
    if (CC_E(fl)) goto L_1050F6;
    /* 1050D5: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1050DB: movss dword ptr [ecx + 0x1404], xmm0 */
    U32((ecx + 0x1404u), 0) = xm0.u[0];
    /* 1050E3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1050E6: movss dword ptr [ecx + 0x1400], xmm0 */
    U32((ecx + 0x1400u), 0) = xm0.u[0];
    /* 1050EE: movss dword ptr [ecx + 0x1414], xmm0 */
    U32((ecx + 0x1414u), 0) = xm0.u[0];
L_1050F6: ;
    /* 1050F6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
