/* 0x000A11C0 — elevado automáticamente de 863 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009FF40(void);
extern void fn_000A45A0(void);
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000D0510(void);
extern void fn_00141780(void);
extern void fn_001BC760(void);
extern void fn_001BCA00(void);
extern void fn_001BE9A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A11C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56)
{
    XB_COV(2295);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 232;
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
L_A11C0: ;
    /* A11C0: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A11C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A11C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A11C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A11C6: movsx edi, byte ptr [0x4af105] */
    edi = SX8(U8(0x004AF105u, 0));
    /* A11CD: imul edi, edi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* A11D3: mov esi, eax */
    esi = eax;
    /* A11D5: mov al, byte ptr [esi + 0x50] */
    SET_LO8(eax, U8((esi + 0x50u), 0));
    /* A11D8: lea ebx, [esi + 0x50] */
    ebx = (esi + 0x50u);
    /* A11DB: add edi, 0x4aeae4 */
    edi = lf_add(&fl, edi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* A11E1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A11E3: je 0xa1513 */
    if (CC_E(fl)) goto L_A1513;
    /* A11E9: cmp word ptr [edi + 0x28], 0 */
    (void)lf_sub(&fl, U16((edi + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A11EE: je 0xa120d */
    if (CC_E(fl)) goto L_A120D;
    /* A11F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A11F2: mov ax, word ptr [esi + 0x1284] */
    SET_LO16(eax, U16((esi + 0x1284u), 0));
    /* A11F9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* A11FC: je 0xa120d */
    if (CC_E(fl)) goto L_A120D;
    /* A11FE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A11FF: mov word ptr [esi + 0x1284], ax */
    U16((esi + 0x1284u), 0) = (uint16_t)(LO16(eax));
    /* A1206: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1207: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1208: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1209: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A120C: ret  */
    goto Lret;
L_A120D: ;
    /* A120D: cmp word ptr [edi + 0x34], 0 */
    (void)lf_sub(&fl, U16((edi + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A1212: je 0xa123b */
    if (CC_E(fl)) goto L_A123B;
    /* A1214: movzx edx, word ptr [esi + 0x1286] */
    edx = U16((esi + 0x1286u), 0);
    /* A121B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A121D: mov ax, word ptr [esi + 0x1284] */
    SET_LO16(eax, U16((esi + 0x1284u), 0));
    /* A1224: movzx ecx, ax */
    ecx = LO16(eax);
    /* A1227: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A1228: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A122A: jge 0xa123b */
    if (CC_GE(fl)) goto L_A123B;
    /* A122C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A122D: mov word ptr [esi + 0x1284], ax */
    U16((esi + 0x1284u), 0) = (uint16_t)(LO16(eax));
    /* A1234: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1235: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1236: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1237: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A123A: ret  */
    goto Lret;
L_A123B: ;
    /* A123B: call 0xa45a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A45A0)();
    /* A1240: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1242: je 0xa150c */
    if (CC_E(fl)) goto L_A150C;
    /* A1248: movzx eax, word ptr [esi + 0x1284] */
    eax = U16((esi + 0x1284u), 0);
    /* A124F: mov cl, byte ptr [esi + eax*8 + 0x128c] */
    SET_LO8(ecx, U8((esi + eax * 8 + 0x128Cu), 0));
    /* A1256: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A1258: jne 0xa150c */
    if (CC_NE(fl)) goto L_A150C;
    /* A125E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A1263: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* A1268: movzx ecx, word ptr [esi + 0x1284] */
    ecx = U16((esi + 0x1284u), 0);
    /* A126F: mov eax, dword ptr [esi + ecx*4 + 0x12c0] */
    eax = U32((esi + ecx * 4 + 0x12C0u), 0);
    /* A1276: add eax, -7 */
    eax = lf_add(&fl, eax, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* A1279: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A127C: ja 0xa1518 */
    if (CC_A(fl)) goto L_A1518;
    /* A1282: jmp dword ptr [eax*4 + 0xa1520] */
    switch (eax) {
    case 0: goto L_A1289;
    case 1: goto L_A1349;
    case 2: goto L_A1374;
    case 3: goto L_A1405;
    case 4: goto L_A147B;
    case 5: goto L_A1463;
    default: goto Lret;
    }
L_A1289: ;
    /* A1289: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A128A: mov edx, esi */
    edx = esi;
    /* A128C: mov ecx, 0xae280 */
    ecx = 0xAE280u;
    /* A1291: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* A1296: mov byte ptr [esi + 0x13ac], 4 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x4u);
    /* A129D: call 0x1be9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE9A0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* A12A2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A12A8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A12AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A12AC: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A12AF: jne 0xa12fd */
    if (CC_NE(fl)) goto L_A12FD;
    /* A12B1: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A12B7: mov edi, dword ptr [eax + 0x144] */
    edi = U32((eax + 0x144u), 0);
    /* A12BD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A12BF: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A12C2: jg 0xa12ce */
    if (CC_G(fl)) goto L_A12CE;
    /* A12C4: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A12CB: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A12CE: ;
    /* A12CE: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A12D4: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A12D7: jg 0xa12e3 */
    if (CC_G(fl)) goto L_A12E3;
    /* A12D9: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A12E0: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A12E3: ;
    /* A12E3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A12E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A12E6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A12E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A12E8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A12EA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A12EC: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A12F1: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A12F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A12F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A12F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A12F9: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A12FC: ret  */
    goto Lret;
L_A12FD: ;
    /* A12FD: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* A1303: mov edi, dword ptr [eax + 0x14c] */
    edi = U32((eax + 0x14Cu), 0);
    /* A1309: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A130B: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A130E: jg 0xa131a */
    if (CC_G(fl)) goto L_A131A;
    /* A1310: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A1317: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A131A: ;
    /* A131A: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* A1320: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A1323: jg 0xa132f */
    if (CC_G(fl)) goto L_A132F;
    /* A1325: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A132C: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A132F: ;
    /* A132F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1331: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1332: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1333: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1334: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A1336: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1338: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A133D: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A1342: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1343: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1344: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1345: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A1348: ret  */
    goto Lret;
L_A1349: ;
    /* A1349: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A134B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A134D: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A1352: mov byte ptr [esi + 0x13ac], 5 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x5u);
    /* A1359: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A135E: mov eax, 0x27e */
    eax = 0x27Eu;
    /* A1363: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A1368: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* A136D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A136E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A136F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1370: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A1373: ret  */
    goto Lret;
L_A1374: ;
    /* A1374: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* A1378: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1379: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A137E: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A1383: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A1387: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* A138B: and edx, 0xfffffffe */
    edx = lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* A138E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A138F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1394: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* A1398: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A139D: mov byte ptr [esi + 0x13ac], 0xd */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* A13A4: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A13AA: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A13AD: mov edi, dword ptr [0x3ec060] */
    edi = U32(0x003EC060u, 0);
    /* A13B3: mov ebx, dword ptr [eax + 0xe78] */
    ebx = U32((eax + 0xE78u), 0);
    /* A13B9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A13BB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A13BD: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A13C0: jg 0xa13cc */
    if (CC_G(fl)) goto L_A13CC;
    /* A13C2: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A13C9: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A13CC: ;
    /* A13CC: mov edi, dword ptr [0x3ec064] */
    edi = U32(0x003EC064u, 0);
    /* A13D2: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A13D5: jg 0xa13e1 */
    if (CC_G(fl)) goto L_A13E1;
    /* A13D7: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* A13DE: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A13E1: ;
    /* A13E1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A13E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A13E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A13E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A13E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A13E8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A13EA: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A13EF: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A13F4: mov dword ptr [esi + 0x13a0], 0x2c */
    U32((esi + 0x13A0u), 0) = (uint32_t)(0x2Cu);
    /* A13FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A13FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1400: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1401: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A1404: ret  */
    goto Lret;
L_A1405: ;
    /* A1405: mov byte ptr [esi + 0x13ac], 7 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x7u);
    /* A140C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A1412: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A1415: mov edi, dword ptr [eax + 0x11c] */
    edi = U32((eax + 0x11Cu), 0);
L_A141B: ;
    /* A141B: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* A1421: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1423: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A1425: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A1428: jg 0xa1434 */
    if (CC_G(fl)) goto L_A1434;
    /* A142A: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A1431: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A1434: ;
    /* A1434: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* A143A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A143D: jg 0xa1449 */
    if (CC_G(fl)) goto L_A1449;
    /* A143F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A1446: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A1449: ;
    /* A1449: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* A144B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A144C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A144D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A144E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* A1450: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1452: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A1457: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A145C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A145D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A145E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A145F: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A1462: ret  */
    goto Lret;
L_A1463: ;
    /* A1463: mov byte ptr [esi + 0x13ac], 8 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x8u);
    /* A146A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A1470: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A1473: mov edi, dword ptr [eax + 0xe90] */
    edi = U32((eax + 0xE90u), 0);
    /* A1479: jmp 0xa141b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A141B; }
L_A147B: ;
    /* A147B: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* A147F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1480: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1485: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A148A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A148E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* A1492: and edx, 0xfffffffe */
    edx = lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* A1495: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1496: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A149B: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* A149F: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A14A4: mov byte ptr [esi + 0x13ac], 0xd */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* A14AB: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A14B1: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A14B4: mov edi, dword ptr [0x3ec060] */
    edi = U32(0x003EC060u, 0);
    /* A14BA: mov ebx, dword ptr [eax + 0xe78] */
    ebx = U32((eax + 0xE78u), 0);
    /* A14C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A14C2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A14C4: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A14C7: jg 0xa14d3 */
    if (CC_G(fl)) goto L_A14D3;
    /* A14C9: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A14D0: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A14D3: ;
    /* A14D3: mov edi, dword ptr [0x3ec064] */
    edi = U32(0x003EC064u, 0);
    /* A14D9: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A14DC: jg 0xa14e8 */
    if (CC_G(fl)) goto L_A14E8;
    /* A14DE: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* A14E5: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A14E8: ;
    /* A14E8: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A14EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A14EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A14EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A14ED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A14EF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A14F1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A14F6: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A14FB: mov dword ptr [esi + 0x13a0], 0x2a */
    U32((esi + 0x13A0u), 0) = (uint32_t)(0x2Au);
    /* A1505: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1506: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1507: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1508: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A150B: ret  */
    goto Lret;
L_A150C: ;
    /* A150C: cmp word ptr [edi + 0x58], 0 */
    (void)lf_sub(&fl, U16((edi + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A1511: je 0xa1518 */
    if (CC_E(fl)) goto L_A1518;
L_A1513: ;
    /* A1513: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
L_A1518: ;
    /* A1518: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1519: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A151A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A151B: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* A151E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
