/* 0x00027EB0 — elevado automáticamente de 920 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000173B0(void);
extern void fn_00027E00(void);
extern void fn_0002A1A0(void);
extern void fn_0002A280(void);
extern void fn_0002A2A0(void);
extern void fn_0002A2C0(void);
extern void fn_0002A580(void);
extern void fn_0002A6C0(void);
extern void fn_0002A710(void);
extern void fn_0002A860(void);
extern void fn_0002ACC0(void);
extern void fn_0002B170(void);
extern void fn_0002B3F0(void);
extern void fn_0005EAC0(void);
extern void fn_000FC150(void);
extern void fn_000FCF90(void);
extern void fn_000FD280(void);
extern void fn_000FDA60(void);
extern void fn_000FE810(void);
extern void fn_000FE8D0(void);
extern void fn_00154450(void);
extern void fn_0018E3F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00027EB0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51)
{
    XB_COV(1369);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 212;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
    P_U32(esp, 104) = a_s25;
    P_U32(esp, 108) = a_s26;
    P_U32(esp, 112) = a_s27;
    P_U32(esp, 116) = a_s28;
    P_U32(esp, 120) = a_s29;
    P_U32(esp, 124) = a_s30;
    P_U32(esp, 128) = a_s31;
    P_U32(esp, 132) = a_s32;
    P_U32(esp, 136) = a_s33;
    P_U32(esp, 140) = a_s34;
    P_U32(esp, 144) = a_s35;
    P_U32(esp, 148) = a_s36;
    P_U32(esp, 152) = a_s37;
    P_U32(esp, 156) = a_s38;
    P_U32(esp, 160) = a_s39;
    P_U32(esp, 164) = a_s40;
    P_U32(esp, 168) = a_s41;
    P_U32(esp, 172) = a_s42;
    P_U32(esp, 176) = a_s43;
    P_U32(esp, 180) = a_s44;
    P_U32(esp, 184) = a_s45;
    P_U32(esp, 188) = a_s46;
    P_U32(esp, 192) = a_s47;
    P_U32(esp, 196) = a_s48;
    P_U32(esp, 200) = a_s49;
    P_U32(esp, 204) = a_s50;
    P_U32(esp, 208) = a_s51;
L_27EB0: ;
    /* 27EB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27EB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27EB2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27EB3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 27EB5: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 27EBA: mov edi, ecx */
    edi = ecx;
    /* 27EBC: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 27EC1: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 27EC4: mov esi, 0x11 */
    esi = 0x11u;
    /* 27EC9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 27ECB: je 0x28244 */
    if (CC_E(fl)) goto L_28244;
    /* 27ED1: mov al, byte ptr [edi + 0x70] */
    SET_LO8(eax, U8((edi + 0x70u), 0));
    /* 27ED4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27ED6: je 0x27edf */
    if (CC_E(fl)) goto L_27EDF;
    /* 27ED8: mov dword ptr [edi + 0x60], 0xf */
    U32((edi + 0x60u), 0) = (uint32_t)(0xFu);
L_27EDF: ;
    /* 27EDF: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 27EE2: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 27EE5: ja 0x28244 */
    if (CC_A(fl)) goto L_28244;
    /* 27EEB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27EEC: jmp dword ptr [eax*4 + 0x28248] */
    switch (eax) {
    case 0: goto L_27EF3;
    case 1: goto L_27EFF;
    case 2: goto L_27F31;
    case 3: goto L_27F60;
    case 4: goto L_27F7A;
    case 5: goto L_27F94;
    case 6: goto L_27FA0;
    case 7: goto L_28055;
    case 8: goto L_28243;
    case 9: goto L_28088;
    case 10: goto L_280A1;
    case 11: goto L_280D8;
    case 12: goto L_28136;
    case 13: goto L_28198;
    case 14: goto L_28243;
    case 15: goto L_2820C;
    case 16: goto L_281E2;
    default: goto Lret;
    }
L_27EF3: ;
    /* 27EF3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27EF4: mov dword ptr [edi + 0x60], 1 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x1u);
    /* 27EFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27EFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27EFD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27EFE: ret  */
    goto Lret;
