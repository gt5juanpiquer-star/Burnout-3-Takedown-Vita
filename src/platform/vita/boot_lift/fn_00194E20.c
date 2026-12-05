/* 0x00194E20 — elevado automáticamente de 1103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — [C]), FUN_00194A80 (rubbing), FUN_00194EE0 (near miss), FUN_00195490 (crash || * **Rubbing** (FUN_00194A80) [S logic, C params]: per-opponent contact timers */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0019A3F0(void);
typedef float (*lfnf1)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00194E20(uint32_t esi)
{
    XB_COV(3688);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_194E20: ;
    /* 194E20: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 194E23: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 194E29: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194E2B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194E2D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194E2E: mov byte ptr [esp + 7], 0 */
    P_U8((esp + 0x7u), 0) = (uint8_t)(0x0u);
    /* 194E33: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 194E37: jle 0x1951fa */
    if (CC_LE(fl)) goto L_1951FA;
    /* 194E3D: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 194E45: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 194E4D: mov ecx, 0x73a030 */
    ecx = 0x73A030u;
    /* 194E52: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194E53: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 194E55: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194E56: lea edi, [esi + 0x528] */
    edi = (esi + 0x528u);
    /* 194E5C: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 194E60: jmp 0x194e70 */
    goto L_194E70;
L_194E62: ;
    /* 194E62: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 194E66: jmp 0x194e70 */
    goto L_194E70;
L_194E70: ;
    /* 194E70: mov edx, dword ptr [edi + ecx] */
    edx = U32((edi + ecx), 0);
    /* 194E73: mov cl, byte ptr [esi + eax + 0x55e] */
    SET_LO8(ecx, U8((esi + eax + 0x55Eu), 0));
    /* 194E7A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 194E7C: je 0x195001 */
    if (CC_E(fl)) goto L_195001;
    /* 194E82: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 194E88: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 194E8E: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194E94: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 194E9A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 194EA0: movss xmm0, dword ptr [esi + 0x5f0] */
    xm0.u[0] = U32((esi + 0x5F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194EA8: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 194EAB: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194EB1: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 194EB2: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 194EB5: jp 0x194ebb */
    if (CC_P(fl)) goto L_194EBB;
    /* 194EB7: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 194EB9: jmp 0x194edb */
    goto L_194EDB;
L_194EBB: ;
    /* 194EBB: movss xmm3, dword ptr [esi + 0x5f0] */
    xm3.u[0] = U32((esi + 0x5F0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194EC3: movss xmm4, dword ptr [esi + 0xc] */
    xm4.u[0] = U32((esi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 194EC8: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 194ECC: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 194ECF: jbe 0x194ed5 */
    if (CC_BE(fl)) goto L_194ED5;
    /* 194ED1: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 194ED3: jmp 0x194edb */
    goto L_194EDB;
L_194ED5: ;
    /* 194ED5: mov ebp, dword ptr [esi + 0x5ec] */
    ebp = U32((esi + 0x5ECu), 0);
L_194EDB: ;
    /* 194EDB: movss xmm3, dword ptr [edx + 0x16c0] */
    xm3.u[0] = U32((edx + 0x16C0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194EE3: ucomiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 194EE6: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 194EE7: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 194EEA: jp 0x194ef0 */
    if (CC_P(fl)) goto L_194EF0;
    /* 194EEC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194EEE: jmp 0x194f13 */
    goto L_194F13;
L_194EF0: ;
    /* 194EF0: movss xmm3, dword ptr [edx + 0x16c0] */
    xm3.u[0] = U32((edx + 0x16C0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194EF8: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 194EFC: movss xmm0, dword ptr [edx + 0x10dc] */
    xm0.u[0] = U32((edx + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194F04: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 194F07: jbe 0x194f0d */
    if (CC_BE(fl)) goto L_194F0D;
    /* 194F09: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194F0B: jmp 0x194f13 */
    goto L_194F13;
L_194F0D: ;
    /* 194F0D: mov ecx, dword ptr [edx + 0x16bc] */
    ecx = U32((edx + 0x16BCu), 0);
L_194F13: ;
    /* 194F13: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 194F19: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 194F1C: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 194F1E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194F20: jne 0x194f74 */
    if (CC_NE(fl)) goto L_194F74;
    /* 194F22: mov ecx, dword ptr [edx + 0x1198] */
    ecx = U32((edx + 0x1198u), 0);
    /* 194F28: comiss xmm0, dword ptr [ecx + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1598u), 0));
    /* 194F2F: ja 0x194f4a */
    if (CC_A(fl)) goto L_194F4A;
    /* 194F31: movss xmm3, dword ptr [ecx + 0x1598] */
    xm3.u[0] = U32((ecx + 0x1598u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194F39: movss xmm4, dword ptr [ecx + 0x10dc] */
    xm4.u[0] = U32((ecx + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 194F41: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 194F45: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 194F48: jbe 0x194f72 */
    if (CC_BE(fl)) goto L_194F72;
L_194F4A: ;
    /* 194F4A: mov ecx, dword ptr [edx + 0x1198] */
    ecx = U32((edx + 0x1198u), 0);
    /* 194F50: comiss xmm0, dword ptr [ecx + 0x1690] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1690u), 0));
    /* 194F57: ja 0x194f74 */
    if (CC_A(fl)) goto L_194F74;
    /* 194F59: movss xmm3, dword ptr [ecx + 0x1690] */
    xm3.u[0] = U32((ecx + 0x1690u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194F61: movss xmm4, dword ptr [ecx + 0x10dc] */
    xm4.u[0] = U32((ecx + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 194F69: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 194F6D: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 194F70: ja 0x194f74 */
    if (CC_A(fl)) goto L_194F74;
L_194F72: ;
    /* 194F72: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_194F74: ;
    /* 194F74: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 194F76: jne 0x194fc0 */
    if (CC_NE(fl)) goto L_194FC0;
    /* 194F78: comiss xmm0, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x1598u), 0));
    /* 194F7F: ja 0x194f9e */
    if (CC_A(fl)) goto L_194F9E;
    /* 194F81: movss xmm3, dword ptr [eax + 0x1598] */
    xm3.u[0] = U32((eax + 0x1598u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194F89: movss xmm4, dword ptr [eax + 0x10dc] */
    xm4.u[0] = U32((eax + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 194F91: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 194F95: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 194F98: jbe 0x195028 */
    if (CC_BE(fl)) goto L_195028;
L_194F9E: ;
    /* 194F9E: comiss xmm0, dword ptr [eax + 0x1690] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x1690u), 0));
    /* 194FA5: ja 0x194fc0 */
    if (CC_A(fl)) goto L_194FC0;
    /* 194FA7: movss xmm3, dword ptr [eax + 0x1690] */
    xm3.u[0] = U32((eax + 0x1690u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194FAF: movss xmm4, dword ptr [eax + 0x10dc] */
    xm4.u[0] = U32((eax + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 194FB7: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 194FBB: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 194FBE: jbe 0x195028 */
    if (CC_BE(fl)) goto L_195028;
L_194FC0: ;
    /* 194FC0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 194FC2: jne 0x195028 */
    if (CC_NE(fl)) goto L_195028;
    /* 194FC4: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 194FC8: ucomiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 194FCB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 194FCC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 194FCF: jp 0x194fd7 */
    if (CC_P(fl)) goto L_194FD7;
    /* 194FD1: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 194FD4: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
L_194FD7: ;
    /* 194FD7: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194FDB: addss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] + F32(0x004AE5BCu, 0);
    /* 194FE3: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 194FE7: comiss xmm0, dword ptr [0x3f77c0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F77C0u, 0));
    /* 194FEE: jb 0x19502c */
    if (CC_B(fl)) goto L_19502C;
    /* 194FF0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 194FF4: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 194FF9: mov dword ptr [esi + 0x580], eax */
    U32((esi + 0x580u), 0) = (uint32_t)(eax);
    /* 194FFF: jmp 0x19502c */
    goto L_19502C;
L_195001: ;
    /* 195001: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195005: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 19500C: jbe 0x19502c */
    if (CC_BE(fl)) goto L_19502C;
    /* 19500E: movss xmm0, dword ptr [edi - 0x18] */
    xm0.u[0] = U32((edi + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195013: addss xmm0, dword ptr [0x3f77d8] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77D8u, 0);
    /* 19501B: movss xmm3, dword ptr [esi + 0xc] */
    xm3.u[0] = U32((esi + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 195020: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 195023: jbe 0x19502c */
    if (CC_BE(fl)) goto L_19502C;
    /* 195025: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_195028: ;
    /* 195028: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
L_19502C: ;
    /* 19502C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 195030: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 195036: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195037: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19503A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19503C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 195040: jl 0x194e62 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_194E62; }
    /* 195046: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 19504A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19504C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19504D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19504E: je 0x1951fa */
    if (CC_E(fl)) goto L_1951FA;
    /* 195054: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19505C: mov ecx, dword ptr [esi + 0x564] */
    ecx = U32((esi + 0x564u), 0);
    /* 195062: addss xmm0, dword ptr [esi + 0x564] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x564u), 0);
    /* 19506A: mov edx, dword ptr [esi + 0x57c] */
    edx = U32((esi + 0x57Cu), 0);
    /* 195070: mov dword ptr [esi + 0x56c], ecx */
    U32((esi + 0x56Cu), 0) = (uint32_t)(ecx);
    /* 195076: movss dword ptr [esi + 0x564], xmm0 */
    U32((esi + 0x564u), 0) = xm0.u[0];
    /* 19507E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 195081: mov dl, byte ptr [esi + 0x575] */
    SET_LO8(edx, U8((esi + 0x575u), 0));
    /* 195087: mov dword ptr [esi + 0x568], eax */
    U32((esi + 0x568u), 0) = (uint32_t)(eax);
    /* 19508D: movsx eax, byte ptr [esi + 0x577] */
    eax = SX8(U8((esi + 0x577u), 0));
    /* 195094: movsx edi, dl */
    edi = SX8(LO8(edx));
    /* 195097: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 19509A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19509C: jge 0x1950cb */
    if (CC_GE(fl)) goto L_1950CB;
    /* 19509E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1950A0: je 0x1950cb */
    if (CC_E(fl)) goto L_1950CB;
    /* 1950A2: mov ecx, dword ptr [esi + 0x570] */
    ecx = U32((esi + 0x570u), 0);
    /* 1950A8: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 1950AB: jmp 0x1950b0 */
    goto L_1950B0;
L_1950B0: ;
    /* 1950B0: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1950B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1950B4: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 1950B7: jae 0x1950bf */
    if (CC_AE(fl)) goto L_1950BF;
    /* 1950B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1950BB: jne 0x1950b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1950B0; }
    /* 1950BD: jmp 0x1950cb */
    goto L_1950CB;
L_1950BF: ;
    /* 1950BF: mov byte ptr [esi + 0x576], dl */
    U8((esi + 0x576u), 0) = (uint8_t)(LO8(edx));
    /* 1950C5: mov byte ptr [esi + 0x575], al */
    U8((esi + 0x575u), 0) = (uint8_t)(LO8(eax));
L_1950CB: ;
    /* 1950CB: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1950D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1950D2: movss xmm1, dword ptr [0x60edcc] */
    xm1.u[0] = U32(0x0060EDCCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1950DA: mulss xmm1, dword ptr [0x3f77c4] */
    xm1.f[0] = xm1.f[0] * F32(0x003F77C4u, 0);
    /* 1950E2: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1950E8: je 0x19514b */
    if (CC_E(fl)) goto L_19514B;
    /* 1950EA: mov edi, dword ptr [eax + 0x1b8] */
    edi = U32((eax + 0x1B8u), 0);
    /* 1950F0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1950F2: je 0x19514b */
    if (CC_E(fl)) goto L_19514B;
    /* 1950F4: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1950F6: mov ecx, edi */
    ecx = edi;
    /* 1950F8: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 1950FE: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 195101: je 0x1951c8 */
    if (CC_E(fl)) goto L_1951C8;
    /* 195107: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 195109: mov ecx, edi */
    ecx = edi;
    /* 19510B: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 195111: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 195114: je 0x1951c8 */
    if (CC_E(fl)) goto L_1951C8;
    /* 19511A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 19511C: mov ecx, edi */
    ecx = edi;
    /* 19511E: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 195124: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195127: je 0x1951c8 */
    if (CC_E(fl)) goto L_1951C8;
    /* 19512D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 19512F: mov ecx, edi */
    ecx = edi;
    /* 195131: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 195137: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 19513A: je 0x1951c8 */
    if (CC_E(fl)) goto L_1951C8;
    /* 195140: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 195145: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_19514B: ;
    /* 19514B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19514D: movss xmm0, dword ptr [esi + 0x118] */
    xm0.u[0] = U32((esi + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195155: addss xmm0, dword ptr [esi + 0x114] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x114u), 0);
    /* 19515D: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 195161: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 195167: je 0x19518b */
    if (CC_E(fl)) goto L_19518B;
    /* 195169: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 19516F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195171: je 0x19518b */
    if (CC_E(fl)) goto L_19518B;
    /* 195173: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 195175: mov ecx, eax */
    ecx = eax;
    /* 195177: call dword ptr [edx + 0xac] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFNV(lfnf1, U32((edx + 0xACu), 0))(ecx));
    /* 19517D: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 195181: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 195185: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_19518B: ;
    /* 19518B: movss xmm1, dword ptr [esi + 0x108] */
    xm1.u[0] = U32((esi + 0x108u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195193: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 195197: movss dword ptr [esi + 0x108], xmm1 */
    U32((esi + 0x108u), 0) = xm1.u[0];
    /* 19519F: movss xmm1, dword ptr [esi + 0x104] */
    xm1.u[0] = U32((esi + 0x104u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1951A7: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1951AB: comiss xmm1, dword ptr [esi + 0x100] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x100u), 0));
    /* 1951B2: movss dword ptr [esi + 0x104], xmm1 */
    U32((esi + 0x104u), 0) = xm1.u[0];
    /* 1951BA: jbe 0x1951c8 */
    if (CC_BE(fl)) goto L_1951C8;
    /* 1951BC: mov eax, dword ptr [esi + 0x100] */
    eax = U32((esi + 0x100u), 0);
    /* 1951C2: mov dword ptr [esi + 0x104], eax */
    U32((esi + 0x104u), 0) = (uint32_t)(eax);
L_1951C8: ;
    /* 1951C8: mov ecx, dword ptr [esi + 0x580] */
    ecx = U32((esi + 0x580u), 0);
    /* 1951CE: mov byte ptr [esi + 0x574], 1 */
    U8((esi + 0x574u), 0) = (uint8_t)(0x1u);
    /* 1951D5: mov eax, dword ptr [ecx*4 + 0x73a558] */
    eax = U32((ecx * 4 + 0x73A558u), 0);
    /* 1951DC: cmp dword ptr [eax + 0x1920], 1 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1951E3: jne 0x195275 */
    if (CC_NE(fl)) goto L_195275;
    /* 1951E9: mov edx, dword ptr [eax + 0x10dc] */
    edx = U32((eax + 0x10DCu), 0);
    /* 1951EF: mov dword ptr [eax + 0x1654], edx */
    U32((eax + 0x1654u), 0) = (uint32_t)(edx);
    /* 1951F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1951F6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1951F9: ret  */
    goto Lret;
L_1951FA: ;
    /* 1951FA: mov al, byte ptr [esi + 0x574] */
    SET_LO8(eax, U8((esi + 0x574u), 0));
    /* 195200: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195202: je 0x195275 */
    if (CC_E(fl)) goto L_195275;
    /* 195204: movsx eax, byte ptr [esi + 0x575] */
    eax = SX8(U8((esi + 0x575u), 0));
    /* 19520B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 19520E: je 0x195235 */
    if (CC_E(fl)) goto L_195235;
    /* 195210: mov ecx, dword ptr [esi + 0x580] */
    ecx = U32((esi + 0x580u), 0);
    /* 195216: mov edx, dword ptr [ecx*4 + 0x73a558] */
    edx = U32((ecx * 4 + 0x73A558u), 0);
    /* 19521D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19521E: mov eax, dword ptr [eax*4 + 0x3f789c] */
    eax = U32((eax * 4 + 0x3F789Cu), 0);
    /* 195225: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195226: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195227: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 195229: lea eax, [esi + 0x124] */
    eax = (esi + 0x124u);
    /* 19522F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195230: call 0x19a3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0019A3F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_195235: ;
    /* 195235: mov ecx, dword ptr [esi + 0x564] */
    ecx = U32((esi + 0x564u), 0);
    /* 19523B: mov dl, byte ptr [esi + 0x575] */
    SET_LO8(edx, U8((esi + 0x575u), 0));
    /* 195241: mov eax, dword ptr [esi + 0x57c] */
    eax = U32((esi + 0x57Cu), 0);
    /* 195247: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19524A: mov dword ptr [esi + 0x56c], ecx */
    U32((esi + 0x56Cu), 0) = (uint32_t)(ecx);
    /* 195250: mov byte ptr [esi + 0x576], dl */
    U8((esi + 0x576u), 0) = (uint8_t)(LO8(edx));
    /* 195256: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 195259: mov dword ptr [esi + 0x568], ecx */
    U32((esi + 0x568u), 0) = (uint32_t)(ecx);
    /* 19525F: movss dword ptr [esi + 0x564], xmm0 */
    U32((esi + 0x564u), 0) = xm0.u[0];
    /* 195267: mov byte ptr [esi + 0x574], 0 */
    U8((esi + 0x574u), 0) = (uint8_t)(0x0u);
    /* 19526E: mov byte ptr [esi + 0x575], 0xff */
    U8((esi + 0x575u), 0) = (uint8_t)(0xFFu);
L_195275: ;
    /* 195275: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 195276: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 195279: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
