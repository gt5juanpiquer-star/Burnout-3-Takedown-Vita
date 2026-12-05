/* 0x00163380 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00163380(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3374);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_163380: ;
    /* 163380: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163381: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 163385: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 163388: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16338A: mov cx, word ptr [eax + 4] */
    SET_LO16(ecx, U16((eax + 0x4u), 0));
    /* 16338E: mov eax, ecx */
    eax = ecx;
    /* 163390: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 163395: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 163398: je 0x163400 */
    if (CC_E(fl)) goto L_163400;
    /* 16339A: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 16339D: je 0x163400 */
    if (CC_E(fl)) goto L_163400;
    /* 16339F: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1633A2: je 0x163400 */
    if (CC_E(fl)) goto L_163400;
    /* 1633A4: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1633A7: je 0x163400 */
    if (CC_E(fl)) goto L_163400;
    /* 1633A9: test ch, 8 */
    (void)lf_logic(&fl, HI8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1633AC: jne 0x163400 */
    if (CC_NE(fl)) goto L_163400;
    /* 1633AE: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1633B2: movss xmm1, dword ptr [edx + 0x14] */
    xm1.u[0] = U32((edx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1633B7: comiss xmm1, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A44u, 0));
    /* 1633BE: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1633C3: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* 1633C7: jbe 0x163400 */
    if (CC_BE(fl)) goto L_163400;
    /* 1633C9: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1633CE: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 1633D1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1633D3: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1633D6: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1633DB: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1633E1: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1633E5: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1633E7: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1633EB: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1633F1: comiss xmm1, dword ptr [esp] */
    lf_comiss(&fl, xm1.f[0], F32((esp), 0));
    /* 1633F5: jbe 0x163400 */
    if (CC_BE(fl)) goto L_163400;
    /* 1633F7: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1633FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1633FE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1633FF: ret  */
    goto Lret;
L_163400: ;
    /* 163400: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 163402: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 163403: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
