/* 0x001732E0 — elevado automáticamente de 1298 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `racecar+0x2419` = `AI+0xA19` — written by **`FUN_00172FA0`** (aggression) || AI+0x9C4 = FUN_00172FA0(spd) # aggression speed match */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00171AF0(void);
extern void fn_00194720(void);
extern void fn_001947D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

float fn_001732E0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3503);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1732E0: ;
    /* 1732E0: mov eax, dword ptr [esi + 0x790] */
    eax = U32((esi + 0x790u), 0);
    /* 1732E6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1732E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1732EA: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1732EC: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1732EE: jne 0x173303 */
    if (CC_NE(fl)) goto L_173303;
    /* 1732F0: mov dword ptr [esi + 0xa1c], ebp */
    U32((esi + 0xA1Cu), 0) = (uint32_t)(ebp);
L_1732F6: ;
    /* 1732F6: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1732FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1732FD: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 173300: ret 4 */
    goto Lret;
L_173303: ;
    /* 173303: mov eax, dword ptr [esi + 0x7a0] */
    eax = U32((esi + 0x7A0u), 0);
    /* 173309: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 173310: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 173313: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173316: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 17331C: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173324: mov ecx, dword ptr [esi + 0x794] */
    ecx = U32((esi + 0x794u), 0);
    /* 17332A: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 173331: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 173334: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173337: mov edx, dword ptr [edx + 0x64b73c] */
    edx = U32((edx + 0x64B73Cu), 0);
    /* 17333D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173343: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17334B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 173351: call 0x171af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00171AF0)(eax, ecx);
    /* 173356: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 173359: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 17335C: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 17335F: mov byte ptr [esp + 7], 1 */
    P_U8((esp + 0x7u), 0) = (uint8_t)(0x1u);
    /* 173364: ja 0x17336b */
    if (CC_A(fl)) goto L_17336B;
    /* 173366: mov byte ptr [esp + 7], 0 */
    P_U8((esp + 0x7u), 0) = (uint8_t)(0x0u);
