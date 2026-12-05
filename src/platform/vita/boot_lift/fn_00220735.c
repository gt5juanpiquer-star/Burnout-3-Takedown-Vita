/* 0x00220735 — elevado automáticamente de 433 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021DBF0(void);
extern void fn_0021DDA0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00220735(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57, uint32_t a_s58, uint32_t a_s59, uint32_t a_s60, uint32_t a_s61, uint32_t a_s62, uint32_t a_s63, uint32_t a_s64, uint32_t a_s65, uint32_t a_s66, uint32_t a_s67, uint32_t a_s68, uint32_t a_s69, uint32_t a_s70, uint32_t a_s71, uint32_t a_s72, uint32_t a_s73, uint32_t a_s74, uint32_t a_s75, uint32_t a_s76, uint32_t a_s77, uint32_t a_s78, uint32_t a_s79, uint32_t a_s80, uint32_t a_s81, uint32_t a_s82, uint32_t a_s83, uint32_t a_s84, uint32_t a_s85, uint32_t a_s86, uint32_t a_s87, uint32_t a_s88, uint32_t a_s89, uint32_t a_s90, uint32_t a_s91, uint32_t a_s92, uint32_t a_s93, uint32_t a_s94, uint32_t a_s95, uint32_t a_s96, uint32_t a_s97, uint32_t a_s98, uint32_t a_s99, uint32_t a_s100, uint32_t a_s101, uint32_t a_s102, uint32_t a_s103, uint32_t a_s104, uint32_t a_s105, uint32_t a_s106, uint32_t a_s107, uint32_t a_s108, uint32_t a_s109, uint32_t a_s110, uint32_t a_s111, uint32_t a_s112, uint32_t a_s113, uint32_t a_s114, uint32_t a_s115, uint32_t a_s116, uint32_t a_s117, uint32_t a_s118, uint32_t a_s119, uint32_t a_s120, uint32_t a_s121, uint32_t a_s122, uint32_t a_s123, uint32_t a_s124, uint32_t a_s125, uint32_t a_s126, uint32_t a_s127, uint32_t a_s128, uint32_t a_s129, uint32_t a_s130)
{
    XB_COV(5920);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 800 - 528;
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
L_220735: ;
    /* 220735: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 220739: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 22073D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 220741: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220742: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220743: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220744: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220745: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220746: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220747: call 0x21dbf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021DBF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 22074C: mov ebp, eax */
    ebp = eax;
    /* 22074E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 220751: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 220753: jne 0x2207d0 */
    if (CC_NE(fl)) goto L_2207D0;
    /* 220755: jmp dword ptr [ebx*4 + 0x2207f8] */
    switch (ebx) {
    case 0: goto L_220775;
    case 1: goto L_22075C;
    case 2: goto L_2207C1;
    case 3: goto L_22079A;
    default: goto Lret;
    }
L_22075C: ;
    /* 22075C: push 0x40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000u;
    /* 220761: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220762: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220763: call 0x21dda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021DDA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 220768: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22076B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22076C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22076D: mov eax, ebp */
    eax = ebp;
    /* 22076F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 220770: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 220771: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 220774: ret  */
    goto Lret;
L_220775: ;
    /* 220775: mov eax, dword ptr [edi + 0xf8] */
    eax = U32((edi + 0xF8u), 0);
    /* 22077B: test eax, 0x40000 */
    (void)lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 220780: jbe 0x2207d0 */
    if (CC_BE(fl)) goto L_2207D0;
    /* 220782: and eax, 0xfff3ffff */
    eax = lf_logic(&fl, eax & 0xFFF3FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 220787: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22078A: mov dword ptr [edi + 0xf8], eax */
    U32((edi + 0xF8u), 0) = (uint32_t)(eax);
    /* 220790: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220791: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220792: mov eax, ebp */
    eax = ebp;
    /* 220794: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 220795: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 220796: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 220799: ret  */
    goto Lret;
L_22079A: ;
    /* 22079A: mov eax, dword ptr [edi + 0xf8] */
    eax = U32((edi + 0xF8u), 0);
    /* 2207A0: test eax, 0x40000 */
    (void)lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2207A5: jbe 0x2207d0 */
    if (CC_BE(fl)) goto L_2207D0;
    /* 2207A7: and eax, 0xfffbffff */
    eax = lf_logic(&fl, eax & 0xFFFBFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2207AC: or eax, 0x200 */
    eax = lf_logic(&fl, eax | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 2207B1: mov dword ptr [edi + 0xf8], eax */
    U32((edi + 0xF8u), 0) = (uint32_t)(eax);
    /* 2207B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2207B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2207B9: mov eax, ebp */
    eax = ebp;
    /* 2207BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2207BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2207BD: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 2207C0: ret  */
    goto Lret;
L_2207C1: ;
    /* 2207C1: push 0x80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000u;
    /* 2207C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2207C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2207C8: call 0x21dda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021DDA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2207CD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2207D0: ;
    /* 2207D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2207D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2207D2: mov eax, ebp */
    eax = ebp;
    /* 2207D4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2207D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2207D6: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 2207D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
