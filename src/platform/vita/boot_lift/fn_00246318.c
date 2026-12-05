/* 0x00246318 — elevado automáticamente de 425 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248919(void);
extern void fn_0024A45E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00246318(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6434);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_246318: ;
    /* 246318: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246319: mov ebp, esp */
    ebp = esp;
    /* 24631B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24631C: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 246320: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246321: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246322: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 246325: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 246327: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246328: lea edi, [esi + 1] */
    edi = (esi + 0x1u);
L_24632B: ;
    /* 24632B: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 246332: movzx eax, bl */
    eax = LO8(ebx);
    /* 246335: jle 0x246343 */
    if (CC_LE(fl)) goto L_246343;
    /* 246337: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 246339: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24633A: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24633F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246340: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246341: jmp 0x246350 */
    goto L_246350;
L_246343: ;
    /* 246343: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 246349: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 24634D: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_246350: ;
    /* 246350: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246352: je 0x246359 */
    if (CC_E(fl)) goto L_246359;
    /* 246354: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 246356: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246357: jmp 0x24632b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24632B; }
L_246359: ;
    /* 246359: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 24635C: jne 0x246364 */
    if (CC_NE(fl)) goto L_246364;
    /* 24635E: or dword ptr [ebp + 0x14], 2 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 246362: jmp 0x246369 */
    goto L_246369;
L_246364: ;
    /* 246364: cmp bl, 0x2b */
    (void)lf_sub(&fl, LO8(ebx), 0x2Bu, 0xFFu, 0x80u);
    /* 246367: jne 0x24636c */
    if (CC_NE(fl)) goto L_24636C;
L_246369: ;
    /* 246369: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24636B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24636C: ;
    /* 24636C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24636F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246371: jl 0x2464b1 */
    if (CC_L(fl)) goto L_2464B1;
    /* 246377: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24637A: je 0x2464b1 */
    if (CC_E(fl)) goto L_2464B1;
    /* 246380: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 246383: jg 0x2464b1 */
    if (CC_G(fl)) goto L_2464B1;
    /* 246389: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24638B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24638D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24638E: jne 0x2463b4 */
    if (CC_NE(fl)) goto L_2463B4;
    /* 246390: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 246393: je 0x24639e */
    if (CC_E(fl)) goto L_24639E;
    /* 246395: mov dword ptr [ebp + 0x10], 0xa */
    U32((ebp + 0x10u), 0) = (uint32_t)(0xAu);
    /* 24639C: jmp 0x2463cc */
    goto L_2463CC;
L_24639E: ;
    /* 24639E: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 2463A0: cmp al, 0x78 */
    (void)lf_sub(&fl, LO8(eax), 0x78u, 0xFFu, 0x80u);
    /* 2463A2: je 0x2463b1 */
    if (CC_E(fl)) goto L_2463B1;
    /* 2463A4: cmp al, 0x58 */
    (void)lf_sub(&fl, LO8(eax), 0x58u, 0xFFu, 0x80u);
    /* 2463A6: je 0x2463b1 */
    if (CC_E(fl)) goto L_2463B1;
    /* 2463A8: mov dword ptr [ebp + 0x10], 8 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x8u);
    /* 2463AF: jmp 0x2463cc */
    goto L_2463CC;
L_2463B1: ;
    /* 2463B1: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
L_2463B4: ;
    /* 2463B4: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2463B7: jne 0x2463cc */
    if (CC_NE(fl)) goto L_2463CC;
    /* 2463B9: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 2463BC: jne 0x2463cc */
    if (CC_NE(fl)) goto L_2463CC;
    /* 2463BE: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 2463C0: cmp al, 0x78 */
    (void)lf_sub(&fl, LO8(eax), 0x78u, 0xFFu, 0x80u);
    /* 2463C2: je 0x2463c8 */
    if (CC_E(fl)) goto L_2463C8;
    /* 2463C4: cmp al, 0x58 */
    (void)lf_sub(&fl, LO8(eax), 0x58u, 0xFFu, 0x80u);
    /* 2463C6: jne 0x2463cc */
    if (CC_NE(fl)) goto L_2463CC;