L_17336B: ;
    /* 17336B: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173373: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17337B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 17337E: mulss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] * F32(0x003A8298u, 0);
    /* 173386: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 17338C: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 173392: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 173398: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17339E: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 1733A4: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1733AA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1733B0: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1733B6: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1733BC: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 1733C0: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1733C4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1733CA: movss xmm0, dword ptr [0x47a510] */
    xm0.u[0] = U32(0x0047A510u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1733D2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1733D8: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1733DE: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1733E4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1733EA: mov eax, dword ptr [esi + 0x790] */
    eax = U32((esi + 0x790u), 0);
    /* 1733F0: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1733F3: jne 0x173492 */
    if (CC_NE(fl)) goto L_173492;
    /* 1733F9: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1733FF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 173402: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 173406: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 17340C: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173412: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 173416: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 17341C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 173422: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173428: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 17342E: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 173434: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 17343A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173440: mov eax, dword ptr [esi + 0x794] */
    eax = U32((esi + 0x794u), 0);
    /* 173446: movss dword ptr [esi + 0x9d8], xmm0 */
    U32((esi + 0x9D8u), 0) = xm0.u[0];
    /* 17344E: mov dword ptr [esi + 0xa1c], ebp */
    U32((esi + 0xA1Cu), 0) = (uint32_t)(ebp);
    /* 173454: mov dl, byte ptr [eax + 0x11ee] */
    SET_LO8(edx, U8((eax + 0x11EEu), 0));
    /* 17345A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 17345C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17345E: je 0x17347f */
    if (CC_E(fl)) goto L_17347F;
    /* 173460: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 173462: je 0x17347f */
    if (CC_E(fl)) goto L_17347F;
    /* 173464: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17346C: subss xmm1, dword ptr [eax + 0x11c0] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x11C0u), 0);
    /* 173474: comiss xmm1, dword ptr [0x3b1c30] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1C30u, 0));
    /* 17347B: jbe 0x17347f */
    if (CC_BE(fl)) goto L_17347F;
    /* 17347D: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_17347F: ;
    /* 17347F: mov byte ptr [esi + 0xa17], cl */
    U8((esi + 0xA17u), 0) = (uint8_t)(LO8(ecx));
    /* 173485: mov byte ptr [esi + 0xa18], cl */
    U8((esi + 0xA18u), 0) = (uint8_t)(LO8(ecx));
    /* 17348B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17348C: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 17348F: ret 4 */
    goto Lret;
L_173492: ;
    /* 173492: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173495: jne 0x1737a9 */
    if (CC_NE(fl)) goto L_1737A9;
    /* 17349B: mov eax, dword ptr [esi + 0x7a0] */
    eax = U32((esi + 0x7A0u), 0);
    /* 1734A1: movss xmm0, dword ptr [eax + 0x11d0] */
    xm0.u[0] = U32((eax + 0x11D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1734A9: subss xmm0, dword ptr [eax + 0x11d4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x11D4u), 0);
    /* 1734B1: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1734B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1734B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1734B8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1734BE: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1734C2: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1734C4: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1734C8: mov ebx, dword ptr [esi + 0x7a0] */
    ebx = U32((esi + 0x7A0u), 0);
    /* 1734CE: movss xmm0, dword ptr [ebx + 0x16c0] */
    xm0.u[0] = U32((ebx + 0x16C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1734D6: lea edi, [ebx + 0x10d0] */
    edi = (ebx + 0x10D0u);
    /* 1734DC: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1734DF: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1734E0: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1734E3: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 1734E8: jnp 0x17350f */
    if (CC_NP(fl)) goto L_17350F;
    /* 1734EA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1734EE: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1734F3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1734F6: ja 0x17350f */
    if (CC_A(fl)) goto L_17350F;
    /* 1734F8: mov eax, dword ptr [edi + 0x5ec] */
    eax = U32((edi + 0x5ECu), 0);
    /* 1734FE: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 173500: je 0x17350f */
    if (CC_E(fl)) goto L_17350F;
    /* 173502: cmp dword ptr [eax + 0x1920], ebp */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 173508: jne 0x17350f */
    if (CC_NE(fl)) goto L_17350F;
    /* 17350A: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
L_17350F: ;
    /* 17350F: mov ebp, dword ptr [esi + 0x794] */
    ebp = U32((esi + 0x794u), 0);
    /* 173515: lea ecx, [ebp + 0x10d0] */
    ecx = (ebp + 0x10D0u);
    /* 17351B: call 0x1947d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((uint32_t (*)(uint32_t))fn_001947D0)(ecx);
    /* 173520: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 173523: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 173524: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 173527: jp 0x173541 */
    if (CC_P(fl)) goto L_173541;
    /* 173529: mov eax, dword ptr [ebx + 0x1394] */
    eax = U32((ebx + 0x1394u), 0);
    /* 17352F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 173531: jle 0x173541 */
    if (CC_LE(fl)) goto L_173541;
    /* 173533: mov eax, dword ptr [0x73a514] */
    eax = U32(0x0073A514u, 0);
    /* 173538: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17353A: je 0x173541 */
    if (CC_E(fl)) goto L_173541;
    /* 17353C: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
L_173541: ;
    /* 173541: mov ecx, dword ptr [ebx + 0x2450] */
    ecx = U32((ebx + 0x2450u), 0);
    /* 173547: movss xmm7, dword ptr [esp + 0x2c] */
    xm7.u[0] = P_U32((esp + 0x2Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 17354D: mov eax, 1 */
    eax = 0x1u;
    /* 173552: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 173554: movaps xmm5, xmm7 */
    xm5 = xm7;
    /* 173557: je 0x1736ae */
    if (CC_E(fl)) goto L_1736AE;
    /* 17355D: mov ecx, edi */
    ecx = edi;
    /* 17355F: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 173564: lea ecx, [ebp + 0x10d0] */
    ecx = (ebp + 0x10D0u);
    /* 17356A: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 17356D: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 173572: cmp dword ptr [esi + 0xa1c], ebp */
    (void)lf_sub(&fl, U32((esi + 0xA1Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 173578: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17357E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 173581: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 173585: jne 0x173686 */
    if (CC_NE(fl)) goto L_173686;
    /* 17358B: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 17358F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 173591: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 173594: addss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A54u, 0);
    /* 17359C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1735A0: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 1735A4: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 1735A8: je 0x1735c7 */
    if (CC_E(fl)) goto L_1735C7;
    /* 1735AA: comiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 1735B1: jbe 0x1735c7 */
    if (CC_BE(fl)) goto L_1735C7;
    /* 1735B3: movss xmm5, dword ptr [0x47a50c] */
    xm5.u[0] = U32(0x0047A50Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1735BB: mov byte ptr [esi + 0xa17], 1 */
    U8((esi + 0xA17u), 0) = (uint8_t)(0x1u);
    /* 1735C2: jmp 0x173690 */
    goto L_173690;
L_1735C7: ;
    /* 1735C7: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1735CF: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1735D2: jbe 0x1735f0 */
    if (CC_BE(fl)) goto L_1735F0;
    /* 1735D4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1735D7: jbe 0x1735f0 */
    if (CC_BE(fl)) goto L_1735F0;
    /* 1735D9: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1735DC: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 1735E0: comiss xmm0, dword ptr [0x3b1e1c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1E1Cu, 0));
    /* 1735E7: jbe 0x1735f0 */
    if (CC_BE(fl)) goto L_1735F0;
    /* 1735E9: mov byte ptr [esi + 0xa17], 1 */
    U8((esi + 0xA17u), 0) = (uint8_t)(0x1u);
L_1735F0: ;
    /* 1735F0: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1735F4: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1735FA: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* 173600: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173606: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 17360C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 173612: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173618: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 17361B: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 173621: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 173625: fabs  */
    fp[0] = fabs(fp[0]);
    /* 173627: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17362B: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173631: comiss xmm1, dword ptr [0x47a5b8] */
    lf_comiss(&fl, xm1.f[0], F32(0x0047A5B8u, 0));
    /* 173638: jbe 0x173690 */
    if (CC_BE(fl)) goto L_173690;
    /* 17363A: comiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 173641: jbe 0x173650 */
    if (CC_BE(fl)) goto L_173650;
    /* 173643: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 17364B: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 17364E: jmp 0x173690 */
    goto L_173690;
L_173650: ;
    /* 173650: subss xmm7, dword ptr [0x3a7d10] */
    xm7.f[0] = xm7.f[0] - F32(0x003A7D10u, 0);
    /* 173658: mulss xmm0, dword ptr [0x47a5dc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5DCu, 0);
    /* 173660: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 173666: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 17366C: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173672: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 173678: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 17367E: movss xmm5, dword ptr [esp + 0x20] */
    xm5.u[0] = P_U32((esp + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 173684: jmp 0x173690 */
    goto L_173690;
L_173686: ;
    /* 173686: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 17368A: mov byte ptr [esi + 0xa30], al */
    U8((esi + 0xA30u), 0) = (uint8_t)(LO8(eax));
L_173690: ;
    /* 173690: mov ecx, dword ptr [esi + 0x794] */
    ecx = U32((esi + 0x794u), 0);
    /* 173696: mov dword ptr [esi + 0xa1c], ecx */
    U32((esi + 0xA1Cu), 0) = (uint32_t)(ecx);
    /* 17369C: movss dword ptr [esi + 0xa20], xmm3 */
    U32((esi + 0xA20u), 0) = xm3.u[0];
    /* 1736A4: movss dword ptr [esi + 0xa24], xmm6 */
    U32((esi + 0xA24u), 0) = xm6.u[0];
    /* 1736AC: jmp 0x17371b */
    goto L_17371B;
L_1736AE: ;
    /* 1736AE: cmp dword ptr [esi + 0xa1c], ebp */
    (void)lf_sub(&fl, U32((esi + 0xA1Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1736B4: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1736BA: jne 0x1736fc */
    if (CC_NE(fl)) goto L_1736FC;
    /* 1736BC: mov al, byte ptr [esi + 0xa30] */
    SET_LO8(eax, U8((esi + 0xA30u), 0));
    /* 1736C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1736C4: je 0x17371b */
    if (CC_E(fl)) goto L_17371B;
    /* 1736C6: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 1736CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1736CC: je 0x17371b */
    if (CC_E(fl)) goto L_17371B;
    /* 1736CE: movss xmm0, dword ptr [esi + 0x9e0] */
    xm0.u[0] = U32((esi + 0x9E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1736D6: mulss xmm0, dword ptr [0x47a5e4] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5E4u, 0);
    /* 1736DE: addss xmm0, dword ptr [0x47a5e0] */
    xm0.f[0] = xm0.f[0] + F32(0x0047A5E0u, 0);
    /* 1736E6: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 1736E9: jbe 0x17371b */
    if (CC_BE(fl)) goto L_17371B;
    /* 1736EB: movss xmm5, dword ptr [0x47a50c] */
    xm5.u[0] = U32(0x0047A50Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1736F3: mov byte ptr [esi + 0xa17], 1 */
    U8((esi + 0xA17u), 0) = (uint8_t)(0x1u);
    /* 1736FA: jmp 0x17371b */
    goto L_17371B;
L_1736FC: ;
    /* 1736FC: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
    /* 173700: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 173702: je 0x17370d */
    if (CC_E(fl)) goto L_17370D;
    /* 173704: comiss xmm4, dword ptr [0x3a82f4] */
    lf_comiss(&fl, xm4.f[0], F32(0x003A82F4u, 0));
    /* 17370B: ja 0x17370f */
    if (CC_A(fl)) goto L_17370F;
L_17370D: ;
    /* 17370D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_17370F: ;
    /* 17370F: mov byte ptr [esi + 0xa30], al */
    U8((esi + 0xA30u), 0) = (uint8_t)(LO8(eax));
    /* 173715: mov dword ptr [esi + 0xa1c], ebp */
    U32((esi + 0xA1Cu), 0) = (uint32_t)(ebp);
L_17371B: ;
    /* 17371B: mov cl, byte ptr [esi + 0xa17] */
    SET_LO8(ecx, U8((esi + 0xA17u), 0));
    /* 173721: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 173723: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173724: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173725: je 0x17376d */
    if (CC_E(fl)) goto L_17376D;
    /* 173727: movss xmm0, dword ptr [esi + 0xa2c] */
    xm0.u[0] = U32((esi + 0xA2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17372F: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 173736: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 173737: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17373A: jp 0x17376d */
    if (CC_P(fl)) goto L_17376D;
    /* 17373C: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173744: comiss xmm0, dword ptr [esi + 0xa28] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xA28u), 0));
    /* 17374B: jbe 0x173775 */
    if (CC_BE(fl)) goto L_173775;
    /* 17374D: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173755: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 173759: movss dword ptr [esi + 0xa2c], xmm0 */
    U32((esi + 0xA2Cu), 0) = xm0.u[0];
    /* 173761: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 173765: movss dword ptr [esi + 0xa28], xmm0 */
    U32((esi + 0xA28u), 0) = xm0.u[0];
L_17376D: ;
    /* 17376D: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_173775: ;
    /* 173775: mov al, byte ptr [esi + 0xa19] */
    SET_LO8(eax, U8((esi + 0xA19u), 0));
    /* 17377B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17377D: je 0x17379f */
    if (CC_E(fl)) goto L_17379F;
    /* 17377F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 173781: jne 0x17379f */
    if (CC_NE(fl)) goto L_17379F;
    /* 173783: mov edx, dword ptr [esi + 0x7a0] */
    edx = U32((esi + 0x7A0u), 0);
    /* 173789: mov eax, dword ptr [edx + 0x2440] */
    eax = U32((edx + 0x2440u), 0);
    /* 17378F: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 173797: movss dword ptr [eax + 0x1570], xmm0 */
    U32((eax + 0x1570u), 0) = xm0.u[0];
L_17379F: ;
    /* 17379F: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1737A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1737A3: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1737A6: ret 4 */
    goto Lret;
L_1737A9: ;
    /* 1737A9: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1737AC: mov dword ptr [esi + 0xa1c], ebp */
    U32((esi + 0xA1Cu), 0) = (uint32_t)(ebp);
    /* 1737B2: je 0x1737ca */
    if (CC_E(fl)) goto L_1737CA;
    /* 1737B4: mov cl, byte ptr [esp + 7] */
    SET_LO8(ecx, P_U8((esp + 0x7u), 0));
    /* 1737B8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1737BA: jne 0x1737c1 */
    if (CC_NE(fl)) goto L_1737C1;
    /* 1737BC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1737BF: jmp 0x1737c4 */
    goto L_1737C4;
L_1737C1: ;
    /* 1737C1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1737C4: ;
    /* 1737C4: jne 0x1732f6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1732F6; }
L_1737CA: ;
    /* 1737CA: mov ecx, dword ptr [esi + 0x794] */
    ecx = U32((esi + 0x794u), 0);
    /* 1737D0: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 1737D7: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1737DA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1737DD: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 1737E3: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1737EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1737EC: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1737EF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
