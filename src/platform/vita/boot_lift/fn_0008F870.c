/* 0x0008F870 — elevado automáticamente de 5315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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
extern void fn_00079040(void);
extern void fn_00079080(void);
extern void fn_0007A7A0(void);
extern void fn_0008DF50(void);
extern void fn_00090DC0(void);
extern void fn_00090E70(void);
extern void fn_000911A0(void);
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
extern void fn_000D0540(void);
extern void fn_000D07C0(void);
extern void fn_000D0830(void);
extern void fn_000D0950(void);
extern void fn_000D0A00(void);
extern void fn_000D0AC0(void);
extern void fn_000D5ED0(void);
extern void fn_000D61A0(void);
extern void fn_000E2C80(void);
extern void fn_000E30E0(void);
extern void fn_000EE180(void);
extern void fn_000EF570(void);
extern void fn_000F0D10(void);
extern void fn_000F10B0(void);
extern void fn_000F10F0(void);
extern void fn_000F1130(void);
extern void fn_000F21B0(void);
extern void fn_000FEBD0(void);
extern void fn_00104C00(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141740(void);
extern void fn_00141780(void);
extern void fn_001B3000(void);
extern void fn_001BA6D0(void);
extern void fn_001BDAB0(void);
extern void fn_001BDBF0(void);
extern void fn_00243BC6(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008F870(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56)
{
    XB_COV(2182);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1248), esp;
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
    esp = lf_base + 1248 - 232;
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
L_8F870: ;
    /* 8F870: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F871: mov ebp, esp */
    ebp = esp;
    /* 8F873: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F876: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F879: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F87A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F87B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F87C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F87D: mov ebp, ecx */
    ebp = ecx;
    /* 8F87F: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F886: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 8F88C: mov al, byte ptr [ebp + 0xe6] */
    SET_LO8(eax, U8((ebp + 0xE6u), 0));
    /* 8F892: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F894: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F896: jne 0x8f901 */
    if (CC_NE(fl)) goto L_8F901;
    /* 8F898: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 8F89D: call 0x1bdab0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u)fn_001BDAB0)(esi);
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 8F8A2: mov esi, eax */
    esi = eax;
    /* 8F8A4: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F8A6: jl 0x8f8ec */
    if (CC_L(fl)) goto L_8F8EC;
    /* 8F8A8: jle 0x8f8f3 */
    if (CC_LE(fl)) goto L_8F8F3;
    /* 8F8AA: mov eax, dword ptr [0x57c574] */
    eax = U32(0x0057C574u, 0);
    /* 8F8AF: mov ecx, eax */
    ecx = eax;
    /* 8F8B1: mov dword ptr [ebp + 0xcc], eax */
    U32((ebp + 0xCCu), 0) = (uint32_t)(eax);
    /* 8F8B7: mov byte ptr [ecx + esi - 1], bl */
    U8((ecx + esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 8F8BB: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 8F8C1: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8F8C3: je 0x8f8ec */
    if (CC_E(fl)) goto L_8F8EC;
    /* 8F8C5: call 0x104c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C00)(eax);
    /* 8F8CA: lea edx, [esi + esi + 2] */
    edx = (esi + esi + 0x2u);
    /* 8F8CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F8CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F8D0: mov edi, eax */
    edi = eax;
    /* 8F8D2: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F8D8: lea ecx, [esi + 1] */
    ecx = (esi + 0x1u);
    /* 8F8DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F8DC: mov edx, edi */
    edx = edi;
    /* 8F8DE: mov dword ptr [ebp + 0xd4], eax */
    U32((ebp + 0xD4u), 0) = (uint32_t)(eax);
    /* 8F8E4: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 8F8E9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_8F8EC: ;
    /* 8F8EC: mov byte ptr [ebp + 0xe6], 1 */
    U8((ebp + 0xE6u), 0) = (uint8_t)(0x1u);
L_8F8F3: ;
    /* 8F8F3: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F8F5: je 0x8f901 */
    if (CC_E(fl)) goto L_8F901;
    /* 8F8F7: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 8F8FC: call 0x1bdbf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDBF0)(esi);
L_8F901: ;
    /* 8F901: movsx eax, byte ptr [ebp + 0xdc] */
    eax = SX8(U8((ebp + 0xDCu), 0));
    /* 8F908: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F90B: ja 0x90cf3 */
    if (CC_A(fl)) goto L_90CF3;
    /* 8F911: jmp dword ptr [eax*4 + 0x90d34] */
    switch (eax) {
    case 0: goto L_8F918;
    case 1: goto L_90B29;
    case 2: goto L_90052;
    case 3: goto L_901EE;
    case 4: goto L_903AF;
    case 5: goto L_90571;
    case 6: goto L_90715;
    case 7: goto L_8FD23;
    case 8: goto L_8FD9E;
    case 9: goto L_8FDFF;
    case 10: goto L_8FE7C;
    case 11: goto L_8FEE4;
    case 12: goto L_8FF70;
    case 13: goto L_90CF3;
    case 14: goto L_8FFFC;
    default: goto Lret;
    }
L_8F918: ;
    /* 8F918: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F91A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8F91F: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 8F924: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8F926: je 0x8f939 */
    if (CC_E(fl)) goto L_8F939;
    /* 8F928: lea esi, [ebp + 0xb8] */
    esi = (ebp + 0xB8u);
    /* 8F92E: mov ecx, esi */
    ecx = esi;
    /* 8F930: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* 8F935: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8F937: jne 0x8f95a */
    if (CC_NE(fl)) goto L_8F95A;
L_8F939: ;
    /* 8F939: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F93B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8F940: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 8F945: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8F947: je 0x8f9c4 */
    if (CC_E(fl)) goto L_8F9C4;
    /* 8F949: lea esi, [ebp + 0xb8] */
    esi = (ebp + 0xB8u);
    /* 8F94F: mov eax, esi */
    eax = esi;
    /* 8F951: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 8F956: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8F958: je 0x8f9c4 */
    if (CC_E(fl)) goto L_8F9C4;
L_8F95A: ;
    /* 8F95A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8F95F: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 8F964: mov si, word ptr [esi] */
    SET_LO16(esi, U16((esi), 0));
    /* 8F967: cmp si, 8 */
    (void)lf_sub(&fl, LO16(esi), 0x8u, 0xFFFFu, 0x8000u);
    /* 8F96B: jne 0x8f975 */
    if (CC_NE(fl)) goto L_8F975;
    /* 8F96D: cmp byte ptr [ebp + 0xb2], bl */
    (void)lf_sub(&fl, U8((ebp + 0xB2u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8F973: je 0x8f97b */
    if (CC_E(fl)) goto L_8F97B;
L_8F975: ;
    /* 8F975: cmp si, 6 */
    (void)lf_sub(&fl, LO16(esi), 0x6u, 0xFFFFu, 0x8000u);
    /* 8F979: jne 0x8f99f */
    if (CC_NE(fl)) goto L_8F99F;
L_8F97B: ;
    /* 8F97B: mov edx, dword ptr [0x551080] */
    edx = U32(0x00551080u, 0);
    /* 8F981: or edx, 4 */
    edx = lf_logic(&fl, edx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_8F984: ;
    /* 8F984: mov eax, dword ptr [0x551084] */
    eax = U32(0x00551084u, 0);
    /* 8F989: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8F98B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F98C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F98D: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 8F992: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8F997: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F998: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F999: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F99A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8F99B: mov esp, ebp */
    esp = ebp;
    /* 8F99D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F99E: ret  */
    goto Lret;
L_8F99F: ;
    /* 8F99F: mov ecx, dword ptr [0x551080] */
    ecx = U32(0x00551080u, 0);
    /* 8F9A5: mov edx, dword ptr [0x551084] */
    edx = U32(0x00551084u, 0);
    /* 8F9AB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8F9AD: and ecx, 0xfffffffb */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F9B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F9B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F9B2: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 8F9B7: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8F9BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F9BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F9BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F9BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8F9C0: mov esp, ebp */
    esp = ebp;
    /* 8F9C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F9C3: ret  */
    goto Lret;
L_8F9C4: ;
    /* 8F9C4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F9C6: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 8F9CB: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 8F9D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8F9D2: je 0x8fc41 */
    if (CC_E(fl)) goto L_8FC41;
    /* 8F9D8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8F9DD: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 8F9E2: movzx eax, word ptr [ebp + 0xb8] */
    eax = U16((ebp + 0xB8u), 0);
    /* 8F9E9: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F9EC: je 0x8fb1b */
    if (CC_E(fl)) goto L_8FB1B;
    /* 8F9F2: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F9F5: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 8F9FB: cmp byte ptr [ebp + 0xb2], bl */
    (void)lf_sub(&fl, U8((ebp + 0xB2u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FA01: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 8FA07: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FA0D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 8FA10: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 8FA12: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 8FA15: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FA16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FA17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FA18: push 0x3ac7b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7B8u;
    /* 8FA1D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 8FA21: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 8FA23: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FA24: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 8FA29: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FA2F: mov dl, byte ptr [eax + 0xd4] */
    SET_LO8(edx, U8((eax + 0xD4u), 0));
    /* 8FA35: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 8FA38: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 8FA3A: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 8FA3D: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 8FA41: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 8FA44: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 8FA48: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 8FA4C: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 8FA50: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8FA52: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 8FA55: add edx, 0x46 */
    edx = lf_add(&fl, edx, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 8FA58: mov word ptr [esp + 0x14], dx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(edx));
    /* 8FA5D: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 8FA60: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 8FA64: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 8FA68: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 8FA6C: lea edx, [eax + 0xcc] */
    edx = (eax + 0xCCu);
    /* 8FA72: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 8FA76: mov dl, byte ptr [eax + 0xd2] */
    SET_LO8(edx, U8((eax + 0xD2u), 0));
    /* 8FA7C: lea ecx, [eax + 0xcf] */
    ecx = (eax + 0xCFu);
    /* 8FA82: mov al, byte ptr [eax + 0xd3] */
    SET_LO8(eax, U8((eax + 0xD3u), 0));
    /* 8FA88: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* 8FA8C: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 8FA91: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 8FA95: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 8FA99: mov byte ptr [esp + 0x54], dl */
    P_U8((esp + 0x54u), 0) = (uint8_t)(LO8(edx));
    /* 8FA9D: mov byte ptr [esp + 0x55], al */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(eax));
    /* 8FAA1: call 0x1ba6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BA6D0)(esi, edi);
    /* 8FAA6: mov byte ptr [ebp + 0xdc], 2 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x2u);
    /* 8FAAD: mov byte ptr [ebp + 0xdd], 2 */
    U8((ebp + 0xDDu), 0) = (uint8_t)(0x2u);
    /* 8FAB4: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8FABA: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 8FABD: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 8FAC3: mov edi, dword ptr [eax + 0x288] */
    edi = U32((eax + 0x288u), 0);
    /* 8FAC9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8FACB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8FACD: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8FAD0: jg 0x8fadc */
    if (CC_G(fl)) goto L_8FADC;
    /* 8FAD2: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 8FAD9: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8FADC: ;
    /* 8FADC: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 8FAE2: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8FAE5: jg 0x8faf1 */
    if (CC_G(fl)) goto L_8FAF1;
    /* 8FAE7: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 8FAEE: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8FAF1: ;
    /* 8FAF1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 8FAF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FAF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FAF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FAF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FAF7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FAF9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8FAFE: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8FB03: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8FB08: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 8FB0D: mov byte ptr [ebp + 0xdd], bl */
    U8((ebp + 0xDDu), 0) = (uint8_t)(LO8(ebx));
    /* 8FB13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FB14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FB15: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FB16: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FB17: mov esp, ebp */
    esp = ebp;
    /* 8FB19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FB1A: ret  */
    goto Lret;
L_8FB1B: ;
    /* 8FB1B: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 8FB20: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
    /* 8FB25: cmp byte ptr [ebp + 0xe6], bl */
    (void)lf_sub(&fl, U8((ebp + 0xE6u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FB2B: je 0x8fbc9 */
    if (CC_E(fl)) goto L_8FBC9;
    /* 8FB31: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 8FB37: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8FB39: mov byte ptr [ebp + 0xdc], 5 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x5u);
    /* 8FB40: je 0x8fb4e */
    if (CC_E(fl)) goto L_8FB4E;
    /* 8FB42: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FB44: je 0x8fb4e */
    if (CC_E(fl)) goto L_8FB4E;
    /* 8FB46: mov edx, dword ptr [ebp + 0xd4] */
    edx = U32((ebp + 0xD4u), 0);
    /* 8FB4C: jmp 0x8fb5c */
    goto L_8FB5C;
L_8FB4E: ;
    /* 8FB4E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8FB53: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8FB56: mov edx, dword ptr [ecx + 0xf2c] */
    edx = U32((ecx + 0xF2Cu), 0);
L_8FB5C: ;
    /* 8FB5C: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 8FB5E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FB5F: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* 8FB64: mov ebx, 0x405040 */
    ebx = 0x405040u;
    /* 8FB69: push 0x405048 */
    esp -= 4;
    P_U32(esp, 0) = 0x405048u;
    /* 8FB6E: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8FB73: mov eax, edi */
    eax = edi;
    /* 8FB75: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* 8FB7A: movss xmm0, dword ptr [0x56e6f8] */
    xm0.u[0] = U32(0x0056E6F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8FB82: lea ecx, [ebp + 0xc8] */
    ecx = (ebp + 0xC8u);
    /* 8FB88: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 8FB8C: push 0x56e730 */
    esp -= 4;
    P_U32(esp, 0) = 0x56E730u;
    /* 8FB91: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* 8FB96: mov eax, ecx */
    eax = ecx;
    /* 8FB98: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* 8FB9D: mov ecx, 0x405050 */
    ecx = 0x405050u;
    /* 8FBA2: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8FBA7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8FBA9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8FBAB: push 0x110 */
    esp -= 4;
    P_U32(esp, 0) = 0x110u;
    /* 8FBB0: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 8FBB5: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8FBBA: mov eax, edi */
    eax = edi;
    /* 8FBBC: call 0xd0a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0A00)(eax);
    /* 8FBC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FBC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FBC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FBC4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FBC5: mov esp, ebp */
    esp = ebp;
    /* 8FBC7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FBC8: ret  */
    goto Lret;
L_8FBC9: ;
    /* 8FBC9: mov byte ptr [ebp + 0xdc], 4 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x4u);
    /* 8FBD0: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8FBD5: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8FBD8: mov edx, dword ptr [ecx + 0x2fe0] */
    edx = U32((ecx + 0x2FE0u), 0);
    /* 8FBDE: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 8FBE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FBE1: push 0x405048 */
    esp -= 4;
    P_U32(esp, 0) = 0x405048u;
    /* 8FBE6: mov ebx, 0x405040 */
    ebx = 0x405040u;
    /* 8FBEB: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* 8FBF0: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8FBF5: mov eax, edi */
    eax = edi;
    /* 8FBF7: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* 8FBFC: movss xmm0, dword ptr [0x56e6f8] */
    xm0.u[0] = U32(0x0056E6F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8FC04: lea ecx, [ebp + 0xc8] */
    ecx = (ebp + 0xC8u);
    /* 8FC0A: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 8FC0E: push 0x56e730 */
    esp -= 4;
    P_U32(esp, 0) = 0x56E730u;
    /* 8FC13: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* 8FC18: mov eax, ecx */
    eax = ecx;
    /* 8FC1A: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* 8FC1F: mov ecx, 0x405050 */
    ecx = 0x405050u;
    /* 8FC24: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8FC29: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8FC2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8FC2D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8FC2F: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 8FC34: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8FC39: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FC3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FC3B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FC3C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FC3D: mov esp, ebp */
    esp = ebp;
    /* 8FC3F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FC40: ret  */
    goto Lret;
L_8FC41: ;
    /* 8FC41: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FC43: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FC48: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 8FC4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FC4F: je 0x8fcea */
    if (CC_E(fl)) goto L_8FCEA;
    /* 8FC55: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FC5B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8FC63: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 8FC6D: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8FC73: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8FC7B: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8FC85: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 8FC8B: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FC91: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 8FC98: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FC99: je 0x8fcc3 */
    if (CC_E(fl)) goto L_8FCC3;
    /* 8FC9B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8FCA0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8FCA2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8FCA7: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8FCAC: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8FCB1: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8FCB6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8FCBB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FCBC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FCBD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FCBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FCBF: mov esp, ebp */
    esp = ebp;
    /* 8FCC1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FCC2: ret  */
    goto Lret;
L_8FCC3: ;
    /* 8FCC3: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8FCC8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FCC9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8FCCE: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8FCD3: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8FCD8: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8FCDD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8FCE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FCE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FCE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FCE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FCE6: mov esp, ebp */
    esp = ebp;
    /* 8FCE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FCE9: ret  */
    goto Lret;
L_8FCEA: ;
    /* 8FCEA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FCEC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FCF1: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FCF6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FCF8: jne 0x8fd0c */
    if (CC_NE(fl)) goto L_8FD0C;
    /* 8FCFA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FCFF: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FD04: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FD06: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
L_8FD0C: ;
    /* 8FD0C: movzx eax, word ptr [ebp + 0xb8] */
    eax = U16((ebp + 0xB8u), 0);
    /* 8FD13: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 8FD16: ja 0x90cf3 */
    if (CC_A(fl)) goto L_90CF3;
    /* 8FD1C: jmp dword ptr [eax*4 + 0x90d50] */
    switch (eax) {
    case 0: goto L_8FD23;
    case 1: goto L_8FD9E;
    case 2: goto L_8FDFF;
    case 3: goto L_8FE7C;
    case 4: goto L_8FEE4;
    case 5: goto L_8FF70;
    case 6: goto L_90CF3;
    case 7: goto L_8FFFC;
    default: goto Lret;
    }
L_8FD23: ;
    /* 8FD23: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FD25: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FD2A: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FD2F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FD31: je 0x8fd3e */
    if (CC_E(fl)) goto L_8FD3E;
    /* 8FD33: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FD39: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 8FD3B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8FD3C: jmp 0x8fd57 */
    goto L_8FD57;
L_8FD3E: ;
    /* 8FD3E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FD40: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FD45: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FD4A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FD4C: je 0x8fd59 */
    if (CC_E(fl)) goto L_8FD59;
    /* 8FD4E: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FD54: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 8FD56: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_8FD57: ;
    /* 8FD57: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_8FD59: ;
    /* 8FD59: mov ecx, ebp */
    ecx = ebp;
    /* 8FD5B: call 0x90e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00090E70)(ecx);
    /* 8FD60: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FD66: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 8FD68: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8FD69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FD6A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_8FD6C: ;
    /* 8FD6C: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8FD71: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FD76: mov eax, ebp */
    eax = ebp;
    /* 8FD78: call 0x90dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00090DC0)(eax);
    /* 8FD7D: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8FD83: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 8FD86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FD87: mov ecx, 1 */
    ecx = 0x1u;
    /* 8FD8C: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8FD91: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FD96: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FD97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FD98: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FD99: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FD9A: mov esp, ebp */
    esp = ebp;
    /* 8FD9C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FD9D: ret  */
    goto Lret;
L_8FD9E: ;
    /* 8FD9E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FDA0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FDA5: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FDAA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FDAC: je 0x8fdba */
    if (CC_E(fl)) goto L_8FDBA;
    /* 8FDAE: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FDB4: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 8FDB7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8FDB8: jmp 0x8fdd4 */
    goto L_8FDD4;
L_8FDBA: ;
    /* 8FDBA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FDBC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FDC1: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FDC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FDC8: je 0x8fdd7 */
    if (CC_E(fl)) goto L_8FDD7;
    /* 8FDCA: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FDD0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 8FDD3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_8FDD4: ;
    /* 8FDD4: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_8FDD7: ;
    /* 8FDD7: mov eax, ebp */
    eax = ebp;
    /* 8FDD9: call 0x90dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00090DC0)(eax);
    /* 8FDDE: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 8FDE4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 8FDE7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FDE8: mov ecx, 1 */
    ecx = 0x1u;
    /* 8FDED: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8FDF2: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FDF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FDF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FDF9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FDFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FDFB: mov esp, ebp */
    esp = ebp;
    /* 8FDFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FDFE: ret  */
    goto Lret;
L_8FDFF: ;
    /* 8FDFF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FE01: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FE06: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FE0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FE0D: je 0x8fe33 */
    if (CC_E(fl)) goto L_8FE33;
    /* 8FE0F: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FE15: dec dword ptr [eax + 8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 8FE18: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FE1E: movzx ecx, word ptr [ebp + 0xc4] */
    ecx = U16((ebp + 0xC4u), 0);
    /* 8FE25: cmp dword ptr [eax + 8], ecx */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8FE28: jae 0x8fe68 */
    if (CC_AE(fl)) goto L_8FE68;
    /* 8FE2A: movzx edx, word ptr [ebp + 0xc6] */
    edx = U16((ebp + 0xC6u), 0);
    /* 8FE31: jmp 0x8fe65 */
    goto L_8FE65;
L_8FE33: ;
    /* 8FE33: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FE35: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FE3A: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FE3F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FE41: je 0x8fe68 */
    if (CC_E(fl)) goto L_8FE68;
    /* 8FE43: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FE49: inc dword ptr [eax + 8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 8FE4C: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FE52: movzx ecx, word ptr [ebp + 0xc6] */
    ecx = U16((ebp + 0xC6u), 0);
    /* 8FE59: cmp dword ptr [eax + 8], ecx */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8FE5C: jbe 0x8fe68 */
    if (CC_BE(fl)) goto L_8FE68;
    /* 8FE5E: movzx edx, word ptr [ebp + 0xc4] */
    edx = U16((ebp + 0xC4u), 0);
L_8FE65: ;
    /* 8FE65: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_8FE68: ;
    /* 8FE68: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FE6E: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 8FE71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FE72: mov ecx, 2 */
    ecx = 0x2u;
    /* 8FE77: jmp 0x8fd6c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8FD6C; }
L_8FE7C: ;
    /* 8FE7C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FE7E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FE83: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FE88: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FE8A: jne 0x8fe9a */
    if (CC_NE(fl)) goto L_8FE9A;
    /* 8FE8C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FE91: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FE96: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FE98: je 0x8feaf */
    if (CC_E(fl)) goto L_8FEAF;
L_8FE9A: ;
    /* 8FE9A: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8FEA0: cmp byte ptr [eax + 0xd4], bl */
    (void)lf_sub(&fl, U8((eax + 0xD4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FEA6: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 8FEA9: mov byte ptr [eax + 0xd4], cl */
    U8((eax + 0xD4u), 0) = (uint8_t)(LO8(ecx));
L_8FEAF: ;
    /* 8FEAF: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8FEB5: cmp byte ptr [edx + 0xd4], bl */
    (void)lf_sub(&fl, U8((edx + 0xD4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8FEBB: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8FEC0: mov ecx, 3 */
    ecx = 0x3u;
    /* 8FEC5: je 0x8fed5 */
    if (CC_E(fl)) goto L_8FED5;
    /* 8FEC7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FEC8: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FECD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FECE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FECF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FED0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FED1: mov esp, ebp */
    esp = ebp;
    /* 8FED3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FED4: ret  */
    goto Lret;
L_8FED5: ;
    /* 8FED5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8FED7: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FEDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FEDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FEDE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FEDF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FEE0: mov esp, ebp */
    esp = ebp;
    /* 8FEE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FEE3: ret  */
    goto Lret;
L_8FEE4: ;
    /* 8FEE4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FEE6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FEEB: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FEF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FEF2: je 0x8ff05 */
    if (CC_E(fl)) goto L_8FF05;
    /* 8FEF4: dec byte ptr [ebp + 0xe4] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xE4u), 0) = (uint8_t)(lf_dec(&fl, U8((ebp + 0xE4u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 8FEFA: jns 0x8ff2b */
    if (CC_NS(fl)) goto L_8FF2B;
    /* 8FEFC: mov byte ptr [ebp + 0xe4], 0xa */
    U8((ebp + 0xE4u), 0) = (uint8_t)(0xAu);
    /* 8FF03: jmp 0x8ff2b */
    goto L_8FF2B;
L_8FF05: ;
    /* 8FF05: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FF07: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FF0C: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FF11: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FF13: je 0x8ff2b */
    if (CC_E(fl)) goto L_8FF2B;
    /* 8FF15: movsx eax, byte ptr [ebp + 0xe4] */
    eax = SX8(U8((ebp + 0xE4u), 0));
    /* 8FF1C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8FF1D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 8FF1E: mov ecx, 0xb */
    ecx = 0xBu;
    /* 8FF23: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 8FF25: mov byte ptr [ebp + 0xe4], dl */
    U8((ebp + 0xE4u), 0) = (uint8_t)(LO8(edx));
L_8FF2B: ;
    /* 8FF2B: movsx edx, byte ptr [ebp + 0xe4] */
    edx = SX8(U8((ebp + 0xE4u), 0));
    /* 8FF32: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FF33: mov ecx, 4 */
    ecx = 0x4u;
    /* 8FF38: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8FF3D: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FF42: movsx eax, byte ptr [ebp + 0xe4] */
    eax = SX8(U8((ebp + 0xE4u), 0));
    /* 8FF49: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 8FF4F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8FF51: lea eax, [eax + eax*2 + 0x39304c] */
    eax = (eax + eax * 2 + 0x39304Cu);
    /* 8FF58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FF59: add ecx, 0xcc */
    ecx = lf_add(&fl, ecx, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8FF5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FF60: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 8FF65: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8FF68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FF69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FF6A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FF6B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FF6C: mov esp, ebp */
    esp = ebp;
    /* 8FF6E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FF6F: ret  */
    goto Lret;
L_8FF70: ;
    /* 8FF70: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FF72: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FF77: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8FF7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FF7E: je 0x8ff91 */
    if (CC_E(fl)) goto L_8FF91;
    /* 8FF80: dec byte ptr [ebp + 0xe5] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xE5u), 0) = (uint8_t)(lf_dec(&fl, U8((ebp + 0xE5u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 8FF86: jns 0x8ffb7 */
    if (CC_NS(fl)) goto L_8FFB7;
    /* 8FF88: mov byte ptr [ebp + 0xe5], 9 */
    U8((ebp + 0xE5u), 0) = (uint8_t)(0x9u);
    /* 8FF8F: jmp 0x8ffb7 */
    goto L_8FFB7;
L_8FF91: ;
    /* 8FF91: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8FF93: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8FF98: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8FF9D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8FF9F: je 0x8ffb7 */
    if (CC_E(fl)) goto L_8FFB7;
    /* 8FFA1: movsx eax, byte ptr [ebp + 0xe5] */
    eax = SX8(U8((ebp + 0xE5u), 0));
    /* 8FFA8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8FFA9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 8FFAA: mov ecx, 0xa */
    ecx = 0xAu;
    /* 8FFAF: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 8FFB1: mov byte ptr [ebp + 0xe5], dl */
    U8((ebp + 0xE5u), 0) = (uint8_t)(LO8(edx));
L_8FFB7: ;
    /* 8FFB7: movsx edx, byte ptr [ebp + 0xe5] */
    edx = SX8(U8((ebp + 0xE5u), 0));
    /* 8FFBE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FFBF: mov ecx, 5 */
    ecx = 0x5u;
    /* 8FFC4: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8FFC9: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8FFCE: movsx eax, byte ptr [ebp + 0xe5] */
    eax = SX8(U8((ebp + 0xE5u), 0));
    /* 8FFD5: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 8FFDB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8FFDD: lea eax, [eax + eax*2 + 0x393098] */
    eax = (eax + eax * 2 + 0x393098u);
    /* 8FFE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FFE5: add ecx, 0xcf */
    ecx = lf_add(&fl, ecx, 0xCFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8FFEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8FFEC: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 8FFF1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8FFF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8FFF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8FFF6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FFF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8FFF8: mov esp, ebp */
    esp = ebp;
    /* 8FFFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8FFFB: ret  */
    goto Lret;
L_8FFFC: ;
    /* 8FFFC: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 90002: cmp byte ptr [eax + 0xd5], bl */
    (void)lf_sub(&fl, U8((eax + 0xD5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 90008: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 9000B: mov byte ptr [eax + 0xd5], dl */
    U8((eax + 0xD5u), 0) = (uint8_t)(LO8(edx));
    /* 90011: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 90017: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 90019: mov cl, byte ptr [eax + 0xd5] */
    SET_LO8(ecx, U8((eax + 0xD5u), 0));
    /* 9001F: mov eax, 7 */
    eax = 0x7u;
    /* 90024: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 90029: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9002A: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 9002F: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 90035: mov al, byte ptr [edx + 0xd5] */
    SET_LO8(eax, U8((edx + 0xD5u), 0));
    /* 9003B: mov edi, 8 */
    edi = 0x8u;
    /* 90040: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 90045: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 9004A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9004B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9004C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9004D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9004E: mov esp, ebp */
    esp = ebp;
    /* 90050: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90051: ret  */
    goto Lret;
L_90052: ;
    /* 90052: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 90057: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9005C: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 9005F: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 90061: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
    /* 90067: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90068: je 0x900f0 */
    if (CC_E(fl)) goto L_900F0;
    /* 9006E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9006F: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 90075: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 9007C: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 90082: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9008A: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 90094: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9009A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 900A2: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 900AC: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 900B2: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 900B8: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 900BE: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 900C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 900C6: jne 0x901c9 */
    if (CC_NE(fl)) goto L_901C9;
L_900CC: ;
    /* 900CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 900CD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 900D2: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 900D7: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 900DC: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 900E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 900E3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 900E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 900E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 900EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 900EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 900EC: mov esp, ebp */
    esp = ebp;
    /* 900EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 900EF: ret  */
    goto Lret;
L_900F0: ;
    /* 900F0: mov esi, dword ptr [0x57c0c4] */
    esi = U32(0x0057C0C4u, 0);
    /* 900F6: cmp esi, -7 */
    (void)lf_sub(&fl, esi, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 900F9: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* 900FF: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* 90105: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 9010C: je 0x9017f */
    if (CC_E(fl)) goto L_9017F;
    /* 9010E: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 90113: mov byte ptr [ebp + 0xdc], 3 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x3u);
    /* 9011A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9011F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 90125: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 90128: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 9012D: mov eax, esi */
    eax = esi;
    /* 9012F: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 90134: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 9013A: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 9013D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9013F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 90141: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 90144: jg 0x90150 */
    if (CC_G(fl)) goto L_90150;
    /* 90146: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* 9014D: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_90150: ;
    /* 90150: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 90156: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 90159: jg 0x90165 */
    if (CC_G(fl)) goto L_90165;
    /* 9015B: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 90162: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_90165: ;
    /* 90165: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90166: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90167: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90168: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90169: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9016B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9016D: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 90172: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 90177: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90178: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90179: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9017A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9017B: mov esp, ebp */
    esp = ebp;
    /* 9017D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9017E: ret  */
    goto Lret;
L_9017F: ;
    /* 9017F: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 90185: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9018D: mov dword ptr [0x557e28], 0x22 */
    U32(0x00557E28u, 0) = (uint32_t)(0x22u);
    /* 90197: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9019D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 901A5: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 901AF: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 901B5: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 901BB: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 901C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 901C3: je 0x900cc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_900CC; }
L_901C9: ;
    /* 901C9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 901CB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 901D0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 901D5: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 901DA: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 901DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 901E1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 901E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 901E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 901E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 901E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 901EA: mov esp, ebp */
    esp = ebp;
    /* 901EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 901ED: ret  */
    goto Lret;
L_901EE: ;
    /* 901EE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 901F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 901F1: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 901F6: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 901FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 901FD: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 90203: mov ecx, edi */
    ecx = edi;
    /* 90205: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9020A: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 9020F: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
    /* 90214: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90215: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90216: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 90218: push 0x3930e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3930E8u;
    /* 9021D: lea edi, [ebp + 4] */
    edi = (ebp + 0x4u);
    /* 90220: push 0x3db */
    esp -= 4;
    P_U32(esp, 0) = 0x3DBu;
    /* 90225: mov eax, edi */
    eax = edi;
    /* 90227: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9022C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9022D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9022E: lea ecx, [ebp + 0xc0] */
    ecx = (ebp + 0xC0u);
    /* 90234: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 90237: mov esi, 0x3dc */
    esi = 0x3DCu;
    /* 9023C: call 0x79080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00079080)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90241: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90242: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90243: lea ecx, [ebp + 0xc4] */
    ecx = (ebp + 0xC4u);
    /* 90249: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 9024C: mov esi, 0x3dd */
    esi = 0x3DDu;
    /* 90251: call 0x79080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00079080)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90256: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90257: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90258: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9025A: push 0x393118 */
    esp -= 4;
    P_U32(esp, 0) = 0x393118u;
    /* 9025F: push 0x3de */
    esp -= 4;
    P_U32(esp, 0) = 0x3DEu;
    /* 90264: lea eax, [ebp + 0x40] */
    eax = (ebp + 0x40u);
    /* 90267: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9026C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9026D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9026E: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 90270: push 0x393020 */
    esp -= 4;
    P_U32(esp, 0) = 0x393020u;
    /* 90275: push 0x3e1 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E1u;
    /* 9027A: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 9027D: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 90282: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90283: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90284: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 90286: push 0x393070 */
    esp -= 4;
    P_U32(esp, 0) = 0x393070u;
    /* 9028B: push 0x3ed */
    esp -= 4;
    P_U32(esp, 0) = 0x3EDu;
    /* 90290: lea eax, [ebp + 0x68] */
    eax = (ebp + 0x68u);
    /* 90293: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 90298: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90299: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9029A: push 0x3c9 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C9u;
    /* 9029F: lea eax, [ebp + 0x7c] */
    eax = (ebp + 0x7Cu);
    /* 902A2: call 0x7a7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007A7A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 902A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 902A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 902A9: push 0x3f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F8u;
    /* 902AE: lea eax, [ebp + 0x90] */
    eax = (ebp + 0x90u);
    /* 902B4: call 0x8df50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0008DF50)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 902B9: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 902BF: cmp byte ptr [eax + 0xd5], bl */
    (void)lf_sub(&fl, U8((eax + 0xD5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 902C5: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 902C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 902C9: lea eax, [ebp + 0xa4] */
    eax = (ebp + 0xA4u);
    /* 902CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 902D0: push 0x3f9 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9u;
    /* 902D5: call 0x7a7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007A7A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 902DA: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 902E2: lea eax, [ebp + 0xb8] */
    eax = (ebp + 0xB8u);
    /* 902E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 902E9: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 902EE: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 902F1: mov word ptr [eax + 2], 9 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x9u);
    /* 902F7: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 902FC: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 90302: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 90304: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90305: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90306: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 90308: mov edx, esi */
    edx = esi;
    /* 9030A: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9030F: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 90315: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 90318: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90319: mov ecx, 1 */
    ecx = 0x1u;
    /* 9031E: mov edx, esi */
    edx = esi;
    /* 90320: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90325: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 9032B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 9032E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9032F: mov ecx, 2 */
    ecx = 0x2u;
    /* 90334: mov edx, esi */
    edx = esi;
    /* 90336: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9033B: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 90341: mov cl, byte ptr [edx + 0xd4] */
    SET_LO8(ecx, U8((edx + 0xD4u), 0));
    /* 90347: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90349: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 9034B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 9034E: mov ecx, 3 */
    ecx = 0x3u;
    /* 90353: mov edx, esi */
    edx = esi;
    /* 90355: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90356: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9035B: movsx ecx, byte ptr [ebp + 0xe4] */
    ecx = SX8(U8((ebp + 0xE4u), 0));
    /* 90362: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90363: mov ecx, 4 */
    ecx = 0x4u;
    /* 90368: mov edx, esi */
    edx = esi;
    /* 9036A: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9036F: movsx edx, byte ptr [ebp + 0xe5] */
    edx = SX8(U8((ebp + 0xE5u), 0));
    /* 90376: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90377: mov ecx, 5 */
    ecx = 0x5u;
    /* 9037C: mov edx, esi */
    edx = esi;
    /* 9037E: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90383: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 90389: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9038B: mov cl, byte ptr [eax + 0xd5] */
    SET_LO8(ecx, U8((eax + 0xD5u), 0));
    /* 90391: mov eax, 7 */
    eax = 0x7u;
    /* 90396: mov edx, esi */
    edx = esi;
    /* 90398: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90399: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 9039E: cmp byte ptr [0x554d2a], bl */
    (void)lf_sub(&fl, U8(0x00554D2Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 903A4: je 0x90a98 */
    if (CC_E(fl)) goto L_90A98;
    /* 903AA: jmp 0x90a8e */
    goto L_90A8E;
L_903AF: ;
    /* 903AF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 903B1: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 903B6: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 903BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 903BD: je 0x904b5 */
    if (CC_E(fl)) goto L_904B5;
    /* 903C3: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 903CB: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 903CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 903CF: lea eax, [ebp + 0xb8] */
    eax = (ebp + 0xB8u);
    /* 903D5: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 903DA: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 903DF: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 903E5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 903E7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 903E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 903E9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 903EB: mov edx, esi */
    edx = esi;
    /* 903ED: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 903F2: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 903F8: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 903FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 903FC: mov ecx, 1 */
    ecx = 0x1u;
    /* 90401: mov edx, esi */
    edx = esi;
    /* 90403: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90408: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 9040E: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 90411: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90412: mov ecx, 2 */
    ecx = 0x2u;
    /* 90417: mov edx, esi */
    edx = esi;
    /* 90419: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9041E: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 90424: mov dl, byte ptr [eax + 0xd4] */
    SET_LO8(edx, U8((eax + 0xD4u), 0));
    /* 9042A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9042C: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 9042E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 90431: mov edx, esi */
    edx = esi;
    /* 90433: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90434: mov ecx, 3 */
    ecx = 0x3u;
    /* 90439: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9043E: movsx edx, byte ptr [ebp + 0xe4] */
    edx = SX8(U8((ebp + 0xE4u), 0));
    /* 90445: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90446: mov ecx, 4 */
    ecx = 0x4u;
    /* 9044B: mov edx, esi */
    edx = esi;
    /* 9044D: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90452: movsx eax, byte ptr [ebp + 0xe5] */
    eax = SX8(U8((ebp + 0xE5u), 0));
    /* 90459: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9045A: mov ecx, 5 */
    ecx = 0x5u;
    /* 9045F: mov edx, esi */
    edx = esi;
    /* 90461: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90466: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 9046C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9046E: mov dl, byte ptr [ecx + 0xd5] */
    SET_LO8(edx, U8((ecx + 0xD5u), 0));
    /* 90474: mov eax, 7 */
    eax = 0x7u;
    /* 90479: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9047A: mov edx, esi */
    edx = esi;
    /* 9047C: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 90481: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 90483: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90484: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 90489: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 9048E: mov byte ptr [ebp + 0xdc], bl */
    U8((ebp + 0xDCu), 0) = (uint8_t)(LO8(ebx));
    /* 90494: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 90499: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* 9049E: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* 904A3: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 904A8: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
    /* 904AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 904AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 904AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 904B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 904B1: mov esp, ebp */
    esp = ebp;
    /* 904B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 904B4: ret  */
    goto Lret;
L_904B5: ;
    /* 904B5: cmp byte ptr [ebp + 0xe6], bl */
    (void)lf_sub(&fl, U8((ebp + 0xE6u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 904BB: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
    /* 904C1: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* 904C6: mov byte ptr [ebp + 0xdc], 5 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x5u);
    /* 904CD: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* 904D2: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 904D8: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 904DA: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* 904DF: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 904E1: mov ebx, 0x405040 */
    ebx = 0x405040u;
    /* 904E6: jne 0x904fa */
    if (CC_NE(fl)) goto L_904FA;
    /* 904E8: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 904EE: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 904F1: mov eax, dword ptr [edx + 0xf2c] */
    eax = U32((edx + 0xF2Cu), 0);
    /* 904F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 904F8: jmp 0x90501 */
    goto L_90501;
L_904FA: ;
    /* 904FA: mov ecx, dword ptr [ebp + 0xd4] */
    ecx = U32((ebp + 0xD4u), 0);
    /* 90500: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_90501: ;
    /* 90501: push 0x405048 */
    esp -= 4;
    P_U32(esp, 0) = 0x405048u;
    /* 90506: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9050B: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* 90510: call 0xd0a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0A00)(eax);
    /* 90515: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* 9051A: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* 9051F: lea esi, [ebp + 0xc8] */
    esi = (ebp + 0xC8u);
    /* 90525: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9052A: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 9052F: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 90533: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
    /* 90538: movss xmm0, dword ptr [0x56e6f8] */
    xm0.u[0] = U32(0x0056E6F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 90540: push 0x56e730 */
    esp -= 4;
    P_U32(esp, 0) = 0x56E730u;
    /* 90545: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* 9054A: mov eax, esi */
    eax = esi;
    /* 9054C: mov ecx, 0x405050 */
    ecx = 0x405050u;
    /* 90551: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90556: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 90558: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9055A: push 0x110 */
    esp -= 4;
    P_U32(esp, 0) = 0x110u;
    /* 9055F: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 90564: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 90569: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9056A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9056B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9056C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9056D: mov esp, ebp */
    esp = ebp;
    /* 9056F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90570: ret  */
    goto Lret;
L_90571: ;
    /* 90571: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90573: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 90578: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 9057D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9057F: je 0x90681 */
    if (CC_E(fl)) goto L_90681;
    /* 90585: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 9058A: call 0x1bdbf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDBF0)(esi);
    /* 9058F: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 90597: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 9059A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9059B: lea eax, [ebp + 0xb8] */
    eax = (ebp + 0xB8u);
    /* 905A1: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 905A6: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 905AB: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 905B1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 905B3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 905B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 905B5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 905B7: mov edx, esi */
    edx = esi;
    /* 905B9: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 905BE: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 905C4: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 905C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 905C8: mov ecx, 1 */
    ecx = 0x1u;
    /* 905CD: mov edx, esi */
    edx = esi;
    /* 905CF: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 905D4: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 905DA: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 905DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 905DE: mov ecx, 2 */
    ecx = 0x2u;
    /* 905E3: mov edx, esi */
    edx = esi;
    /* 905E5: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 905EA: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 905F0: mov dl, byte ptr [eax + 0xd4] */
    SET_LO8(edx, U8((eax + 0xD4u), 0));
    /* 905F6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 905F8: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 905FA: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 905FD: mov edx, esi */
    edx = esi;
    /* 905FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90600: mov ecx, 3 */
    ecx = 0x3u;
    /* 90605: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9060A: movsx edx, byte ptr [ebp + 0xe4] */
    edx = SX8(U8((ebp + 0xE4u), 0));
    /* 90611: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90612: mov ecx, 4 */
    ecx = 0x4u;
    /* 90617: mov edx, esi */
    edx = esi;
    /* 90619: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9061E: movsx eax, byte ptr [ebp + 0xe5] */
    eax = SX8(U8((ebp + 0xE5u), 0));
    /* 90625: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90626: mov ecx, 5 */
    ecx = 0x5u;
    /* 9062B: mov edx, esi */
    edx = esi;
    /* 9062D: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90632: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 90638: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9063A: mov dl, byte ptr [ecx + 0xd5] */
    SET_LO8(edx, U8((ecx + 0xD5u), 0));
    /* 90640: mov eax, 7 */
    eax = 0x7u;
    /* 90645: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90646: mov edx, esi */
    edx = esi;
    /* 90648: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 9064D: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* 90652: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* 90657: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9065C: mov byte ptr [ebp + 0xdc], bl */
    U8((ebp + 0xDCu), 0) = (uint8_t)(LO8(ebx));
    /* 90662: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
    /* 90667: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 90669: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9066A: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 9066F: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 90674: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 90679: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9067A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9067B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9067C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9067D: mov esp, ebp */
    esp = ebp;
    /* 9067F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90680: ret  */
    goto Lret;
L_90681: ;
    /* 90681: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90683: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90688: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9068D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9068F: je 0x906c7 */
    if (CC_E(fl)) goto L_906C7;
    /* 90691: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* 90696: call 0xd0950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0950)(ecx);
    /* 9069B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9069D: je 0x906c7 */
    if (CC_E(fl)) goto L_906C7;
    /* 9069F: movzx esi, word ptr [ebp + 0xc8] */
    esi = U16((ebp + 0xC8u), 0);
    /* 906A6: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* 906AB: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* 906B0: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 906B1: mov word ptr [ebp + 0xc8], si */
    U16((ebp + 0xC8u), 0) = (uint16_t)(LO16(esi));
    /* 906B8: mov word ptr [ebp + 0xca], ax */
    U16((ebp + 0xCAu), 0) = (uint16_t)(LO16(eax));
    /* 906BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 906C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 906C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 906C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 906C3: mov esp, ebp */
    esp = ebp;
    /* 906C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 906C6: ret  */
    goto Lret;
L_906C7: ;
    /* 906C7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 906C9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 906CE: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 906D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 906D5: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
    /* 906DB: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* 906E0: call 0xd0830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0830)(eax);
    /* 906E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 906E7: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
    /* 906ED: movzx esi, word ptr [ebp + 0xc8] */
    esi = U16((ebp + 0xC8u), 0);
    /* 906F4: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* 906F9: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* 906FE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 906FF: mov word ptr [ebp + 0xc8], si */
    U16((ebp + 0xC8u), 0) = (uint16_t)(LO16(esi));
    /* 90706: mov word ptr [ebp + 0xca], ax */
    U16((ebp + 0xCAu), 0) = (uint16_t)(LO16(eax));
    /* 9070D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9070E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9070F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90710: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90711: mov esp, ebp */
    esp = ebp;
    /* 90713: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90714: ret  */
    goto Lret;
L_90715: ;
    /* 90715: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90717: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9071C: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 90721: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90723: je 0x90736 */
    if (CC_E(fl)) goto L_90736;
    /* 90725: lea esi, [ebp + 0xb8] */
    esi = (ebp + 0xB8u);
    /* 9072B: mov ecx, esi */
    ecx = esi;
    /* 9072D: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* 90732: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90734: jne 0x90757 */
    if (CC_NE(fl)) goto L_90757;
L_90736: ;
    /* 90736: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90738: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9073D: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 90742: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90744: je 0x9079e */
    if (CC_E(fl)) goto L_9079E;
    /* 90746: lea esi, [ebp + 0xb8] */
    esi = (ebp + 0xB8u);
    /* 9074C: mov eax, esi */
    eax = esi;
    /* 9074E: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 90753: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90755: je 0x9079e */
    if (CC_E(fl)) goto L_9079E;
L_90757: ;
    /* 90757: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9075C: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 90761: cmp word ptr [esi], 1 */
    (void)lf_sub(&fl, U16((esi), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 90765: jne 0x90790 */
    if (CC_NE(fl)) goto L_90790;
    /* 90767: cmp byte ptr [ebp + 0x26], bl */
    (void)lf_sub(&fl, U8((ebp + 0x26u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9076A: jne 0x90790 */
    if (CC_NE(fl)) goto L_90790;
    /* 9076C: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* 90771: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* 90777: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 90779: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9077C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9077D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9077E: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 90783: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 90788: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90789: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9078A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9078B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9078C: mov esp, ebp */
    esp = ebp;
    /* 9078E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9078F: ret  */
    goto Lret;
L_90790: ;
    /* 90790: mov edx, dword ptr [0x551080] */
    edx = U32(0x00551080u, 0);
    /* 90796: and edx, 0xfffffffb */
    edx = lf_logic(&fl, edx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 90799: jmp 0x8f984 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8F984; }
L_9079E: ;
    /* 9079E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 907A0: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 907A5: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 907AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 907AC: je 0x908e6 */
    if (CC_E(fl)) goto L_908E6;
    /* 907B2: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 907B7: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 907BC: movzx eax, word ptr [ebp + 0xb8] */
    eax = U16((ebp + 0xB8u), 0);
    /* 907C3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 907C4: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 907CA: cmp byte ptr [ebp + 0x26], bl */
    (void)lf_sub(&fl, U8((ebp + 0x26u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 907CD: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 907D3: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 907D9: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 907DC: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 907DE: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 907E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 907E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 907E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 907E4: push 0x3ac7b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7B8u;
    /* 907E9: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 907ED: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 907EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 907F0: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 907F5: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 907FB: mov dl, byte ptr [eax + 0xd4] */
    SET_LO8(edx, U8((eax + 0xD4u), 0));
    /* 90801: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 90804: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 90806: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 90809: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 9080D: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 90810: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 90814: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 90818: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 9081C: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9081E: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 90821: add edx, 0x46 */
    edx = lf_add(&fl, edx, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 90824: mov word ptr [esp + 0x14], dx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(edx));
    /* 90829: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 9082C: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 90830: lea edx, [eax + 0x8c] */
    edx = (eax + 0x8Cu);
    /* 90836: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 9083A: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 9083E: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 90842: lea ecx, [eax + 0xcc] */
    ecx = (eax + 0xCCu);
    /* 90848: lea edx, [eax + 0xcf] */
    edx = (eax + 0xCFu);
    /* 9084E: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 90852: mov cl, byte ptr [eax + 0xd2] */
    SET_LO8(ecx, U8((eax + 0xD2u), 0));
    /* 90858: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 9085C: mov dl, byte ptr [eax + 0xd3] */
    SET_LO8(edx, U8((eax + 0xD3u), 0));
    /* 90862: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* 90866: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 9086B: mov byte ptr [esp + 0x54], cl */
    P_U8((esp + 0x54u), 0) = (uint8_t)(LO8(ecx));
    /* 9086F: mov byte ptr [esp + 0x55], dl */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(edx));
    /* 90873: call 0x1ba6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BA6D0)(esi, edi);
    /* 90878: mov byte ptr [ebp + 0xdc], 2 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x2u);
    /* 9087F: mov byte ptr [ebp + 0xdd], 2 */
    U8((ebp + 0xDDu), 0) = (uint8_t)(0x2u);
    /* 90886: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9088B: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 90891: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 90894: mov edi, dword ptr [eax + 0x288] */
    edi = U32((eax + 0x288u), 0);
    /* 9089A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9089C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9089E: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 908A1: jg 0x908ad */
    if (CC_G(fl)) goto L_908AD;
    /* 908A3: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 908AA: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_908AD: ;
    /* 908AD: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 908B3: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 908B6: jg 0x908c2 */
    if (CC_G(fl)) goto L_908C2;
    /* 908B8: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 908BF: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_908C2: ;
    /* 908C2: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 908C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 908C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 908C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 908C7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 908C8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 908CA: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 908CF: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 908D4: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 908D9: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 908DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 908DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 908E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 908E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 908E2: mov esp, ebp */
    esp = ebp;
    /* 908E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 908E5: ret  */
    goto Lret;
L_908E6: ;
    /* 908E6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 908E8: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 908ED: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 908F2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 908F4: je 0x90aa6 */
    if (CC_E(fl)) goto L_90AA6;
    /* 908FA: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 908FF: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
    /* 90904: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90905: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90906: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 90908: push 0x3930e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3930E8u;
    /* 9090D: lea edi, [ebp + 4] */
    edi = (ebp + 0x4u);
    /* 90910: push 0x3db */
    esp -= 4;
    P_U32(esp, 0) = 0x3DBu;
    /* 90915: mov eax, edi */
    eax = edi;
    /* 90917: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9091C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9091D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9091E: lea ecx, [ebp + 0xc0] */
    ecx = (ebp + 0xC0u);
    /* 90924: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 90927: mov esi, 0x3dc */
    esi = 0x3DCu;
    /* 9092C: call 0x79080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00079080)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90931: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90932: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90933: lea ecx, [ebp + 0xc4] */
    ecx = (ebp + 0xC4u);
    /* 90939: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 9093C: mov esi, 0x3dd */
    esi = 0x3DDu;
    /* 90941: call 0x79080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00079080)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90946: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90947: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90948: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9094A: push 0x393118 */
    esp -= 4;
    P_U32(esp, 0) = 0x393118u;
    /* 9094F: push 0x3de */
    esp -= 4;
    P_U32(esp, 0) = 0x3DEu;
    /* 90954: lea eax, [ebp + 0x40] */
    eax = (ebp + 0x40u);
    /* 90957: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9095C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9095D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9095E: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 90960: push 0x393020 */
    esp -= 4;
    P_U32(esp, 0) = 0x393020u;
    /* 90965: push 0x3e1 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E1u;
    /* 9096A: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 9096D: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 90972: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90973: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90974: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 90976: push 0x393070 */
    esp -= 4;
    P_U32(esp, 0) = 0x393070u;
    /* 9097B: push 0x3ed */
    esp -= 4;
    P_U32(esp, 0) = 0x3EDu;
    /* 90980: lea eax, [ebp + 0x68] */
    eax = (ebp + 0x68u);
    /* 90983: call 0x79040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00079040)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 90988: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90989: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9098A: push 0x3c9 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C9u;
    /* 9098F: lea eax, [ebp + 0x7c] */
    eax = (ebp + 0x7Cu);
    /* 90992: call 0x7a7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007A7A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 90997: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90998: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90999: push 0x3f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F8u;
    /* 9099E: lea eax, [ebp + 0x90] */
    eax = (ebp + 0x90u);
    /* 909A4: call 0x8df50 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_0008DF50)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_0008DF50 no escribe EAX en x86 (17-nov) */
    esp += 12;
    /* 909A9: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 909AF: cmp byte ptr [edx + 0xd5], bl */
    (void)lf_sub(&fl, U8((edx + 0xD5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 909B5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 909B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 909B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 909BA: push 0x3f9 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9u;
    /* 909BF: lea eax, [ebp + 0xa4] */
    eax = (ebp + 0xA4u);
    /* 909C5: call 0x7a7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007A7A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 909CA: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 909D2: lea eax, [ebp + 0xb8] */
    eax = (ebp + 0xB8u);
    /* 909D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 909D9: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 909DE: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 909E1: mov word ptr [eax + 2], 9 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x9u);
    /* 909E7: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 909EC: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 909F2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 909F4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 909F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 909F6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 909F8: mov edx, esi */
    edx = esi;
    /* 909FA: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 909FF: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 90A05: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 90A08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90A09: mov ecx, 1 */
    ecx = 0x1u;
    /* 90A0E: mov edx, esi */
    edx = esi;
    /* 90A10: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90A15: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 90A1B: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 90A1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90A1F: mov ecx, 2 */
    ecx = 0x2u;
    /* 90A24: mov edx, esi */
    edx = esi;
    /* 90A26: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90A2B: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 90A31: mov al, byte ptr [ecx + 0xd4] */
    SET_LO8(eax, U8((ecx + 0xD4u), 0));
    /* 90A37: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 90A39: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 90A3B: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 90A3E: mov ecx, 3 */
    ecx = 0x3u;
    /* 90A43: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90A44: mov edx, esi */
    edx = esi;
    /* 90A46: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90A4B: movsx eax, byte ptr [ebp + 0xe4] */
    eax = SX8(U8((ebp + 0xE4u), 0));
    /* 90A52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90A53: mov ecx, 4 */
    ecx = 0x4u;
    /* 90A58: mov edx, esi */
    edx = esi;
    /* 90A5A: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90A5F: movsx ecx, byte ptr [ebp + 0xe5] */
    ecx = SX8(U8((ebp + 0xE5u), 0));
    /* 90A66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90A67: mov ecx, 5 */
    ecx = 0x5u;
    /* 90A6C: mov edx, esi */
    edx = esi;
    /* 90A6E: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 90A73: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 90A79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90A7B: mov al, byte ptr [edx + 0xd5] */
    SET_LO8(eax, U8((edx + 0xD5u), 0));
    /* 90A81: mov edx, esi */
    edx = esi;
    /* 90A83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90A84: mov eax, 7 */
    eax = 0x7u;
    /* 90A89: call 0xf10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10F0)(eax, edx, P_U32(esp, 0));
    esp += 4;
L_90A8E: ;
    /* 90A8E: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 90A93: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_90A98: ;
    /* 90A98: mov byte ptr [ebp + 0xdc], bl */
    U8((ebp + 0xDCu), 0) = (uint8_t)(LO8(ebx));
    /* 90A9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90A9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90AA0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90AA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90AA2: mov esp, ebp */
    esp = ebp;
    /* 90AA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90AA5: ret  */
    goto Lret;
L_90AA6: ;
    /* 90AA6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90AA8: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90AAD: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 90AB2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90AB4: jne 0x90ac8 */
    if (CC_NE(fl)) goto L_90AC8;
    /* 90AB6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90ABB: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 90AC0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90AC2: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
L_90AC8: ;
    /* 90AC8: cmp word ptr [ebp + 0xb8], bx */
    (void)lf_sub(&fl, U16((ebp + 0xB8u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 90ACF: jne 0x90cf3 */
    if (CC_NE(fl)) goto L_90CF3;
    /* 90AD5: mov byte ptr [ebp + 0xdc], 1 */
    U8((ebp + 0xDCu), 0) = (uint8_t)(0x1u);
    /* 90ADC: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 90AE2: je 0x90aee */
    if (CC_E(fl)) goto L_90AEE;
    /* 90AE4: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 90AE9: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_90AEE: ;
    /* 90AEE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90AEF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 90AF1: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 90AF6: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 90AFB: mov eax, 0x281 */
    eax = 0x281u;
    /* 90B00: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 90B05: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 90B0A: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 90B10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90B11: add edx, 0x8c */
    edx = lf_add(&fl, edx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 90B17: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 90B1C: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90B21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90B22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90B23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90B24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90B25: mov esp, ebp */
    esp = ebp;
    /* 90B27: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90B28: ret  */
    goto Lret;
L_90B29: ;
    /* 90B29: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90B2B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90B30: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 90B35: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90B37: je 0x90b55 */
    if (CC_E(fl)) goto L_90B55;
    /* 90B39: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90B3E: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 90B43: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90B48: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 90B4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90B4E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90B4F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90B50: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90B51: mov esp, ebp */
    esp = ebp;
    /* 90B53: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90B54: ret  */
    goto Lret;
L_90B55: ;
    /* 90B55: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90B57: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90B5C: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 90B61: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90B63: je 0x90b81 */
    if (CC_E(fl)) goto L_90B81;
    /* 90B65: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90B6A: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 90B6F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90B74: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 90B79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90B7A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90B7B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90B7D: mov esp, ebp */
    esp = ebp;
    /* 90B7F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90B80: ret  */
    goto Lret;
L_90B81: ;
    /* 90B81: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90B83: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90B88: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 90B8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90B8F: je 0x90bad */
    if (CC_E(fl)) goto L_90BAD;
    /* 90B91: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90B96: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 90B9B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90BA0: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 90BA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90BA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90BA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90BA8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90BA9: mov esp, ebp */
    esp = ebp;
    /* 90BAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90BAC: ret  */
    goto Lret;
L_90BAD: ;
    /* 90BAD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90BAF: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90BB4: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 90BB9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90BBB: je 0x90bd9 */
    if (CC_E(fl)) goto L_90BD9;
    /* 90BBD: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90BC2: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 90BC7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90BCC: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 90BD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90BD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90BD3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90BD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90BD5: mov esp, ebp */
    esp = ebp;
    /* 90BD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90BD8: ret  */
    goto Lret;
L_90BD9: ;
    /* 90BD9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90BDB: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 90BE0: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 90BE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90BE7: je 0x90c13 */
    if (CC_E(fl)) goto L_90C13;
    /* 90BE9: mov ecx, dword ptr [0x551244] */
    ecx = U32(0x00551244u, 0);
    /* 90BEF: mov edx, dword ptr [0x551240] */
    edx = U32(0x00551240u, 0);
    /* 90BF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90BF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90BF7: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90BFC: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 90C01: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90C06: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 90C0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90C0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90C0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90C0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90C0F: mov esp, ebp */
    esp = ebp;
    /* 90C11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90C12: ret  */
    goto Lret;
L_90C13: ;
    /* 90C13: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90C15: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90C1A: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 90C1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90C21: je 0x90c3f */
    if (CC_E(fl)) goto L_90C3F;
    /* 90C23: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90C28: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 90C2D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90C32: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 90C37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90C38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90C39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90C3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90C3B: mov esp, ebp */
    esp = ebp;
    /* 90C3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90C3E: ret  */
    goto Lret;
L_90C3F: ;
    /* 90C3F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90C41: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90C46: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 90C4B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90C4D: je 0x90c6b */
    if (CC_E(fl)) goto L_90C6B;
    /* 90C4F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90C54: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 90C59: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90C5E: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 90C63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90C64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90C65: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90C66: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90C67: mov esp, ebp */
    esp = ebp;
    /* 90C69: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90C6A: ret  */
    goto Lret;
L_90C6B: ;
    /* 90C6B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90C6D: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 90C71: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90C76: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 90C7B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 90C7D: lea ecx, [ecx] */
    ecx = (ecx);
L_90C80: ;
    /* 90C80: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 90C83: mov eax, dword ptr [esp + eax*4 + 0x24] */
    eax = U32((esp + eax * 4 + 0x24u), 0);
    /* 90C87: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 90C89: je 0x90c99 */
    if (CC_E(fl)) goto L_90C99;
    /* 90C8B: cmp word ptr [eax + 0xb8], bx */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 90C92: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 90C95: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 90C97: jne 0x90cfb */
    if (CC_NE(fl)) goto L_90CFB;
L_90C99: ;
    /* 90C99: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 90C9B: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 90C9E: jl 0x90c80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_90C80; }
    /* 90CA0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90CA2: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 90CA6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90CAB: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 90CB0: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_90CB2: ;
    /* 90CB2: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 90CB5: mov eax, dword ptr [esp + edx*4 + 0x24] */
    eax = U32((esp + edx * 4 + 0x24u), 0);
    /* 90CB9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 90CBB: je 0x90ccb */
    if (CC_E(fl)) goto L_90CCB;
    /* 90CBD: cmp word ptr [eax + 0xc4], bx */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 90CC4: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 90CC7: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 90CC9: jne 0x90d17 */
    if (CC_NE(fl)) goto L_90D17;
L_90CCB: ;
    /* 90CCB: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 90CCD: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 90CD0: jl 0x90cb2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_90CB2; }
    /* 90CD2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90CD4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 90CD9: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 90CDE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90CE0: je 0x90cf3 */
    if (CC_E(fl)) goto L_90CF3;
    /* 90CE2: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90CE7: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 90CEC: mov eax, ebp */
    eax = ebp;
    /* 90CEE: call 0x911a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000911A0)(eax);
L_90CF3: ;
    /* 90CF3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90CF4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90CF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90CF6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90CF7: mov esp, ebp */
    esp = ebp;
    /* 90CF9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90CFA: ret  */
    goto Lret;
L_90CFB: ;
    /* 90CFB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90D00: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 90D05: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90D0A: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 90D0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90D10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90D11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90D12: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90D13: mov esp, ebp */
    esp = ebp;
    /* 90D15: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90D16: ret  */
    goto Lret;
L_90D17: ;
    /* 90D17: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 90D1C: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 90D21: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 90D26: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 90D2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90D2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90D2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90D2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90D2F: mov esp, ebp */
    esp = ebp;
    /* 90D31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90D32: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
