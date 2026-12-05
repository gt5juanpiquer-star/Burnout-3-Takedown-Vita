/* 0x000A0B10 — elevado automáticamente de 995 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009FF40(void);
extern void fn_000A45A0(void);
extern void fn_000CC1E0(void);
extern void fn_000FDA60(void);
extern void fn_00104B20(void);
extern void fn_00141780(void);
extern void fn_001BC760(void);
extern void fn_001BCA00(void);
extern void fn_001BCAD0(void);
extern void fn_001BDCB0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A0B10(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57, uint32_t a_s58, uint32_t a_s59, uint32_t a_s60, uint32_t a_s61, uint32_t a_s62, uint32_t a_s63, uint32_t a_s64, uint32_t a_s65, uint32_t a_s66, uint32_t a_s67, uint32_t a_s68, uint32_t a_s69, uint32_t a_s70, uint32_t a_s71, uint32_t a_s72, uint32_t a_s73, uint32_t a_s74, uint32_t a_s75, uint32_t a_s76, uint32_t a_s77, uint32_t a_s78, uint32_t a_s79, uint32_t a_s80, uint32_t a_s81, uint32_t a_s82, uint32_t a_s83, uint32_t a_s84, uint32_t a_s85, uint32_t a_s86)
{
    XB_COV(2293);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 640 - 352;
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
    P_U32(esp, 212) = a_s52;
    P_U32(esp, 216) = a_s53;
    P_U32(esp, 220) = a_s54;
    P_U32(esp, 224) = a_s55;
    P_U32(esp, 228) = a_s56;
    P_U32(esp, 232) = a_s57;
    P_U32(esp, 236) = a_s58;
    P_U32(esp, 240) = a_s59;
    P_U32(esp, 244) = a_s60;
    P_U32(esp, 248) = a_s61;
    P_U32(esp, 252) = a_s62;
    P_U32(esp, 256) = a_s63;
    P_U32(esp, 260) = a_s64;
    P_U32(esp, 264) = a_s65;
    P_U32(esp, 268) = a_s66;
    P_U32(esp, 272) = a_s67;
    P_U32(esp, 276) = a_s68;
    P_U32(esp, 280) = a_s69;
    P_U32(esp, 284) = a_s70;
    P_U32(esp, 288) = a_s71;
    P_U32(esp, 292) = a_s72;
    P_U32(esp, 296) = a_s73;
    P_U32(esp, 300) = a_s74;
    P_U32(esp, 304) = a_s75;
    P_U32(esp, 308) = a_s76;
    P_U32(esp, 312) = a_s77;
    P_U32(esp, 316) = a_s78;
    P_U32(esp, 320) = a_s79;
    P_U32(esp, 324) = a_s80;
    P_U32(esp, 328) = a_s81;
    P_U32(esp, 332) = a_s82;
    P_U32(esp, 336) = a_s83;
    P_U32(esp, 340) = a_s84;
    P_U32(esp, 344) = a_s85;
    P_U32(esp, 348) = a_s86;
L_A0B10: ;
    /* A0B10: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0B13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0B14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0B15: movsx esi, byte ptr [0x4af105] */
    esi = SX8(U8(0x004AF105u, 0));
    /* A0B1C: imul esi, esi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* A0B22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0B23: mov edi, eax */
    edi = eax;
    /* A0B25: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* A0B29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0B2A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0B2F: add esi, 0x4aeae4 */
    esi = lf_add(&fl, esi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0B35: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0B3A: cmp word ptr [esi + 0x28], 0 */
    (void)lf_sub(&fl, U16((esi + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A0B3F: je 0xa0b5e */
    if (CC_E(fl)) goto L_A0B5E;
    /* A0B41: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0B43: mov ax, word ptr [edi + 0x1284] */
    SET_LO16(eax, U16((edi + 0x1284u), 0));
    /* A0B4A: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* A0B4D: je 0xa0b5e */
    if (CC_E(fl)) goto L_A0B5E;
    /* A0B4F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0B50: mov word ptr [edi + 0x1284], ax */
    U16((edi + 0x1284u), 0) = (uint16_t)(LO16(eax));
    /* A0B57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0B58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0B59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0B5A: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0B5D: ret  */
    goto Lret;
L_A0B5E: ;
    /* A0B5E: cmp word ptr [esi + 0x34], 0 */
    (void)lf_sub(&fl, U16((esi + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A0B63: je 0xa0b8c */
    if (CC_E(fl)) goto L_A0B8C;
    /* A0B65: movzx edx, word ptr [edi + 0x1286] */
    edx = U16((edi + 0x1286u), 0);
    /* A0B6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0B6E: mov ax, word ptr [edi + 0x1284] */
    SET_LO16(eax, U16((edi + 0x1284u), 0));
    /* A0B75: movzx ecx, ax */
    ecx = LO16(eax);
    /* A0B78: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0B79: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0B7B: jge 0xa0b8c */
    if (CC_GE(fl)) goto L_A0B8C;
    /* A0B7D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0B7E: mov word ptr [edi + 0x1284], ax */
    U16((edi + 0x1284u), 0) = (uint16_t)(LO16(eax));
    /* A0B85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0B86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0B87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0B88: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0B8B: ret  */
    goto Lret;
L_A0B8C: ;
    /* A0B8C: call 0xa45a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A45A0)();
    /* A0B91: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0B93: je 0xa0ecb */
    if (CC_E(fl)) goto L_A0ECB;
    /* A0B99: movzx ebx, word ptr [edi + 0x1284] */
    ebx = U16((edi + 0x1284u), 0);
    /* A0BA0: mov al, byte ptr [edi + ebx*8 + 0x128c] */
    SET_LO8(eax, U8((edi + ebx * 8 + 0x128Cu), 0));
    /* A0BA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0BA9: jne 0xa0ecb */
    if (CC_NE(fl)) goto L_A0ECB;
    /* A0BAF: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A0BB4: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* A0BB9: mov ebx, dword ptr [edi + ebx*4 + 0x12c0] */
    ebx = U32((edi + ebx * 4 + 0x12C0u), 0);
    /* A0BC0: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A0BC3: ja 0xa0eec */
    if (CC_A(fl)) goto L_A0EEC;
    /* A0BC9: jmp dword ptr [ebx*4 + 0xa0ef4] */
    switch (ebx) {
    case 0: goto L_A0BD0;
    case 1: goto L_A0BE8;
    case 2: goto L_A0C72;
    case 3: goto L_A0D0D;
    case 4: goto L_A0DAE;
    case 5: goto L_A0DC6;
    case 6: goto L_A0E57;
    default: goto Lret;
    }
L_A0BD0: ;
    /* A0BD0: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A0BD5: call 0x1bdcb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BDCB0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A0BDA: mov byte ptr [edi + 0x13ac], 0x11 */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0x11u);
    /* A0BE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0BE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0BE3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0BE4: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0BE7: ret  */
    goto Lret;
L_A0BE8: ;
    /* A0BE8: lea esi, [edi + 0x131c] */
    esi = (edi + 0x131Cu);
    /* A0BEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0BEF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0BF4: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0BF9: and dword ptr [edi + 0x1330], 0xfffffffe */
    U32((edi + 0x1330u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x1330u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* A0C00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C01: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0C06: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0C0B: mov byte ptr [edi + 0x13ac], 0xd */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* A0C12: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A0C17: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A0C1D: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* A0C20: mov ebx, dword ptr [eax + 0xe78] */
    ebx = U32((eax + 0xE78u), 0);
    /* A0C26: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0C28: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A0C2A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0C2D: jg 0xa0c39 */
    if (CC_G(fl)) goto L_A0C39;
    /* A0C2F: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0C36: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A0C39: ;
    /* A0C39: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A0C3F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0C42: jg 0xa0c4e */
    if (CC_G(fl)) goto L_A0C4E;
    /* A0C44: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0C4B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A0C4E: ;
    /* A0C4E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A0C50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C51: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C52: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C53: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A0C55: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A0C57: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A0C5C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A0C61: mov dword ptr [edi + 0x13a0], 0x1e */
    U32((edi + 0x13A0u), 0) = (uint32_t)(0x1Eu);
    /* A0C6B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0C6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0C6D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0C6E: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0C71: ret  */
    goto Lret;
L_A0C72: ;
    /* A0C72: lea edx, [edi + 0x12e0] */
    edx = (edi + 0x12E0u);
    /* A0C78: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C79: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0C7E: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0C83: lea esi, [edi + 0x131c] */
    esi = (edi + 0x131Cu);
    /* A0C89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C8A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0C8F: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0C94: and dword ptr [edi + 0x1330], 0xfffffffe */
    U32((edi + 0x1330u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x1330u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* A0C9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0C9C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0CA1: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0CA6: mov byte ptr [edi + 0x13ac], 0xd */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* A0CAD: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A0CB2: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A0CB8: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* A0CBB: mov ebx, dword ptr [eax + 0xe78] */
    ebx = U32((eax + 0xE78u), 0);
    /* A0CC1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0CC3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A0CC5: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0CC8: jg 0xa0cd4 */
    if (CC_G(fl)) goto L_A0CD4;
    /* A0CCA: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0CD1: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A0CD4: ;
    /* A0CD4: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A0CDA: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0CDD: jg 0xa0ce9 */
    if (CC_G(fl)) goto L_A0CE9;
    /* A0CDF: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0CE6: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A0CE9: ;
    /* A0CE9: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A0CEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0CEC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0CED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0CEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A0CF0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A0CF2: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A0CF7: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A0CFC: mov dword ptr [edi + 0x13a0], 0x23 */
    U32((edi + 0x13A0u), 0) = (uint32_t)(0x23u);
    /* A0D06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0D07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0D08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0D09: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0D0C: ret  */
    goto Lret;
L_A0D0D: ;
    /* A0D0D: lea esi, [edi + 0x131c] */
    esi = (edi + 0x131Cu);
    /* A0D13: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0D14: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0D19: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0D1E: mov al, byte ptr [0x57c77a] */
    SET_LO8(eax, U8(0x0057C77Au, 0));
    /* A0D23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0D25: mov eax, dword ptr [edi + 0x1330] */
    eax = U32((edi + 0x1330u), 0);
    /* A0D2B: je 0xa0d32 */
    if (CC_E(fl)) goto L_A0D32;
    /* A0D2D: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* A0D30: jmp 0xa0d35 */
    goto L_A0D35;
L_A0D32: ;
    /* A0D32: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_A0D35: ;
    /* A0D35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0D36: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0D3B: mov dword ptr [edi + 0x1330], eax */
    U32((edi + 0x1330u), 0) = (uint32_t)(eax);
    /* A0D41: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0D46: mov byte ptr [edi + 0x13ac], 0xd */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* A0D4D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A0D53: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A0D56: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A0D5C: mov ebx, dword ptr [eax + 0xe78] */
    ebx = U32((eax + 0xE78u), 0);
    /* A0D62: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0D64: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A0D66: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0D69: jg 0xa0d75 */
    if (CC_G(fl)) goto L_A0D75;
    /* A0D6B: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0D72: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A0D75: ;
    /* A0D75: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A0D7B: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0D7E: jg 0xa0d8a */
    if (CC_G(fl)) goto L_A0D8A;
    /* A0D80: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0D87: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A0D8A: ;
    /* A0D8A: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A0D8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0D8D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0D8E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0D8F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A0D91: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A0D93: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A0D98: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A0D9D: mov dword ptr [edi + 0x13a0], 0x50 */
    U32((edi + 0x13A0u), 0) = (uint32_t)(0x50u);
    /* A0DA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0DA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0DA9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0DAA: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0DAD: ret  */
    goto Lret;
L_A0DAE: ;
    /* A0DAE: mov eax, 0x573cdc */
    eax = 0x573CDCu;
    /* A0DB3: call 0x104b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104B20)(eax);
    /* A0DB8: mov esi, edi */
    esi = edi;
    /* A0DBA: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* A0DBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0DC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0DC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0DC2: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0DC5: ret  */
    goto Lret;
L_A0DC6: ;
    /* A0DC6: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* A0DCA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0DCB: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0DD0: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0DD5: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* A0DD9: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* A0DDD: and edx, 0xfffffffe */
    edx = lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* A0DE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0DE1: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0DE6: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* A0DEA: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0DEF: mov byte ptr [edi + 0x13ac], 0xd */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* A0DF6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A0DFC: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A0DFF: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A0E05: mov ebx, dword ptr [eax + 0xe78] */
    ebx = U32((eax + 0xE78u), 0);
    /* A0E0B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0E0D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A0E0F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0E12: jg 0xa0e1e */
    if (CC_G(fl)) goto L_A0E1E;
    /* A0E14: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0E1B: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A0E1E: ;
    /* A0E1E: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A0E24: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0E27: jg 0xa0e33 */
    if (CC_G(fl)) goto L_A0E33;
    /* A0E29: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0E30: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A0E33: ;
    /* A0E33: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A0E35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0E36: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0E37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0E38: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A0E3A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A0E3C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A0E41: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A0E46: mov dword ptr [edi + 0x13a0], 0x24 */
    U32((edi + 0x13A0u), 0) = (uint32_t)(0x24u);
    /* A0E50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0E51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0E52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0E53: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0E56: ret  */
    goto Lret;
L_A0E57: ;
    /* A0E57: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A0E5C: mov byte ptr [edi + 0x13ac], 9 */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0x9u);
    /* A0E63: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A0E68: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A0E6E: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* A0E74: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A0E76: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* A0E78: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A0E7B: jne 0xa0ec3 */
    if (CC_NE(fl)) goto L_A0EC3;
    /* A0E7D: mov edi, dword ptr [eax + 0x190] */
    edi = U32((eax + 0x190u), 0);
L_A0E83: ;
    /* A0E83: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0E85: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0E88: jg 0xa0e94 */
    if (CC_G(fl)) goto L_A0E94;
    /* A0E8A: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0E91: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A0E94: ;
    /* A0E94: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* A0E9A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A0E9D: jg 0xa0ea9 */
    if (CC_G(fl)) goto L_A0EA9;
    /* A0E9F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A0EA6: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A0EA9: ;
    /* A0EA9: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* A0EAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0EAC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0EAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0EAE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* A0EB0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A0EB2: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A0EB7: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A0EBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0EBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0EBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0EBF: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0EC2: ret  */
    goto Lret;
L_A0EC3: ;
    /* A0EC3: mov edi, dword ptr [eax + 0xe84] */
    edi = U32((eax + 0xE84u), 0);
    /* A0EC9: jmp 0xa0e83 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A0E83; }
L_A0ECB: ;
    /* A0ECB: cmp word ptr [esi + 0x58], 0 */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A0ED0: je 0xa0eec */
    if (CC_E(fl)) goto L_A0EEC;
    /* A0ED2: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A0ED8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0EDD: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* A0EE0: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A0EE3: jne 0xa0eec */
    if (CC_NE(fl)) goto L_A0EEC;
    /* A0EE5: mov esi, edi */
    esi = edi;
    /* A0EE7: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
L_A0EEC: ;
    /* A0EEC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0EED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0EEE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0EEF: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A0EF2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
