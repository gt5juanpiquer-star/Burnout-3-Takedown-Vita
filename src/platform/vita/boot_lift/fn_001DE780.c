/* 0x001DE780 — elevado automáticamente de 664 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DC110(void);
extern void fn_001DD790(void);
extern void fn_001DD7E0(void);
extern void fn_001DD8B0(void);
extern void fn_001DDA30(void);
extern void fn_001DE550(void);
extern void fn_001E1AD0(void);
extern void fn_001E44E0(void);
extern void fn_001E6040(void);
extern void fn_00208B80(void);
extern void fn_0034E2A0(void);
extern void fn_0034EB30(void);
extern void fn_0034FA70(void);
extern void fn_0035BF70(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001DE780(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57, uint32_t a_s58, uint32_t a_s59, uint32_t a_s60, uint32_t a_s61, uint32_t a_s62, uint32_t a_s63, uint32_t a_s64, uint32_t a_s65, uint32_t a_s66, uint32_t a_s67, uint32_t a_s68, uint32_t a_s69, uint32_t a_s70, uint32_t a_s71, uint32_t a_s72, uint32_t a_s73, uint32_t a_s74, uint32_t a_s75, uint32_t a_s76, uint32_t a_s77, uint32_t a_s78, uint32_t a_s79, uint32_t a_s80, uint32_t a_s81, uint32_t a_s82, uint32_t a_s83, uint32_t a_s84, uint32_t a_s85, uint32_t a_s86, uint32_t a_s87, uint32_t a_s88, uint32_t a_s89, uint32_t a_s90, uint32_t a_s91, uint32_t a_s92, uint32_t a_s93, uint32_t a_s94, uint32_t a_s95, uint32_t a_s96, uint32_t a_s97, uint32_t a_s98, uint32_t a_s99, uint32_t a_s100, uint32_t a_s101, uint32_t a_s102, uint32_t a_s103, uint32_t a_s104, uint32_t a_s105, uint32_t a_s106, uint32_t a_s107, uint32_t a_s108, uint32_t a_s109, uint32_t a_s110, uint32_t a_s111, uint32_t a_s112, uint32_t a_s113, uint32_t a_s114, uint32_t a_s115, uint32_t a_s116, uint32_t a_s117, uint32_t a_s118, uint32_t a_s119, uint32_t a_s120, uint32_t a_s121)
{
    XB_COV(4513);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(656), esp;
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
    esp = lf_base + 656 - 492;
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
L_1DE780: ;
    /* 1DE780: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DE784: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE787: cmp eax, 0x16 */
    (void)lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE78A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE78B: ja 0x1de96b */
    if (CC_A(fl)) goto L_1DE96B;
    /* 1DE791: jmp dword ptr [eax*4 + 0x1dea18] */
    switch (eax) {
    case 0: goto L_1DE8FF;
    case 1: goto L_1DEA0E;
    case 2: goto L_1DE996;
    case 3: goto L_1DE9A0;
    case 4: goto L_1DE8DA;
    case 5: goto L_1DE808;
    case 6: goto L_1DE81E;
    case 7: goto L_1DE798;
    case 8: goto L_1DEA0E;
    case 9: goto L_1DE96B;
    case 10: goto L_1DE8C4;
    case 11: goto L_1DE9C8;
    case 12: goto L_1DE96B;
    case 13: goto L_1DE90D;
    case 14: goto L_1DE921;
    case 15: goto L_1DE972;
    case 16: goto L_1DE986;
    case 17: goto L_1DE96B;
    case 18: goto L_1DE9DC;
    case 19: goto L_1DE9F1;
    case 20: goto L_1DE96B;
    case 21: goto L_1DE96B;
    case 22: goto L_1DEA05;
    default: goto Lret;
    }
