/* 0x0033EF64 — elevado automáticamente de 421 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033C3BF(void);
extern void fn_0033C8EF(void);
extern void fn_0033CD49(void);
extern void fn_0033D5E7(void);
extern void fn_0033EA04(void);
extern void fn_003416F5(void);
extern void fn_00341735(void);
extern void fn_00341ADC(void);
extern void fn_00341B00(void);
extern void fn_00341E24(void);
extern void fn_00344D44(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033EF64(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8186);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_33EF64: ;
    /* 33EF64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF65: mov ebp, esp */
    ebp = esp;
    /* 33EF67: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF6A: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 33EF6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF6E: mov di, word ptr [esi + 2] */
    SET_LO16(edi, U16((esi + 0x2u), 0));
    /* 33EF72: cmp di, 0x2e */
    (void)lf_sub(&fl, LO16(edi), 0x2Eu, 0xFFFFu, 0x8000u);
    /* 33EF76: mov ebx, ecx */
    ebx = ecx;
    /* 33EF78: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 33EF7B: jb 0x33f102 */
    if (CC_B(fl)) goto L_33F102;
    /* 33EF81: cmp word ptr [esi], 0x5805 */
    (void)lf_sub(&fl, U16((esi), 0), 0x5805u, 0xFFFFu, 0x8000u);
    /* 33EF86: jne 0x33efa5 */
    if (CC_NE(fl)) goto L_33EFA5;
    /* 33EF88: test byte ptr [esi + 6], 2 */
    (void)lf_logic(&fl, U8((esi + 0x6u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33EF8C: je 0x33efa5 */
    if (CC_E(fl)) goto L_33EFA5;
    /* 33EF8E: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF92: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF95: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF98: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EF9B: call 0x344d44 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00344D44)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 33EFA0: jmp 0x33f102 */
    goto L_33F102;
L_33EFA5: ;
    /* 33EFA5: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 33EFA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFA9: mov ecx, ebx */
    ecx = ebx;
    /* 33EFAB: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33EFB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFB2: je 0x33f102 */
    if (CC_E(fl)) goto L_33F102;
    /* 33EFB8: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33EFBA: lea ecx, [esi + 0x22] */
    ecx = (esi + 0x22u);
    /* 33EFBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFBE: movzx ecx, di */
    ecx = LO16(edi);
    /* 33EFC1: sub ecx, 0x2e */
    ecx = lf_sub(&fl, ecx, 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFC4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFC5: lea ecx, [esi + 0x2e] */
    ecx = (esi + 0x2Eu);
    /* 33EFC8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFC9: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 33EFCB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFCC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFCF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33EFD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFD2: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 33EFD5: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33EFDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFDC: je 0x33f102 */
    if (CC_E(fl)) goto L_33F102;
    /* 33EFE2: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 33EFE5: cmp ax, 0x5804 */
    (void)lf_sub(&fl, LO16(eax), 0x5804u, 0xFFFFu, 0x8000u);
    /* 33EFE9: jne 0x33f0af */
    if (CC_NE(fl)) goto L_33F0AF;
    /* 33EFEF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFF4: movzx eax, word ptr [esi + 2] */
    eax = U16((esi + 0x2u), 0);
    /* 33EFF8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EFFC: push 0x40003 */
    esp -= 4;
    P_U32(esp, 0) = 0x40003u;
    /* 33F001: push 0x7154454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7154454Eu;
    /* 33F006: mov ecx, ebx */
    ecx = ebx;
    /* 33F008: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33F00D: mov edi, eax */
    edi = eax;
    /* 33F00F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F011: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 33F014: je 0x33f102 */
    if (CC_E(fl)) goto L_33F102;
    /* 33F01A: mov ecx, edi */
    ecx = edi;
    /* 33F01C: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 33F021: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 33F023: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F026: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33F028: push dword ptr [esi + 0x1c] */
    { uint32_t lf_v = U32((esi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F02B: lea ebx, [edi + 0x20] */
    ebx = (edi + 0x20u);
    /* 33F02E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F031: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33F036: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F039: mov ecx, dword ptr [eax + 0x268] */
    ecx = U32((eax + 0x268u), 0);
    /* 33F03F: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 33F042: and dword ptr [edi + 0x1c], 0 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33F046: mov ax, word ptr [eax + 0x8ce] */
    SET_LO16(eax, U16((eax + 0x8CEu), 0));
    /* 33F04D: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33F050: mov word ptr [ebp + 0x10], ax */
    U16((ebp + 0x10u), 0) = (uint16_t)(LO16(eax));
    /* 33F054: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F056: mov ax, word ptr [esi + 0x20] */
    SET_LO16(eax, U16((esi + 0x20u), 0));
    /* 33F05A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F05B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F05E: call 0x341b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341B00)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F063: movzx ecx, word ptr [esi + 2] */
    ecx = U16((esi + 0x2u), 0);
    /* 33F067: mov eax, ecx */
    eax = ecx;
    /* 33F069: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F06C: mov edi, ebx */
    edi = ebx;
    /* 33F06E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33F070: mov ecx, eax */
    ecx = eax;
    /* 33F072: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33F074: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F077: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33F079: and word ptr [ebx + 4], 0 */
    U16((ebx + 0x4u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x4u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33F07E: lea eax, [ebx + 0x22] */
    eax = (ebx + 0x22u);
    /* 33F081: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F082: movzx eax, word ptr [ebx + 2] */
    eax = U16((ebx + 0x2u), 0);
    /* 33F086: sub eax, 0x2e */
    eax = lf_sub(&fl, eax, 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 33F089: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F08A: lea eax, [ebx + 0x2e] */
    eax = (ebx + 0x2Eu);
    /* 33F08D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F08E: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 33F090: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F091: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33F093: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F096: mov word ptr [ebx], 0x5805 */
    U16((ebx), 0) = (uint16_t)(0x5805u);
    /* 33F09B: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33F0A0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F0A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F0A5: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F0A8: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F0AD: jmp 0x33f102 */
    goto L_33F102;
L_33F0AF: ;
    /* 33F0AF: cmp ax, 0x5805 */
    (void)lf_sub(&fl, LO16(eax), 0x5805u, 0xFFFFu, 0x8000u);
    /* 33F0B3: jne 0x33f102 */
    if (CC_NE(fl)) goto L_33F102;
    /* 33F0B5: test byte ptr [esi + 6], 1 */
    (void)lf_logic(&fl, U8((esi + 0x6u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33F0B9: je 0x33f102 */
    if (CC_E(fl)) goto L_33F102;
    /* 33F0BB: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F0BE: mov ecx, ebx */
    ecx = ebx;
    /* 33F0C0: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F0C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F0C7: je 0x33f102 */
    if (CC_E(fl)) goto L_33F102;
    /* 33F0C9: cmp byte ptr [eax + 2], 3 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 33F0CD: jne 0x33f102 */
    if (CC_NE(fl)) goto L_33F102;
    /* 33F0CF: test byte ptr [eax], 2 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33F0D2: je 0x33f102 */
    if (CC_E(fl)) goto L_33F102;
    /* 33F0D4: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33F0D6: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 33F0D9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33F0DA: lea esi, [eax + 0x44] */
    esi = (eax + 0x44u);
    /* 33F0DD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F0DF: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33F0E1: jne 0x33f102 */
    if (CC_NE(fl)) goto L_33F102;
    /* 33F0E3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33F0E6: mov dword ptr [eax + 0xb8], ecx */
    U32((eax + 0xB8u), 0) = (uint32_t)(ecx);
    /* 33F0EC: mov cx, word ptr [ebp + 0x10] */
    SET_LO16(ecx, U16((ebp + 0x10u), 0));
    /* 33F0F0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33F0F2: mov word ptr [eax + 0xbc], cx */
    U16((eax + 0xBCu), 0) = (uint16_t)(LO16(ecx));
    /* 33F0F9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F0FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F0FD: call 0x33ea04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033EA04)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33F102: ;
    /* 33F102: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F103: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F104: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F105: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33F106: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
