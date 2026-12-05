/* 0x0016A960 — elevado automáticamente de 431 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `+0x42` = `FUN_0016A620` — hold the target's exact speed: not */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_0016A960(uint32_t esi)
{
    XB_COV(3447);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_16A960: ;
    /* 16A960: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A961: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A962: mov edi, dword ptr [esi + 0x48] */
    edi = U32((esi + 0x48u), 0);
    /* 16A965: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16A967: je 0x16ab05 */
    if (CC_E(fl)) goto L_16AB05;
    /* 16A96D: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 16A970: mov cl, byte ptr [eax + 0x2431] */
    SET_LO8(ecx, U8((eax + 0x2431u), 0));
    /* 16A976: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16A978: jne 0x16ab05 */
    if (CC_NE(fl)) goto L_16AB05;
    /* 16A97E: mov edx, dword ptr [eax + 0x1198] */
    edx = U32((eax + 0x1198u), 0);
    /* 16A984: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A987: comiss xmm0, dword ptr [edx + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x1598u), 0));
    /* 16A98E: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A996: lea ecx, [eax + 0x10d0] */
    ecx = (eax + 0x10D0u);
    /* 16A99C: ja 0x16a9bb */
    if (CC_A(fl)) goto L_16A9BB;
    /* 16A99E: movss xmm0, dword ptr [edx + 0x1598] */
    xm0.u[0] = U32((edx + 0x1598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A9A6: movss xmm2, dword ptr [edx + 0x10dc] */
    xm2.u[0] = U32((edx + 0x10DCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16A9AE: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16A9B2: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 16A9B5: jbe 0x16ab05 */
    if (CC_BE(fl)) goto L_16AB05;
L_16A9BB: ;
    /* 16A9BB: cmp dword ptr [eax + 0x2450], 1 */
    (void)lf_sub(&fl, U32((eax + 0x2450u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A9C2: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A9CA: je 0x16a9d4 */
    if (CC_E(fl)) goto L_16A9D4;
    /* 16A9CC: movss xmm0, dword ptr [0x47a5bc] */
    xm0.u[0] = U32(0x0047A5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_16A9D4: ;
    /* 16A9D4: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 16A9D8: mulss xmm0, dword ptr [eax + 0x23e0] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x23E0u), 0);
    /* 16A9E0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16A9E4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 16A9E7: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A9EC: lea ecx, [edi + 0x10d0] */
    ecx = (edi + 0x10D0u);
    /* 16A9F2: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16A9F5: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A9FA: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 16A9FE: movss dword ptr [esp + 4], xmm5 */
    P_U32((esp + 0x4u), 0) = xm5.u[0];
    /* 16AA04: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 16AA08: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16AA0A: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16AA0E: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AA14: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 16AA17: ja 0x16ab05 */
    if (CC_A(fl)) goto L_16AB05;
    /* 16AA1D: mov al, byte ptr [esi + 0x22] */
    SET_LO8(eax, U8((esi + 0x22u), 0));
    /* 16AA20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16AA22: movss xmm1, dword ptr [0x389d0c] */
    xm1.u[0] = U32(0x00389D0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16AA2A: jne 0x16aa9c */
    if (CC_NE(fl)) goto L_16AA9C;
    /* 16AA2C: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 16AA2F: cmp dword ptr [eax + 0x2450], 1 */
    (void)lf_sub(&fl, U32((eax + 0x2450u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AA36: je 0x16aa9c */
    if (CC_E(fl)) goto L_16AA9C;
    /* 16AA38: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 16AA3F: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 16AA42: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16AA45: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AA48: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 16AA4E: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 16AA55: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AA5D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16AA60: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AA63: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 16AA69: movss xmm2, dword ptr [ecx + 0xbc] */
    xm2.u[0] = U32((ecx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16AA71: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16AA75: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 16AA79: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 16AA7D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 16AA83: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 16AA87: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16AA89: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16AA8D: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AA93: comiss xmm0, dword ptr [0x47a5c0] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A5C0u, 0));
    /* 16AA9A: ja 0x16ab05 */
    if (CC_A(fl)) goto L_16AB05;
L_16AA9C: ;
    /* 16AA9C: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 16AA9F: mov ecx, dword ptr [edi + 0x2450] */
    ecx = U32((edi + 0x2450u), 0);
    /* 16AAA5: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AAA8: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AAB0: jne 0x16aaba */
    if (CC_NE(fl)) goto L_16AABA;
    /* 16AAB2: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_16AABA: ;
    /* 16AABA: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 16AABD: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 16AAC4: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16AAC7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AACA: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 16AAD0: movss xmm2, dword ptr [eax + 0xbc] */
    xm2.u[0] = U32((eax + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16AAD8: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 16AADC: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 16AADF: ja 0x16ab05 */
    if (CC_A(fl)) goto L_16AB05;
    /* 16AAE1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16AAE3: jne 0x16aaef */
    if (CC_NE(fl)) goto L_16AAEF;
    /* 16AAE5: mov al, byte ptr [edx + 0x11ee] */
    SET_LO8(eax, U8((edx + 0x11EEu), 0));
    /* 16AAEB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16AAED: jne 0x16ab05 */
    if (CC_NE(fl)) goto L_16AB05;
L_16AAEF: ;
    /* 16AAEF: movss xmm0, dword ptr [edi + 0x2444] */
    xm0.u[0] = U32((edi + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AAF7: mulss xmm0, dword ptr [0x3b1d90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1D90u, 0);
    /* 16AAFF: comiss xmm0, dword ptr [esi + 0x38] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x38u), 0));
    /* 16AB03: jbe 0x16ab0a */
    if (CC_BE(fl)) goto L_16AB0A;
L_16AB05: ;
    /* 16AB05: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16AB07: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16AB08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 16AB09: ret  */
    goto Lret;
L_16AB0A: ;
    /* 16AB0A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16AB0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16AB0D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 16AB0E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