L_1DE798: ;
    /* 1DE798: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 1DE79C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE79E: jl 0x1de96b */
    if (CC_L(fl)) goto L_1DE96B;
    /* 1DE7A4: cmp esi, dword ptr [0x7595d8] */
    (void)lf_sub(&fl, esi, U32(0x007595D8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE7AA: jge 0x1de96b */
    if (CC_GE(fl)) goto L_1DE96B;
    /* 1DE7B0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1DE7B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE7B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE7B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DE7B8: call 0x35bf70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035BF70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 1DE7BD: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DE7C1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1DE7C5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1DE7C9: mov dword ptr [0x7595b0], ecx */
    U32(0x007595B0u, 0) = (uint32_t)(ecx);
    /* 1DE7CF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1DE7D3: mov dword ptr [0x7595b4], edx */
    U32(0x007595B4u, 0) = (uint32_t)(edx);
    /* 1DE7D9: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1DE7DD: mov dword ptr [0x7595b8], eax */
    U32(0x007595B8u, 0) = (uint32_t)(eax);
    /* 1DE7E2: mov dword ptr [0x7595cc], ecx */
    U32(0x007595CCu, 0) = (uint32_t)(ecx);
    /* 1DE7E8: mov dword ptr [0x7595d0], edx */
    U32(0x007595D0u, 0) = (uint32_t)(edx);
    /* 1DE7EE: call 0x1dd790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD790)(eax);
    /* 1DE7F3: mov dword ptr [0x7595dc], eax */
    U32(0x007595DCu, 0) = (uint32_t)(eax);
    /* 1DE7F8: mov dword ptr [0x7595e4], esi */
    U32(0x007595E4u, 0) = (uint32_t)(esi);
    /* 1DE7FE: mov eax, 1 */
    eax = 0x1u;
    /* 1DE803: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE804: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE807: ret  */
    goto Lret;
L_1DE808: ;
    /* 1DE808: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1DE80C: mov ecx, dword ptr [0x7595d8] */
    ecx = U32(0x007595D8u, 0);
    /* 1DE812: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1DE814: mov eax, 1 */
    eax = 0x1u;
    /* 1DE819: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE81A: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE81D: ret  */
    goto Lret;
L_1DE81E: ;
    /* 1DE81E: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1DE822: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE824: jl 0x1de96b */
    if (CC_L(fl)) goto L_1DE96B;
    /* 1DE82A: cmp eax, dword ptr [0x7595d8] */
    (void)lf_sub(&fl, eax, U32(0x007595D8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE830: jge 0x1de96b */
    if (CC_GE(fl)) goto L_1DE96B;
    /* 1DE836: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1DE83A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE83B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE83C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DE83E: call 0x35bf70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035BF70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 1DE843: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1DE847: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1DE84B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DE84F: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1DE852: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1DE856: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1DE858: mov eax, edx */
    eax = edx;
    /* 1DE85A: call 0x1dd790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD790)(eax);
    /* 1DE85F: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 1DE862: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1DE866: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 1DE869: mov eax, edx */
    eax = edx;
    /* 1DE86B: mov dword ptr [ecx + 0xc], 1 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DE872: call 0x1dd7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD7E0)(eax);
    /* 1DE877: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 1DE87A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1DE87E: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1DE880: je 0x1de889 */
    if (CC_E(fl)) goto L_1DE889;
    /* 1DE882: mov dword ptr [ecx + 0xc], 3 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x3u);
L_1DE889: ;
    /* 1DE889: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1DE88B: je 0x1de894 */
    if (CC_E(fl)) goto L_1DE894;
    /* 1DE88D: or dword ptr [ecx + 0xc], 0x200 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x200u, 0xFFFFFFFFu, 0x80000000u));
L_1DE894: ;
    /* 1DE894: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1DE896: je 0x1de89f */
    if (CC_E(fl)) goto L_1DE89F;
    /* 1DE898: or dword ptr [ecx + 0xc], 0x100 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x100u, 0xFFFFFFFFu, 0x80000000u));
L_1DE89F: ;
    /* 1DE89F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1DE8A1: jns 0x1de8aa */
    if (CC_NS(fl)) goto L_1DE8AA;
    /* 1DE8A3: or dword ptr [ecx + 0xc], 0x400 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x400u, 0xFFFFFFFFu, 0x80000000u));
L_1DE8AA: ;
    /* 1DE8AA: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1DE8AD: je 0x1dea0e */
    if (CC_E(fl)) goto L_1DEA0E;
    /* 1DE8B3: or dword ptr [ecx + 0xc], 0x800 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x800u, 0xFFFFFFFFu, 0x80000000u));
    /* 1DE8BA: mov eax, 1 */
    eax = 0x1u;
    /* 1DE8BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE8C0: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE8C3: ret  */
    goto Lret;
L_1DE8C4: ;
    /* 1DE8C4: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1DE8C8: mov edx, dword ptr [0x7595e4] */
    edx = U32(0x007595E4u, 0);
    /* 1DE8CE: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1DE8D0: mov eax, 1 */
    eax = 0x1u;
    /* 1DE8D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE8D6: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE8D9: ret  */
    goto Lret;
L_1DE8DA: ;
    /* 1DE8DA: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1DE8DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE8DF: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 1DE8E3: mov ecx, 0xe */
    ecx = 0xEu;
    /* 1DE8E8: mov esi, 0x3c0e90 */
    esi = 0x3C0E90u;
    /* 1DE8ED: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1DE8EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DE8F0: mov dword ptr [0x759644], eax */
    U32(0x00759644u, 0) = (uint32_t)(eax);
    /* 1DE8F5: mov eax, 1 */
    eax = 0x1u;
    /* 1DE8FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE8FB: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE8FE: ret  */
    goto Lret;
L_1DE8FF: ;
    /* 1DE8FF: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1DE903: call 0x1dd8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD8B0)(eax);
    /* 1DE908: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE909: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE90C: ret  */
    goto Lret;
L_1DE90D: ;
    /* 1DE90D: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1DE911: mov dword ptr [ecx], 1 */
    U32((ecx), 0) = (uint32_t)(0x1u);
    /* 1DE917: mov eax, 1 */
    eax = 0x1u;
    /* 1DE91C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE91D: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE920: ret  */
    goto Lret;
L_1DE921: ;
    /* 1DE921: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1DE925: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE927: jne 0x1de946 */
    if (CC_NE(fl)) goto L_1DE946;
    /* 1DE929: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1DE92D: push 0x7595ec */
    esp -= 4;
    P_U32(esp, 0) = 0x7595ECu;
    /* 1DE932: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE933: call dword ptr [0x759758] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759758u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DE939: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE93C: mov eax, 1 */
    eax = 0x1u;
    /* 1DE941: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE942: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE945: ret  */
    goto Lret;
L_1DE946: ;
    /* 1DE946: push 0x36cb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x36CB9Cu;
    /* 1DE94B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1DE94D: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DE955: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DE95A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DE95E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1DE962: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE963: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DE968: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1DE96B: ;
    /* 1DE96B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE96D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE96E: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE971: ret  */
    goto Lret;
L_1DE972: ;
    /* 1DE972: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1DE976: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 1DE97C: mov eax, 1 */
    eax = 0x1u;
    /* 1DE981: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE982: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE985: ret  */
    goto Lret;
L_1DE986: ;
    /* 1DE986: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1DE98A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE98C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE98E: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1DE991: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE992: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE995: ret  */
    goto Lret;
L_1DE996: ;
    /* 1DE996: call 0x1dda30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DDA30)();
    /* 1DE99B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE99C: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE99F: ret  */
    goto Lret;
L_1DE9A0: ;
    /* 1DE9A0: call 0x1e6040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E6040)();
    /* 1DE9A5: call 0x1dc110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DC110)();
    /* 1DE9AA: call 0x1e44e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E44E0)();
    /* 1DE9AF: call 0x34e2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0034E2A0)();
    /* 1DE9B4: mov dword ptr [0x7595a4], 0 */
    U32(0x007595A4u, 0) = (uint32_t)(0x0u);
    /* 1DE9BE: mov eax, 1 */
    eax = 0x1u;
    /* 1DE9C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE9C4: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE9C7: ret  */
    goto Lret;
L_1DE9C8: ;
    /* 1DE9C8: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 1DE9CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE9CD: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1DE9D1: call 0x1de550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DE550)(ebx, esi);
    /* 1DE9D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DE9D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE9D8: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE9DB: ret  */
    goto Lret;
L_1DE9DC: ;
    /* 1DE9DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DE9DE: call 0x34fa70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034FA70)(P_U32(esp, 0));
    esp += 4;
    /* 1DE9E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DE9E5: call 0x34eb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB30)(P_U32(esp, 0));
    esp += 4;
    /* 1DE9EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE9EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE9ED: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE9F0: ret  */
    goto Lret;
L_1DE9F1: ;
    /* 1DE9F1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1DE9F5: mov dword ptr [edx], 0x1000 */
    U32((edx), 0) = (uint32_t)(0x1000u);
    /* 1DE9FB: mov eax, 1 */
    eax = 0x1u;
    /* 1DEA00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DEA01: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEA04: ret  */
    goto Lret;
L_1DEA05: ;
    /* 1DEA05: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1DEA09: mov word ptr [eax], 8 */
    U16((eax), 0) = (uint16_t)(0x8u);
L_1DEA0E: ;
    /* 1DEA0E: mov eax, 1 */
    eax = 0x1u;
    /* 1DEA13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DEA14: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEA17: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
