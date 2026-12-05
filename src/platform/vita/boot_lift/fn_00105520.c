/* 0x00105520 — elevado automáticamente de 493 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — drift-gate fix in the same session: `FUN_00105150` reads || * route: `racecar+0x134C == 0` → **FUN_00105150** (the reduced driver — */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00105070(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00105520(uint32_t ecx)
{
    XB_COV(3013);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
L_105520: ;
    /* 105520: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 105523: mov eax, dword ptr [ecx + 0x1568] */
    eax = U32((ecx + 0x1568u), 0);
    /* 105529: movss xmm0, dword ptr [eax + 0x23c0] */
    xm0.u[0] = U32((eax + 0x23C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105531: mulss xmm0, dword ptr [0x47a51c] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A51Cu, 0);
    /* 105539: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105541: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 105549: mulss xmm0, dword ptr [0x3b1e24] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E24u, 0);
    /* 105551: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 105556: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 10555C: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 105562: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105568: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 10556E: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* 105573: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 105579: mov eax, dword ptr [ecx + 0x1524] */
    eax = U32((ecx + 0x1524u), 0);
    /* 10557F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 105582: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105588: movss dword ptr [ecx + 0x1408], xmm0 */
    U32((ecx + 0x1408u), 0) = xm0.u[0];
    /* 105590: je 0x1055a1 */
    if (CC_E(fl)) goto L_1055A1;
    /* 105592: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 105595: je 0x1055a1 */
    if (CC_E(fl)) goto L_1055A1;
    /* 105597: mov dword ptr [ecx + 0x1524], 4 */
    U32((ecx + 0x1524u), 0) = (uint32_t)(0x4u);
L_1055A1: ;
    /* 1055A1: mov edx, dword ptr [ecx + 0x1568] */
    edx = U32((ecx + 0x1568u), 0);
    /* 1055A7: movss xmm0, dword ptr [edx + 0x23c4] */
    xm0.u[0] = U32((edx + 0x23C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1055AF: subss xmm0, dword ptr [ecx + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0xBCu), 0);
    /* 1055B7: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1055BA: jbe 0x1055d9 */
    if (CC_BE(fl)) goto L_1055D9;
    /* 1055BC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1055BF: movss dword ptr [ecx + 0x1414], xmm1 */
    U32((ecx + 0x1414u), 0) = xm1.u[0];
    /* 1055C7: movss dword ptr [ecx + 0x1400], xmm1 */
    U32((ecx + 0x1400u), 0) = xm1.u[0];
    /* 1055CF: movss dword ptr [ecx + 0x1404], xmm0 */
    U32((ecx + 0x1404u), 0) = xm0.u[0];
    /* 1055D7: jmp 0x105644 */
    goto L_105644;
L_1055D9: ;
    /* 1055D9: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1055DC: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1055DF: subss xmm4, dword ptr [0x5a3dd0] */
    xm4.f[0] = xm4.f[0] - F32(0x005A3DD0u, 0);
    /* 1055E7: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 1055EA: jbe 0x10561c */
    if (CC_BE(fl)) goto L_10561C;
    /* 1055EC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1055F1: call 0x105070 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00105070)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1055F6: mov eax, dword ptr [ecx + 0x1568] */
    eax = U32((ecx + 0x1568u), 0);
    /* 1055FC: movss xmm0, dword ptr [0x3b1e20] */
    xm0.u[0] = U32(0x003B1E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105604: comiss xmm0, dword ptr [eax + 0x23c4] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x23C4u), 0));
    /* 10560B: jbe 0x105709 */
    if (CC_BE(fl)) goto L_105709;
    /* 105611: mov byte ptr [ecx + 0x1552], 1 */
    U8((ecx + 0x1552u), 0) = (uint8_t)(0x1u);
    /* 105618: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10561B: ret  */
    goto Lret;
L_10561C: ;
    /* 10561C: mov edx, dword ptr [ecx + 0x13f4] */
    edx = U32((ecx + 0x13F4u), 0);
    /* 105622: mov eax, dword ptr [edx + 0x134c] */
    eax = U32((edx + 0x134Cu), 0);
    /* 105628: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10562A: je 0x10563c */
    if (CC_E(fl)) goto L_10563C;
    /* 10562C: movss dword ptr [ecx + 0x1400], xmm2 */
    U32((ecx + 0x1400u), 0) = xm2.u[0];
    /* 105634: movss dword ptr [ecx + 0x1414], xmm2 */
    U32((ecx + 0x1414u), 0) = xm2.u[0];
L_10563C: ;
    /* 10563C: movss dword ptr [ecx + 0x1404], xmm2 */
    U32((ecx + 0x1404u), 0) = xm2.u[0];
L_105644: ;
    /* 105644: movss xmm0, dword ptr [ecx + 0x1574] */
    xm0.u[0] = U32((ecx + 0x1574u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10564C: movss xmm2, dword ptr [0x60edd0] */
    xm2.u[0] = U32(0x0060EDD0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 105654: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 105657: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 10565A: jbe 0x105674 */
    if (CC_BE(fl)) goto L_105674;
    /* 10565C: movss xmm4, dword ptr [ecx + 0x1574] */
    xm4.u[0] = U32((ecx + 0x1574u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 105664: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 105668: mulss xmm4, dword ptr [0x3b1a44] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A44u, 0);
    /* 105670: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
L_105674: ;
    /* 105674: movss xmm4, dword ptr [ecx + 0x1400] */
    xm4.u[0] = U32((ecx + 0x1400u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 10567C: ucomiss xmm4, dword ptr [ecx + 0x156c] */
    lf_comiss(&fl, xm4.f[0], F32((ecx + 0x156Cu), 0));
    /* 105683: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105684: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105687: jnp 0x1056c4 */
    if (CC_NP(fl)) goto L_1056C4;
    /* 105689: ucomiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 10568C: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 10568D: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105690: jp 0x1056a3 */
    if (CC_P(fl)) goto L_1056A3;
    /* 105692: movss xmm4, dword ptr [0x3b1e1c] */
    xm4.u[0] = U32(0x003B1E1Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 10569A: comiss xmm4, dword ptr [ecx + 0xbc] */
    lf_comiss(&fl, xm4.f[0], F32((ecx + 0xBCu), 0));
    /* 1056A1: ja 0x1056b2 */
    if (CC_A(fl)) goto L_1056B2;
L_1056A3: ;
    /* 1056A3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1056A6: mulss xmm3, dword ptr [0x3b1a48] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A48u, 0);
    /* 1056AE: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
L_1056B2: ;
    /* 1056B2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1056B5: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1056B9: movss dword ptr [ecx + 0x1574], xmm3 */
    U32((ecx + 0x1574u), 0) = xm3.u[0];
    /* 1056C1: movaps xmm0, xmm2 */
    xm0 = xm2;
L_1056C4: ;
    /* 1056C4: mov eax, dword ptr [ecx + 0x1400] */
    eax = U32((ecx + 0x1400u), 0);
    /* 1056CA: movss xmm2, dword ptr [ecx + 0x1400] */
    xm2.u[0] = U32((ecx + 0x1400u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1056D2: ucomiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1056D5: mov dword ptr [ecx + 0x156c], eax */
    U32((ecx + 0x156Cu), 0) = (uint32_t)(eax);
    /* 1056DB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1056DC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1056DF: jp 0x1056f5 */
    if (CC_P(fl)) goto L_1056F5;
    /* 1056E1: movss dword ptr [ecx + 0x1400], xmm0 */
    U32((ecx + 0x1400u), 0) = xm0.u[0];
    /* 1056E9: movss dword ptr [ecx + 0x1414], xmm0 */
    U32((ecx + 0x1414u), 0) = xm0.u[0];
    /* 1056F1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1056F4: ret  */
    goto Lret;
L_1056F5: ;
    /* 1056F5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1056F9: movss dword ptr [ecx + 0x1400], xmm1 */
    U32((ecx + 0x1400u), 0) = xm1.u[0];
    /* 105701: movss dword ptr [ecx + 0x1414], xmm1 */
    U32((ecx + 0x1414u), 0) = xm1.u[0];
L_105709: ;
    /* 105709: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10570C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
