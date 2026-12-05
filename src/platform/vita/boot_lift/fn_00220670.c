/* 0x00220670 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021D630(void);
extern void fn_00220735(void);
extern void fn_002207DA(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00220670(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57, uint32_t a_s58, uint32_t a_s59, uint32_t a_s60, uint32_t a_s61, uint32_t a_s62, uint32_t a_s63, uint32_t a_s64, uint32_t a_s65, uint32_t a_s66, uint32_t a_s67, uint32_t a_s68, uint32_t a_s69, uint32_t a_s70, uint32_t a_s71, uint32_t a_s72, uint32_t a_s73, uint32_t a_s74, uint32_t a_s75, uint32_t a_s76, uint32_t a_s77, uint32_t a_s78, uint32_t a_s79, uint32_t a_s80, uint32_t a_s81, uint32_t a_s82, uint32_t a_s83, uint32_t a_s84, uint32_t a_s85, uint32_t a_s86, uint32_t a_s87, uint32_t a_s88, uint32_t a_s89, uint32_t a_s90, uint32_t a_s91, uint32_t a_s92, uint32_t a_s93, uint32_t a_s94, uint32_t a_s95, uint32_t a_s96, uint32_t a_s97, uint32_t a_s98, uint32_t a_s99, uint32_t a_s100, uint32_t a_s101, uint32_t a_s102, uint32_t a_s103, uint32_t a_s104, uint32_t a_s105, uint32_t a_s106, uint32_t a_s107, uint32_t a_s108, uint32_t a_s109, uint32_t a_s110, uint32_t a_s111, uint32_t a_s112, uint32_t a_s113, uint32_t a_s114, uint32_t a_s115, uint32_t a_s116, uint32_t a_s117, uint32_t a_s118, uint32_t a_s119, uint32_t a_s120, uint32_t a_s121, uint32_t a_s122, uint32_t a_s123, uint32_t a_s124, uint32_t a_s125, uint32_t a_s126, uint32_t a_s127, uint32_t a_s128, uint32_t a_s129, uint32_t a_s130)
{
    XB_COV(5919);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(720), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 720 - 528;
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
    P_U32(esp, 352) = a_s87;
    P_U32(esp, 356) = a_s88;
    P_U32(esp, 360) = a_s89;
    P_U32(esp, 364) = a_s90;
    P_U32(esp, 368) = a_s91;
    P_U32(esp, 372) = a_s92;
    P_U32(esp, 376) = a_s93;
    P_U32(esp, 380) = a_s94;
    P_U32(esp, 384) = a_s95;
    P_U32(esp, 388) = a_s96;
    P_U32(esp, 392) = a_s97;
    P_U32(esp, 396) = a_s98;
    P_U32(esp, 400) = a_s99;
    P_U32(esp, 404) = a_s100;
    P_U32(esp, 408) = a_s101;
    P_U32(esp, 412) = a_s102;
    P_U32(esp, 416) = a_s103;
    P_U32(esp, 420) = a_s104;
    P_U32(esp, 424) = a_s105;
    P_U32(esp, 428) = a_s106;
    P_U32(esp, 432) = a_s107;
    P_U32(esp, 436) = a_s108;
    P_U32(esp, 440) = a_s109;
    P_U32(esp, 444) = a_s110;
    P_U32(esp, 448) = a_s111;
    P_U32(esp, 452) = a_s112;
    P_U32(esp, 456) = a_s113;
    P_U32(esp, 460) = a_s114;
    P_U32(esp, 464) = a_s115;
    P_U32(esp, 468) = a_s116;
    P_U32(esp, 472) = a_s117;
    P_U32(esp, 476) = a_s118;
    P_U32(esp, 480) = a_s119;
    P_U32(esp, 484) = a_s120;
    P_U32(esp, 488) = a_s121;
    P_U32(esp, 492) = a_s122;
    P_U32(esp, 496) = a_s123;
    P_U32(esp, 500) = a_s124;
    P_U32(esp, 504) = a_s125;
    P_U32(esp, 508) = a_s126;
    P_U32(esp, 512) = a_s127;
    P_U32(esp, 516) = a_s128;
    P_U32(esp, 520) = a_s129;
    P_U32(esp, 524) = a_s130;
L_220670: ;
    /* 220670: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 220673: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220674: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 220678: mov eax, dword ptr [ebx*4 + 0x3c6210] */
    eax = U32((ebx * 4 + 0x3C6210u), 0);
    /* 22067F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220680: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 220682: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 220685: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220686: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 22068A: mov dword ptr [esp + 0xc], 0x52525350 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x52525350u);
    /* 220692: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 220696: jne 0x2206b9 */
    if (CC_NE(fl)) goto L_2206B9;
    /* 220698: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 22069C: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 2206A0: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* 2206A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2206A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2206A6: mov ecx, 1 */
    ecx = 0x1u;
    /* 2206AB: call 0x21d630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021D630)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 2206B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2206B3: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 2206B7: jmp 0x2206e4 */
    goto L_2206E4;
L_2206B9: ;
    /* 2206B9: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 2206BD: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 2206C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2206C2: mov eax, dword ptr [esp + 0x80] */
    eax = P_U32((esp + 0x80u), 0);
    /* 2206C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2206CA: mov ecx, 6 */
    ecx = 0x6u;
    /* 2206CF: call 0x21d630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021D630)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 2206D4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2206D7: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2206DA: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 2206DE: ja 0x2207da */
    if (CC_A(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002207DA)();
    esp -= 4;
    goto Lret;
    }
L_2206E4: ;
    /* 2206E4: jmp dword ptr [ebx*4 + 0x2207e8] */
    switch (ebx) {
    case 0: goto L_2206EB;
    case 1: goto L_2206FA;
    case 2: goto L_2206F2;
    case 3: goto L_2206FA;
    default: goto Lret;
    }
L_2206EB: ;
    /* 2206EB: mov ebp, 1 */
    ebp = 0x1u;
    /* 2206F0: jmp 0x2206fa */
    goto L_2206FA;
L_2206F2: ;
    /* 2206F2: mov dword ptr [esp + 0xc], 0x5244454d */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x5244454Du);
L_2206FA: ;
    /* 2206FA: mov eax, dword ptr [esi + 0xd68] */
    eax = U32((esi + 0xD68u), 0);
    /* 220700: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220702: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220703: mov edi, dword ptr [esp + 0x70] */
    edi = P_U32((esp + 0x70u), 0);
    /* 220707: je 0x220735 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00220735)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520));
    esp -= 4;
    goto Lret;
    }
    /* 220709: push 0x3708c4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708C4u;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
