/* 0x002055A0 — elevado automáticamente de 822 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002052A0(void);
extern void fn_00205340(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002055A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27)
{
    XB_COV(5380);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 116;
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
L_2055A0: ;
    /* 2055A0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2055A4: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2055A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2055A9: jne 0x2055b3 */
    if (CC_NE(fl)) goto L_2055B3;
    /* 2055AB: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 2055AF: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
L_2055B3: ;
    /* 2055B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2055B4: mov ebx, dword ptr [esp + 0x5c] */
    ebx = P_U32((esp + 0x5Cu), 0);
    /* 2055B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2055B9: mov ebp, dword ptr [esp + 0x5c] */
    ebp = P_U32((esp + 0x5Cu), 0);
    /* 2055BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2055BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2055BF: mov edi, dword ptr [esp + 0x5c] */
    edi = P_U32((esp + 0x5Cu), 0);
    /* 2055C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2055C4: mov edx, ebx */
    edx = ebx;
    /* 2055C6: call 0x205340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00205340)(edx, edi, P_U32(esp, 0));
    /* 2055CB: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 2055CF: mov esi, eax */
    esi = eax;
    /* 2055D1: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 2055D3: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 2055D7: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2055D9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2055DC: mov edx, ebx */
    edx = ebx;
    /* 2055DE: mov eax, edi */
    eax = edi;
    /* 2055E0: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 2055E4: call 0x2052a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002052A0)(eax, edx);
    /* 2055E9: mov ebp, eax */
    ebp = eax;
    /* 2055EB: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 2055EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2055F1: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 2055F5: je 0x2055fd */
    if (CC_E(fl)) goto L_2055FD;
    /* 2055F7: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2055F9: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
L_2055FD: ;
    /* 2055FD: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 205600: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 205602: jne 0x205617 */
    if (CC_NE(fl)) goto L_205617;
    /* 205604: mov dl, byte ptr [ebx + 0x18] */
    SET_LO8(edx, U8((ebx + 0x18u), 0));
    /* 205607: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 20560A: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 20560C: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20560E: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205611: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 205615: jmp 0x205628 */
    goto L_205628;
L_205617: ;
    /* 205617: mov cl, byte ptr [ebx + 0x18] */
    SET_LO8(ecx, U8((ebx + 0x18u), 0));
    /* 20561A: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 20561D: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 20561F: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205621: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 205624: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
L_205628: ;
    /* 205628: movzx eax, al */
    eax = LO8(eax);
    /* 20562B: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 205631: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 205634: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 205638: mov eax, ebp */
    eax = ebp;
    /* 20563A: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20563C: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 205640: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205642: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 205644: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 205646: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205648: mov cl, byte ptr [ebx + 0xd] */
    SET_LO8(ecx, U8((ebx + 0xDu), 0));
    /* 20564B: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 20564D: mov dword ptr [esp + 0x64], edi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edi);
    /* 205651: fild dword ptr [esp + 0x64] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
    /* 205655: mov edx, eax */
    edx = eax;
    /* 205657: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 20565B: jge 0x205663 */
    if (CC_GE(fl)) goto L_205663;
    /* 20565D: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205663: ;
    /* 205663: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205665: mov dword ptr [esp + 0x64], ebx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebx);
    /* 205669: fild dword ptr [esp + 0x64] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
    /* 20566D: jge 0x205675 */
    if (CC_GE(fl)) goto L_205675;
    /* 20566F: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205675: ;
    /* 205675: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 205678: fdivp st(1) */
    fp[1] = x87_div(fp[1], fp[2]);
    /* 20567A: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20567E: jbe 0x20568c */
    if (CC_BE(fl)) goto L_20568C;
    /* 205680: movzx eax, cl */
    eax = LO8(ecx);
    /* 205683: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205684: not eax */
    eax = ~eax;
    /* 205686: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205688: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_20568C: ;
    /* 20568C: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 205690: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205692: je 0x2058c2 */
    if (CC_E(fl)) goto L_2058C2;
    /* 205698: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20569A: je 0x2058ac */
    if (CC_E(fl)) goto L_2058AC;
    /* 2056A0: movzx edi, cl */
    edi = LO8(ecx);
    /* 2056A3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2056A5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2056A7: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 2056AB: jbe 0x205713 */
    if (CC_BE(fl)) goto L_205713;
    /* 2056AD: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 2056B1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2056B2: ;
    /* 2056B2: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2056B5: fstp st(0) */
    /* 2056B7: ja 0x205782 */
    if (CC_A(fl)) goto L_205782;
    /* 2056BD: jmp dword ptr [ecx*4 + 0x2058d8] */
    switch (ecx) {
    case 0: goto L_2056C4;
    case 1: goto L_2056D6;
    case 2: goto L_2056E8;
    case 3: goto L_2056FA;
    default: goto Lret;
    }
