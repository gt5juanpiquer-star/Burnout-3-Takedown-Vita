// @difftest args=ecx:u32 ret=void calls=fn_000173D0:eax:u8|fn_000242E0:ecx virtuales=s0,t0 campos=D_004D5730+0x0:vobj globales=D_004D5730:k00700000 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00029230 — elevado automáticamente de 1403 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_000242E0(uint32_t ecx);
typedef float (*lfnf0)(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_00029230(uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
L_29230: ;
    /* 29230: mov eax, dword ptr [0x73a544] */
    eax = U32(0x0073A544u, 0);
    /* 29235: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 29238: cmp eax, 0x67e63a1b */
    (void)lf_sub(&fl, eax, 0x67E63A1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2923D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2923E: mov ebp, ecx */
    ebp = ecx;
    /* 29240: mov ecx, dword ptr [0x73a540] */
    ecx = U32(0x0073A540u, 0);
    /* 29246: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 29247: ja 0x2948d */
    if (CC_A(fl)) goto L_2948D;
    /* 2924D: jb 0x2925b */
    if (CC_B(fl)) goto L_2925B;
    /* 2924F: cmp ecx, 0xebd4000 */
    (void)lf_sub(&fl, ecx, 0xEBD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29255: ja 0x2948d */
    if (CC_A(fl)) goto L_2948D;
L_2925B: ;
    /* 2925B: cmp ecx, 0xebd4000 */
    (void)lf_sub(&fl, ecx, 0xEBD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29261: jne 0x2926e */
    if (CC_NE(fl)) goto L_2926E;
    /* 29263: cmp eax, 0x67e63a1b */
    (void)lf_sub(&fl, eax, 0x67E63A1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 29268: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_2926E: ;
    /* 2926E: cmp eax, 0x67e5fe5a */
    (void)lf_sub(&fl, eax, 0x67E5FE5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 29273: ja 0x293ac */
    if (CC_A(fl)) goto L_293AC;
    /* 29279: jb 0x29287 */
    if (CC_B(fl)) goto L_29287;
    /* 2927B: cmp ecx, 0x1f445000 */
    (void)lf_sub(&fl, ecx, 0x1F445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29281: ja 0x293ac */
    if (CC_A(fl)) goto L_293AC;
L_29287: ;
    /* 29287: cmp ecx, 0x1f445000 */
    (void)lf_sub(&fl, ecx, 0x1F445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2928D: jne 0x2929a */
    if (CC_NE(fl)) goto L_2929A;
    /* 2928F: cmp eax, 0x67e5fe5a */
    (void)lf_sub(&fl, eax, 0x67E5FE5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 29294: je 0x2939f */
    if (CC_E(fl)) goto L_2939F;
L_2929A: ;
    /* 2929A: cmp eax, 0x50530641 */
    (void)lf_sub(&fl, eax, 0x50530641u, 0xFFFFFFFFu, 0x80000000u);
    /* 2929F: ja 0x29335 */
    if (CC_A(fl)) goto L_29335;
    /* 292A5: jb 0x292b3 */
    if (CC_B(fl)) goto L_292B3;
    /* 292A7: cmp ecx, 0xea5d4000 */
    (void)lf_sub(&fl, ecx, 0xEA5D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 292AD: ja 0x29335 */
    if (CC_A(fl)) goto L_29335;
L_292B3: ;
    /* 292B3: cmp ecx, 0xea5d4000 */
    (void)lf_sub(&fl, ecx, 0xEA5D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 292B9: jne 0x292c6 */
    if (CC_NE(fl)) goto L_292C6;
    /* 292BB: cmp eax, 0x50530641 */
    (void)lf_sub(&fl, eax, 0x50530641u, 0xFFFFFFFFu, 0x80000000u);
    /* 292C0: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_292C6: ;
    /* 292C6: cmp eax, 0x5053061b */
    (void)lf_sub(&fl, eax, 0x5053061Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 292CB: ja 0x29319 */
    if (CC_A(fl)) goto L_29319;
    /* 292CD: jb 0x292d7 */
    if (CC_B(fl)) goto L_292D7;
    /* 292CF: cmp ecx, 0xc4bd4000 */
    (void)lf_sub(&fl, ecx, 0xC4BD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 292D5: ja 0x29319 */
    if (CC_A(fl)) goto L_29319;
L_292D7: ;
    /* 292D7: cmp ecx, 0xc4bd4000 */
    (void)lf_sub(&fl, ecx, 0xC4BD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 292DD: jne 0x292ea */
    if (CC_NE(fl)) goto L_292EA;
    /* 292DF: cmp eax, 0x5053061b */
    (void)lf_sub(&fl, eax, 0x5053061Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 292E4: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_292EA: ;
    /* 292EA: cmp ecx, 0x9f1d4000 */
    (void)lf_sub(&fl, ecx, 0x9F1D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 292F0: jne 0x292fd */
    if (CC_NE(fl)) goto L_292FD;
    /* 292F2: cmp eax, 0x505305f5 */
    (void)lf_sub(&fl, eax, 0x505305F5u, 0xFFFFFFFFu, 0x80000000u);
    /* 292F7: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_292FD: ;
    /* 292FD: cmp ecx, 0x9f445000 */
    (void)lf_sub(&fl, ecx, 0x9F445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29303: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29309: cmp eax, 0x505305f5 */
    (void)lf_sub(&fl, eax, 0x505305F5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2930E: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
    /* 29314: jmp 0x2964e */
    goto L_2964E;
L_29319: ;
    /* 29319: cmp ecx, 0xc4e45000 */
    (void)lf_sub(&fl, ecx, 0xC4E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2931F: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29325: cmp eax, 0x5053061b */
    (void)lf_sub(&fl, eax, 0x5053061Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2932A: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
    /* 29330: jmp 0x2964e */
    goto L_2964E;
L_29335: ;
    /* 29335: cmp eax, 0x50534190 */
    (void)lf_sub(&fl, eax, 0x50534190u, 0xFFFFFFFFu, 0x80000000u);
    /* 2933A: ja 0x29388 */
    if (CC_A(fl)) goto L_29388;
    /* 2933C: jb 0x29346 */
    if (CC_B(fl)) goto L_29346;
    /* 2933E: cmp ecx, 0x69445000 */
    (void)lf_sub(&fl, ecx, 0x69445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29344: ja 0x29388 */
    if (CC_A(fl)) goto L_29388;
L_29346: ;
    /* 29346: cmp ecx, 0x69445000 */
    (void)lf_sub(&fl, ecx, 0x69445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2934C: jne 0x29359 */
    if (CC_NE(fl)) goto L_29359;
    /* 2934E: cmp eax, 0x50534190 */
    (void)lf_sub(&fl, eax, 0x50534190u, 0xFFFFFFFFu, 0x80000000u);
    /* 29353: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_29359: ;
    /* 29359: cmp ecx, 0xea845000 */
    (void)lf_sub(&fl, ecx, 0xEA845000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2935F: jne 0x2936c */
    if (CC_NE(fl)) goto L_2936C;
    /* 29361: cmp eax, 0x50530641 */
    (void)lf_sub(&fl, eax, 0x50530641u, 0xFFFFFFFFu, 0x80000000u);
    /* 29366: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_2936C: ;
    /* 2936C: cmp ecx, 0x691d4000 */
    (void)lf_sub(&fl, ecx, 0x691D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29372: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29378: cmp eax, 0x50534190 */
    (void)lf_sub(&fl, eax, 0x50534190u, 0xFFFFFFFFu, 0x80000000u);
    /* 2937D: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
    /* 29383: jmp 0x2964e */
    goto L_2964E;
L_29388: ;
    /* 29388: cmp ecx, 0x1f1d4000 */
    (void)lf_sub(&fl, ecx, 0x1F1D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2938E: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29394: cmp eax, 0x67e5fe5a */
    (void)lf_sub(&fl, eax, 0x67E5FE5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 29399: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
L_2939F: ;
    /* 2939F: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 293A7: jmp 0x29648 */
    goto L_29648;
L_293AC: ;
    /* 293AC: cmp eax, 0x67e5fecc */
    (void)lf_sub(&fl, eax, 0x67E5FECCu, 0xFFFFFFFFu, 0x80000000u);
    /* 293B1: ja 0x2944b */
    if (CC_A(fl)) goto L_2944B;
    /* 293B7: jb 0x293c5 */
    if (CC_B(fl)) goto L_293C5;
    /* 293B9: cmp ecx, 0x8ffd4000 */
    (void)lf_sub(&fl, ecx, 0x8FFD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 293BF: ja 0x2944b */
    if (CC_A(fl)) goto L_2944B;
L_293C5: ;
    /* 293C5: cmp ecx, 0x8ffd4000 */
    (void)lf_sub(&fl, ecx, 0x8FFD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 293CB: jne 0x293d8 */
    if (CC_NE(fl)) goto L_293D8;
    /* 293CD: cmp eax, 0x67e5fecc */
    (void)lf_sub(&fl, eax, 0x67E5FECCu, 0xFFFFFFFFu, 0x80000000u);
    /* 293D2: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_293D8: ;
    /* 293D8: cmp eax, 0x67e5fea6 */
    (void)lf_sub(&fl, eax, 0x67E5FEA6u, 0xFFFFFFFFu, 0x80000000u);
    /* 293DD: ja 0x2942f */
    if (CC_A(fl)) goto L_2942F;
    /* 293DF: jb 0x293e9 */
    if (CC_B(fl)) goto L_293E9;
    /* 293E1: cmp ecx, 0x6a5d4000 */
    (void)lf_sub(&fl, ecx, 0x6A5D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 293E7: ja 0x2942f */
    if (CC_A(fl)) goto L_2942F;
L_293E9: ;
    /* 293E9: cmp ecx, 0x6a5d4000 */
    (void)lf_sub(&fl, ecx, 0x6A5D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 293EF: jne 0x293fc */
    if (CC_NE(fl)) goto L_293FC;
    /* 293F1: cmp eax, 0x67e5fea6 */
    (void)lf_sub(&fl, eax, 0x67E5FEA6u, 0xFFFFFFFFu, 0x80000000u);
    /* 293F6: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_293FC: ;
    /* 293FC: cmp ecx, 0x44bd4000 */
    (void)lf_sub(&fl, ecx, 0x44BD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29402: jne 0x2940b */
    if (CC_NE(fl)) goto L_2940B;
    /* 29404: cmp eax, 0x67e5fe80 */
    (void)lf_sub(&fl, eax, 0x67E5FE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 29409: je 0x29422 */
    if (CC_E(fl)) goto L_29422;
L_2940B: ;
    /* 2940B: cmp ecx, 0x44e45000 */
    (void)lf_sub(&fl, ecx, 0x44E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29411: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29417: cmp eax, 0x67e5fe80 */
    (void)lf_sub(&fl, eax, 0x67E5FE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2941C: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
L_29422: ;
    /* 29422: movss xmm0, dword ptr [0x3b1a9c] */
    xm0.u[0] = U32(0x003B1A9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2942A: jmp 0x29648 */
    goto L_29648;
L_2942F: ;
    /* 2942F: cmp ecx, 0x6a845000 */
    (void)lf_sub(&fl, ecx, 0x6A845000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29435: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 2943B: cmp eax, 0x67e5fea6 */
    (void)lf_sub(&fl, eax, 0x67E5FEA6u, 0xFFFFFFFFu, 0x80000000u);
    /* 29440: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
    /* 29446: jmp 0x2964e */
    goto L_2964E;
L_2944B: ;
    /* 2944B: cmp ecx, 0x90245000 */
    (void)lf_sub(&fl, ecx, 0x90245000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29451: jne 0x2945e */
    if (CC_NE(fl)) goto L_2945E;
    /* 29453: cmp eax, 0x67e5fecc */
    (void)lf_sub(&fl, eax, 0x67E5FECCu, 0xFFFFFFFFu, 0x80000000u);
    /* 29458: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_2945E: ;
    /* 2945E: cmp ecx, 0xe91d4000 */
    (void)lf_sub(&fl, ecx, 0xE91D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29464: jne 0x29471 */
    if (CC_NE(fl)) goto L_29471;
    /* 29466: cmp eax, 0x67e639f4 */
    (void)lf_sub(&fl, eax, 0x67E639F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2946B: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_29471: ;
    /* 29471: cmp ecx, 0xe9445000 */
    (void)lf_sub(&fl, ecx, 0xE9445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29477: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 2947D: cmp eax, 0x67e639f4 */
    (void)lf_sub(&fl, eax, 0x67E639F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 29482: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
    /* 29488: jmp 0x2964e */
    goto L_2964E;
L_2948D: ;
    /* 2948D: cmp eax, 0xc4bd58a3 */
    (void)lf_sub(&fl, eax, 0xC4BD58A3u, 0xFFFFFFFFu, 0x80000000u);
    /* 29492: ja 0x2958e */
    if (CC_A(fl)) goto L_2958E;
    /* 29498: jb 0x294a6 */
    if (CC_B(fl)) goto L_294A6;
    /* 2949A: cmp ecx, 0xc4e45000 */
    (void)lf_sub(&fl, ecx, 0xC4E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 294A0: ja 0x2958e */
    if (CC_A(fl)) goto L_2958E;
L_294A6: ;
    /* 294A6: cmp ecx, 0xc4e45000 */
    (void)lf_sub(&fl, ecx, 0xC4E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 294AC: jne 0x294b9 */
    if (CC_NE(fl)) goto L_294B9;
    /* 294AE: cmp eax, 0xc4bd58a3 */
    (void)lf_sub(&fl, eax, 0xC4BD58A3u, 0xFFFFFFFFu, 0x80000000u);
    /* 294B3: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_294B9: ;
    /* 294B9: cmp eax, 0x67e64bfc */
    (void)lf_sub(&fl, eax, 0x67E64BFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 294BE: ja 0x29554 */
    if (CC_A(fl)) goto L_29554;
    /* 294C4: jb 0x294d2 */
    if (CC_B(fl)) goto L_294D2;
    /* 294C6: cmp ecx, 0xb1e45000 */
    (void)lf_sub(&fl, ecx, 0xB1E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 294CC: ja 0x29554 */
    if (CC_A(fl)) goto L_29554;
L_294D2: ;
    /* 294D2: cmp ecx, 0xb1e45000 */
    (void)lf_sub(&fl, ecx, 0xB1E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 294D8: jne 0x294e5 */
    if (CC_NE(fl)) goto L_294E5;
    /* 294DA: cmp eax, 0x67e64bfc */
    (void)lf_sub(&fl, eax, 0x67E64BFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 294DF: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_294E5: ;
    /* 294E5: cmp eax, 0x67e64bd6 */
    (void)lf_sub(&fl, eax, 0x67E64BD6u, 0xFFFFFFFFu, 0x80000000u);
    /* 294EA: ja 0x29538 */
    if (CC_A(fl)) goto L_29538;
    /* 294EC: jb 0x294f6 */
    if (CC_B(fl)) goto L_294F6;
    /* 294EE: cmp ecx, 0x8c445000 */
    (void)lf_sub(&fl, ecx, 0x8C445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 294F4: ja 0x29538 */
    if (CC_A(fl)) goto L_29538;
L_294F6: ;
    /* 294F6: cmp ecx, 0x8c445000 */
    (void)lf_sub(&fl, ecx, 0x8C445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 294FC: jne 0x29509 */
    if (CC_NE(fl)) goto L_29509;
    /* 294FE: cmp eax, 0x67e64bd6 */
    (void)lf_sub(&fl, eax, 0x67E64BD6u, 0xFFFFFFFFu, 0x80000000u);
    /* 29503: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_29509: ;
    /* 29509: cmp ecx, 0xee45000 */
    (void)lf_sub(&fl, ecx, 0xEE45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2950F: jne 0x2951c */
    if (CC_NE(fl)) goto L_2951C;
    /* 29511: cmp eax, 0x67e63a1b */
    (void)lf_sub(&fl, eax, 0x67E63A1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 29516: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_2951C: ;
    /* 2951C: cmp ecx, 0x8c1d4000 */
    (void)lf_sub(&fl, ecx, 0x8C1D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29522: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29528: cmp eax, 0x67e64bd6 */
    (void)lf_sub(&fl, eax, 0x67E64BD6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2952D: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
    /* 29533: jmp 0x2964e */
    goto L_2964E;
L_29538: ;
    /* 29538: cmp ecx, 0xb1bd4000 */
    (void)lf_sub(&fl, ecx, 0xB1BD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2953E: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29544: cmp eax, 0x67e64bfc */
    (void)lf_sub(&fl, eax, 0x67E64BFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 29549: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
    /* 2954F: jmp 0x2964e */
    goto L_2964E;
L_29554: ;
    /* 29554: cmp ecx, 0x9f1d4000 */
    (void)lf_sub(&fl, ecx, 0x9F1D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2955A: jne 0x29567 */
    if (CC_NE(fl)) goto L_29567;
    /* 2955C: cmp eax, 0xc4bd587d */
    (void)lf_sub(&fl, eax, 0xC4BD587Du, 0xFFFFFFFFu, 0x80000000u);
    /* 29561: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_29567: ;
    /* 29567: cmp ecx, 0x9f445000 */
    (void)lf_sub(&fl, ecx, 0x9F445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2956D: jne 0x29576 */
    if (CC_NE(fl)) goto L_29576;
    /* 2956F: cmp eax, 0xc4bd587d */
    (void)lf_sub(&fl, eax, 0xC4BD587Du, 0xFFFFFFFFu, 0x80000000u);
    /* 29574: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_29576: ;
    /* 29576: cmp ecx, 0xc4bd4000 */
    (void)lf_sub(&fl, ecx, 0xC4BD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2957C: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29582: cmp eax, 0xc4bd58a3 */
    (void)lf_sub(&fl, eax, 0xC4BD58A3u, 0xFFFFFFFFu, 0x80000000u);
    /* 29587: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
    /* 29589: jmp 0x2964e */
    goto L_2964E;
L_2958E: ;
    /* 2958E: cmp eax, 0xc4bda5fa */
    (void)lf_sub(&fl, eax, 0xC4BDA5FAu, 0xFFFFFFFFu, 0x80000000u);
    /* 29593: ja 0x29613 */
    if (CC_A(fl)) goto L_29613;
    /* 29595: jb 0x2959f */
    if (CC_B(fl)) goto L_2959F;
    /* 29597: cmp ecx, 0xc1d4000 */
    (void)lf_sub(&fl, ecx, 0xC1D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2959D: ja 0x29613 */
    if (CC_A(fl)) goto L_29613;
L_2959F: ;
    /* 2959F: cmp ecx, 0xc1d4000 */
    (void)lf_sub(&fl, ecx, 0xC1D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 295A5: jne 0x295b2 */
    if (CC_NE(fl)) goto L_295B2;
    /* 295A7: cmp eax, 0xc4bda5fa */
    (void)lf_sub(&fl, eax, 0xC4BDA5FAu, 0xFFFFFFFFu, 0x80000000u);
    /* 295AC: je 0x29640 */
    if (CC_E(fl)) goto L_29640;
L_295B2: ;
    /* 295B2: cmp eax, 0xc4bd9418 */
    (void)lf_sub(&fl, eax, 0xC4BD9418u, 0xFFFFFFFFu, 0x80000000u);
    /* 295B7: ja 0x295fa */
    if (CC_A(fl)) goto L_295FA;
    /* 295B9: jb 0x295c3 */
    if (CC_B(fl)) goto L_295C3;
    /* 295BB: cmp ecx, 0x691d4000 */
    (void)lf_sub(&fl, ecx, 0x691D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 295C1: ja 0x295fa */
    if (CC_A(fl)) goto L_295FA;
L_295C3: ;
    /* 295C3: cmp ecx, 0x691d4000 */
    (void)lf_sub(&fl, ecx, 0x691D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 295C9: jne 0x295d2 */
    if (CC_NE(fl)) goto L_295D2;
    /* 295CB: cmp eax, 0xc4bd9418 */
    (void)lf_sub(&fl, eax, 0xC4BD9418u, 0xFFFFFFFFu, 0x80000000u);
    /* 295D0: je 0x29609 */
    if (CC_E(fl)) goto L_29609;
L_295D2: ;
    /* 295D2: cmp ecx, 0xea5d4000 */
    (void)lf_sub(&fl, ecx, 0xEA5D4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 295D8: jne 0x295e1 */
    if (CC_NE(fl)) goto L_295E1;
    /* 295DA: cmp eax, 0xc4bd58c9 */
    (void)lf_sub(&fl, eax, 0xC4BD58C9u, 0xFFFFFFFFu, 0x80000000u);
    /* 295DF: je 0x295f0 */
    if (CC_E(fl)) goto L_295F0;
L_295E1: ;
    /* 295E1: cmp ecx, 0xea845000 */
    (void)lf_sub(&fl, ecx, 0xEA845000u, 0xFFFFFFFFu, 0x80000000u);
    /* 295E7: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 295E9: cmp eax, 0xc4bd58c9 */
    (void)lf_sub(&fl, eax, 0xC4BD58C9u, 0xFFFFFFFFu, 0x80000000u);
    /* 295EE: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
L_295F0: ;
    /* 295F0: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 295F8: jmp 0x29648 */
    goto L_29648;
L_295FA: ;
    /* 295FA: cmp ecx, 0x69445000 */
    (void)lf_sub(&fl, ecx, 0x69445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29600: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29602: cmp eax, 0xc4bd9418 */
    (void)lf_sub(&fl, eax, 0xC4BD9418u, 0xFFFFFFFFu, 0x80000000u);
    /* 29607: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
L_29609: ;
    /* 29609: movss xmm0, dword ptr [0x3b20c4] */
    xm0.u[0] = U32(0x003B20C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29611: jmp 0x29648 */
    goto L_29648;
L_29613: ;
    /* 29613: cmp ecx, 0xc445000 */
    (void)lf_sub(&fl, ecx, 0xC445000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29619: jne 0x29622 */
    if (CC_NE(fl)) goto L_29622;
    /* 2961B: cmp eax, 0xc4bda5fa */
    (void)lf_sub(&fl, eax, 0xC4BDA5FAu, 0xFFFFFFFFu, 0x80000000u);
    /* 29620: je 0x29640 */
    if (CC_E(fl)) goto L_29640;
L_29622: ;
    /* 29622: cmp ecx, 0x31bd4000 */
    (void)lf_sub(&fl, ecx, 0x31BD4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29628: jne 0x29631 */
    if (CC_NE(fl)) goto L_29631;
    /* 2962A: cmp eax, 0xc4bda620 */
    (void)lf_sub(&fl, eax, 0xC4BDA620u, 0xFFFFFFFFu, 0x80000000u);
    /* 2962F: je 0x29640 */
    if (CC_E(fl)) goto L_29640;
L_29631: ;
    /* 29631: cmp ecx, 0x31e45000 */
    (void)lf_sub(&fl, ecx, 0x31E45000u, 0xFFFFFFFFu, 0x80000000u);
    /* 29637: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
    /* 29639: cmp eax, 0xc4bda620 */
    (void)lf_sub(&fl, eax, 0xC4BDA620u, 0xFFFFFFFFu, 0x80000000u);
    /* 2963E: jne 0x2964e */
    if (CC_NE(fl)) goto L_2964E;
L_29640: ;
    /* 29640: movss xmm0, dword ptr [0x3b1fdc] */
    xm0.u[0] = U32(0x003B1FDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_29648: ;
    /* 29648: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
L_2964E: ;
    /* 2964E: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 29654: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 29656: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 29659: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 2965D: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 29662: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x8u), 0);
    /* 29668: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2966A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2966C: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 29672: jle 0x2979f */
    if (CC_LE(fl)) goto L_2979F;
    /* 29678: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 29679: jmp 0x29681 */
    goto L_29681;
L_2967B: ;
    /* 2967B: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_29681: ;
    /* 29681: mov eax, dword ptr [edi*4 + 0x572d38] */
    eax = U32((edi * 4 + 0x572D38u), 0);
    /* 29688: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2968A: jne 0x29698 */
    if (CC_NE(fl)) goto L_29698;
    /* 2968C: mov esi, 0x73a580 */
    esi = 0x73A580u;
    /* 29691: mov eax, 0x57c748 */
    eax = 0x57C748u;
    /* 29696: jmp 0x296a3 */
    goto L_296A3;
L_29698: ;
    /* 29698: mov esi, dword ptr [eax + 0x6f0] */
    esi = U32((eax + 0x6F0u), 0);
    /* 2969E: add eax, 0x4b8 */
    eax = lf_add(&fl, eax, 0x4B8u, 0xFFFFFFFFu, 0x80000000u);
L_296A3: ;
    /* 296A3: mov cl, byte ptr [eax + 0x32] */
    SET_LO8(ecx, U8((eax + 0x32u), 0));
    /* 296A6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 296A8: je 0x29781 */
    if (CC_E(fl)) goto L_29781;
    /* 296AE: mov byte ptr [esi + 0x1170], 1 */
    U8((esi + 0x1170u), 0) = (uint8_t)(0x1u);
    /* 296B5: mov dl, byte ptr [0x73a548] */
    SET_LO8(edx, U8(0x0073A548u, 0));
    /* 296BB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 296BD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 296BF: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 296C2: lea ecx, [ecx + ecx - 1] */
    ecx = (ecx + ecx + 0xFFFFFFFFu);
    /* 296C6: mov dword ptr [esi + 0x1394], ecx */
    U32((esi + 0x1394u), 0) = (uint32_t)(ecx);
    /* 296CC: mov dl, byte ptr [0x464025] */
    SET_LO8(edx, U8(0x00464025u, 0));
    /* 296D2: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 296D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 296D6: mov byte ptr [esi + 0x11ec], dl */
    U8((esi + 0x11ECu), 0) = (uint8_t)(LO8(edx));
    /* 296DC: je 0x29790 */
    if (CC_E(fl)) goto L_29790;
    /* 296E2: movss xmm0, dword ptr [esi + 0x11d0] */
    xm0.u[0] = U32((esi + 0x11D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 296EA: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 296EF: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 296F5: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 296FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 296FC: jne 0x29790 */
    if (CC_NE(fl)) goto L_29790;
    /* 29702: movss xmm0, dword ptr [esi + 0x11e8] */
    xm0.u[0] = U32((esi + 0x11E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2970A: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2970F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29711: addss xmm0, dword ptr [esi + 0x11e4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x11E4u), 0);
    /* 29719: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x14u), 0);
    /* 2971F: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 29725: je 0x29747 */
    if (CC_E(fl)) goto L_29747;
    /* 29727: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2972D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2972F: je 0x29747 */
    if (CC_E(fl)) goto L_29747;
    /* 29731: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 29733: call dword ptr [eax + 0xac] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFN(lfnf0, U32((eax + 0xACu), 0))());
    /* 29739: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x10u), 0))));
    /* 2973D: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 29741: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_29747: ;
    /* 29747: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2974A: addss xmm0, dword ptr [esi + 0x11d4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x11D4u), 0);
    /* 29752: comiss xmm0, dword ptr [esi + 0x11d0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x11D0u), 0));
    /* 29759: addss xmm1, dword ptr [esi + 0x11d8] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x11D8u), 0);
    /* 29761: movss dword ptr [esi + 0x11d8], xmm1 */
    U32((esi + 0x11D8u), 0) = xm1.u[0];
    /* 29769: movss dword ptr [esi + 0x11d4], xmm0 */
    U32((esi + 0x11D4u), 0) = xm0.u[0];
    /* 29771: jbe 0x29790 */
    if (CC_BE(fl)) goto L_29790;
    /* 29773: mov ecx, dword ptr [esi + 0x11d0] */
    ecx = U32((esi + 0x11D0u), 0);
    /* 29779: mov dword ptr [esi + 0x11d4], ecx */
    U32((esi + 0x11D4u), 0) = (uint32_t)(ecx);
    /* 2977F: jmp 0x29790 */
    goto L_29790;
L_29781: ;
    /* 29781: mov byte ptr [esi + 0x1170], 0 */
    U8((esi + 0x1170u), 0) = (uint8_t)(0x0u);
    /* 29788: movss dword ptr [esi + 0x13a0], xmm0 */
    U32((esi + 0x13A0u), 0) = xm0.u[0];
L_29790: ;
    /* 29790: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 29795: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 29796: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29798: jl 0x2967b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2967B; }
    /* 2979E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_2979F: ;
    /* 2979F: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 297A0: mov ecx, ebp */
    ecx = ebp;
    /* 297A2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 297A3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 297A6: jmp 0x242e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000242E0)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
