/* 0x00165CE0 — elevado automáticamente de 1354 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_0015B4B0(void);
extern void fn_0015DA70(void);
extern void fn_00164B70(void);
extern void fn_00164C00(void);
extern void fn_00164C60(void);
extern void fn_00165830(void);
extern void fn_001658E0(void);
extern void fn_00165A90(void);
extern void fn_00165B80(void);
extern void fn_001AD840(void);
extern void fn_001B0030(void);
extern void fn_00246290(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00165CE0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3404);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 432 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_165CE0: ;
    /* 165CE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165CE1: mov ebp, esp */
    ebp = esp;
    /* 165CE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 165CE6: sub esp, 0x118 */
    esp = lf_sub(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 165CEC: mov dl, byte ptr [0x5a3b09] */
    SET_LO8(edx, U8(0x005A3B09u, 0));
    /* 165CF2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 165CF4: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 165CF9: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 165CFF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165D00: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165D01: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 165D06: je 0x165d1c */
    if (CC_E(fl)) goto L_165D1C;
    /* 165D08: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 165D0A: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x94u), 0))(ecx);
    /* 165D10: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D13: je 0x165d2a */
    if (CC_E(fl)) goto L_165D2A;
    /* 165D15: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 165D1A: jmp 0x165d7c */
    goto L_165D7C;
L_165D1C: ;
    /* 165D1C: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D21: jne 0x165d2a */
    if (CC_NE(fl)) goto L_165D2A;
    /* 165D23: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 165D28: jmp 0x165d7c */
    goto L_165D7C;
L_165D2A: ;
    /* 165D2A: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 165D2D: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D30: je 0x165d37 */
    if (CC_E(fl)) goto L_165D37;
    /* 165D32: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D35: jne 0x165d7c */
    if (CC_NE(fl)) goto L_165D7C;
L_165D37: ;
    /* 165D37: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 165D3A: mov eax, dword ptr [ecx + 0xc20] */
    eax = U32((ecx + 0xC20u), 0);
    /* 165D40: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D45: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 165D47: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 165D49: je 0x165d7c */
    if (CC_E(fl)) goto L_165D7C;
    /* 165D4B: add ecx, 0x920 */
    ecx = lf_add(&fl, ecx, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D51: call 0x15da70 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0015DA70)(ecx);
    /* 165D56: comiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* 165D5D: jbe 0x165d75 */
    if (CC_BE(fl)) goto L_165D75;
    /* 165D5F: movss xmm1, dword ptr [0x3a59c0] */
    xm1.u[0] = U32(0x003A59C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165D67: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 165D6A: jbe 0x165d75 */
    if (CC_BE(fl)) goto L_165D75;
    /* 165D6C: mov byte ptr [0x4d577d], 1 */
    U8(0x004D577Du, 0) = (uint8_t)(0x1u);
    /* 165D73: jmp 0x165d7c */
    goto L_165D7C;
L_165D75: ;
    /* 165D75: mov byte ptr [0x4d577e], 1 */
    U8(0x004D577Eu, 0) = (uint8_t)(0x1u);
L_165D7C: ;
    /* 165D7C: mov al, byte ptr [0x4d577c] */
    SET_LO8(eax, U8(0x004D577Cu, 0));
    /* 165D81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 165D83: je 0x165d8e */
    if (CC_E(fl)) goto L_165D8E;
    /* 165D85: mov al, byte ptr [0x4a4f50] */
    SET_LO8(eax, U8(0x004A4F50u, 0));
    /* 165D8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 165D8C: jne 0x165da9 */
    if (CC_NE(fl)) goto L_165DA9;
L_165D8E: ;
    /* 165D8E: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 165D91: mov eax, dword ptr [ecx + 0xc20] */
    eax = U32((ecx + 0xC20u), 0);
    /* 165D97: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 165D9C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 165D9E: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 165DA0: jne 0x165da9 */
    if (CC_NE(fl)) goto L_165DA9;
    /* 165DA2: mov byte ptr [0x4d577e], 1 */
    U8(0x004D577Eu, 0) = (uint8_t)(0x1u);
L_165DA9: ;
    /* 165DA9: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 165DAC: mov edx, dword ptr [edi + 0x1004] */
    edx = U32((edi + 0x1004u), 0);
    /* 165DB2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 165DB5: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 165DB8: mov ecx, dword ptr [edx + edi + 0x320] */
    ecx = U32((edx + edi + 0x320u), 0);
    /* 165DBF: movss xmm2, dword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 165DC4: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165DC9: movss xmm5, dword ptr [ebp + 8] */
    xm5.u[0] = U32((ebp + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 165DCE: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 165DD0: ucomiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 165DD3: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 165DD4: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 165DD7: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 165DDB: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 165DE1: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165DE6: jp 0x165e2a */
    if (CC_P(fl)) goto L_165E2A;
    /* 165DE8: mov eax, dword ptr [edi + 0x1004] */
    eax = U32((edi + 0x1004u), 0);
    /* 165DEE: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 165DF1: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 165DF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165DF6: lea edi, [eax + edi + 0x2e0] */
    edi = (eax + edi + 0x2E0u);
    /* 165DFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165DFE: call 0x165830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00165830)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 165E03: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165E0B: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165E10: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165E18: mov dword ptr [esi + 0x2c], 1 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x1u);
    /* 165E1F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 165E25: jmp 0x165fb9 */
    goto L_165FB9;
L_165E2A: ;
    /* 165E2A: mov al, byte ptr [ecx + 0x4ac6] */
    SET_LO8(eax, U8((ecx + 0x4AC6u), 0));
    /* 165E30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 165E32: jne 0x165f53 */
    if (CC_NE(fl)) goto L_165F53;
    /* 165E38: movss xmm2, dword ptr [ecx + 0x3a74] */
    xm2.u[0] = U32((ecx + 0x3A74u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 165E40: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 165E43: ja 0x165f53 */
    if (CC_A(fl)) goto L_165F53;
    /* 165E49: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 165E4C: jb 0x166218 */
    if (CC_B(fl)) goto L_166218;
    /* 165E52: mov edx, edi */
    edx = edi;
    /* 165E54: call 0x164b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00164B70)(edx);
    /* 165E59: mov ebx, eax */
    ebx = eax;
    /* 165E5B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 165E5D: je 0x165ef1 */
    if (CC_E(fl)) goto L_165EF1;
    /* 165E63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165E64: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 165E68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165E69: mov edi, esi */
    edi = esi;
    /* 165E6B: call 0x1658e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001658E0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 165E70: movss xmm1, dword ptr [0x3a59b8] */
    xm1.u[0] = U32(0x003A59B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165E78: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165E80: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 165E86: movss xmm1, dword ptr [ebx + 0x54] */
    xm1.u[0] = U32((ebx + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165E8B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 165E8F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 165E95: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 165E9B: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165EA1: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 165EA7: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 165EAD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 165EB3: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 165EB7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 165EB9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165EBF: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165EC7: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165ECC: mov dword ptr [esi + 0x2c], 3 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x3u);
    /* 165ED3: jne 0x165edd */
    if (CC_NE(fl)) goto L_165EDD;
    /* 165ED5: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_165EDD: ;
    /* 165EDD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 165EE1: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 165EE7: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165EEC: jmp 0x165fb9 */
    goto L_165FB9;
L_165EF1: ;
    /* 165EF1: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165EF6: comiss xmm0, dword ptr [0x3a82f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A82F4u, 0));
    /* 165EFD: jbe 0x166218 */
    if (CC_BE(fl)) goto L_166218;
    /* 165F03: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 165F06: mov ebx, 4 */
    ebx = 0x4u;
    /* 165F0B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 165F0D: je 0x166218 */
    if (CC_E(fl)) goto L_166218;
    /* 165F13: mov ecx, edi */
    ecx = edi;
    /* 165F15: call 0x164c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00164C60)(ecx);
    /* 165F1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 165F1C: je 0x166218 */
    if (CC_E(fl)) goto L_166218;
    /* 165F22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165F23: call 0x164c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00164C00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 165F28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165F29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165F2A: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* 165F2E: call 0x165a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00165A90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 165F33: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165F3B: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165F40: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165F48: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 165F4E: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 165F51: jmp 0x165fb9 */
    goto L_165FB9;
L_165F53: ;
    /* 165F53: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 165F56: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 165F59: je 0x165fa4 */
    if (CC_E(fl)) goto L_165FA4;
    /* 165F5B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 165F5E: je 0x165f90 */
    if (CC_E(fl)) goto L_165F90;
    /* 165F60: mov eax, dword ptr [edi + 0x1004] */
    eax = U32((edi + 0x1004u), 0);
    /* 165F66: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 165F69: lea ecx, [eax + edi + 0x2e0] */
    ecx = (eax + edi + 0x2E0u);
    /* 165F70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165F71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165F72: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* 165F76: call 0x165b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00165B80)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 165F7B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165F83: movss xmm5, dword ptr [ebp + 8] */
    xm5.u[0] = U32((ebp + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 165F88: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 165F8A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_165F90: ;
    /* 165F90: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165F98: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165F9D: mov dword ptr [esi + 0x2c], 2 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x2u);
L_165FA4: ;
    /* 165FA4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 165FA6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165FAE: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 165FB3: je 0x166218 */
    if (CC_E(fl)) goto L_166218;
L_165FB9: ;
    /* 165FB9: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 165FBC: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 165FBF: imul eax, eax, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 165FC5: movaps xmm0, xmmword ptr [edx + 0x280] */
    lf_load_ps(&xm0, (edx + 0x280u));
    /* 165FCC: lea edi, [eax + 0x739b78] */
    edi = (eax + 0x739B78u);
    /* 165FD2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 165FD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165FD7: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 165FDC: movaps xmm0, xmmword ptr [esp + 0xb4] */
    lf_load_ps_p(&xm0, (esp + 0xB4u));
    /* 165FE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165FE5: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 165FEA: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 165FEF: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 165FF2: mov ecx, eax */
    ecx = eax;
    /* 165FF4: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 165FF7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 165FF9: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 165FFE: je 0x166008 */
    if (CC_E(fl)) goto L_166008;
    /* 166000: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 166001: idiv dword ptr [edi + 0xc] */
    { int32_t lf_d = (int32_t)U32((edi + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 166004: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 166006: je 0x166061 */
    if (CC_E(fl)) goto L_166061;
L_166008: ;
    /* 166008: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16600A: jl 0x166061 */
    if (CC_L(fl)) goto L_166061;
    /* 16600C: cmp ecx, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, ecx, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16600F: jge 0x166061 */
    if (CC_GE(fl)) goto L_166061;
    /* 166011: mov ecx, dword ptr [edi + ecx*4 + 0x17c] */
    ecx = U32((edi + ecx * 4 + 0x17Cu), 0);
    /* 166018: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16601B: jne 0x166061 */
    if (CC_NE(fl)) goto L_166061;
    /* 16601D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16601F: je 0x166061 */
    if (CC_E(fl)) goto L_166061;
    /* 166021: mov edi, dword ptr [ecx + 0xa0] */
    edi = U32((ecx + 0xA0u), 0);
    /* 166027: lea edx, [esp + 0xb] */
    edx = (esp + 0xBu);
    /* 16602B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16602C: push 0x166230 */
    esp -= 4;
    P_U32(esp, 0) = 0x166230u;
    /* 166031: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 166035: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166036: call 0x1b0030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B0030)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 16603B: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 16603F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166041: je 0x166061 */
    if (CC_E(fl)) goto L_166061;
    /* 166043: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 166046: mov byte ptr [ecx + 0xc46], 1 */
    U8((ecx + 0xC46u), 0) = (uint8_t)(0x1u);
    /* 16604D: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 166050: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166053: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 166057: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 16605C: jmp 0x16620c */
    goto L_16620C;
L_166061: ;
    /* 166061: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 166064: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 166066: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 166068: jne 0x16613c */
    if (CC_NE(fl)) goto L_16613C;
    /* 16606E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 166071: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166074: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 166078: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 16607D: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 166080: mov edx, dword ptr [edi + 0xc40] */
    edx = U32((edi + 0xC40u), 0);
    /* 166086: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16608C: mov dword ptr [edi + 0xa90], edx */
    U32((edi + 0xA90u), 0) = (uint32_t)(edx);
    /* 166092: mov ecx, dword ptr [edi + 0xa90] */
    ecx = U32((edi + 0xA90u), 0);
    /* 166098: mov dword ptr [edi + 0xaa0], ebx */
    U32((edi + 0xAA0u), 0) = (uint32_t)(ebx);
    /* 16609E: mov ebx, dword ptr [edi + 0xa80] */
    ebx = U32((edi + 0xA80u), 0);
    /* 1660A4: movss dword ptr [edi + 0xa88], xmm0 */
    U32((edi + 0xA88u), 0) = xm0.u[0];
    /* 1660AC: mov dword ptr [edi + 0xa94], 6 */
    U32((edi + 0xA94u), 0) = (uint32_t)(0x6u);
    /* 1660B6: mov dword ptr [edi + 0xaa4], 1 */
    U32((edi + 0xAA4u), 0) = (uint32_t)(0x1u);
    /* 1660C0: mov eax, dword ptr [ebx + 0xc2c] */
    eax = U32((ebx + 0xC2Cu), 0);
    /* 1660C6: mov dword ptr [edi + 0xa84], eax */
    U32((edi + 0xA84u), 0) = (uint32_t)(eax);
    /* 1660CC: mov eax, 1 */
    eax = 0x1u;
    /* 1660D1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1660D3: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1660D8: mov ecx, dword ptr [ebx + 0xc20] */
    ecx = U32((ebx + 0xC20u), 0);
    /* 1660DE: not eax */
    eax = ~eax;
    /* 1660E0: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1660E2: mov dword ptr [ebx + 0xc20], ecx */
    U32((ebx + 0xC20u), 0) = (uint32_t)(ecx);
    /* 1660E8: mov ecx, dword ptr [ebx + 0xc24] */
    ecx = U32((ebx + 0xC24u), 0);
    /* 1660EE: not edx */
    edx = ~edx;
    /* 1660F0: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1660F2: mov dword ptr [ebx + 0xc24], ecx */
    U32((ebx + 0xC24u), 0) = (uint32_t)(ecx);
    /* 1660F8: mov edi, dword ptr [edi + 0xa80] */
    edi = U32((edi + 0xA80u), 0);
    /* 1660FE: mov al, byte ptr [edi + 0xc44] */
    SET_LO8(eax, U8((edi + 0xC44u), 0));
    /* 166104: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166106: je 0x16611a */
    if (CC_E(fl)) goto L_16611A;
    /* 166108: mov ecx, dword ptr [edi + 0x2c8] */
    ecx = U32((edi + 0x2C8u), 0);
    /* 16610E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 166110: lea eax, [edi + 0x250] */
    eax = (edi + 0x250u);
    /* 166116: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166117: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_16611A: ;
    /* 16611A: mov eax, dword ptr [edi + 0xc20] */
    eax = U32((edi + 0xC20u), 0);
    /* 166120: mov ecx, dword ptr [edi + 0xc24] */
    ecx = U32((edi + 0xC24u), 0);
    /* 166126: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 16612B: mov dword ptr [edi + 0xc20], eax */
    U32((edi + 0xC20u), 0) = (uint32_t)(eax);
    /* 166131: mov dword ptr [edi + 0xc24], ecx */
    U32((edi + 0xC24u), 0) = (uint32_t)(ecx);
    /* 166137: jmp 0x16620c */
    goto L_16620C;
L_16613C: ;
    /* 16613C: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 16613F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 166142: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166145: add eax, 0x740 */
    eax = lf_add(&fl, eax, 0x740u, 0xFFFFFFFFu, 0x80000000u);
    /* 16614A: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 16614F: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 166152: mov dword ptr [edx + 0xc20], 0x80 */
    U32((edx + 0xC20u), 0) = (uint32_t)(0x80u);
    /* 16615C: mov dword ptr [edx + 0xc24], ebx */
    U32((edx + 0xC24u), 0) = (uint32_t)(ebx);
    /* 166162: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 166165: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166168: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 16616C: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166171: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 166174: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16617A: add eax, 0x920 */
    eax = lf_add(&fl, eax, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 16617F: mov ecx, 1 */
    ecx = 0x1u;
    /* 166184: mov dword ptr [eax + 0x180], ecx */
    U32((eax + 0x180u), 0) = (uint32_t)(ecx);
    /* 16618A: mov dword ptr [eax + 0x184], ecx */
    U32((eax + 0x184u), 0) = (uint32_t)(ecx);
    /* 166190: mov ecx, dword ptr [eax + 0x160] */
    ecx = U32((eax + 0x160u), 0);
    /* 166196: mov dword ptr [eax + 0x170], 7 */
    U32((eax + 0x170u), 0) = (uint32_t)(0x7u);
    /* 1661A0: mov dword ptr [eax + 0x174], 6 */
    U32((eax + 0x174u), 0) = (uint32_t)(0x6u);
    /* 1661AA: movss dword ptr [eax + 0x168], xmm0 */
    U32((eax + 0x168u), 0) = xm0.u[0];
    /* 1661B2: mov edx, dword ptr [ecx + 0xc2c] */
    edx = U32((ecx + 0xC2Cu), 0);
    /* 1661B8: mov dword ptr [eax + 0x164], edx */
    U32((eax + 0x164u), 0) = (uint32_t)(edx);
    /* 1661BE: and dword ptr [ecx + 0xc20], 0xffffff7f */
    U32((ecx + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xC20u), 0) & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u));
    /* 1661C8: mov edx, dword ptr [ecx + 0xc24] */
    edx = U32((ecx + 0xC24u), 0);
    /* 1661CE: mov dword ptr [ecx + 0xc24], edx */
    U32((ecx + 0xC24u), 0) = (uint32_t)(edx);
    /* 1661D4: mov edi, dword ptr [eax + 0x160] */
    edi = U32((eax + 0x160u), 0);
    /* 1661DA: mov al, byte ptr [edi + 0xc44] */
    SET_LO8(eax, U8((edi + 0xC44u), 0));
    /* 1661E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1661E2: je 0x1661f6 */
    if (CC_E(fl)) goto L_1661F6;
    /* 1661E4: mov ecx, dword ptr [edi + 0x2c8] */
    ecx = U32((edi + 0x2C8u), 0);
    /* 1661EA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1661EC: lea edx, [edi + 0x250] */
    edx = (edi + 0x250u);
    /* 1661F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1661F3: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1661F6: ;
    /* 1661F6: or dword ptr [edi + 0xc20], 0x400 */
    U32((edi + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0xC20u), 0) | 0x400u, 0xFFFFFFFFu, 0x80000000u));
    /* 166200: mov eax, dword ptr [edi + 0xc24] */
    eax = U32((edi + 0xC24u), 0);
    /* 166206: mov dword ptr [edi + 0xc24], eax */
    U32((edi + 0xC24u), 0) = (uint32_t)(eax);
L_16620C: ;
    /* 16620C: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 16620F: movss xmm5, dword ptr [ebp + 8] */
    xm5.u[0] = U32((ebp + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 166214: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 166215: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
L_166218: ;
    /* 166218: addss xmm5, dword ptr [esi + 0x18] */
    xm5.f[0] = xm5.f[0] + F32((esi + 0x18u), 0);
    /* 16621D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16621E: movss dword ptr [esi + 0x18], xmm5 */
    U32((esi + 0x18u), 0) = xm5.u[0];
    /* 166223: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166224: mov esp, ebp */
    esp = ebp;
    /* 166226: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166227: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
