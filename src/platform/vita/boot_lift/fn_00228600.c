/* 0x00228600 — elevado automáticamente de 394 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00228600(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6074);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_228600: ;
    /* 228600: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 228604: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 228608: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228609: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22860B: mov eax, 0x3f800000 */
    eax = 0x3F800000u;
    /* 228610: mov dword ptr [ecx + 0x38], eax */
    U32((ecx + 0x38u), 0) = (uint32_t)(eax);
    /* 228613: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 228616: mov word ptr [ecx + 0x40], si */
    U16((ecx + 0x40u), 0) = (uint16_t)(LO16(esi));
    /* 22861A: mov word ptr [ecx + 0x42], si */
    U16((ecx + 0x42u), 0) = (uint16_t)(LO16(esi));
    /* 22861E: mov word ptr [ecx + 0x44], si */
    U16((ecx + 0x44u), 0) = (uint16_t)(LO16(esi));
    /* 228622: mov dword ptr [ecx + 0x50], esi */
    U32((ecx + 0x50u), 0) = (uint32_t)(esi);
    /* 228625: mov dword ptr [ecx + 0x48], esi */
    U32((ecx + 0x48u), 0) = (uint32_t)(esi);
    /* 228628: mov dword ptr [ecx + 0x4c], esi */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(esi);
    /* 22862B: fld dword ptr [edx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 22862E: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 228634: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228635: mov edi, 1 */
    edi = 0x1u;
    /* 22863A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22863C: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22863F: jne 0x228686 */
    if (CC_NE(fl)) goto L_228686;
    /* 228641: mov word ptr [ecx + 0x40], di */
    U16((ecx + 0x40u), 0) = (uint16_t)(LO16(edi));
    /* 228645: fld dword ptr [edx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 228648: fst dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22864B: fmul dword ptr [0x3b1a58] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A58u, 0))));
    /* 228651: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 228657: fcom dword ptr [0x3b1a44] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22865D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22865F: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 228662: jp 0x22866e */
    if (CC_P(fl)) goto L_22866E;
    /* 228664: fstp st(0) */
    /* 228666: fld dword ptr [0x3b1a44] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 22866C: jmp 0x228683 */
    goto L_228683;
L_22866E: ;
    /* 22866E: fcom dword ptr [0x3714bc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003714BCu, 0))));
    /* 228674: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228676: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 228679: jne 0x228683 */
    if (CC_NE(fl)) goto L_228683;
    /* 22867B: fstp st(0) */
    /* 22867D: fld dword ptr [0x3714bc] */
    fp[0] = x87_ld(xb_u2f(U32(0x003714BCu, 0)));
L_228683: ;
    /* 228683: fstp dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_228686: ;
    /* 228686: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 228688: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22868E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228690: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 228693: jne 0x2286d9 */
    if (CC_NE(fl)) goto L_2286D9;
    /* 228695: mov word ptr [ecx + 0x40], di */
    U16((ecx + 0x40u), 0) = (uint16_t)(LO16(edi));
    /* 228699: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 22869B: fst dword ptr [ecx + 0x38] */
    U32((ecx + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22869E: fmul dword ptr [0x3714c0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003714C0u, 0))));
    /* 2286A4: fadd dword ptr [0x36c690] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036C690u, 0))));
    /* 2286AA: fcom dword ptr [0x36c690] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C690u, 0))));
    /* 2286B0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2286B2: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2286B5: jp 0x2286c1 */
    if (CC_P(fl)) goto L_2286C1;
    /* 2286B7: fstp st(0) */
    /* 2286B9: fld dword ptr [0x36c690] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C690u, 0)));
    /* 2286BF: jmp 0x2286d6 */
    goto L_2286D6;
L_2286C1: ;
    /* 2286C1: fcom dword ptr [0x3b1c30] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1C30u, 0))));
    /* 2286C7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2286C9: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2286CC: jne 0x2286d6 */
    if (CC_NE(fl)) goto L_2286D6;
    /* 2286CE: fstp st(0) */
    /* 2286D0: fld dword ptr [0x3b1c30] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1C30u, 0)));
L_2286D6: ;
    /* 2286D6: fstp dword ptr [ecx + 0x38] */
    U32((ecx + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
L_2286D9: ;
    /* 2286D9: fld dword ptr [edx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 2286DC: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2286E2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2286E4: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2286E7: jne 0x228731 */
    if (CC_NE(fl)) goto L_228731;
    /* 2286E9: mov dword ptr [ecx + 0x4c], esi */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(esi);
    /* 2286EC: fld dword ptr [edx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 2286EF: fst dword ptr [ecx + 0x48] */
    U32((ecx + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2286F2: fmul dword ptr [0x3b20f0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20F0u, 0))));
    /* 2286F8: fadd dword ptr [0x3b1a78] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A78u, 0))));
    /* 2286FE: fcom dword ptr [0x3b1a78] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A78u, 0))));
    /* 228704: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228706: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 228709: jp 0x228715 */
    if (CC_P(fl)) goto L_228715;
    /* 22870B: fstp st(0) */
    /* 22870D: fld dword ptr [0x3b1a78] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A78u, 0)));
    /* 228713: jmp 0x22872a */
    goto L_22872A;
L_228715: ;
    /* 228715: fcom dword ptr [0x3714c4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003714C4u, 0))));
    /* 22871B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22871D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 228720: jne 0x22872a */
    if (CC_NE(fl)) goto L_22872A;
    /* 228722: fstp st(0) */
    /* 228724: fld dword ptr [0x3714c4] */
    fp[0] = x87_ld(xb_u2f(U32(0x003714C4u, 0)));
L_22872A: ;
    /* 22872A: fstp dword ptr [ecx + 0x48] */
    U32((ecx + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22872D: mov word ptr [ecx + 0x42], di */
    U16((ecx + 0x42u), 0) = (uint16_t)(LO16(edi));
L_228731: ;
    /* 228731: fld dword ptr [edx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 228734: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22873A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22873C: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22873F: jne 0x228784 */
    if (CC_NE(fl)) goto L_228784;
    /* 228741: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 228744: mov dword ptr [ecx + 0x50], eax */
    U32((ecx + 0x50u), 0) = (uint32_t)(eax);
    /* 228747: fld dword ptr [ecx + 0x50] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x50u), 0)));
    /* 22874A: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 228750: mov word ptr [ecx + 0x44], di */
    U16((ecx + 0x44u), 0) = (uint16_t)(LO16(edi));
    /* 228754: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228756: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 228759: jp 0x22876c */
    if (CC_P(fl)) goto L_22876C;
    /* 22875B: fstp st(0) */
    /* 22875D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22875E: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 228764: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 228767: fstp dword ptr [ecx + 0x50] */
    U32((ecx + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22876A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22876B: ret  */
    goto Lret;
L_22876C: ;
    /* 22876C: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 228772: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228774: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 228777: jne 0x228781 */
    if (CC_NE(fl)) goto L_228781;
    /* 228779: fstp st(0) */
    /* 22877B: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
L_228781: ;
    /* 228781: fstp dword ptr [ecx + 0x50] */
    U32((ecx + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
L_228784: ;
    /* 228784: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228785: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 228788: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228789: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