L_27EFF: ;
    /* 27EFF: mov eax, 4 */
    eax = 0x4u;
    /* 27F04: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 27F09: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 27F0E: mov ebx, 1 */
    ebx = 0x1u;
    /* 27F13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27F14: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 27F16: mov esi, edi */
    esi = edi;
    /* 27F18: call 0x2a1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002A1A0)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 27F1D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27F1F: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 27F25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27F26: mov dword ptr [edi + 0x60], 2 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x2u);
    /* 27F2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27F2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27F2F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27F30: ret  */
    goto Lret;
L_27F31: ;
    /* 27F31: mov eax, edi */
    eax = edi;
    /* 27F33: call 0x2a280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A280)(eax);
    /* 27F38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27F3A: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 27F40: mov eax, edi */
    eax = edi;
    /* 27F42: call 0x2a2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2A0)(eax);
    /* 27F47: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 27F4C: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 27F51: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 27F53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27F54: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27F56: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27F59: mov dword ptr [edi + 0x60], eax */
    U32((edi + 0x60u), 0) = (uint32_t)(eax);
    /* 27F5C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27F5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27F5E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27F5F: ret  */
    goto Lret;
L_27F60: ;
    /* 27F60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27F61: call 0x2a2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2C0)(P_U32(esp, 0));
    esp += 4;
    /* 27F66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27F68: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 27F6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27F6F: mov dword ptr [edi + 0x60], 5 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x5u);
    /* 27F76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27F77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27F78: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27F79: ret  */
    goto Lret;
L_27F7A: ;
    /* 27F7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27F7B: call 0x2a580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A580)(P_U32(esp, 0));
    esp += 4;
    /* 27F80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27F82: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 27F88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27F89: mov dword ptr [edi + 0x60], 5 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x5u);
    /* 27F90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27F91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27F92: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27F93: ret  */
    goto Lret;
L_27F94: ;
    /* 27F94: mov esi, edi */
    esi = edi;
    /* 27F96: call 0x2a6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A6C0)(esi);
    /* 27F9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27F9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27F9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27F9E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27F9F: ret  */
    goto Lret;
L_27FA0: ;
    /* 27FA0: mov eax, 5 */
    eax = 0x5u;
    /* 27FA5: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 27FAA: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 27FAF: mov al, byte ptr [edi + 0x6c] */
    SET_LO8(eax, U8((edi + 0x6Cu), 0));
    /* 27FB2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27FB4: mov ebx, 1 */
    ebx = 0x1u;
    /* 27FB9: je 0x27fd0 */
    if (CC_E(fl)) goto L_27FD0;
    /* 27FBB: mov al, byte ptr [edi + 0x6d] */
    SET_LO8(eax, U8((edi + 0x6Du), 0));
    /* 27FBE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27FC0: je 0x27fdc */
    if (CC_E(fl)) goto L_27FDC;
    /* 27FC2: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 27FC4: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 27FC9: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 27FCE: jmp 0x27fdc */
    goto L_27FDC;
L_27FD0: ;
    /* 27FD0: mov al, byte ptr [0x73be7a] */
    SET_LO8(eax, U8(0x0073BE7Au, 0));
    /* 27FD5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27FD7: je 0x27fdc */
    if (CC_E(fl)) goto L_27FDC;
    /* 27FD9: mov byte ptr [edi + 0x6c], bl */
    U8((edi + 0x6Cu), 0) = (uint8_t)(LO8(ebx));
