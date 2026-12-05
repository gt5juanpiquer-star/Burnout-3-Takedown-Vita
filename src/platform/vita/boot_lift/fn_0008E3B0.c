/* 0x0008E3B0 — elevado automáticamente de 2023 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_0008F1B0(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000D0410(void);
extern void fn_000D0510(void);
extern void fn_000D61A0(void);
extern void fn_000F10F0(void);
extern void fn_000F21B0(void);
extern void fn_000FEBD0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141740(void);
extern void fn_00141780(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008E3B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54)
{
    XB_COV(2176);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    esp = lf_base + 544 - 224;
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
L_8E3B0: ;
    /* 8E3B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E3B1: mov ebp, esp */
    ebp = esp;
    /* 8E3B3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E3B6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E3B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E3BA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E3BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E3BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E3BD: mov ebp, ecx */
    ebp = ecx;
    /* 8E3BF: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E3C6: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E3CC: movzx eax, byte ptr [ebp + 0xc8] */
    eax = U8((ebp + 0xC8u), 0);
    /* 8E3D3: mov edi, 3 */
    edi = 0x3u;
    /* 8E3D8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8E3DA: ja 0x8eb8f */
    if (CC_A(fl)) goto L_8EB8F;
    /* 8E3E0: jmp dword ptr [eax*4 + 0x8eb98] */
    switch (eax) {
    case 0: goto L_8E413;
    case 1: goto L_8E85F;
    case 2: goto L_8E3E7;
    case 3: goto L_8EA6B;
    case 4: goto L_8E653;
    case 5: goto L_8E6C3;
    case 6: goto L_8E72B;
    case 7: goto L_8E78D;
    case 8: goto L_8E7E5;
    case 9: goto L_8E822;
    default: goto Lret;
    }
L_8E3E7: ;
    /* 8E3E7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8E3E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E3EB: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 8E3F0: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8E3F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E3F7: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E3FD: mov ecx, edi */
    ecx = edi;
    /* 8E3FF: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 8E404: mov byte ptr [ebp + 0xc8], 0 */
    U8((ebp + 0xC8u), 0) = (uint8_t)(0x0u);
    /* 8E40B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E40C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E40D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E40E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E40F: mov esp, ebp */
    esp = ebp;
    /* 8E411: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E412: ret  */
    goto Lret;
L_8E413: ;
    /* 8E413: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E415: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E41A: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 8E41F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E421: je 0x8e434 */
    if (CC_E(fl)) goto L_8E434;
    /* 8E423: lea esi, [ebp + 0xc0] */
    esi = (ebp + 0xC0u);
    /* 8E429: mov ecx, esi */
    ecx = esi;
    /* 8E42B: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* 8E430: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E432: jne 0x8e455 */
    if (CC_NE(fl)) goto L_8E455;
L_8E434: ;
    /* 8E434: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E436: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E43B: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 8E440: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E442: je 0x8e4b5 */
    if (CC_E(fl)) goto L_8E4B5;
    /* 8E444: lea esi, [ebp + 0xc0] */
    esi = (ebp + 0xC0u);
    /* 8E44A: mov eax, esi */
    eax = esi;
    /* 8E44C: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 8E451: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E453: je 0x8e4b5 */
    if (CC_E(fl)) goto L_8E4B5;
L_8E455: ;
    /* 8E455: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E45A: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 8E45F: cmp word ptr [esi], 6 */
    (void)lf_sub(&fl, U16((esi), 0), 0x6u, 0xFFFFu, 0x8000u);
    /* 8E463: jne 0x8e492 */
    if (CC_NE(fl)) goto L_8E492;
    /* 8E465: mov al, byte ptr [ebp + 0xaa] */
    SET_LO8(eax, U8((ebp + 0xAAu), 0));
    /* 8E46B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E46D: jne 0x8e492 */
    if (CC_NE(fl)) goto L_8E492;
    /* 8E46F: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* 8E474: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* 8E47A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E47B: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E47E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E47F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E480: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 8E485: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8E48A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E48B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E48C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E48D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E48E: mov esp, ebp */
    esp = ebp;
    /* 8E490: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E491: ret  */
    goto Lret;