L_2056C4: ;
    /* 2056C4: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 2056C8: movzx esi, byte ptr [eax + esi] */
    esi = U8((eax + esi), 0);
    /* 2056CC: mov dword ptr [esp + 0x70], esi */
    P_U32((esp + 0x70u), 0) = (uint32_t)(esi);
    /* 2056D0: fild dword ptr [esp + 0x70] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x70u), 0));
    /* 2056D4: jmp 0x20570a */
    goto L_20570A;
L_2056D6: ;
    /* 2056D6: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 2056DA: movsx esi, byte ptr [eax + esi] */
    esi = SX8(U8((eax + esi), 0));
    /* 2056DE: mov dword ptr [esp + 0x70], esi */
    P_U32((esp + 0x70u), 0) = (uint32_t)(esi);
    /* 2056E2: fild dword ptr [esp + 0x70] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x70u), 0));
    /* 2056E6: jmp 0x20570a */
    goto L_20570A;
L_2056E8: ;
    /* 2056E8: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 2056EC: movzx esi, word ptr [esi + eax*2] */
    esi = U16((esi + eax * 2), 0);
    /* 2056F0: mov dword ptr [esp + 0x70], esi */
    P_U32((esp + 0x70u), 0) = (uint32_t)(esi);
    /* 2056F4: fild dword ptr [esp + 0x70] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x70u), 0));
    /* 2056F8: jmp 0x20570a */
    goto L_20570A;