L_27FDC: ;
    /* 27FDC: call 0x2a710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A710)();
    /* 27FE1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27FE3: je 0x28049 */
    if (CC_E(fl)) goto L_28049;
    /* 27FE5: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 27FEA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27FEC: jne 0x28018 */
    if (CC_NE(fl)) goto L_28018;
    /* 27FEE: mov edx, dword ptr [0x572da8] */
    edx = U32(0x00572DA8u, 0);
    /* 27FF4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 27FF6: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 27FFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27FFB: push 0x73bc50 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BC50u;
    /* 28000: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28001: mov ecx, edi */
    ecx = edi;
    /* 28003: call dword ptr [eax + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 28009: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2800D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2800F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28010: mov ecx, edi */
    ecx = edi;
    /* 28012: call dword ptr [eax + 0xec] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0xECu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_28018: ;
    /* 28018: cmp dword ptr [0x73bc58], ebx */
    (void)lf_sub(&fl, U32(0x0073BC58u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2801E: jne 0x28038 */
    if (CC_NE(fl)) goto L_28038;
    /* 28020: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 28026: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 28028: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 2802A: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 2802F: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 28032: mov byte ptr [0x73cd59], bl */
    U8(0x0073CD59u, 0) = (uint8_t)(LO8(ebx));
L_28038: ;
    /* 28038: call 0x2b170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B170)();
    /* 2803D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2803E: mov dword ptr [edi + 0x60], 7 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x7u);
    /* 28045: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28046: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28047: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28048: ret  */
    goto Lret;
L_28049: ;
    /* 28049: mov eax, edi */
    eax = edi;
    /* 2804B: call 0x2b3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002B3F0)(eax);
    /* 28050: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28051: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28052: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28053: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28054: ret  */
    goto Lret;
L_28055: ;
    /* 28055: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 2805C: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 28062: mov word ptr [eax + 0x4aeb26], 0 */
    U16((eax + 0x4AEB26u), 0) = (uint16_t)(0x0u);
    /* 2806B: call 0x2a860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A860)();
    /* 28070: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28072: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 28078: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28079: mov byte ptr [edi + 0x73], 1 */
    U8((edi + 0x73u), 0) = (uint8_t)(0x1u);
    /* 2807D: mov dword ptr [edi + 0x60], 9 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x9u);
    /* 28084: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28085: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28086: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28087: ret  */
    goto Lret;
L_28088: ;
    /* 28088: call 0x2acc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002ACC0)();
    /* 2808D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2808F: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 28095: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28096: mov dword ptr [edi + 0x60], 0xa */
    U32((edi + 0x60u), 0) = (uint32_t)(0xAu);
    /* 2809D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2809E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2809F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 280A0: ret  */
    goto Lret;
L_280A1: ;
    /* 280A1: mov ebx, dword ptr [0x572d58] */
    ebx = U32(0x00572D58u, 0);
    /* 280A7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 280A9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 280AB: jle 0x280cc */
    if (CC_LE(fl)) goto L_280CC;
    /* 280AD: lea ecx, [ecx] */
    ecx = (ecx);
L_280B0: ;
    /* 280B0: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 280B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 280B9: je 0x280c7 */
    if (CC_E(fl)) goto L_280C7;
    /* 280BB: add eax, 0x1640 */
    eax = lf_add(&fl, eax, 0x1640u, 0xFFFFFFFFu, 0x80000000u);
    /* 280C0: mov dl, 8 */
    SET_LO8(edx, 0x8u);
    /* 280C2: call 0xfc150 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000FC150)(eax, edx);      /* EAXT: fn_000FC150 no escribe EAX en x86 (17-nov) */
L_280C7: ;
    /* 280C7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 280C8: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 280CA: jl 0x280b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_280B0; }
L_280CC: ;
    /* 280CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 280CD: mov dword ptr [edi + 0x60], 0xb */
    U32((edi + 0x60u), 0) = (uint32_t)(0xBu);
    /* 280D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 280D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 280D6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 280D7: ret  */
    goto Lret;
L_280D8: ;
    /* 280D8: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 280DE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 280E0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 280E2: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 280E4: jle 0x2810b */
    if (CC_LE(fl)) goto L_2810B;
    /* 280E6: jmp 0x280f0 */
    goto L_280F0;
L_280F0: ;
    /* 280F0: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* 280F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 280F9: je 0x28106 */
    if (CC_E(fl)) goto L_28106;
    /* 280FB: cmp byte ptr [eax + 0x4d8c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4D8Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 28102: jne 0x28106 */
    if (CC_NE(fl)) goto L_28106;
    /* 28104: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_28106: ;
    /* 28106: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28107: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 28109: jl 0x280f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_280F0; }
L_2810B: ;
    /* 2810B: mov al, byte ptr [edi + 0x6f] */
    SET_LO8(eax, U8((edi + 0x6Fu), 0));
    /* 2810E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28110: jne 0x2811a */
    if (CC_NE(fl)) goto L_2811A;
    /* 28112: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 28114: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
L_2811A: ;
    /* 2811A: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 2811F: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 28124: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 28126: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28127: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28129: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2812C: add eax, 0xe */
    eax = lf_add(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2812F: mov dword ptr [edi + 0x60], eax */
    U32((edi + 0x60u), 0) = (uint32_t)(eax);
    /* 28132: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28133: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28134: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28135: ret  */
    goto Lret;
L_28136: ;
    /* 28136: mov al, byte ptr [edi + 0x4a] */
    SET_LO8(eax, U8((edi + 0x4Au), 0));
    /* 28139: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2813B: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
    /* 28141: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 28143: mov esi, dword ptr [0x4d5730] */
    esi = U32(0x004D5730u, 0);
    /* 28149: mov ecx, edi */
    ecx = edi;
    /* 2814B: call dword ptr [edx + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xF8u), 0))(ecx);
    /* 28151: mov ebx, eax */
    ebx = eax;
    /* 28153: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 28155: mov ecx, esi */
    ecx = esi;
    /* 28157: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 2815A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2815C: jge 0x28243 */
    if (CC_GE(fl)) goto L_28243;
    /* 28162: mov ebx, dword ptr [0x572d58] */
    ebx = U32(0x00572D58u, 0);
    /* 28168: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2816A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2816C: jle 0x2818c */
    if (CC_LE(fl)) goto L_2818C;
    /* 2816E: mov edi, edi */
    edi = edi;
L_28170: ;
    /* 28170: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 28177: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28179: je 0x28187 */
    if (CC_E(fl)) goto L_28187;
    /* 2817B: add eax, 0x1640 */
    eax = lf_add(&fl, eax, 0x1640u, 0xFFFFFFFFu, 0x80000000u);
    /* 28180: mov dl, 0x10 */
    SET_LO8(edx, 0x10u);
    /* 28182: call 0xfc150 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000FC150)(eax, edx);      /* EAXT: fn_000FC150 no escribe EAX en x86 (17-nov) */
L_28187: ;
    /* 28187: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28188: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2818A: jl 0x28170 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28170; }
L_2818C: ;
    /* 2818C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2818D: mov dword ptr [edi + 0x60], 0xd */
    U32((edi + 0x60u), 0) = (uint32_t)(0xDu);
    /* 28194: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28195: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28196: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28197: ret  */
    goto Lret;
L_28198: ;
    /* 28198: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 2819E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 281A0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 281A2: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 281A4: jle 0x281cb */
    if (CC_LE(fl)) goto L_281CB;
    /* 281A6: jmp 0x281b0 */
    goto L_281B0;
L_281B0: ;
    /* 281B0: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* 281B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 281B9: je 0x281c6 */
    if (CC_E(fl)) goto L_281C6;
    /* 281BB: cmp byte ptr [eax + 0x4d8c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4D8Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 281C2: jne 0x281c6 */
    if (CC_NE(fl)) goto L_281C6;
    /* 281C4: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_281C6: ;
    /* 281C6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 281C7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 281C9: jl 0x281b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_281B0; }
L_281CB: ;
    /* 281CB: mov al, byte ptr [edi + 0x71] */
    SET_LO8(eax, U8((edi + 0x71u), 0));
    /* 281CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 281D0: jne 0x281d6 */
    if (CC_NE(fl)) goto L_281D6;
    /* 281D2: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 281D4: je 0x28243 */
    if (CC_E(fl)) goto L_28243;
L_281D6: ;
    /* 281D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 281D7: mov dword ptr [edi + 0x60], 0xf */
    U32((edi + 0x60u), 0) = (uint32_t)(0xFu);
    /* 281DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 281DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 281E0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 281E1: ret  */
    goto Lret;
L_281E2: ;
    /* 281E2: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 281E7: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 281EC: call 0x173b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000173B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 281F1: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 281F6: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 281FB: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 28200: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28202: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 28207: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28208: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28209: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2820A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2820B: ret  */
    goto Lret;
L_2820C: ;
    /* 2820C: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 28211: call 0xfcf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FCF90)(eax);
    /* 28216: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 2821B: call 0x27e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027E00)(eax);
    /* 28220: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 28225: call 0xfe810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FE810)(eax);
    /* 2822A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2822C: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 28231: call 0xfe8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FE8D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 28236: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 2823B: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 28240: mov dword ptr [edi + 0x60], esi */
    U32((edi + 0x60u), 0) = (uint32_t)(esi);
L_28243: ;
    /* 28243: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_28244: ;
    /* 28244: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28245: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28246: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28247: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
