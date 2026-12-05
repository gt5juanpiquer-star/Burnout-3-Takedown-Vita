/* 0x002517F3 — elevado automáticamente de 593 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244990(void);
extern void fn_00244B00(void);
extern void fn_00254387(void);
extern void fn_00254695(void);
extern void fn_002549C6(void);
extern void fn_00255949(void);
typedef uint32_t (*lfn8)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002517F3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(6826);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 272 - 52;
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
L_2517F3: ;
    /* 2517F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2517F4: mov ebp, esp */
    ebp = esp;
    /* 2517F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2517F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2517F8: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2517FB: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2517FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251800: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 251803: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251804: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 251807: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251808: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 25180B: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25180E: movzx ecx, word ptr [ebx + 8] */
    ecx = U16((ebx + 0x8u), 0);
    /* 251812: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 251814: imul edx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 251817: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251819: jbe 0x251821 */
    if (CC_BE(fl)) goto L_251821;
    /* 25181B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25181D: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 25181F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_251821: ;
    /* 251821: cmp dword ptr [ebx + 0x30], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x30u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251825: jne 0x251846 */
    if (CC_NE(fl)) goto L_251846;
    /* 251827: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251828: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25182B: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25182D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25182E: call 0x255949 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00255949)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 251833: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 251836: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251838: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 25183B: jl 0x251a3c */
    if (CC_L(fl)) goto L_251A3C;
    /* 251841: jmp 0x2519ea */
    goto L_2519EA;
