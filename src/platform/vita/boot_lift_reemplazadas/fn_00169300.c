/* 0x00169300 — elevado automáticamente de 906 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_00036430(void);
extern void fn_00168020(void);
extern void fn_001696D0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

float fn_00169300(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(3435);
    uint32_t edx = 0; /* registro oculto: no es argumento de la llamada virtual */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 64;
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
L_169300: ;
    /* 169300: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 169304: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 169307: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169308: mov edi, ecx */
    edi = ecx;
    /* 16930A: ja 0x169686 */
    if (CC_A(fl)) goto L_169686;
    /* 169310: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169311: jmp dword ptr [eax*4 + 0x16968c] */
    switch (eax) {
    case 0: goto L_169318;
    case 1: goto L_169685;
    case 2: goto L_169685;
    case 3: goto L_169335;
    case 4: goto L_16948A;
    case 5: goto L_169343;
    default: goto Lret;
    }
L_169318: ;
    /* 169318: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16931C: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169324: mov byte ptr [eax + 0x408], 0xc */
    U8((eax + 0x408u), 0) = (uint8_t)(0xCu);
    /* 16932B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16932C: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 169331: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169332: ret 0x10 */
    goto Lret;
L_169335: ;
    /* 169335: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 169339: call 0x1696d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001696D0)(eax, edx, edi);
    /* 16933E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16933F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169340: ret 0x10 */
    goto Lret;
L_169343: ;
    /* 169343: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 169347: add eax, -0xe */
    eax = lf_add(&fl, eax, 0xFFFFFFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16934A: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16934D: ja 0x169685 */
    if (CC_A(fl)) goto L_169685;
    /* 169353: jmp dword ptr [eax*4 + 0x1696a4] */
    switch (eax) {
    case 0: goto L_16946D;
    case 1: goto L_16941A;
    case 2: goto L_169335;
    case 3: goto L_16935A;
    case 4: goto L_169685;
    case 5: goto L_169685;
    case 6: goto L_169435;
    case 7: goto L_169685;
    case 8: goto L_169450;
    default: goto Lret;
    }
L_16935A: ;
    /* 16935A: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 16935E: mov eax, dword ptr [esi + 0xc3c] */
    eax = U32((esi + 0xC3Cu), 0);
    /* 169364: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 169367: je 0x169403 */
    if (CC_E(fl)) goto L_169403;
    /* 16936D: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169375: mov dword ptr [esi + 0xa94], eax */
    U32((esi + 0xA94u), 0) = (uint32_t)(eax);
    /* 16937B: mov eax, 1 */
    eax = 0x1u;
    /* 169380: mov dword ptr [esi + 0xaa0], eax */
    U32((esi + 0xAA0u), 0) = (uint32_t)(eax);
    /* 169386: mov dword ptr [esi + 0xaa4], eax */
    U32((esi + 0xAA4u), 0) = (uint32_t)(eax);
    /* 16938C: mov eax, dword ptr [esi + 0xa80] */
    eax = U32((esi + 0xA80u), 0);
    /* 169392: mov dword ptr [esi + 0xa90], 2 */
    U32((esi + 0xA90u), 0) = (uint32_t)(0x2u);
    /* 16939C: movss dword ptr [esi + 0xa88], xmm0 */
    U32((esi + 0xA88u), 0) = xm0.u[0];
    /* 1693A4: mov ecx, dword ptr [eax + 0xc2c] */
    ecx = U32((eax + 0xC2Cu), 0);
    /* 1693AA: mov dword ptr [esi + 0xa84], ecx */
    U32((esi + 0xA84u), 0) = (uint32_t)(ecx);
    /* 1693B0: mov ecx, dword ptr [eax + 0xc20] */
    ecx = U32((eax + 0xC20u), 0);
    /* 1693B6: mov edx, dword ptr [eax + 0xc24] */
    edx = U32((eax + 0xC24u), 0);
    /* 1693BC: and ecx, 0xfffffffb */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1693BF: mov dword ptr [eax + 0xc20], ecx */
    U32((eax + 0xC20u), 0) = (uint32_t)(ecx);
    /* 1693C5: mov dword ptr [eax + 0xc24], edx */
    U32((eax + 0xC24u), 0) = (uint32_t)(edx);
    /* 1693CB: mov edi, dword ptr [esi + 0xa80] */
    edi = U32((esi + 0xA80u), 0);
    /* 1693D1: mov al, byte ptr [edi + 0xc44] */
    SET_LO8(eax, U8((edi + 0xC44u), 0));
    /* 1693D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1693D9: je 0x1693ed */
    if (CC_E(fl)) goto L_1693ED;
    /* 1693DB: mov ecx, dword ptr [edi + 0x2c8] */
    ecx = U32((edi + 0x2C8u), 0);
    /* 1693E1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1693E3: lea edx, [edi + 0x250] */
    edx = (edi + 0x250u);
    /* 1693E9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1693EA: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1693ED: ;
    /* 1693ED: or dword ptr [edi + 0xc20], 0x400 */
    U32((edi + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0xC20u), 0) | 0x400u, 0xFFFFFFFFu, 0x80000000u));
    /* 1693F7: mov eax, dword ptr [edi + 0xc24] */
    eax = U32((edi + 0xC24u), 0);
    /* 1693FD: mov dword ptr [edi + 0xc24], eax */
    U32((edi + 0xC24u), 0) = (uint32_t)(eax);
