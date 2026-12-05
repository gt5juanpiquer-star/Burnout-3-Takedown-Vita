/* 0x000926E0 — elevado automáticamente de 1753 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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
extern void fn_00093160(void);
extern void fn_00093190(void);
extern void fn_000934A0(void);
extern void fn_00093B80(void);
extern void fn_00093DB0(void);
extern void fn_00093E20(void);
extern void fn_00094200(void);
extern void fn_00094570(void);
extern void fn_000945A0(void);
extern void fn_000947A0(void);
extern void fn_00094980(void);
extern void fn_00094B50(void);
extern void fn_00094D20(void);
extern void fn_00094EF0(void);
extern void fn_000957A0(void);
extern void fn_00096250(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000FF0E0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141780(void);
extern void fn_001BAB40(void);
extern void fn_001BDF90(void);
extern void fn_002119A0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000926E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57)
{
    XB_COV(2197);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(832), esp;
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
    esp = lf_base + 832 - 236;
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
L_926E0: ;
    /* 926E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 926E1: mov ebp, esp */
    ebp = esp;
    /* 926E3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 926E6: sub esp, 0x118 */
    esp = lf_sub(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 926EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 926ED: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 926EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 926EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 926F0: mov ebp, ecx */
    ebp = ecx;
    /* 926F2: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 926F9: jne 0x92db7 */
    if (CC_NE(fl)) goto L_92DB7;
    /* 926FF: mov al, byte ptr [0x57c0cc] */
    SET_LO8(eax, U8(0x0057C0CCu, 0));
    /* 92704: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92706: je 0x92797 */
    if (CC_E(fl)) goto L_92797;
    /* 9270C: mov eax, dword ptr [0x57c0e4] */
    eax = U32(0x0057C0E4u, 0);
    /* 92711: test dword ptr [eax + 0x114], 0x80000 */
    (void)lf_logic(&fl, U32((eax + 0x114u), 0) & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 9271B: je 0x92797 */
    if (CC_E(fl)) goto L_92797;
    /* 9271D: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 92722: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92724: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9272C: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 92736: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9273D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 92745: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 9274F: jne 0x92db7 */
    if (CC_NE(fl)) goto L_92DB7;
    /* 92755: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9275A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9275C: mov ebx, 1 */
    ebx = 0x1u;
    /* 92761: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 92767: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92769: jne 0x929ca */
    if (CC_NE(fl)) goto L_929CA;
L_9276F: ;
    /* 9276F: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 92774: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92776: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9277B: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 92780: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 92785: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9278A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9278F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92790: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92791: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92792: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92793: mov esp, ebp */
    esp = ebp;
    /* 92795: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92796: ret  */
    goto Lret;
L_92797: ;
    /* 92797: mov eax, dword ptr [ebp + 0xec] */
    eax = U32((ebp + 0xECu), 0);
    /* 9279D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9279F: mov ebx, 1 */
    ebx = 0x1u;
    /* 927A4: je 0x92862 */
    if (CC_E(fl)) goto L_92862;
    /* 927AA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 927AC: je 0x92862 */
    if (CC_E(fl)) goto L_92862;
    /* 927B2: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* 927B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 927B9: jne 0x9286b */
    if (CC_NE(fl)) goto L_9286B;
    /* 927BF: mov dword ptr [ebp + 0xec], 0 */
    U32((ebp + 0xECu), 0) = (uint32_t)(0x0u);
    /* 927C9: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 927CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 927D0: je 0x927dc */
    if (CC_E(fl)) goto L_927DC;
    /* 927D2: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 927D7: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_927DC: ;
    /* 927DC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 927E2: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 927E5: mov esi, dword ptr [0x3ec078] */
    esi = U32(0x003EC078u, 0);
    /* 927EB: mov edi, dword ptr [eax + 0x180] */
    edi = U32((eax + 0x180u), 0);
    /* 927F1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 927F3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 927F5: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 927F8: jg 0x92804 */
    if (CC_G(fl)) goto L_92804;
    /* 927FA: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 92801: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_92804: ;
    /* 92804: mov esi, dword ptr [0x3ec07c] */
    esi = U32(0x003EC07Cu, 0);
    /* 9280A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9280D: jg 0x92819 */
    if (CC_G(fl)) goto L_92819;
    /* 9280F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 92816: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_92819: ;
    /* 92819: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9281A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9281B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9281C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9281D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9281F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92821: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 92826: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9282B: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 9282F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92830: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 92835: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 92839: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9283A: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 9283F: call 0x1bab40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BAB40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 92844: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 92848: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92849: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 9284D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9284E: mov eax, 0x383480 */
    eax = 0x383480u;
    /* 92853: mov ecx, 0x57c370 */
    ecx = 0x57C370u;
    /* 92858: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 9285D: call 0x1bdf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BDF90)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_92862: ;
    /* 92862: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* 92867: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92869: je 0x928a7 */
    if (CC_E(fl)) goto L_928A7;
L_9286B: ;
    /* 9286B: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 92870: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92871: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* 92876: mov ecx, dword ptr [0x555d58] */
    ecx = U32(0x00555D58u, 0);
    /* 9287C: mov edx, dword ptr [0x555d60] */
    edx = U32(0x00555D60u, 0);
    /* 92882: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 92885: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92887: movzx esi, cx */
    esi = LO16(ecx);
    /* 9288A: cmove eax, ebx */
    if (CC_E(fl)) { eax = ebx; }
    /* 9288D: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9288F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92891: mov word ptr [ebp + 0x5e], ax */
    U16((ebp + 0x5Eu), 0) = (uint16_t)(LO16(eax));
    /* 92895: jne 0x928a1 */
    if (CC_NE(fl)) goto L_928A1;
    /* 92897: lea ecx, [edx + ecx - 1] */
    ecx = (edx + ecx + 0xFFFFFFFFu);
    /* 9289B: mov word ptr [ebp + 0x5c], cx */
    U16((ebp + 0x5Cu), 0) = (uint16_t)(LO16(ecx));
    /* 9289F: jmp 0x928a7 */
    goto L_928A7;
L_928A1: ;
    /* 928A1: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 928A3: mov word ptr [ebp + 0x5c], dx */
    U16((ebp + 0x5Cu), 0) = (uint16_t)(LO16(edx));
L_928A7: ;
    /* 928A7: mov eax, dword ptr [ebp + 0xec] */
    eax = U32((ebp + 0xECu), 0);
    /* 928AD: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 928B0: ja 0x92db7 */
    if (CC_A(fl)) goto L_92DB7;
    /* 928B6: jmp dword ptr [eax*4 + 0x92dc0] */
    switch (eax) {
    case 0: goto L_928BD;
    case 1: goto L_92968;
    case 2: goto L_92CB6;
    case 3: goto L_92CC5;
    case 4: goto L_92CD4;
    case 5: goto L_929F1;
    case 6: goto L_92AA1;
    case 7: goto L_92CE2;
    case 8: goto L_92CF0;
    case 9: goto L_92CFE;
    case 10: goto L_92CFE;
    case 11: goto L_92D0C;
    case 12: goto L_92D28;
    case 13: goto L_92D36;
    case 14: goto L_92D44;
    case 15: goto L_92D53;
    case 16: goto L_92D62;
    case 17: goto L_92D71;
    case 18: goto L_92D80;
    case 19: goto L_92D1A;
    case 20: goto L_92DB1;
    default: goto Lret;
    }
L_928BD: ;
    /* 928BD: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* 928C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 928C4: je 0x928df */
    if (CC_E(fl)) goto L_928DF;
    /* 928C6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 928CB: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 928D0: mov eax, ebp */
    eax = ebp;
    /* 928D2: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 928D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 928D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 928D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 928DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 928DB: mov esp, ebp */
    esp = ebp;
    /* 928DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 928DE: ret  */
    goto Lret;
L_928DF: ;
    /* 928DF: mov al, byte ptr [0x57c648] */
    SET_LO8(eax, U8(0x0057C648u, 0));
    /* 928E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 928E6: jne 0x92957 */
    if (CC_NE(fl)) goto L_92957;
    /* 928E8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 928ED: mov dword ptr [ebp + 0xec], ebx */
    U32((ebp + 0xECu), 0) = (uint32_t)(ebx);
    /* 928F3: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 928F8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 928FE: mov eax, dword ptr [0x57c650] */
    eax = U32(0x0057C650u, 0);
    /* 92903: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 92906: call 0xff0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FF0E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9290B: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 92911: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 92914: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 92916: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 92918: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9291B: jg 0x92927 */
    if (CC_G(fl)) goto L_92927;
    /* 9291D: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* 92924: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_92927: ;
    /* 92927: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 9292D: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 92930: jg 0x9293c */
    if (CC_G(fl)) goto L_9293C;
    /* 92932: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 92939: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_9293C: ;
    /* 9293C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9293E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9293F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92940: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92941: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 92943: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92945: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9294A: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9294F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92950: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92951: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92952: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92953: mov esp, ebp */
    esp = ebp;
    /* 92955: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92956: ret  */
    goto Lret;
L_92957: ;
    /* 92957: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92958: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9295A: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 9295F: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 92964: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 92966: jmp 0x92977 */
    goto L_92977;
L_92968: ;
    /* 92968: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92969: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9296B: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 92970: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 92975: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_92977: ;
    /* 92977: jne 0x92db7 */
    if (CC_NE(fl)) goto L_92DB7;
    /* 9297D: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 92982: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92984: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9298C: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 92996: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9299D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 929A5: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 929AF: jne 0x92db7 */
    if (CC_NE(fl)) goto L_92DB7;
    /* 929B5: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 929BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 929BC: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 929C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 929C4: je 0x9276f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9276F; }
L_929CA: ;
    /* 929CA: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 929CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 929D0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 929D5: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 929DA: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 929DF: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 929E4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 929E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 929EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 929EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 929EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 929ED: mov esp, ebp */
    esp = ebp;
    /* 929EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 929F0: ret  */
    goto Lret;
L_929F1: ;
    /* 929F1: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 929F6: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 929FB: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 929FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92A00: jle 0x92db7 */
    if (CC_LE(fl)) goto L_92DB7;
    /* 92A06: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 92A09: jg 0x92db7 */
    if (CC_G(fl)) goto L_92DB7;
    /* 92A0F: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 92A14: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92A16: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 92A1E: mov dword ptr [0x557e28], 0x20 */
    U32(0x00557E28u, 0) = (uint32_t)(0x20u);
    /* 92A28: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 92A2F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 92A37: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 92A41: jne 0x92db7 */
    if (CC_NE(fl)) goto L_92DB7;
    /* 92A47: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 92A4C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92A4E: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 92A54: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92A56: je 0x92a7c */
    if (CC_E(fl)) goto L_92A7C;
    /* 92A58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92A59: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 92A5E: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 92A63: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 92A68: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 92A6D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92A6F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 92A74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92A75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92A76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92A77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92A78: mov esp, ebp */
    esp = ebp;
    /* 92A7A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92A7B: ret  */
    goto Lret;
L_92A7C: ;
    /* 92A7C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92A7E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 92A83: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 92A88: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 92A8D: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 92A92: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92A94: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 92A99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92A9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92A9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92A9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92A9D: mov esp, ebp */
    esp = ebp;
    /* 92A9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92AA0: ret  */
    goto Lret;
L_92AA1: ;
    /* 92AA1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92AA3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92AA8: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 92AAD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92AAF: je 0x92acd */
    if (CC_E(fl)) goto L_92ACD;
    /* 92AB1: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92AB6: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 92ABB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92AC0: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 92AC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92AC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92AC7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92AC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92AC9: mov esp, ebp */
    esp = ebp;
    /* 92ACB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92ACC: ret  */
    goto Lret;
L_92ACD: ;
    /* 92ACD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92ACF: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92AD4: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 92AD9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92ADB: je 0x92af9 */
    if (CC_E(fl)) goto L_92AF9;
    /* 92ADD: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92AE2: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 92AE7: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92AEC: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 92AF1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92AF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92AF3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92AF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92AF5: mov esp, ebp */
    esp = ebp;
    /* 92AF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92AF8: ret  */
    goto Lret;
L_92AF9: ;
    /* 92AF9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92AFB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92B00: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 92B05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92B07: je 0x92b25 */
    if (CC_E(fl)) goto L_92B25;
    /* 92B09: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92B0E: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 92B13: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92B18: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 92B1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92B1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92B1F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92B20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92B21: mov esp, ebp */
    esp = ebp;
    /* 92B23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92B24: ret  */
    goto Lret;
L_92B25: ;
    /* 92B25: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92B27: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92B2C: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 92B31: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92B33: je 0x92b51 */
    if (CC_E(fl)) goto L_92B51;
    /* 92B35: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92B3A: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 92B3F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92B44: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 92B49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92B4A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92B4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92B4C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92B4D: mov esp, ebp */
    esp = ebp;
    /* 92B4F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92B50: ret  */
    goto Lret;
L_92B51: ;
    /* 92B51: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92B53: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 92B58: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 92B5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92B5F: je 0x92b8b */
    if (CC_E(fl)) goto L_92B8B;
    /* 92B61: mov ecx, dword ptr [0x551244] */
    ecx = U32(0x00551244u, 0);
    /* 92B67: mov edx, dword ptr [0x551240] */
    edx = U32(0x00551240u, 0);
    /* 92B6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92B6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92B6F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92B74: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 92B79: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92B7E: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 92B83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92B84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92B85: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92B86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92B87: mov esp, ebp */
    esp = ebp;
    /* 92B89: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92B8A: ret  */
    goto Lret;
L_92B8B: ;
    /* 92B8B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92B8D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92B92: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 92B97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92B99: je 0x92bb7 */
    if (CC_E(fl)) goto L_92BB7;
    /* 92B9B: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92BA0: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 92BA5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92BAA: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 92BAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92BB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92BB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92BB2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92BB3: mov esp, ebp */
    esp = ebp;
    /* 92BB5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92BB6: ret  */
    goto Lret;
L_92BB7: ;
    /* 92BB7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92BB9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92BBE: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 92BC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92BC5: je 0x92be3 */
    if (CC_E(fl)) goto L_92BE3;
    /* 92BC7: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92BCC: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 92BD1: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92BD6: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 92BDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92BDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92BDD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92BDE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92BDF: mov esp, ebp */
    esp = ebp;
    /* 92BE1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92BE2: ret  */
    goto Lret;
L_92BE3: ;
    /* 92BE3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92BE5: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 92BE9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92BEE: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 92BF3: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_92BF5: ;
    /* 92BF5: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 92BF8: mov eax, dword ptr [esp + eax*4 + 0x18] */
    eax = U32((esp + eax * 4 + 0x18u), 0);
    /* 92BFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92BFE: je 0x92c0f */
    if (CC_E(fl)) goto L_92C0F;
    /* 92C00: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 92C08: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 92C0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92C0D: jne 0x92c7e */
    if (CC_NE(fl)) goto L_92C7E;
L_92C0F: ;
    /* 92C0F: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 92C11: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 92C14: jl 0x92bf5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_92BF5; }
    /* 92C16: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92C18: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 92C1C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92C21: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 92C26: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 92C28: jmp 0x92c30 */
    goto L_92C30;
L_92C30: ;
    /* 92C30: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 92C33: mov eax, dword ptr [esp + edx*4 + 0x18] */
    eax = U32((esp + edx * 4 + 0x18u), 0);
    /* 92C37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92C39: je 0x92c4a */
    if (CC_E(fl)) goto L_92C4A;
    /* 92C3B: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 92C43: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 92C46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92C48: jne 0x92c9a */
    if (CC_NE(fl)) goto L_92C9A;
L_92C4A: ;
    /* 92C4A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 92C4C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 92C4F: jl 0x92c30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_92C30; }
    /* 92C51: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92C53: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 92C58: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 92C5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92C5F: je 0x92db7 */
    if (CC_E(fl)) goto L_92DB7;
    /* 92C65: mov esi, ebp */
    esi = ebp;
    /* 92C67: call 0x93160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093160)(esi);
    /* 92C6C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92C71: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 92C76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92C77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92C78: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92C79: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92C7A: mov esp, ebp */
    esp = ebp;
    /* 92C7C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92C7D: ret  */
    goto Lret;
L_92C7E: ;
    /* 92C7E: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92C83: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 92C88: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92C8D: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 92C92: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92C93: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92C94: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92C95: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92C96: mov esp, ebp */
    esp = ebp;
    /* 92C98: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92C99: ret  */
    goto Lret;
L_92C9A: ;
    /* 92C9A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92C9F: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 92CA4: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92CA9: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 92CAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92CAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92CB0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92CB2: mov esp, ebp */
    esp = ebp;
    /* 92CB4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CB5: ret  */
    goto Lret;
L_92CB6: ;
    /* 92CB6: mov ebx, ebp */
    ebx = ebp;
    /* 92CB8: call 0x93190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093190)(ebx);
    /* 92CBD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92CBE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92CBF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CC0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92CC1: mov esp, ebp */
    esp = ebp;
    /* 92CC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CC4: ret  */
    goto Lret;
L_92CC5: ;
    /* 92CC5: mov edi, ebp */
    edi = ebp;
    /* 92CC7: call 0x934a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000934A0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 92CCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92CCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92CCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CCF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92CD0: mov esp, ebp */
    esp = ebp;
    /* 92CD2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CD3: ret  */
    goto Lret;
L_92CD4: ;
    /* 92CD4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92CD5: call 0x94570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00094570)(P_U32(esp, 0));
    esp += 4;
    /* 92CDA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92CDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92CDC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CDD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92CDE: mov esp, ebp */
    esp = ebp;
    /* 92CE0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CE1: ret  */
    goto Lret;
L_92CE2: ;
    /* 92CE2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92CE3: call 0x93b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093B80)(P_U32(esp, 0));
    esp += 4;
    /* 92CE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92CE9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92CEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CEB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92CEC: mov esp, ebp */
    esp = ebp;
    /* 92CEE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CEF: ret  */
    goto Lret;
L_92CF0: ;
    /* 92CF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92CF1: call 0x93db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093DB0)(P_U32(esp, 0));
    esp += 4;
    /* 92CF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92CF7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92CF8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92CFA: mov esp, ebp */
    esp = ebp;
    /* 92CFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92CFD: ret  */
    goto Lret;
L_92CFE: ;
    /* 92CFE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92CFF: call 0x93e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093E20)(P_U32(esp, 0));
    esp += 4;
    /* 92D04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D06: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D08: mov esp, ebp */
    esp = ebp;
    /* 92D0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D0B: ret  */
    goto Lret;
L_92D0C: ;
    /* 92D0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92D0D: call 0x94200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00094200)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    esp += 4;
    /* 92D12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D16: mov esp, ebp */
    esp = ebp;
    /* 92D18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D19: ret  */
    goto Lret;
L_92D1A: ;
    /* 92D1A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92D1B: call 0x94570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00094570)(P_U32(esp, 0));
    esp += 4;
    /* 92D20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D24: mov esp, ebp */
    esp = ebp;
    /* 92D26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D27: ret  */
    goto Lret;
L_92D28: ;
    /* 92D28: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92D29: call 0x945a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000945A0)(P_U32(esp, 0));
    esp += 4;
    /* 92D2E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D30: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D31: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D32: mov esp, ebp */
    esp = ebp;
    /* 92D34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D35: ret  */
    goto Lret;
L_92D36: ;
    /* 92D36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92D37: call 0x947a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000947A0)(P_U32(esp, 0));
    esp += 4;
    /* 92D3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D40: mov esp, ebp */
    esp = ebp;
    /* 92D42: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D43: ret  */
    goto Lret;
L_92D44: ;
    /* 92D44: mov ebx, ebp */
    ebx = ebp;
    /* 92D46: call 0x94980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00094980)(ebx);
    /* 92D4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D4C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D4F: mov esp, ebp */
    esp = ebp;
    /* 92D51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D52: ret  */
    goto Lret;
L_92D53: ;
    /* 92D53: mov ebx, ebp */
    ebx = ebp;
    /* 92D55: call 0x94b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00094B50)(ebx);
    /* 92D5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D5C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D5D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D5E: mov esp, ebp */
    esp = ebp;
    /* 92D60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D61: ret  */
    goto Lret;
L_92D62: ;
    /* 92D62: mov ebx, ebp */
    ebx = ebp;
    /* 92D64: call 0x94d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00094D20)(ebx);
    /* 92D69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D6A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D6B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D6D: mov esp, ebp */
    esp = ebp;
    /* 92D6F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D70: ret  */
    goto Lret;
L_92D71: ;
    /* 92D71: mov ebx, ebp */
    ebx = ebp;
    /* 92D73: call 0x94ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00094EF0)(ebx);
    /* 92D78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92D79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92D7A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D7B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92D7C: mov esp, ebp */
    esp = ebp;
    /* 92D7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92D7F: ret  */
    goto Lret;
L_92D80: ;
    /* 92D80: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92D81: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92D83: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 92D88: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 92D8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 92D8F: jne 0x92db7 */
    if (CC_NE(fl)) goto L_92DB7;
    /* 92D91: mov ecx, edi */
    ecx = edi;
    /* 92D93: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 92D98: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92D9D: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 92DA2: mov eax, ebp */
    eax = ebp;
    /* 92DA4: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 92DA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92DAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92DAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92DAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92DAD: mov esp, ebp */
    esp = ebp;
    /* 92DAF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92DB0: ret  */
    goto Lret;
L_92DB1: ;
    /* 92DB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92DB2: call 0x96250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00096250)(P_U32(esp, 0));
    esp += 4;
L_92DB7: ;
    /* 92DB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92DB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92DB9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92DBA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92DBB: mov esp, ebp */
    esp = ebp;
    /* 92DBD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92DBE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