L_2056FA: ;
    /* 2056FA: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 2056FE: movsx esi, word ptr [esi + eax*2] */
    esi = SX16(U16((esi + eax * 2), 0));
    /* 205702: mov dword ptr [esp + 0x70], esi */
    P_U32((esp + 0x70u), 0) = (uint32_t)(esi);
    /* 205706: fild dword ptr [esp + 0x70] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x70u), 0));
L_20570A: ;
    /* 20570A: fst dword ptr [esp + eax*4 + 0x28] */
    U32((esp + eax * 4 + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20570E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20570F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205711: jb 0x2056b2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2056B2; }
L_205713: ;
    /* 205713: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205715: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205717: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205719: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 20571D: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 205721: jbe 0x20589e */
    if (CC_BE(fl)) goto L_20589E;
L_205727: ;
    /* 205727: fld dword ptr [esp + 0x70] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x70u), 0)));
    /* 20572B: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205730: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205732: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 205736: fild dword ptr [esp + 0x64] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
    /* 20573A: jge 0x205742 */
    if (CC_GE(fl)) goto L_205742;
    /* 20573C: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205742: ;
    /* 205742: fsubr dword ptr [esp + 0x70] */
    fp[1] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x70u), 0))), fp[1]);
    /* 205746: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205748: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20574A: fstp dword ptr [esp + 0x5c] */
    P_U32((esp + 0x5Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20574E: jbe 0x205850 */
    if (CC_BE(fl)) goto L_205850;
    /* 205754: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 20575A: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 20575E: fsub dword ptr [esp + 0x5c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x5Cu), 0))));
    /* 205762: mov eax, edi */
    eax = edi;
    /* 205764: imul eax, ebp */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 205767: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20576B: lea ebp, [eax + ecx] */
    ebp = (eax + ecx);
    /* 20576E: lea edi, [ecx + eax*2] */
    edi = (ecx + eax * 2);
L_205771: ;
    /* 205771: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 205775: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205776: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 205779: ja 0x2057c8 */
    if (CC_A(fl)) goto L_2057C8;
    /* 20577B: jmp dword ptr [eax*4 + 0x2058e8] */
    switch (eax) {
    case 0: goto L_20578C;
    case 1: goto L_20579C;
    case 2: goto L_2057AC;
    case 3: goto L_2057BB;
    default: goto Lret;
    }
L_205782: ;
    /* 205782: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205783: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205784: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205785: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205788: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 20578B: ret  */
    goto Lret;
L_20578C: ;
    /* 20578C: movzx ecx, byte ptr [ebp] */
    ecx = U8((ebp), 0);
    /* 205790: fstp st(0) */
    /* 205792: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 205796: fild dword ptr [esp + 0x64] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
    /* 20579A: jmp 0x2057c8 */
    goto L_2057C8;
L_20579C: ;
    /* 20579C: movsx edx, byte ptr [ebp] */
    edx = SX8(U8((ebp), 0));
    /* 2057A0: fstp st(0) */
    /* 2057A2: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 2057A6: fild dword ptr [esp + 0x64] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
    /* 2057AA: jmp 0x2057c8 */
    goto L_2057C8;
L_2057AC: ;
    /* 2057AC: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 2057AF: fstp st(0) */
    /* 2057B1: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 2057B5: fild dword ptr [esp + 0x64] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
    /* 2057B9: jmp 0x2057c8 */
    goto L_2057C8;
L_2057BB: ;
    /* 2057BB: movsx edx, word ptr [edi] */
    edx = SX16(U16((edi), 0));
    /* 2057BE: fstp st(0) */
    /* 2057C0: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 2057C4: fild dword ptr [esp + 0x64] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x64u), 0));
L_2057C8: ;
    /* 2057C8: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2057CB: fst dword ptr [esp + ebx*4 + 0x40] */
    U32((esp + ebx * 4 + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2057CF: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 2057D3: fmul dword ptr [esp + ebx*4 + 0x28] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esp + ebx * 4 + 0x28u), 0))));
    /* 2057D7: fld dword ptr [esp + 0x5c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x5Cu), 0)));
    /* 2057DB: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 2057DD: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 2057DF: fstp dword ptr [esp + 0x64] */
    P_U32((esp + 0x64u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2057E3: ja 0x205834 */
    if (CC_A(fl)) goto L_205834;
    /* 2057E5: jmp dword ptr [eax*4 + 0x2058f8] */
    switch (eax) {
    case 0: goto L_2057EC;
    case 1: goto L_2057FE;
    case 2: goto L_205810;
    case 3: goto L_205823;
    default: goto Lret;
    }
L_2057EC: ;
    /* 2057EC: fld dword ptr [esp + 0x64] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 2057F0: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2057F5: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 2057F9: mov byte ptr [esi + ecx], al */
    U8((esi + ecx), 0) = (uint8_t)(LO8(eax));
    /* 2057FC: jmp 0x205834 */
    goto L_205834;
L_2057FE: ;
    /* 2057FE: fld dword ptr [esp + 0x64] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 205802: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205807: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 20580B: mov byte ptr [esi + edx], al */
    U8((esi + edx), 0) = (uint8_t)(LO8(eax));
    /* 20580E: jmp 0x205834 */
    goto L_205834;
L_205810: ;
    /* 205810: fld dword ptr [esp + 0x64] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 205814: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205819: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 20581D: mov word ptr [ecx + esi*2], ax */
    U16((ecx + esi * 2), 0) = (uint16_t)(LO16(eax));
    /* 205821: jmp 0x205834 */
    goto L_205834;
L_205823: ;
    /* 205823: fld dword ptr [esp + 0x64] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 205827: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 20582C: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 205830: mov word ptr [edx + esi*2], ax */
    U16((edx + esi * 2), 0) = (uint16_t)(LO16(eax));
L_205834: ;
    /* 205834: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 205838: fst dword ptr [esp + ebx*4 + 0x28] */
    U32((esp + ebx * 4 + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20583C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20583D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20583E: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205841: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205842: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205844: jb 0x205771 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205771; }
    /* 20584A: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 20584E: mov edi, eax */
    edi = eax;
L_205850: ;
    /* 205850: fld dword ptr [esp + 0x70] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x70u), 0)));
    /* 205854: fadd dword ptr [esp + 0x20] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 205858: fst dword ptr [esp + 0x70] */
    P_U32((esp + 0x70u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20585C: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 205862: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 205864: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 205867: jne 0x205894 */
    if (CC_NE(fl)) goto L_205894;
    /* 205869: lea esp, [esp] */
    esp = (esp);
L_205870: ;
    /* 205870: fld dword ptr [esp + 0x70] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x70u), 0)));
    /* 205874: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205875: fsub dword ptr [0x3b1a4c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 20587B: fstp dword ptr [esp + 0x70] */
    P_U32((esp + 0x70u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20587F: fld dword ptr [esp + 0x70] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x70u), 0)));
    /* 205883: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 205889: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20588B: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20588E: je 0x205870 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_205870; }
    /* 205890: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
L_205894: ;
    /* 205894: cmp esi, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 205898: jb 0x205727 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205727; }
L_20589E: ;
    /* 20589E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 2058A2: fstp st(0) */
    /* 2058A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2058A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2058A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2058A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2058A8: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2058AB: ret  */
    goto Lret;
L_2058AC: ;
    /* 2058AC: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 2058B0: mov ecx, ebp */
    ecx = ebp;
    /* 2058B2: mov edi, eax */
    edi = eax;
    /* 2058B4: mov eax, ecx */
    eax = ecx;
    /* 2058B6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2058B9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2058BB: mov ecx, eax */
    ecx = eax;
    /* 2058BD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2058C0: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_2058C2: ;
    /* 2058C2: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 2058C6: fstp st(0) */
    /* 2058C8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2058CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2058CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2058CC: mov eax, ebp */
    eax = ebp;
    /* 2058CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2058CF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2058D1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2058D2: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2058D5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