L_8E492: ;
    /* 8E492: mov edx, dword ptr [0x551080] */
    edx = U32(0x00551080u, 0);
    /* 8E498: mov eax, dword ptr [0x551084] */
    eax = U32(0x00551084u, 0);
    /* 8E49D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E49E: and edx, 0xfffffffb */
    edx = lf_logic(&fl, edx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E4A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E4A2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E4A3: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 8E4A8: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8E4AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E4AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E4AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E4B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E4B1: mov esp, ebp */
    esp = ebp;
    /* 8E4B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E4B4: ret  */
    goto Lret;
L_8E4B5: ;
    /* 8E4B5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E4B7: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E4BC: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8E4C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E4C3: jne 0x8e63c */
    if (CC_NE(fl)) goto L_8E63C;
    /* 8E4C9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E4CE: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8E4D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E4D5: jne 0x8e63c */
    if (CC_NE(fl)) goto L_8E63C;
    /* 8E4DB: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 8E4E0: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 8E4E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E4E7: je 0x8e58f */
    if (CC_E(fl)) goto L_8E58F;
    /* 8E4ED: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E4F2: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 8E4F7: cmp word ptr [ebp + 0xc0], 6 */
    (void)lf_sub(&fl, U16((ebp + 0xC0u), 0), 0x6u, 0xFFFFu, 0x8000u);
    /* 8E4FF: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E505: mov al, byte ptr [ebp + 0xaa] */
    SET_LO8(eax, U8((ebp + 0xAAu), 0));
    /* 8E50B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E50D: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E513: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 8E51A: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8E51F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E521: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8E529: mov ebx, 1 */
    ebx = 0x1u;
    /* 8E52E: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 8E534: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8E53B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8E543: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 8E549: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 8E54F: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E555: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8E55A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E55C: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 8E562: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E564: jne 0x8eae6 */
    if (CC_NE(fl)) goto L_8EAE6;
L_8E56A: ;
    /* 8E56A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E56C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8E571: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8E576: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8E57B: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8E580: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E582: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8E587: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E588: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E589: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E58A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E58B: mov esp, ebp */
    esp = ebp;
    /* 8E58D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E58E: ret  */
    goto Lret;
L_8E58F: ;
    /* 8E58F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E591: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E596: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 8E59B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E59D: je 0x8eb8f */
    if (CC_E(fl)) goto L_8EB8F;
    /* 8E5A3: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 8E5A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E5AA: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8E5B2: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
    /* 8E5B8: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8E5BF: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8E5C7: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8E5D1: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E5D7: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8E5DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E5DE: mov ebx, 1 */
    ebx = 0x1u;
    /* 8E5E3: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 8E5E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E5EB: je 0x8e614 */
    if (CC_E(fl)) goto L_8E614;
    /* 8E5ED: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8E5F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E5F3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8E5F8: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8E5FD: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8E602: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8E607: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8E60C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E60D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E60E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E60F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E610: mov esp, ebp */
    esp = ebp;
    /* 8E612: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E613: ret  */
    goto Lret;
L_8E614: ;
    /* 8E614: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8E619: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E61B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8E620: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8E625: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8E62A: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8E62F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8E634: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E635: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E636: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E637: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E638: mov esp, ebp */
    esp = ebp;
    /* 8E63A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E63B: ret  */
    goto Lret;
L_8E63C: ;
    /* 8E63C: movzx eax, word ptr [ebp + 0xc0] */
    eax = U16((ebp + 0xC0u), 0);
    /* 8E643: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E646: ja 0x8eb8f */
    if (CC_A(fl)) goto L_8EB8F;
    /* 8E64C: jmp dword ptr [eax*4 + 0x8eba8] */
    switch (eax) {
    case 0: goto L_8E653;
    case 1: goto L_8E6C3;
    case 2: goto L_8E72B;
    case 3: goto L_8E78D;
    case 4: goto L_8E7E5;
    case 5: goto L_8E822;
    default: goto Lret;
    }
L_8E653: ;
    /* 8E653: mov al, byte ptr [ebp + 0xc9] */
    SET_LO8(eax, U8((ebp + 0xC9u), 0));
    /* 8E659: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E65B: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8E661: mov ebx, 1 */
    ebx = 0x1u;
    /* 8E666: mov byte ptr [ebp + 0xc8], bl */
    U8((ebp + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8E66C: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 8E671: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E673: je 0x8e67f */
    if (CC_E(fl)) goto L_8E67F;
    /* 8E675: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 8E67A: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_8E67F: ;
    /* 8E67F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E681: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 8E683: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E688: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8E68D: mov eax, 0x280 */
    eax = 0x280u;
    /* 8E692: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E697: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 8E69C: mov edx, dword ptr [ebp + 0xc4] */
    edx = U32((ebp + 0xC4u), 0);
    /* 8E6A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E6A4: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E6A7: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 8E6AC: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8E6B1: mov dword ptr [0x55443c], 0x11 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x11u);
    /* 8E6BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E6BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E6BD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E6BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E6BF: mov esp, ebp */
    esp = ebp;
    /* 8E6C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E6C2: ret  */
    goto Lret;
L_8E6C3: ;
    /* 8E6C3: mov ebx, 1 */
    ebx = 0x1u;
    /* 8E6C8: mov byte ptr [ebp + 0xc8], bl */
    U8((ebp + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8E6CE: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 8E6D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E6D5: je 0x8e6e1 */
    if (CC_E(fl)) goto L_8E6E1;
    /* 8E6D7: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 8E6DC: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_8E6E1: ;
    /* 8E6E1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E6E3: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 8E6E5: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E6EA: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8E6EF: mov eax, 0xc44 */
    eax = 0xC44u;
    /* 8E6F4: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E6F9: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 8E6FE: mov byte ptr [0x55124c], bl */
    U8(0x0055124Cu, 0) = (uint8_t)(LO8(ebx));
    /* 8E704: mov edx, dword ptr [ebp + 0xc4] */
    edx = U32((ebp + 0xC4u), 0);
    /* 8E70A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E70C: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E70F: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 8E714: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8E719: mov dword ptr [0x55443c], 0x11 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x11u);
    /* 8E723: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E724: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E725: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E726: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E727: mov esp, ebp */
    esp = ebp;
    /* 8E729: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E72A: ret  */
    goto Lret;
L_8E72B: ;
    /* 8E72B: mov ebx, 1 */
    ebx = 0x1u;
    /* 8E730: mov byte ptr [ebp + 0xc8], bl */
    U8((ebp + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8E736: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 8E73B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E73D: je 0x8e749 */
    if (CC_E(fl)) goto L_8E749;
    /* 8E73F: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 8E744: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_8E749: ;
    /* 8E749: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E74B: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 8E74D: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E752: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8E757: mov eax, 0xc44 */
    eax = 0xC44u;
    /* 8E75C: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E761: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 8E766: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E768: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 8E76B: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 8E770: mov byte ptr [0x55124c], bl */
    U8(0x0055124Cu, 0) = (uint8_t)(LO8(ebx));
    /* 8E776: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8E77B: mov dword ptr [0x55443c], 0x11 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x11u);
    /* 8E785: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E786: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E787: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E788: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E789: mov esp, ebp */
    esp = ebp;
    /* 8E78B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E78C: ret  */
    goto Lret;
L_8E78D: ;
    /* 8E78D: mov ebx, 1 */
    ebx = 0x1u;
    /* 8E792: mov byte ptr [ebp + 0xc8], bl */
    U8((ebp + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8E798: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 8E79D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E79F: je 0x8e7ab */
    if (CC_E(fl)) goto L_8E7AB;
    /* 8E7A1: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 8E7A6: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_8E7AB: ;
    /* 8E7AB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E7AD: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 8E7AF: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E7B4: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8E7B9: mov eax, 0x281 */
    eax = 0x281u;
    /* 8E7BE: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E7C3: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 8E7C8: mov edx, dword ptr [ebp + 0xc4] */
    edx = U32((ebp + 0xC4u), 0);
    /* 8E7CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8E7D0: add edx, 0x4c */
    edx = lf_add(&fl, edx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E7D3: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 8E7D8: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8E7DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E7DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E7DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E7E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E7E1: mov esp, ebp */
    esp = ebp;
    /* 8E7E3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E7E4: ret  */
    goto Lret;
L_8E7E5: ;
    /* 8E7E5: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
    /* 8E7EB: mov cl, byte ptr [eax + 0xd2] */
    SET_LO8(ecx, U8((eax + 0xD2u), 0));
    /* 8E7F1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8E7F3: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 8E7F6: mov byte ptr [eax + 0xd2], dl */
    U8((eax + 0xD2u), 0) = (uint8_t)(LO8(edx));
    /* 8E7FC: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
    /* 8E802: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8E804: mov cl, byte ptr [eax + 0xd2] */
    SET_LO8(ecx, U8((eax + 0xD2u), 0));
    /* 8E80A: mov eax, 4 */
    eax = 0x4u;
    /* 8E80F: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8E814: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E815: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 8E81A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E81B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E81C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E81D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E81E: mov esp, ebp */
    esp = ebp;
    /* 8E820: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E821: ret  */
    goto Lret;
L_8E822: ;
    /* 8E822: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
    /* 8E828: mov cl, byte ptr [eax + 0xd3] */
    SET_LO8(ecx, U8((eax + 0xD3u), 0));
    /* 8E82E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8E830: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 8E833: mov byte ptr [eax + 0xd3], dl */
    U8((eax + 0xD3u), 0) = (uint8_t)(LO8(edx));
    /* 8E839: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
    /* 8E83F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8E841: mov cl, byte ptr [eax + 0xd3] */
    SET_LO8(ecx, U8((eax + 0xD3u), 0));
    /* 8E847: mov eax, 5 */
    eax = 0x5u;
    /* 8E84C: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8E851: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E852: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 8E857: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E858: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E859: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E85A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E85B: mov esp, ebp */
    esp = ebp;
    /* 8E85D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E85E: ret  */
    goto Lret;
L_8E85F: ;
    /* 8E85F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E861: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E866: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8E86B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E86D: je 0x8e88b */
    if (CC_E(fl)) goto L_8E88B;
    /* 8E86F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E874: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 8E879: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E87E: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 8E883: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E884: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E885: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E886: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E887: mov esp, ebp */
    esp = ebp;
    /* 8E889: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E88A: ret  */
    goto Lret;
L_8E88B: ;
    /* 8E88B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E88D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E892: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8E897: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E899: je 0x8e8b7 */
    if (CC_E(fl)) goto L_8E8B7;
    /* 8E89B: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E8A0: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 8E8A5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E8AA: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 8E8AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E8B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E8B1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E8B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E8B3: mov esp, ebp */
    esp = ebp;
    /* 8E8B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E8B6: ret  */
    goto Lret;
L_8E8B7: ;
    /* 8E8B7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E8B9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E8BE: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 8E8C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E8C5: je 0x8e8e3 */
    if (CC_E(fl)) goto L_8E8E3;
    /* 8E8C7: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E8CC: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 8E8D1: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E8D6: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 8E8DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E8DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E8DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E8DE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E8DF: mov esp, ebp */
    esp = ebp;
    /* 8E8E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E8E2: ret  */
    goto Lret;
L_8E8E3: ;
    /* 8E8E3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E8E5: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E8EA: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 8E8EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E8F1: je 0x8e90f */
    if (CC_E(fl)) goto L_8E90F;
    /* 8E8F3: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E8F8: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 8E8FD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E902: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 8E907: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E908: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E909: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E90A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E90B: mov esp, ebp */
    esp = ebp;
    /* 8E90D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E90E: ret  */
    goto Lret;
L_8E90F: ;
    /* 8E90F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E911: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 8E916: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 8E91B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E91D: je 0x8e948 */
    if (CC_E(fl)) goto L_8E948;
    /* 8E91F: mov edx, dword ptr [0x551244] */
    edx = U32(0x00551244u, 0);
    /* 8E925: mov eax, dword ptr [0x551240] */
    eax = U32(0x00551240u, 0);
    /* 8E92A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E92B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E92C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E931: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 8E936: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E93B: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 8E940: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E941: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E942: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E943: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E944: mov esp, ebp */
    esp = ebp;
    /* 8E946: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E947: ret  */
    goto Lret;
L_8E948: ;
    /* 8E948: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E94A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E94F: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 8E954: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E956: je 0x8e974 */
    if (CC_E(fl)) goto L_8E974;
    /* 8E958: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E95D: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 8E962: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E967: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 8E96C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E96D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E96E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E96F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E970: mov esp, ebp */
    esp = ebp;
    /* 8E972: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E973: ret  */
    goto Lret;
L_8E974: ;
    /* 8E974: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E976: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E97B: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 8E980: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E982: je 0x8e9a0 */
    if (CC_E(fl)) goto L_8E9A0;
    /* 8E984: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8E989: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 8E98E: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8E993: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 8E998: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E999: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E99A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E99B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E99C: mov esp, ebp */
    esp = ebp;
    /* 8E99E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E99F: ret  */
    goto Lret;
L_8E9A0: ;
    /* 8E9A0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E9A2: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 8E9A6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E9AB: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 8E9B0: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_8E9B2: ;
    /* 8E9B2: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 8E9B5: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 8E9B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E9BB: je 0x8e9cc */
    if (CC_E(fl)) goto L_8E9CC;
    /* 8E9BD: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8E9C5: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 8E9C8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E9CA: jne 0x8ea33 */
    if (CC_NE(fl)) goto L_8EA33;
L_8E9CC: ;
    /* 8E9CC: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 8E9CE: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 8E9D1: jl 0x8e9b2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8E9B2; }
    /* 8E9D3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8E9D5: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 8E9D9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8E9DE: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 8E9E3: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_8E9E5: ;
    /* 8E9E5: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 8E9E8: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 8E9EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E9EE: je 0x8e9ff */
    if (CC_E(fl)) goto L_8E9FF;
    /* 8E9F0: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8E9F8: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 8E9FB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8E9FD: jne 0x8ea4f */
    if (CC_NE(fl)) goto L_8EA4F;
L_8E9FF: ;
    /* 8E9FF: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 8EA01: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 8EA04: jl 0x8e9e5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8E9E5; }
    /* 8EA06: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EA08: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8EA0D: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 8EA12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8EA14: je 0x8eb8f */
    if (CC_E(fl)) goto L_8EB8F;
    /* 8EA1A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8EA1F: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 8EA24: mov eax, ebp */
    eax = ebp;
    /* 8EA26: call 0x8f1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008F1B0)(eax);
    /* 8EA2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8EA2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8EA2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EA2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8EA2F: mov esp, ebp */
    esp = ebp;
    /* 8EA31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EA32: ret  */
    goto Lret;
L_8EA33: ;
    /* 8EA33: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8EA38: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 8EA3D: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8EA42: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 8EA47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8EA48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8EA49: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EA4A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8EA4B: mov esp, ebp */
    esp = ebp;
    /* 8EA4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EA4E: ret  */
    goto Lret;
L_8EA4F: ;
    /* 8EA4F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8EA54: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 8EA59: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 8EA5E: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 8EA63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8EA64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8EA65: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EA66: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8EA67: mov esp, ebp */
    esp = ebp;
    /* 8EA69: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EA6A: ret  */
    goto Lret;
L_8EA6B: ;
    /* 8EA6B: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 8EA71: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 8EA76: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 8EA79: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EA7C: je 0x8eb8f */
    if (CC_E(fl)) goto L_8EB8F;
    /* 8EA82: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EA83: je 0x8eb0a */
    if (CC_E(fl)) goto L_8EB0A;
    /* 8EA89: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EA8A: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8EA90: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 8EA97: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8EA9F: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 8EAA4: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8EAA9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8EAAB: mov ebx, 1 */
    ebx = 0x1u;
    /* 8EAB0: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 8EAB6: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8EABD: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8EAC5: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 8EACB: jne 0x8eb8f */
    if (CC_NE(fl)) goto L_8EB8F;
    /* 8EAD1: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8EAD6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8EAD8: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 8EADE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EAE0: je 0x8e56a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_8E56A; }
L_8EAE6: ;
    /* 8EAE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EAE7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8EAEC: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8EAF1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8EAF6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8EAFB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8EAFD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8EB02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8EB03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8EB04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EB05: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8EB06: mov esp, ebp */
    esp = ebp;
    /* 8EB08: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EB09: ret  */
    goto Lret;
L_8EB0A: ;
    /* 8EB0A: mov esi, dword ptr [0x57c0c4] */
    esi = U32(0x0057C0C4u, 0);
    /* 8EB10: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* 8EB17: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* 8EB1E: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 8EB25: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8EB2A: mov byte ptr [ebp + 0xc8], 2 */
    U8((ebp + 0xC8u), 0) = (uint8_t)(0x2u);
    /* 8EB31: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 8EB36: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8EB3C: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 8EB3F: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 8EB44: mov eax, esi */
    eax = esi;
    /* 8EB46: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 8EB4B: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 8EB51: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 8EB54: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8EB56: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EB58: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8EB5B: jg 0x8eb67 */
    if (CC_G(fl)) goto L_8EB67;
    /* 8EB5D: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* 8EB64: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_8EB67: ;
    /* 8EB67: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 8EB6D: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8EB70: jg 0x8eb7c */
    if (CC_G(fl)) goto L_8EB7C;
    /* 8EB72: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 8EB79: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_8EB7C: ;
    /* 8EB7C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EB7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EB7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EB80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EB81: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 8EB83: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EB85: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8EB8A: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_8EB8F: ;
    /* 8EB8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8EB90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8EB91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EB92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8EB93: mov esp, ebp */
    esp = ebp;
    /* 8EB95: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8EB96: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
