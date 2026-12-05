/* 0x003244EC — elevado automáticamente de 765 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00321C2C(void);
extern void fn_00321C5D(void);
extern void fn_00322F3F(void);
extern void fn_0032311A(void);
extern void fn_0032324F(void);
extern void fn_0032331D(void);
extern void fn_0032336F(void);
extern void fn_00333CDE(void);
extern void fn_0033BEE8(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003244EC(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7742);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3244EC: ;
    /* 3244EC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244ED: mov ebp, esp */
    ebp = esp;
    /* 3244EF: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3244F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244F3: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3244F6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3244F8: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3244FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244FD: ja 0x324509 */
    if (CC_A(fl)) goto L_324509;
    /* 3244FF: cmp dword ptr [ebp + 0xc], 0x3e */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x3Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 324503: jb 0x3247d8 */
    if (CC_B(fl)) goto L_3247D8;
L_324509: ;
    /* 324509: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 32450C: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 32450F: lea eax, [ebx + 0x20] */
    eax = (ebx + 0x20u);
    /* 324512: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324515: jne 0x3247d8 */
    if (CC_NE(fl)) goto L_3247D8;
    /* 32451B: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32451E: jne 0x3247d8 */
    if (CC_NE(fl)) goto L_3247D8;
    /* 324524: mov eax, dword ptr [edi + 0x2a] */
    eax = U32((edi + 0x2Au), 0);
    /* 324527: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324529: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 32452C: jge 0x32453a */
    if (CC_GE(fl)) goto L_32453A;
    /* 32452E: mov dword ptr [ebp + 8], 0x80150007 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80150007u);
    /* 324535: jmp 0x3247df */
    goto L_3247DF;
