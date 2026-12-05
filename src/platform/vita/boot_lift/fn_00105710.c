/* 0x00105710 — elevado automáticamente de 1878 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **The 5 mph stuck rule — RECOVERED [C].** Retail driver `FUN_00105340 @0x001054AF`: || verified by seeding FUN_00105340's environment and asserting its input writes */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FF4E0(void);
extern void fn_00105070(void);
extern void fn_0017A8F0(void);
extern void fn_00198530(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00105710(uint32_t edi)
{
    XB_COV(3014);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_105710: ;
    /* 105710: mov ecx, dword ptr [edi + 0x1568] */
    ecx = U32((edi + 0x1568u), 0);
    /* 105716: mov eax, dword ptr [ecx + 0x2190] */
    eax = U32((ecx + 0x2190u), 0);
    /* 10571C: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 10571F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 105721: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105722: mov edx, 1 */
    edx = 0x1u;
    /* 105727: je 0x105737 */
    if (CC_E(fl)) goto L_105737;
    /* 105729: mov al, byte ptr [ecx + 0x2189] */
    SET_LO8(eax, U8((ecx + 0x2189u), 0));
    /* 10572F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105731: je 0x105737 */
    if (CC_E(fl)) goto L_105737;
    /* 105733: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 105735: jmp 0x105739 */
    goto L_105739;
L_105737: ;
    /* 105737: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_105739: ;
    /* 105739: movss xmm0, dword ptr [edi + 0x149c] */
    xm0.u[0] = U32((edi + 0x149Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105741: mulss xmm0, dword ptr [0x3b1b84] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B84u, 0);
    /* 105749: comiss xmm0, dword ptr [edi + 0x1470] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x1470u), 0));
    /* 105750: mov byte ptr [esp + 7], 1 */
    P_U8((esp + 0x7u), 0) = (uint8_t)(0x1u);
    /* 105755: jae 0x10575c */
    if (CC_AE(fl)) goto L_10575C;
    /* 105757: mov byte ptr [esp + 7], 0 */
    P_U8((esp + 0x7u), 0) = (uint8_t)(0x0u);
L_10575C: ;
    /* 10575C: movss xmm0, dword ptr [edi + 0x157c] */
    xm0.u[0] = U32((edi + 0x157Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105764: movss xmm5, dword ptr [0x3b1a80] */
    xm5.u[0] = U32(0x003B1A80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 10576C: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 10576F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105770: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105773: jnp 0x10587f */
    if (CC_NP(fl)) goto L_10587F;
    /* 105779: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10577C: subss xmm1, dword ptr [0x60edcc] */
    xm1.f[0] = xm1.f[0] - F32(0x0060EDCCu, 0);
    /* 105784: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 105787: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10578A: movss dword ptr [edi + 0x157c], xmm1 */
    U32((edi + 0x157Cu), 0) = xm1.u[0];
    /* 105792: jb 0x105806 */
    if (CC_B(fl)) goto L_105806;
    /* 105794: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10579C: comiss xmm1, dword ptr [edi + 0xbc] */
    lf_comiss(&fl, xm1.f[0], F32((edi + 0xBCu), 0));
    /* 1057A3: movss dword ptr [edi + 0x157c], xmm0 */
    U32((edi + 0x157Cu), 0) = xm0.u[0];
    /* 1057AB: jbe 0x1057ee */
    if (CC_BE(fl)) goto L_1057EE;
    /* 1057AD: movss xmm1, dword ptr [0x39b670] */
    xm1.u[0] = U32(0x0039B670u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1057B5: movss dword ptr [edi + 0x157c], xmm5 */
    U32((edi + 0x157Cu), 0) = xm5.u[0];
    /* 1057BD: mov dword ptr [edi + 0x14c8], edx */
    U32((edi + 0x14C8u), 0) = (uint32_t)(edx);
    /* 1057C3: mov dword ptr [edi + 0x14a4], edx */
    U32((edi + 0x14A4u), 0) = (uint32_t)(edx);
    /* 1057C9: movss dword ptr [edi + 0x14a0], xmm1 */
    U32((edi + 0x14A0u), 0) = xm1.u[0];
    /* 1057D1: movss dword ptr [edi + 0x1414], xmm0 */
    U32((edi + 0x1414u), 0) = xm0.u[0];
    /* 1057D9: movss dword ptr [edi + 0x1400], xmm0 */
    U32((edi + 0x1400u), 0) = xm0.u[0];
    /* 1057E1: movss dword ptr [edi + 0x1404], xmm0 */
    U32((edi + 0x1404u), 0) = xm0.u[0];
    /* 1057E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1057EA: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1057ED: ret  */
    goto Lret;
L_1057EE: ;
    /* 1057EE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1057F3: mov ecx, edi */
    ecx = edi;
    /* 1057F5: call 0x105070 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00105070)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1057FA: mov byte ptr [edi + 0x1552], 1 */
    U8((edi + 0x1552u), 0) = (uint8_t)(0x1u);
    /* 105801: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 105802: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 105805: ret  */
    goto Lret;
L_105806: ;
    /* 105806: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 10580C: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 105812: movss dword ptr [edi + 0x1414], xmm0 */
    U32((edi + 0x1414u), 0) = xm0.u[0];
    /* 10581A: movss dword ptr [edi + 0x1400], xmm0 */
    U32((edi + 0x1400u), 0) = xm0.u[0];
    /* 105822: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10582A: add eax, 0x18e0 */
    eax = lf_add(&fl, eax, 0x18E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10582F: movss dword ptr [edi + 0x1404], xmm0 */
    U32((edi + 0x1404u), 0) = xm0.u[0];
    /* 105837: call 0xff4e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF4E0)(eax, ecx);
    /* 10583C: movss xmm1, dword ptr [0x3b1ae0] */
    xm1.u[0] = U32(0x003B1AE0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105844: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 105847: jbe 0x10585e */
    if (CC_BE(fl)) goto L_10585E;
    /* 105849: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105851: movss dword ptr [edi + 0x1408], xmm0 */
    U32((edi + 0x1408u), 0) = xm0.u[0];
    /* 105859: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10585A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 10585D: ret  */
    goto Lret;
L_10585E: ;
    /* 10585E: comiss xmm0, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D84u, 0));
    /* 105865: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10586D: ja 0x105872 */
    if (CC_A(fl)) goto L_105872;
    /* 10586F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_105872: ;
    /* 105872: movss dword ptr [edi + 0x1408], xmm0 */
    U32((edi + 0x1408u), 0) = xm0.u[0];
    /* 10587A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10587B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 10587E: ret  */
    goto Lret;
L_10587F: ;
    /* 10587F: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 105887: comiss xmm6, dword ptr [ecx + 0x190c] */
    lf_comiss(&fl, xm6.f[0], F32((ecx + 0x190Cu), 0));
    /* 10588E: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 105896: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 105899: jbe 0x105969 */
    if (CC_BE(fl)) goto L_105969;
    /* 10589F: movss xmm0, dword ptr [ecx + 0x23c4] */
    xm0.u[0] = U32((ecx + 0x23C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1058A7: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 1058AA: jbe 0x105969 */
    if (CC_BE(fl)) goto L_105969;
    /* 1058B0: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1058B8: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1058C0: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1058C8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1058CB: jbe 0x105969 */
    if (CC_BE(fl)) goto L_105969;
    /* 1058D1: movss xmm0, dword ptr [edi + 0x1578] */
    xm0.u[0] = U32((edi + 0x1578u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1058D9: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 1058DC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1058DD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1058E0: jp 0x1058ef */
    if (CC_P(fl)) goto L_1058EF;
    /* 1058E2: movss dword ptr [edi + 0x1578], xmm2 */
    U32((edi + 0x1578u), 0) = xm2.u[0];
    /* 1058EA: jmp 0x105971 */
    goto L_105971;
L_1058EF: ;
    /* 1058EF: movss xmm0, dword ptr [edi + 0x1578] */
    xm0.u[0] = U32((edi + 0x1578u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1058F7: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 1058FF: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 105902: movss dword ptr [edi + 0x1578], xmm0 */
    U32((edi + 0x1578u), 0) = xm0.u[0];
    /* 10590A: jb 0x105971 */
    if (CC_B(fl)) goto L_105971;
    /* 10590C: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105914: movss dword ptr [edi + 0x157c], xmm0 */
    U32((edi + 0x157Cu), 0) = xm0.u[0];
    /* 10591C: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105924: movss dword ptr [edi + 0x1578], xmm5 */
    U32((edi + 0x1578u), 0) = xm5.u[0];
    /* 10592C: mov dword ptr [edi + 0x14c8], 0xffffffff */
    U32((edi + 0x14C8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 105936: mov dword ptr [edi + 0x14a4], edx */
    U32((edi + 0x14A4u), 0) = (uint32_t)(edx);
    /* 10593C: movss dword ptr [edi + 0x14a0], xmm0 */
    U32((edi + 0x14A0u), 0) = xm0.u[0];
    /* 105944: movss dword ptr [edi + 0x1414], xmm3 */
    U32((edi + 0x1414u), 0) = xm3.u[0];
    /* 10594C: movss dword ptr [edi + 0x1400], xmm3 */
    U32((edi + 0x1400u), 0) = xm3.u[0];
    /* 105954: movss dword ptr [edi + 0x1404], xmm3 */
    U32((edi + 0x1404u), 0) = xm3.u[0];
    /* 10595C: movss dword ptr [edi + 0x1408], xmm3 */
    U32((edi + 0x1408u), 0) = xm3.u[0];
    /* 105964: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 105965: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 105968: ret  */
    goto Lret;
L_105969: ;
    /* 105969: movss dword ptr [edi + 0x1578], xmm5 */
    U32((edi + 0x1578u), 0) = xm5.u[0];
L_105971: ;
    /* 105971: mov al, byte ptr [ecx + 0x2188] */
    SET_LO8(eax, U8((ecx + 0x2188u), 0));
    /* 105977: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105979: je 0x1059a1 */
    if (CC_E(fl)) goto L_1059A1;
    /* 10597B: mov al, byte ptr [ecx + 0x2413] */
    SET_LO8(eax, U8((ecx + 0x2413u), 0));
    /* 105981: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105983: jne 0x10598f */
    if (CC_NE(fl)) goto L_10598F;
    /* 105985: mov al, byte ptr [ecx + 0x2414] */
    SET_LO8(eax, U8((ecx + 0x2414u), 0));
    /* 10598B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10598D: je 0x1059a1 */
    if (CC_E(fl)) goto L_1059A1;
L_10598F: ;
    /* 10598F: movss xmm0, dword ptr [ecx + 0x23c0] */
    xm0.u[0] = U32((ecx + 0x23C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105997: mulss xmm0, dword ptr [0x47a520] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A520u, 0);
    /* 10599F: jmp 0x1059b1 */
    goto L_1059B1;
L_1059A1: ;
    /* 1059A1: movss xmm0, dword ptr [ecx + 0x23c0] */
    xm0.u[0] = U32((ecx + 0x23C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1059A9: mulss xmm0, dword ptr [0x47a51c] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A51Cu, 0);
L_1059B1: ;
    /* 1059B1: mulss xmm0, dword ptr [0x3b1e24] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E24u, 0);
    /* 1059B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1059BA: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 1059C0: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* 1059C6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1059CC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1059D2: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1059D8: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 1059DE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1059E4: mov edx, dword ptr [edi + 0x1568] */
    edx = U32((edi + 0x1568u), 0);
    /* 1059EA: cmp dword ptr [edx + 0x23f8], 2 */
    (void)lf_sub(&fl, U32((edx + 0x23F8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1059F1: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1059F7: mov esi, dword ptr [edi + 0x13f4] */
    esi = U32((edi + 0x13F4u), 0);
    /* 1059FD: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 105A00: je 0x105b14 */
    if (CC_E(fl)) goto L_105B14;
    /* 105A06: mov eax, dword ptr [esi + 0x1198] */
    eax = U32((esi + 0x1198u), 0);
    /* 105A0C: comiss xmm3, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm3.f[0], F32((eax + 0x1598u), 0));
    /* 105A13: lea ecx, [esi + 0x10d0] */
    ecx = (esi + 0x10D0u);
    /* 105A19: ja 0x105b8a */
    if (CC_A(fl)) goto L_105B8A;
    /* 105A1F: movss xmm1, dword ptr [eax + 0x1598] */
    xm1.u[0] = U32((eax + 0x1598u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105A27: addss xmm1, dword ptr [edi + 0x13e4] */
    xm1.f[0] = xm1.f[0] + F32((edi + 0x13E4u), 0);
    /* 105A2F: movss xmm7, dword ptr [eax + 0x10dc] */
    xm7.u[0] = U32((eax + 0x10DCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 105A37: comiss xmm7, xmm1 */
    lf_comiss(&fl, xm7.f[0], xm1.f[0]);
    /* 105A3A: ja 0x105b8a */
    if (CC_A(fl)) goto L_105B8A;
    /* 105A40: movss xmm1, dword ptr [ecx + 0x5f0] */
    xm1.u[0] = U32((ecx + 0x5F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105A48: ucomiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 105A4B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105A4C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105A4F: jnp 0x105b8a */
    if (CC_NP(fl)) goto L_105B8A;
    /* 105A55: movss xmm1, dword ptr [edi + 0x13e4] */
    xm1.u[0] = U32((edi + 0x13E4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105A5D: addss xmm1, dword ptr [ecx + 0x5f0] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x5F0u), 0);
    /* 105A65: movss xmm7, dword ptr [ecx + 0xc] */
    xm7.u[0] = U32((ecx + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 105A6A: comiss xmm7, xmm1 */
    lf_comiss(&fl, xm7.f[0], xm1.f[0]);
    /* 105A6D: ja 0x105b8a */
    if (CC_A(fl)) goto L_105B8A;
    /* 105A73: mov eax, dword ptr [ecx + 0x5ec] */
    eax = U32((ecx + 0x5ECu), 0);
    /* 105A79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 105A7B: je 0x105b8a */
    if (CC_E(fl)) goto L_105B8A;
    /* 105A81: cmp dword ptr [eax + 0x1920], 0 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 105A88: jne 0x105b8a */
    if (CC_NE(fl)) goto L_105B8A;
    /* 105A8E: movss xmm1, dword ptr [0x3a6d7c] */
    xm1.u[0] = U32(0x003A6D7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105A96: movss dword ptr [edi + 0x1534], xmm1 */
    U32((edi + 0x1534u), 0) = xm1.u[0];
    /* 105A9E: mov eax, dword ptr [edx + 0x23f8] */
    eax = U32((edx + 0x23F8u), 0);
    /* 105AA4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 105AA7: je 0x105abd */
    if (CC_E(fl)) goto L_105ABD;
    /* 105AA9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 105AAA: jne 0x105b8a */
    if (CC_NE(fl)) goto L_105B8A;
    /* 105AB0: movss xmm0, dword ptr [edi + 0x1408] */
    xm0.u[0] = U32((edi + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105AB8: jmp 0x105b8a */
    goto L_105B8A;
L_105ABD: ;
    /* 105ABD: movss xmm0, dword ptr [edi + 0x13e4] */
    xm0.u[0] = U32((edi + 0x13E4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105AC5: mulss xmm0, dword ptr [0x41a87c] */
    xm0.f[0] = xm0.f[0] * F32(0x0041A87Cu, 0);
    /* 105ACD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105ACE: mov eax, ecx */
    eax = ecx;
    /* 105AD0: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 105AD5: call 0x198530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00198530)(eax, P_U32(esp, 0));
    esp += 4;
    /* 105ADA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105ADC: je 0x105aeb */
    if (CC_E(fl)) goto L_105AEB;
    /* 105ADE: movss xmm0, dword ptr [edi + 0x1408] */
    xm0.u[0] = U32((edi + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105AE6: jmp 0x105b8a */
    goto L_105B8A;
L_105AEB: ;
    /* 105AEB: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 105AF1: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 105AF5: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 105AFB: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 105B01: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 105B05: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105B0B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 105B0E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 105B12: jmp 0x105b8a */
    goto L_105B8A;
L_105B14: ;
    /* 105B14: mov eax, dword ptr [esi + 0x1198] */
    eax = U32((esi + 0x1198u), 0);
    /* 105B1A: comiss xmm3, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm3.f[0], F32((eax + 0x1598u), 0));
    /* 105B21: ja 0x105b8a */
    if (CC_A(fl)) goto L_105B8A;
    /* 105B23: movss xmm1, dword ptr [eax + 0x1598] */
    xm1.u[0] = U32((eax + 0x1598u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105B2B: addss xmm1, dword ptr [edi + 0x13e4] */
    xm1.f[0] = xm1.f[0] + F32((edi + 0x13E4u), 0);
    /* 105B33: movss xmm4, dword ptr [eax + 0x10dc] */
    xm4.u[0] = U32((eax + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 105B3B: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 105B3E: ja 0x105b8a */
    if (CC_A(fl)) goto L_105B8A;
    /* 105B40: movss xmm1, dword ptr [esi + 0x16c0] */
    xm1.u[0] = U32((esi + 0x16C0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105B48: ucomiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 105B4B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105B4C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105B4F: jnp 0x105b8a */
    if (CC_NP(fl)) goto L_105B8A;
    /* 105B51: addss xmm1, dword ptr [edi + 0x13e4] */
    xm1.f[0] = xm1.f[0] + F32((edi + 0x13E4u), 0);
    /* 105B59: movss xmm4, dword ptr [esi + 0x10dc] */
    xm4.u[0] = U32((esi + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 105B61: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 105B64: ja 0x105b8a */
    if (CC_A(fl)) goto L_105B8A;
    /* 105B66: mov eax, dword ptr [esi + 0x16bc] */
    eax = U32((esi + 0x16BCu), 0);
    /* 105B6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 105B6E: je 0x105b8a */
    if (CC_E(fl)) goto L_105B8A;
    /* 105B70: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 105B76: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 105B78: jne 0x105b8a */
    if (CC_NE(fl)) goto L_105B8A;
    /* 105B7A: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105B82: movss dword ptr [edi + 0x1534], xmm1 */
    U32((edi + 0x1534u), 0) = xm1.u[0];
L_105B8A: ;
    /* 105B8A: movss dword ptr [edi + 0x1408], xmm0 */
    U32((edi + 0x1408u), 0) = xm0.u[0];
    /* 105B92: mov al, byte ptr [edx + 0x2188] */
    SET_LO8(eax, U8((edx + 0x2188u), 0));
    /* 105B98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105B9A: je 0x105c44 */
    if (CC_E(fl)) goto L_105C44;
    /* 105BA0: mov al, byte ptr [edx + 0x2413] */
    SET_LO8(eax, U8((edx + 0x2413u), 0));
    /* 105BA6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105BA8: je 0x105bc8 */
    if (CC_E(fl)) goto L_105BC8;
    /* 105BAA: mov al, byte ptr [edx + 0x2415] */
    SET_LO8(eax, U8((edx + 0x2415u), 0));
    /* 105BB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105BB2: je 0x105bee */
    if (CC_E(fl)) goto L_105BEE;
    /* 105BB4: mov dword ptr [edi + 0x1524], 2 */
    U32((edi + 0x1524u), 0) = (uint32_t)(0x2u);
    /* 105BBE: movss dword ptr [edi + 0x1408], xmm2 */
    U32((edi + 0x1408u), 0) = xm2.u[0];
    /* 105BC6: jmp 0x105bee */
    goto L_105BEE;
L_105BC8: ;
    /* 105BC8: mov al, byte ptr [edx + 0x2414] */
    SET_LO8(eax, U8((edx + 0x2414u), 0));
    /* 105BCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105BD0: je 0x105bee */
    if (CC_E(fl)) goto L_105BEE;
    /* 105BD2: mov al, byte ptr [edx + 0x2415] */
    SET_LO8(eax, U8((edx + 0x2415u), 0));
    /* 105BD8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105BDA: je 0x105bee */
    if (CC_E(fl)) goto L_105BEE;
    /* 105BDC: mov dword ptr [edi + 0x1524], 1 */
    U32((edi + 0x1524u), 0) = (uint32_t)(0x1u);
    /* 105BE6: movss dword ptr [edi + 0x1408], xmm5 */
    U32((edi + 0x1408u), 0) = xm5.u[0];
L_105BEE: ;
    /* 105BEE: movss xmm0, dword ptr [edx + 0x23c4] */
    xm0.u[0] = U32((edx + 0x23C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105BF6: subss xmm0, dword ptr [edi + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0xBCu), 0);
    /* 105BFE: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 105C01: ja 0x105d3a */
    if (CC_A(fl)) goto L_105D3A;
    /* 105C07: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 105C0A: subss xmm1, dword ptr [0x5a3dc0] */
    xm1.f[0] = xm1.f[0] - F32(0x005A3DC0u, 0);
    /* 105C12: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 105C15: ja 0x105caa */
    if (CC_A(fl)) goto L_105CAA;
    /* 105C1B: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 105C1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105C21: movss dword ptr [edi + 0x1404], xmm3 */
    U32((edi + 0x1404u), 0) = xm3.u[0];
    /* 105C29: jne 0x105d42 */
    if (CC_NE(fl)) goto L_105D42;
    /* 105C2F: movss dword ptr [edi + 0x1414], xmm3 */
    U32((edi + 0x1414u), 0) = xm3.u[0];
    /* 105C37: movss dword ptr [edi + 0x1400], xmm3 */
    U32((edi + 0x1400u), 0) = xm3.u[0];
    /* 105C3F: jmp 0x105d52 */
    goto L_105D52;
L_105C44: ;
    /* 105C44: mov eax, dword ptr [edi + 0x1524] */
    eax = U32((edi + 0x1524u), 0);
    /* 105C4A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 105C4D: je 0x105c5e */
    if (CC_E(fl)) goto L_105C5E;
    /* 105C4F: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 105C52: je 0x105c5e */
    if (CC_E(fl)) goto L_105C5E;
    /* 105C54: mov dword ptr [edi + 0x1524], 4 */
    U32((edi + 0x1524u), 0) = (uint32_t)(0x4u);
L_105C5E: ;
    /* 105C5E: movss xmm0, dword ptr [edx + 0x23c4] */
    xm0.u[0] = U32((edx + 0x23C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105C66: subss xmm0, dword ptr [edi + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0xBCu), 0);
    /* 105C6E: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 105C71: jbe 0x105c96 */
    if (CC_BE(fl)) goto L_105C96;
    /* 105C73: movss dword ptr [edi + 0x1414], xmm2 */
    U32((edi + 0x1414u), 0) = xm2.u[0];
    /* 105C7B: mov eax, dword ptr [esi + 0x134c] */
    eax = U32((esi + 0x134Cu), 0);
    /* 105C81: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 105C83: je 0x105d52 */
    if (CC_E(fl)) goto L_105D52;
    /* 105C89: movss dword ptr [edi + 0x1404], xmm3 */
    U32((edi + 0x1404u), 0) = xm3.u[0];
    /* 105C91: jmp 0x105d4a */
    goto L_105D4A;
L_105C96: ;
    /* 105C96: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 105C98: jne 0x105d18 */
    if (CC_NE(fl)) goto L_105D18;
    /* 105C9A: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 105C9D: subss xmm1, dword ptr [0x5a3d9c] */
    xm1.f[0] = xm1.f[0] - F32(0x005A3D9Cu, 0);
    /* 105CA5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 105CA8: jbe 0x105d18 */
    if (CC_BE(fl)) goto L_105D18;
L_105CAA: ;
    /* 105CAA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 105CAF: mov ecx, edi */
    ecx = edi;
    /* 105CB1: call 0x105070 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00105070)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 105CB6: mov edx, dword ptr [edi + 0x1568] */
    edx = U32((edi + 0x1568u), 0);
    /* 105CBC: movss xmm0, dword ptr [0x3b1e20] */
    xm0.u[0] = U32(0x003B1E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105CC4: comiss xmm0, dword ptr [edx + 0x23c4] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x23C4u), 0));
    /* 105CCB: jbe 0x105cd4 */
    if (CC_BE(fl)) goto L_105CD4;
    /* 105CCD: mov byte ptr [edi + 0x1552], 1 */
    U8((edi + 0x1552u), 0) = (uint8_t)(0x1u);
L_105CD4: ;
    /* 105CD4: mov al, byte ptr [edx + 0x11ee] */
    SET_LO8(eax, U8((edx + 0x11EEu), 0));
    /* 105CDA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105CDC: je 0x105cef */
    if (CC_E(fl)) goto L_105CEF;
    /* 105CDE: mov al, byte ptr [edx + 0x11f1] */
    SET_LO8(eax, U8((edx + 0x11F1u), 0));
    /* 105CE4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105CE6: jne 0x105cef */
    if (CC_NE(fl)) goto L_105CEF;
    /* 105CE8: mov byte ptr [edx + 0x11ef], 1 */
    U8((edx + 0x11EFu), 0) = (uint8_t)(0x1u);
L_105CEF: ;
    /* 105CEF: mov edx, dword ptr [edi + 0x1568] */
    edx = U32((edi + 0x1568u), 0);
    /* 105CF5: mov al, byte ptr [edx + 0x11ee] */
    SET_LO8(eax, U8((edx + 0x11EEu), 0));
    /* 105CFB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105CFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 105CFE: je 0x105e5a */
    if (CC_E(fl)) goto L_105E5A;
    /* 105D04: mov byte ptr [edi + 0x13fc], 4 */
    U8((edi + 0x13FCu), 0) = (uint8_t)(0x4u);
    /* 105D0B: movss dword ptr [edi + 0x1404], xmm3 */
    U32((edi + 0x1404u), 0) = xm3.u[0];
    /* 105D13: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 105D14: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 105D17: ret  */
    goto Lret;
L_105D18: ;
    /* 105D18: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 105D1C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105D1E: jne 0x105d3a */
    if (CC_NE(fl)) goto L_105D3A;
    /* 105D20: movss dword ptr [edi + 0x1414], xmm3 */
    U32((edi + 0x1414u), 0) = xm3.u[0];
    /* 105D28: movss dword ptr [edi + 0x1400], xmm3 */
    U32((edi + 0x1400u), 0) = xm3.u[0];
    /* 105D30: movss dword ptr [edi + 0x1404], xmm3 */
    U32((edi + 0x1404u), 0) = xm3.u[0];
    /* 105D38: jmp 0x105d52 */
    goto L_105D52;
L_105D3A: ;
    /* 105D3A: movss dword ptr [edi + 0x1404], xmm3 */
    U32((edi + 0x1404u), 0) = xm3.u[0];
L_105D42: ;
    /* 105D42: movss dword ptr [edi + 0x1414], xmm2 */
    U32((edi + 0x1414u), 0) = xm2.u[0];
L_105D4A: ;
    /* 105D4A: movss dword ptr [edi + 0x1400], xmm2 */
    U32((edi + 0x1400u), 0) = xm2.u[0];
L_105D52: ;
    /* 105D52: movss xmm0, dword ptr [edi + 0x1574] */
    xm0.u[0] = U32((edi + 0x1574u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105D5A: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105D62: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 105D65: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 105D68: jbe 0x105d7e */
    if (CC_BE(fl)) goto L_105D7E;
    /* 105D6A: movss xmm4, dword ptr [edi + 0x1574] */
    xm4.u[0] = U32((edi + 0x1574u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 105D72: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 105D76: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 105D7A: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
L_105D7E: ;
    /* 105D7E: movss xmm4, dword ptr [edi + 0x1400] */
    xm4.u[0] = U32((edi + 0x1400u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 105D86: ucomiss xmm4, dword ptr [edi + 0x156c] */
    lf_comiss(&fl, xm4.f[0], F32((edi + 0x156Cu), 0));
    /* 105D8D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105D8E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105D91: jnp 0x105dd8 */
    if (CC_NP(fl)) goto L_105DD8;
    /* 105D93: ucomiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* 105D96: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105D97: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105D9A: jp 0x105db7 */
    if (CC_P(fl)) goto L_105DB7;
    /* 105D9C: movss xmm4, dword ptr [0x3b1e1c] */
    xm4.u[0] = U32(0x003B1E1Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 105DA4: comiss xmm4, dword ptr [edi + 0xbc] */
    lf_comiss(&fl, xm4.f[0], F32((edi + 0xBCu), 0));
    /* 105DAB: jbe 0x105db7 */
    if (CC_BE(fl)) goto L_105DB7;
    /* 105DAD: movss dword ptr [edi + 0x1574], xmm5 */
    U32((edi + 0x1574u), 0) = xm5.u[0];
    /* 105DB5: jmp 0x105dce */
    goto L_105DCE;
L_105DB7: ;
    /* 105DB7: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 105DBA: mulss xmm4, dword ptr [0x3b1a48] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A48u, 0);
    /* 105DC2: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 105DC6: movss dword ptr [edi + 0x1574], xmm4 */
    U32((edi + 0x1574u), 0) = xm4.u[0];
L_105DCE: ;
    /* 105DCE: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 105DD1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 105DD5: movaps xmm0, xmm1 */
    xm0 = xm1;
L_105DD8: ;
    /* 105DD8: movss xmm1, dword ptr [edi + 0x1400] */
    xm1.u[0] = U32((edi + 0x1400u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105DE0: mov ecx, dword ptr [edi + 0x1400] */
    ecx = U32((edi + 0x1400u), 0);
    /* 105DE6: ucomiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 105DE9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 105DEA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 105DED: mov dword ptr [edi + 0x156c], ecx */
    U32((edi + 0x156Cu), 0) = (uint32_t)(ecx);
    /* 105DF3: jp 0x105e07 */
    if (CC_P(fl)) goto L_105E07;
    /* 105DF5: movss dword ptr [edi + 0x1400], xmm0 */
    U32((edi + 0x1400u), 0) = xm0.u[0];
    /* 105DFD: movss dword ptr [edi + 0x1414], xmm0 */
    U32((edi + 0x1414u), 0) = xm0.u[0];
    /* 105E05: jmp 0x105e1b */
    goto L_105E1B;
L_105E07: ;
    /* 105E07: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 105E0B: movss dword ptr [edi + 0x1400], xmm2 */
    U32((edi + 0x1400u), 0) = xm2.u[0];
    /* 105E13: movss dword ptr [edi + 0x1414], xmm2 */
    U32((edi + 0x1414u), 0) = xm2.u[0];
L_105E1B: ;
    /* 105E1B: mov al, byte ptr [edx + 0x2419] */
    SET_LO8(eax, U8((edx + 0x2419u), 0));
    /* 105E21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105E23: je 0x105cd4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_105CD4; }
    /* 105E29: mov eax, dword ptr [edi + 0x14c8] */
    eax = U32((edi + 0x14C8u), 0);
    /* 105E2F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 105E31: jle 0x105cd4 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_105CD4; }
    /* 105E37: mov al, byte ptr [edx + 0x11ee] */
    SET_LO8(eax, U8((edx + 0x11EEu), 0));
    /* 105E3D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105E3F: jne 0x105cef */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_105CEF; }
    /* 105E45: lea esi, [edx + 0x119c] */
    esi = (edx + 0x119Cu);
    /* 105E4B: mov eax, edi */
    eax = edi;
    /* 105E4D: call 0x17a8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017A8F0)(eax, esi);
    /* 105E52: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 105E55: jmp 0x105cef */
    XB_PUNTO();
    { XB_PUNTO(); goto L_105CEF; }
L_105E5A: ;
    /* 105E5A: mov byte ptr [edi + 0x13fc], 0 */
    U8((edi + 0x13FCu), 0) = (uint8_t)(0x0u);
    /* 105E61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 105E62: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 105E65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