L_169403: ;
    /* 169403: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 169408: push 0xa6d42a7f */
    esp -= 4;
    P_U32(esp, 0) = 0xA6D42A7Fu;
    /* 16940D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16940E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169410: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169415: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169416: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169417: ret 0x10 */
    goto Lret;
L_16941A: ;
    /* 16941A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16941E: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 169423: push 0xf8c737ff */
    esp -= 4;
    P_U32(esp, 0) = 0xF8C737FFu;
    /* 169428: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169429: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16942B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169430: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169431: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169432: ret 0x10 */
    goto Lret;
L_169435: ;
    /* 169435: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 169439: push 0xba38e82b */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E82Bu;
    /* 16943E: push 0x9cc11f7f */
    esp -= 4;
    P_U32(esp, 0) = 0x9CC11F7Fu;
    /* 169443: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169444: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 169446: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 16944B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16944C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16944D: ret 0x10 */
    goto Lret;
L_169450: ;
    /* 169450: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 169454: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 169458: push 0xba38e63a */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E63Au;
    /* 16945D: push 0x96099fbf */
    esp -= 4;
    P_U32(esp, 0) = 0x96099FBFu;
    /* 169462: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169463: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169468: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169469: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16946A: ret 0x10 */
    goto Lret;
L_16946D: ;
    /* 16946D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 169471: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 169475: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 16947A: push 0x828a38a1 */
    esp -= 4;
    P_U32(esp, 0) = 0x828A38A1u;
    /* 16947F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169480: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169485: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169486: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169487: ret 0x10 */
    goto Lret;