L_251846: ;
    /* 251846: mov eax, dword ptr [ebx + 0x27c] */
    eax = U32((ebx + 0x27Cu), 0);
    /* 25184C: cmp eax, dword ptr [ebx + 0x280] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x280u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251852: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 251854: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 251857: jl 0x251984 */
    if (CC_L(fl)) goto L_251984;
    /* 25185D: mov eax, dword ptr [ebx + 0xfb0] */
    eax = U32((ebx + 0xFB0u), 0);
    /* 251863: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251865: je 0x251a35 */
    if (CC_E(fl)) goto L_251A35;
    /* 25186B: lea ecx, [ebx + 0xf64] */
    ecx = (ebx + 0xF64u);
    /* 251871: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251872: lea ecx, [ebx + 0xf60] */
    ecx = (ebx + 0xF60u);
    /* 251878: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251879: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 25187C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25187D: movzx ecx, word ptr [ebx + 8] */
    ecx = U16((ebx + 0x8u), 0);
    /* 251881: imul ecx, dword ptr [ebx + 0x278] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebx + 0x278u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 251888: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251889: push dword ptr [ebx + 0x274] */
    { uint32_t lf_v = U32((ebx + 0x274u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25188F: lea ecx, [ebp + 0x14] */
    ecx = (ebp + 0x14u);
    /* 251892: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251893: push dword ptr [ebx + 0xf6c] */
    { uint32_t lf_v = U32((ebx + 0xF6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251899: push dword ptr [ebx + 0xf5c] */
    { uint32_t lf_v = U32((ebx + 0xF5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25189F: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn8, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 2518A1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2518A3: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2518A6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2518A8: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2518AB: jl 0x251a3c */
    if (CC_L(fl)) goto L_251A3C;
    /* 2518B1: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2518B4: cmp ecx, dword ptr [ebx + 0xf6c] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xF6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2518BA: jne 0x251a35 */
    if (CC_NE(fl)) goto L_251A35;
    /* 2518C0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2518C2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2518C3: cmp dword ptr [ebx + 0xc4], esi */
    (void)lf_sub(&fl, U32((ebx + 0xC4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2518C9: mov dword ptr [ebx + 0x27c], esi */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(esi);
    /* 2518CF: mov dword ptr [ebx + 0x280], ecx */
    U32((ebx + 0x280u), 0) = (uint32_t)(ecx);
    /* 2518D5: jne 0x2518df */
    if (CC_NE(fl)) goto L_2518DF;
    /* 2518D7: cmp dword ptr [ebx + 0xc0], eax */
    (void)lf_sub(&fl, U32((ebx + 0xC0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2518DD: jne 0x2518f3 */
    if (CC_NE(fl)) goto L_2518F3;
L_2518DF: ;
    /* 2518DF: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2518E1: mov dword ptr [ebx + 0xec8], esi */
    U32((ebx + 0xEC8u), 0) = (uint32_t)(esi);
    /* 2518E7: fstp dword ptr [ebx + 0xecc] */
    U32((ebx + 0xECCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2518ED: mov dword ptr [ebx + 0xed0], eax */
    U32((ebx + 0xED0u), 0) = (uint32_t)(eax);
L_2518F3: ;
    /* 2518F3: cmp dword ptr [ebx + 0xed0], esi */
    (void)lf_sub(&fl, U32((ebx + 0xED0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2518F9: je 0x251910 */
    if (CC_E(fl)) goto L_251910;
    /* 2518FB: mov eax, dword ptr [ebx + 0x274] */
    eax = U32((ebx + 0x274u), 0);
    /* 251901: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251902: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251903: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251904: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251905: call 0x254695 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00254695)();
    /* 25190A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25190D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_251910: ;
    /* 251910: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251913: jl 0x251a3c */
    if (CC_L(fl)) goto L_251A3C;
    /* 251919: mov ax, word ptr [ebx + 0xce] */
    SET_LO16(eax, U16((ebx + 0xCEu), 0));
    /* 251920: cmp ax, si */
    (void)lf_sub(&fl, LO16(eax), LO16(esi), 0xFFFFu, 0x8000u);
    /* 251923: jbe 0x251960 */
    if (CC_BE(fl)) goto L_251960;
    /* 251925: movzx ecx, ax */
    ecx = LO16(eax);
    /* 251928: cmp dword ptr [ebx + 0x280], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x280u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25192E: jl 0x251a35 */
    if (CC_L(fl)) goto L_251A35;
    /* 251934: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251935: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251937: mov ax, word ptr [ebx + 0x280] */
    SET_LO16(eax, U16((ebx + 0x280u), 0));
    /* 25193E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25193F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251940: call 0x254387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00254387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 251945: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 251948: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25194A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 25194D: jl 0x251a3c */
    if (CC_L(fl)) goto L_251A3C;
    /* 251953: movzx eax, word ptr [ebx + 0xce] */
    eax = U16((ebx + 0xCEu), 0);
    /* 25195A: mov dword ptr [ebx + 0x280], eax */
    U32((ebx + 0x280u), 0) = (uint32_t)(eax);
L_251960: ;
    /* 251960: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251962: mov ax, word ptr [ebx + 0x280] */
    SET_LO16(eax, U16((ebx + 0x280u), 0));
    /* 251969: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25196A: push dword ptr [ebx + 0x274] */
    { uint32_t lf_v = U32((ebx + 0x274u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251970: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251971: call 0x2549c6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002549C6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 251976: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 251979: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25197B: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 25197E: jl 0x251a3c */
    if (CC_L(fl)) goto L_251A3C;
L_251984: ;
    /* 251984: mov eax, dword ptr [ebx + 0x27c] */
    eax = U32((ebx + 0x27Cu), 0);
    /* 25198A: mov ecx, dword ptr [ebx + 0x280] */
    ecx = U32((ebx + 0x280u), 0);
    /* 251990: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251992: jge 0x251a35 */
    if (CC_GE(fl)) goto L_251A35;
    /* 251998: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25199A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25199C: jb 0x2519a1 */
    if (CC_B(fl)) goto L_2519A1;
    /* 25199E: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
L_2519A1: ;
    /* 2519A1: movzx ecx, word ptr [ebx + 8] */
    ecx = U16((ebx + 0x8u), 0);
    /* 2519A5: imul ecx, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2519A9: mov edx, dword ptr [ebx + 0x274] */
    edx = U32((ebx + 0x274u), 0);
    /* 2519AF: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2519B2: lea esi, [edx + eax*2] */
    esi = (edx + eax * 2);
    /* 2519B5: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2519B8: mov eax, ecx */
    eax = ecx;
    /* 2519BA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2519BD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2519BF: mov ecx, eax */
    ecx = eax;
    /* 2519C1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2519C4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2519C6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2519C9: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2519CC: movzx eax, cx */
    eax = LO16(ecx);
    /* 2519CF: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 2519D1: movzx edx, word ptr [ebx + 8] */
    edx = U16((ebx + 0x8u), 0);
    /* 2519D5: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2519D8: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2519DB: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2519DD: add dword ptr [ebx + 0x27c], ecx */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x27Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2519E3: and dword ptr [ebx + 0xc0], 0 */
    U32((ebx + 0xC0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xC0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2519EA: ;
    /* 2519EA: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 2519ED: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2519EF: je 0x251a25 */
    if (CC_E(fl)) goto L_251A25;
    /* 2519F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2519F3: push 0x989680 */
    esp -= 4;
    P_U32(esp, 0) = 0x989680u;
    /* 2519F8: push dword ptr [ebx + 0xf94] */
    { uint32_t lf_v = U32((ebx + 0xF94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2519FE: push dword ptr [ebx + 0xf90] */
    { uint32_t lf_v = U32((ebx + 0xF90u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A04: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 251A09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 251A0B: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A0D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A0E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A0F: call 0x244990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 251A14: add eax, dword ptr [ebx + 0xf80] */
    eax = lf_add(&fl, eax, U32((ebx + 0xF80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251A1A: adc edx, dword ptr [ebx + 0xf84] */
    edx = lf_adc(&fl, edx, U32((ebx + 0xF84u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251A20: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 251A22: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
L_251A25: ;
    /* 251A25: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 251A27: add ebx, 0xf90 */
    ebx = lf_add(&fl, ebx, 0xF90u, 0xFFFFFFFFu, 0x80000000u);
    /* 251A2D: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 251A2F: adc dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((ebx + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251A33: jmp 0x251a3c */
    goto L_251A3C;
L_251A35: ;
    /* 251A35: mov dword ptr [ebp - 4], 0x80004005 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80004005u);
L_251A3C: ;
    /* 251A3C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 251A3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251A40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251A41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 251A42: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 251A43: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
