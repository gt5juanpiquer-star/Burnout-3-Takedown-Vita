/* 0x000E8040 — elevado automáticamente de 364 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E8040(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2834);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E8040: ;
    /* E8040: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* E8043: movss xmm1, dword ptr [eax + 0x13c] */
    xm1.u[0] = U32((eax + 0x13Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E804B: subss xmm1, dword ptr [esi] */
    xm1.f[0] = xm1.f[0] - F32((esi), 0);
    /* E804F: movss xmm3, dword ptr [0x3b1af0] */
    xm3.u[0] = U32(0x003B1AF0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E8057: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E805A: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* E8060: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* E8065: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* E806B: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* E8071: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8077: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* E807D: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* E8082: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E8088: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E808B: subss xmm0, dword ptr [0x3b1dc8] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1DC8u, 0);
    /* E8093: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* E8099: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* E809F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* E80A4: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E80A9: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* E80AF: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* E80B5: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* E80BB: movss xmm3, dword ptr [0x571d6c] */
    xm3.u[0] = U32(0x00571D6Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E80C3: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E80CB: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* E80CE: mulss xmm5, dword ptr [esp + 0xc] */
    xm5.f[0] = xm5.f[0] * P_F32((esp + 0xCu), 0);
    /* E80D4: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E80D7: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* E80DB: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* E80DE: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* E80DF: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* E80E2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E80E8: jp 0xe813a */
    if (CC_P(fl)) goto L_E813A;
    /* E80EA: mulss xmm3, dword ptr [esp + 0x10] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x10u), 0);
    /* E80F0: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* E80F4: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* E80F7: jbe 0xe813a */
    if (CC_BE(fl)) goto L_E813A;
    /* E80F9: mov al, byte ptr [0x411999] */
    SET_LO8(eax, U8(0x00411999u, 0));
    /* E80FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8100: jne 0xe813a */
    if (CC_NE(fl)) goto L_E813A;
    /* E8102: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* E8107: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E8109: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* E810E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E8113: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* E8118: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* E811D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E811F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E8124: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E8127: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E812D: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8133: mov byte ptr [0x411999], 5 */
    U8(0x00411999u, 0) = (uint8_t)(0x5u);
L_E813A: ;
    /* E813A: movss xmm3, dword ptr [0x571e54] */
    xm3.u[0] = U32(0x00571E54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E8142: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E8146: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* E814A: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8152: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* E8156: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E815C: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* E8162: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* E8168: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E816E: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* E8174: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* E817A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E8180: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8186: mulss xmm0, dword ptr [0x571db8] */
    xm0.f[0] = xm0.f[0] * F32(0x00571DB8u, 0);
    /* E818E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E8192: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* E8196: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E819A: addss xmm0, dword ptr [0x571dbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00571DBCu, 0);
    /* E81A2: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* E81A6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* E81A9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