L_2463C8: ;
    /* 2463C8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2463C9: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 2463CB: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2463CC: ;
    /* 2463CC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2463CF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2463D1: div dword ptr [ebp + 0x10] */
    { uint32_t lf_d = U32((ebp + 0x10u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
L_2463D4: ;
    /* 2463D4: mov esi, dword ptr [0x3c68a8] */
    esi = U32(0x003C68A8u, 0);
    /* 2463DA: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 2463DD: mov cx, word ptr [esi + ecx*2] */
    SET_LO16(ecx, U16((esi + ecx * 2), 0));
    /* 2463E1: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 2463E4: je 0x2463ee */
    if (CC_E(fl)) goto L_2463EE;
    /* 2463E6: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 2463E9: sub ecx, 0x30 */
    ecx = lf_sub(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2463EC: jmp 0x24640d */
    goto L_24640D;
L_2463EE: ;
    /* 2463EE: test cx, 0x103 */
    (void)lf_logic(&fl, LO16(ecx) & 0x103u, 0xFFFFu, 0x8000u);
    /* 2463F3: je 0x246438 */
    if (CC_E(fl)) goto L_246438;
    /* 2463F5: cmp bl, 0x61 */
    (void)lf_sub(&fl, LO8(ebx), 0x61u, 0xFFu, 0x80u);
    /* 2463F8: jl 0x246407 */
    if (CC_L(fl)) goto L_246407;
    /* 2463FA: cmp bl, 0x7a */
    (void)lf_sub(&fl, LO8(ebx), 0x7Au, 0xFFu, 0x80u);
    /* 2463FD: jg 0x246407 */
    if (CC_G(fl)) goto L_246407;
    /* 2463FF: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 246402: sub ecx, 0x20 */
    ecx = lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 246405: jmp 0x24640a */
    goto L_24640A;
L_246407: ;
    /* 246407: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
L_24640A: ;
    /* 24640A: add ecx, -0x37 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFC9u, 0xFFFFFFFFu, 0x80000000u);
L_24640D: ;
    /* 24640D: cmp ecx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246410: jae 0x246438 */
    if (CC_AE(fl)) goto L_246438;
    /* 246412: or dword ptr [ebp + 0x14], 8 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 246416: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246419: jb 0x246427 */
    if (CC_B(fl)) goto L_246427;
    /* 24641B: jne 0x246421 */
    if (CC_NE(fl)) goto L_246421;
    /* 24641D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24641F: jbe 0x246427 */
    if (CC_BE(fl)) goto L_246427;
L_246421: ;
    /* 246421: or dword ptr [ebp + 0x14], 4 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246425: jmp 0x246433 */
    goto L_246433;
L_246427: ;
    /* 246427: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24642A: imul esi, dword ptr [ebp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ebp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24642E: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 246430: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
L_246433: ;
    /* 246433: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 246435: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246436: jmp 0x2463d4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2463D4; }
L_246438: ;
    /* 246438: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 24643B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24643C: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 24643E: jne 0x24644f */
    if (CC_NE(fl)) goto L_24644F;
    /* 246440: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246444: je 0x246449 */
    if (CC_E(fl)) goto L_246449;
    /* 246446: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_246449: ;
    /* 246449: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24644D: jmp 0x24649a */
    goto L_24649A;
L_24644F: ;
    /* 24644F: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 246451: mov esi, 0x7fffffff */
    esi = 0x7FFFFFFFu;
    /* 246456: jne 0x246473 */
    if (CC_NE(fl)) goto L_246473;
    /* 246458: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 24645A: jne 0x24649a */
    if (CC_NE(fl)) goto L_24649A;
    /* 24645C: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24645F: je 0x24646a */
    if (CC_E(fl)) goto L_24646A;
    /* 246461: cmp dword ptr [ebp - 4], 0x80000000 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 246468: ja 0x246473 */
    if (CC_A(fl)) goto L_246473;
L_24646A: ;
    /* 24646A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24646C: jne 0x24649a */
    if (CC_NE(fl)) goto L_24649A;
    /* 24646E: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 246471: jbe 0x24649a */
    if (CC_BE(fl)) goto L_24649A;
L_246473: ;
    /* 246473: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 246478: test byte ptr [ebp + 0x14], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24647C: mov dword ptr [eax], 0x22 */
    U32((eax), 0) = (uint32_t)(0x22u);
    /* 246482: je 0x24648a */
    if (CC_E(fl)) goto L_24648A;
    /* 246484: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 246488: jmp 0x24649a */
    goto L_24649A;
L_24648A: ;
    /* 24648A: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* 24648D: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 24648F: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 246491: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246493: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246495: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 246497: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_24649A: ;
    /* 24649A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24649D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24649F: je 0x2464a3 */
    if (CC_E(fl)) goto L_2464A3;
    /* 2464A1: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
L_2464A3: ;
    /* 2464A3: test byte ptr [ebp + 0x14], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2464A7: je 0x2464ac */
    if (CC_E(fl)) goto L_2464AC;
    /* 2464A9: neg dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_neg(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
L_2464AC: ;
    /* 2464AC: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2464AF: jmp 0x2464bc */
    goto L_2464BC;
L_2464B1: ;
    /* 2464B1: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2464B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2464B6: je 0x2464ba */
    if (CC_E(fl)) goto L_2464BA;
    /* 2464B8: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_2464BA: ;
    /* 2464BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2464BC: ;
    /* 2464BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2464BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2464BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2464BF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2464C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