L_32453A: ;
    /* 32453A: push dword ptr [edi + 0x24] */
    { uint32_t lf_v = U32((edi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32453D: mov esi, dword ptr [edi + 0x20] */
    esi = U32((edi + 0x20u), 0);
    /* 324540: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324543: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324544: call 0x321c2c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00321C2C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 324549: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 32454C: mov eax, dword ptr [edi + 0x3a] */
    eax = U32((edi + 0x3Au), 0);
    /* 32454F: lea ecx, [ebx + edi + 0x20] */
    ecx = (ebx + edi + 0x20u);
    /* 324553: lea ebx, [edi + eax*4 + 0x3e] */
    ebx = (edi + eax * 4 + 0x3Eu);
    /* 324557: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324559: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 32455C: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 324562: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324565: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324566: lea eax, [edi + 0x3e] */
    eax = (edi + 0x3Eu);
    /* 324569: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32456A: push dword ptr [edi + 0x24] */
    { uint32_t lf_v = U32((edi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32456D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32456E: call 0x321c5d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00321C5D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 324573: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324576: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324577: call 0x33bee8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033BEE8)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 32457C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32457E: cmp word ptr [edi + 0x34], si */
    (void)lf_sub(&fl, U16((edi + 0x34u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 324582: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 324585: jbe 0x3247d3 */
    if (CC_BE(fl)) goto L_3247D3;
    /* 32458B: jmp 0x32458f */
    goto L_32458F;
L_32458D: ;
    /* 32458D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_32458F: ;
    /* 32458F: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 324592: mov eax, ebx */
    eax = ebx;
    /* 324594: add ebx, 6 */
    ebx = lf_add(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 324597: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 324599: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 32459F: movzx ecx, word ptr [eax + 4] */
    ecx = U16((eax + 0x4u), 0);
    /* 3245A3: movzx eax, word ptr [edi + 0x28] */
    eax = U16((edi + 0x28u), 0);
    /* 3245A7: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3245A9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3245AB: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 3245AE: jl 0x3247bd */
    if (CC_L(fl)) goto L_3247BD;
    /* 3245B4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3245B7: jle 0x3246d0 */
    if (CC_LE(fl)) goto L_3246D0;
    /* 3245BD: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3245C0: je 0x324650 */
    if (CC_E(fl)) goto L_324650;
    /* 3245C6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3245C9: je 0x324614 */
    if (CC_E(fl)) goto L_324614;
    /* 3245CB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3245CE: jne 0x3247bd */
    if (CC_NE(fl)) goto L_3247BD;
    /* 3245D4: mov eax, ebx */
    eax = ebx;
    /* 3245D6: add ebx, 0x1a */
    ebx = lf_add(&fl, ebx, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 3245D9: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3245DB: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 3245E1: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3245E3: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 3245E9: cmp word ptr [eax + 0x18], si */
    (void)lf_sub(&fl, U16((eax + 0x18u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 3245ED: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3245F0: jne 0x3245f9 */
    if (CC_NE(fl)) goto L_3245F9;
    /* 3245F2: push 0x20000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x20000000u;
    /* 3245F7: jmp 0x3245fe */
    goto L_3245FE;
L_3245F9: ;
    /* 3245F9: push 0x10000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x10000000u;
L_3245FE: ;
    /* 3245FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3245FF: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324602: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324604: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 324607: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32460A: call 0x32331d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032331D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32460F: jmp 0x3247bd */
    goto L_3247BD;
L_324614: ;
    /* 324614: mov eax, ebx */
    eax = ebx;
    /* 324616: add ebx, 0x1c */
    ebx = lf_add(&fl, ebx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 324619: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32461B: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 324621: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324623: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 324629: push dword ptr [eax + 0x18] */
    { uint32_t lf_v = U32((eax + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32462C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32462F: push dword ptr [eax + 0x14] */
    { uint32_t lf_v = U32((eax + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324632: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324635: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324638: push dword ptr [eax + 0x10] */
    { uint32_t lf_v = U32((eax + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32463B: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32463E: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324640: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 324643: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324646: call 0x32336f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032336F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 32464B: jmp 0x3247bd */
    goto L_3247BD;
L_324650: ;
    /* 324650: lea esi, [ebx + 0x1c] */
    esi = (ebx + 0x1Cu);
    /* 324653: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 324655: mov eax, ebx */
    eax = ebx;
    /* 324657: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 32465D: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32465F: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 324665: mov dx, word ptr [eax + 0x1a] */
    SET_LO16(edx, U16((eax + 0x1Au), 0));
    /* 324669: movzx ecx, word ptr [eax + 0x18] */
    ecx = U16((eax + 0x18u), 0);
    /* 32466D: movzx ebx, dx */
    ebx = LO16(edx);
    /* 324670: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324672: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324674: cmp ebx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324677: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 32467D: cmp ebx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324680: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 324686: cmp dx, 8 */
    (void)lf_sub(&fl, LO16(edx), 0x8u, 0xFFFFu, 0x8000u);
    /* 32468A: ja 0x3247bd */
    if (CC_A(fl)) goto L_3247BD;
    /* 324690: cmp word ptr [eax + 0x18], 0x18 */
    (void)lf_sub(&fl, U16((eax + 0x18u), 0), 0x18u, 0xFFFFu, 0x8000u);
    /* 324695: ja 0x3247bd */
    if (CC_A(fl)) goto L_3247BD;
    /* 32469B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32469D: mov cx, word ptr [eax + 0x18] */
    SET_LO16(ecx, U16((eax + 0x18u), 0));
    /* 3246A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246A3: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 3246A6: lea ecx, [ecx + eax + 0x1c] */
    ecx = (ecx + eax + 0x1Cu);
    /* 3246AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246AB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3246AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246AF: push dword ptr [eax + 0x14] */
    { uint32_t lf_v = U32((eax + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246B2: push dword ptr [eax + 0x10] */
    { uint32_t lf_v = U32((eax + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246B5: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246B8: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246BB: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246BE: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246C0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3246C3: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3246C6: call 0x322f3f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00322F3F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 3246CB: jmp 0x3247bd */
    goto L_3247BD;
L_3246D0: ;
    /* 3246D0: lea edx, [ebx + 0x14] */
    edx = (ebx + 0x14u);
    /* 3246D3: mov esi, ebx */
    esi = ebx;
    /* 3246D5: mov ebx, edx */
    ebx = edx;
    /* 3246D7: cmp ebx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3246DA: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 3246E0: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3246E2: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 3246E8: movzx ecx, word ptr [esi + 0x12] */
    ecx = U16((esi + 0x12u), 0);
    /* 3246EC: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3246EE: cmp ebx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3246F1: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 3246F7: cmp ebx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3246FA: ja 0x3247d8 */
    if (CC_A(fl)) goto L_3247D8;
    /* 324700: movzx eax, word ptr [esi + 0xc] */
    eax = U16((esi + 0xCu), 0);
    /* 324704: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324706: je 0x3247bd */
    if (CC_E(fl)) goto L_3247BD;
    /* 32470C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32470F: je 0x324781 */
    if (CC_E(fl)) goto L_324781;
    /* 324711: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 324714: je 0x32475c */
    if (CC_E(fl)) goto L_32475C;
    /* 324716: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 324719: je 0x324750 */
    if (CC_E(fl)) goto L_324750;
    /* 32471B: jle 0x324747 */
    if (CC_LE(fl)) goto L_324747;
    /* 32471D: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 324720: jg 0x324747 */
    if (CC_G(fl)) goto L_324747;
    /* 324722: cmp dword ptr [esi + 0xe], 0 */
    (void)lf_sub(&fl, U32((esi + 0xEu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324726: jl 0x3247bd */
    if (CC_L(fl)) goto L_3247BD;
    /* 32472C: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32472E: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 324731: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324734: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324737: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32473A: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32473D: call 0x32324f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032324F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_324742: ;
    /* 324742: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 324745: jmp 0x3247bd */
    goto L_3247BD;
L_324747: ;
    /* 324747: mov dword ptr [ebp + 8], 0x80070057 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80070057u);
    /* 32474E: jmp 0x3247bd */
    goto L_3247BD;
L_324750: ;
    /* 324750: cmp dword ptr [esi + 0xe], 0 */
    (void)lf_sub(&fl, U32((esi + 0xEu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324754: jl 0x3247bd */
    if (CC_L(fl)) goto L_3247BD;
    /* 324756: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324758: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32475A: jmp 0x324769 */
    goto L_324769;
L_32475C: ;
    /* 32475C: cmp dword ptr [esi + 0xe], 0 */
    (void)lf_sub(&fl, U32((esi + 0xEu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324760: jl 0x3247bd */
    if (CC_L(fl)) goto L_3247BD;
    /* 324762: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324764: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
L_324769: ;
    /* 324769: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32476C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32476D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324770: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324771: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324774: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324777: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32477A: call 0x32311a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032311A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 32477F: jmp 0x324742 */
    XB_PUNTO();
    goto L_324742;
L_324781: ;
    /* 324781: cmp dword ptr [esi + 0xe], 0 */
    (void)lf_sub(&fl, U32((esi + 0xEu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324785: jl 0x3247a7 */
    if (CC_L(fl)) goto L_3247A7;
    /* 324787: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324789: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32478C: push 0x40000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000000u;
    /* 324791: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324792: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324795: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324796: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324799: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32479C: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32479F: call 0x32311a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032311A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 3247A4: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_3247A7: ;
    /* 3247A7: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3247AA: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 3247AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3247AF: je 0x3247bd */
    if (CC_E(fl)) goto L_3247BD;
    /* 3247B1: push dword ptr [esi + 0xe] */
    { uint32_t lf_v = U32((esi + 0xEu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3247B4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3247B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3247B8: call 0x333cde */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00333CDE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3247BD: ;
    /* 3247BD: cmp ebx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3247C0: jne 0x3247d8 */
    if (CC_NE(fl)) goto L_3247D8;
    /* 3247C2: inc dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3247C5: mov ax, word ptr [ebp - 0x10] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF0u), 0));
    /* 3247C9: cmp ax, word ptr [edi + 0x34] */
    (void)lf_sub(&fl, LO16(eax), U16((edi + 0x34u), 0), 0xFFFFu, 0x8000u);
    /* 3247CD: jb 0x32458d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32458D; }
L_3247D3: ;
    /* 3247D3: cmp ebx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3247D6: je 0x3247df */
    if (CC_E(fl)) goto L_3247DF;
L_3247D8: ;
    /* 3247D8: mov dword ptr [ebp + 8], 0x80150001 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80150001u);
L_3247DF: ;
    /* 3247DF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3247E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3247E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3247E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3247E5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3247E6: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