L_16948A: ;
    /* 16948A: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 16948E: mov eax, dword ptr [esi + 0xc20] */
    eax = U32((esi + 0xC20u), 0);
    /* 169494: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 169499: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16949B: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16949D: jne 0x1694cc */
    if (CC_NE(fl)) goto L_1694CC;
    /* 16949F: cmp dword ptr [esi + 0xa94], 0x12 */
    (void)lf_sub(&fl, U32((esi + 0xA94u), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1694A6: jne 0x1694cc */
    if (CC_NE(fl)) goto L_1694CC;
    /* 1694A8: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1694AD: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 1694B4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1694B5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1694B8: jp 0x1694cc */
    if (CC_P(fl)) goto L_1694CC;
    /* 1694BA: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1694C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1694C3: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 1694C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1694C9: ret 0x10 */
    goto Lret;
L_1694CC: ;
    /* 1694CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1694CD: mov ecx, 0xa */
    ecx = 0xAu;
    /* 1694D2: call 0x36430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036430)(ecx, esi);
    /* 1694D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1694D9: mov ebx, 0x13 */
    ebx = 0x13u;
    /* 1694DE: jne 0x16950d */
    if (CC_NE(fl)) goto L_16950D;
    /* 1694E0: cmp dword ptr [esi + 0xa94], ebx */
    (void)lf_sub(&fl, U32((esi + 0xA94u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1694E6: jne 0x16950d */
    if (CC_NE(fl)) goto L_16950D;
    /* 1694E8: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1694ED: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 1694F4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1694F5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1694F8: jp 0x16950d */
    if (CC_P(fl)) goto L_16950D;
    /* 1694FA: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169502: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 169503: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169504: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 169509: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16950A: ret 0x10 */
    goto Lret;
L_16950D: ;
    /* 16950D: mov ecx, 0xa */
    ecx = 0xAu;
    /* 169512: call 0x36430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036430)(ecx, esi);
    /* 169517: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169519: jne 0x169588 */
    if (CC_NE(fl)) goto L_169588;
    /* 16951B: cmp dword ptr [esi + 0xa94], 0x12 */
    (void)lf_sub(&fl, U32((esi + 0xA94u), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 169522: jne 0x169588 */
    if (CC_NE(fl)) goto L_169588;
    /* 169524: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 169527: comiss xmm0, dword ptr [edi + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x1Cu), 0));
    /* 16952B: jb 0x169588 */
    if (CC_B(fl)) goto L_169588;
    /* 16952D: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 16952F: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 169534: mov eax, dword ptr [esi + 0xa80] */
    eax = U32((esi + 0xA80u), 0);
    /* 16953A: movss xmm0, dword ptr [0x392964] */
    xm0.u[0] = U32(0x00392964u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169542: mov dword ptr [esi + 0xa90], 0x12 */
    U32((esi + 0xA90u), 0) = (uint32_t)(0x12u);
    /* 16954C: mov dword ptr [esi + 0xa94], ebx */
    U32((esi + 0xA94u), 0) = (uint32_t)(ebx);
    /* 169552: mov dword ptr [esi + 0xaa0], 3 */
    U32((esi + 0xAA0u), 0) = (uint32_t)(0x3u);
    /* 16955C: mov dword ptr [esi + 0xaa4], 1 */
    U32((esi + 0xAA4u), 0) = (uint32_t)(0x1u);
    /* 169566: movss dword ptr [esi + 0xa88], xmm0 */
    U32((esi + 0xA88u), 0) = xm0.u[0];
    /* 16956E: mov edx, dword ptr [eax + 0xc2c] */
    edx = U32((eax + 0xC2Cu), 0);
    /* 169574: mov dword ptr [esi + 0xa84], edx */
    U32((esi + 0xA84u), 0) = (uint32_t)(edx);
    /* 16957A: mov ecx, dword ptr [eax + 0xc20] */
    ecx = U32((eax + 0xC20u), 0);
    /* 169580: and ecx, 0xfffbffff */
    ecx = lf_logic(&fl, ecx & 0xFFFBFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 169586: jmp 0x169605 */
    goto L_169605;
L_169588: ;
    /* 169588: mov ecx, 0xa */
    ecx = 0xAu;
    /* 16958D: call 0x36430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036430)(ecx, esi);
    /* 169592: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169594: jne 0x169669 */
    if (CC_NE(fl)) goto L_169669;
    /* 16959A: cmp dword ptr [esi + 0xa94], ebx */
    (void)lf_sub(&fl, U32((esi + 0xA94u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1695A0: jne 0x169669 */
    if (CC_NE(fl)) goto L_169669;
    /* 1695A6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1695A9: comiss xmm0, dword ptr [edi + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x1Cu), 0));
    /* 1695AD: jb 0x169669 */
    if (CC_B(fl)) goto L_169669;
    /* 1695B3: mov eax, dword ptr [esi + 0xa80] */
    eax = U32((esi + 0xA80u), 0);
    /* 1695B9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1695C1: mov dword ptr [esi + 0xa90], ebx */
    U32((esi + 0xA90u), 0) = (uint32_t)(ebx);
    /* 1695C7: mov dword ptr [esi + 0xa94], 2 */
    U32((esi + 0xA94u), 0) = (uint32_t)(0x2u);
    /* 1695D1: mov dword ptr [esi + 0xaa0], 3 */
    U32((esi + 0xAA0u), 0) = (uint32_t)(0x3u);
    /* 1695DB: mov dword ptr [esi + 0xaa4], 1 */
    U32((esi + 0xAA4u), 0) = (uint32_t)(0x1u);
    /* 1695E5: movss dword ptr [esi + 0xa88], xmm0 */
    U32((esi + 0xA88u), 0) = xm0.u[0];
    /* 1695ED: mov edx, dword ptr [eax + 0xc2c] */
    edx = U32((eax + 0xC2Cu), 0);
    /* 1695F3: mov dword ptr [esi + 0xa84], edx */
    U32((esi + 0xA84u), 0) = (uint32_t)(edx);
    /* 1695F9: mov ecx, dword ptr [eax + 0xc20] */
    ecx = U32((eax + 0xC20u), 0);
    /* 1695FF: and ecx, 0xfff7ffff */
    ecx = lf_logic(&fl, ecx & 0xFFF7FFFFu, 0xFFFFFFFFu, 0x80000000u);
L_169605: ;
    /* 169605: mov dword ptr [eax + 0xc20], ecx */
    U32((eax + 0xC20u), 0) = (uint32_t)(ecx);
    /* 16960B: mov ecx, dword ptr [eax + 0xc24] */
    ecx = U32((eax + 0xC24u), 0);
    /* 169611: mov dword ptr [eax + 0xc24], ecx */
    U32((eax + 0xC24u), 0) = (uint32_t)(ecx);
    /* 169617: mov esi, dword ptr [esi + 0xa80] */
    esi = U32((esi + 0xA80u), 0);
    /* 16961D: mov al, byte ptr [esi + 0xc44] */
    SET_LO8(eax, U8((esi + 0xC44u), 0));
    /* 169623: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 169625: je 0x169639 */
    if (CC_E(fl)) goto L_169639;
    /* 169627: mov ecx, dword ptr [esi + 0x2c8] */
    ecx = U32((esi + 0x2C8u), 0);
    /* 16962D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 16962F: lea eax, [esi + 0x250] */
    eax = (esi + 0x250u);
    /* 169635: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169636: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_169639: ;
    /* 169639: mov eax, dword ptr [esi + 0xc20] */
    eax = U32((esi + 0xC20u), 0);
    /* 16963F: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169647: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 16964C: mov dword ptr [esi + 0xc20], eax */
    U32((esi + 0xC20u), 0) = (uint32_t)(eax);
    /* 169652: mov ecx, dword ptr [esi + 0xc24] */
    ecx = U32((esi + 0xC24u), 0);
    /* 169658: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 169659: mov dword ptr [esi + 0xc24], ecx */
    U32((esi + 0xC24u), 0) = (uint32_t)(ecx);
    /* 16965F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169660: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 169665: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169666: ret 0x10 */
    goto Lret;
L_169669: ;
    /* 169669: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16966E: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 169675: jbe 0x169684 */
    if (CC_BE(fl)) goto L_169684;
    /* 169677: subss xmm0, dword ptr [0x4d5770] */
    xm0.f[0] = xm0.f[0] - F32(0x004D5770u, 0);
    /* 16967F: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
L_169684: ;
    /* 169684: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_169685: ;
    /* 169685: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_169686: ;
    /* 169686: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169687: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
