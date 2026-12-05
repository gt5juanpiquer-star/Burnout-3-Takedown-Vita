/* 0x0007DEC0 — elevado automáticamente de 669 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018810(void);
extern void fn_00018C40(void);
extern void fn_00058BE0(void);
extern void fn_0007DBA0(void);
extern void fn_0007E3C0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007DEC0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21)
{
    XB_COV(2014);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 92;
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
L_7DEC0: ;
    /* 7DEC0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DEC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DEC4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DEC5: mov esi, ecx */
    esi = ecx;
    /* 7DEC7: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 7DECA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DECB: mov edi, 0x10 */
    edi = 0x10u;
    /* 7DED0: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7DED2: ja 0x7e156 */
    if (CC_A(fl)) goto L_7E156;
    /* 7DED8: movzx ecx, byte ptr [ecx + 0x7e17c] */
    ecx = U8((ecx + 0x7E17Cu), 0);
    /* 7DEDF: jmp dword ptr [ecx*4 + 0x7e160] */
    switch (ecx) {
    case 0: goto L_7DEE6;
    case 1: goto L_7E08B;
    case 2: goto L_7E144;
    case 3: goto L_7E07D;
    case 4: goto L_7E0B3;
    case 5: goto L_7E0FF;
    case 6: goto L_7E156;
    default: goto Lret;
    }
L_7DEE6: ;
    /* 7DEE6: add eax, -0x2e */
    eax = lf_add(&fl, eax, 0xFFFFFFD2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DEE9: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7DEEC: ja 0x7e156 */
    if (CC_A(fl)) goto L_7E156;
    /* 7DEF2: jmp dword ptr [eax*4 + 0x7e190] */
    switch (eax) {
    case 0: goto L_7DF1E;
    case 1: goto L_7DF44;
    case 2: goto L_7E156;
    case 3: goto L_7DEF9;
    case 4: goto L_7DF31;
    case 5: goto L_7E060;
    case 6: goto L_7E156;
    case 7: goto L_7E156;
    case 8: goto L_7DF31;
    case 9: goto L_7DF31;
    case 10: goto L_7DF31;
    case 11: goto L_7DF31;
    case 12: goto L_7DFD9;
    default: goto Lret;
    }
L_7DEF9: ;
    /* 7DEF9: mov dword ptr [esi + 4], 2 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x2u);
L_7DF00: ;
    /* 7DF00: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7DF05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DF07: je 0x7e156 */
    if (CC_E(fl)) goto L_7E156;
    /* 7DF0D: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7DF12: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
    /* 7DF17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7DF18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7DF19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DF1A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DF1D: ret  */
    goto Lret;
L_7DF1E: ;
    /* 7DF1E: call 0x7e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0007E3C0)();
    /* 7DF23: mov dword ptr [esi + 4], 5 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x5u);
    /* 7DF2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7DF2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7DF2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DF2D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DF30: ret  */
    goto Lret;
L_7DF31: ;
    /* 7DF31: mov dword ptr [esi + 4], 5 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x5u);
    /* 7DF38: call 0x7e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0007E3C0)();
    /* 7DF3D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7DF3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7DF3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DF40: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DF43: ret  */
    goto Lret;
L_7DF44: ;
    /* 7DF44: mov dword ptr [esi + 4], 3 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x3u);
    /* 7DF4B: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7DF50: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DF52: je 0x7df5e */
    if (CC_E(fl)) goto L_7DF5E;
    /* 7DF54: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7DF59: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7DF5E: ;
    /* 7DF5E: mov eax, dword ptr [0x4d2390] */
    eax = U32(0x004D2390u, 0);
    /* 7DF63: mov edx, dword ptr [0x44ced4] */
    edx = U32(0x0044CED4u, 0);
    /* 7DF69: mov dword ptr [0x44ced8], eax */
    U32(0x0044CED8u, 0) = (uint32_t)(eax);
    /* 7DF6E: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7DF70: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7DF75: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7DF78: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 7DF7B: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 7DF7F: mov edx, dword ptr [ecx + 0x214] */
    edx = U32((ecx + 0x214u), 0);
    /* 7DF85: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DF86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DF87: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 7DF8B: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 7DF90: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 7DF93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DF96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DF98: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DF9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7DF9B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DF9D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7DF9F: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7DFA4: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7DFA9: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7DFAE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DFB0: je 0x7dfbc */
    if (CC_E(fl)) goto L_7DFBC;
    /* 7DFB2: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7DFB7: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7DFBC: ;
    /* 7DFBC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DFBE: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7DFC3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7DFC8: mov edx, 3 */
    edx = 0x3u;
    /* 7DFCD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7DFD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7DFD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7DFD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7DFD5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7DFD8: ret  */
    goto Lret;
L_7DFD9: ;
    /* 7DFD9: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7DFDE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7DFE0: je 0x7dfec */
    if (CC_E(fl)) goto L_7DFEC;
    /* 7DFE2: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7DFE7: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7DFEC: ;
    /* 7DFEC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7DFF2: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7DFF5: mov ecx, dword ptr [eax + 0x220] */
    ecx = U32((eax + 0x220u), 0);
    /* 7DFFB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7DFFD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7DFFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E000: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 7E002: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E004: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E009: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E00E: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E013: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E015: je 0x7e021 */
    if (CC_E(fl)) goto L_7E021;
    /* 7E017: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E01C: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E021: ;
    /* 7E021: cmp dword ptr [esi + 4], 0x12 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E025: mov edx, 3 */
    edx = 0x3u;
    /* 7E02A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E02C: jne 0x7e047 */
    if (CC_NE(fl)) goto L_7E047;
    /* 7E02E: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7E033: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7E038: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7E03D: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 7E040: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E041: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E042: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E043: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E046: ret  */
    goto Lret;
L_7E047: ;
    /* 7E047: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7E04C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7E051: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7E056: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 7E059: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E05A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E05B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E05C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E05F: ret  */
    goto Lret;
L_7E060: ;
    /* 7E060: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E065: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E067: je 0x7e073 */
    if (CC_E(fl)) goto L_7E073;
    /* 7E069: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E06E: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E073: ;
    /* 7E073: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 7E076: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E077: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E078: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E079: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E07C: ret  */
    goto Lret;
L_7E07D: ;
    /* 7E07D: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E080: jne 0x7e156 */
    if (CC_NE(fl)) goto L_7E156;
    /* 7E086: jmp 0x7def9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7DEF9; }
L_7E08B: ;
    /* 7E08B: sub eax, 0x30 */
    eax = lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E08E: je 0x7e099 */
    if (CC_E(fl)) goto L_7E099;
    /* 7E090: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E093: jne 0x7e156 */
    if (CC_NE(fl)) goto L_7E156;
L_7E099: ;
    /* 7E099: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7E09B: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 7E0A2: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7E0A7: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7E0AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E0AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E0AE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E0AF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E0B2: ret  */
    goto Lret;
L_7E0B3: ;
    /* 7E0B3: sub eax, 0x32 */
    eax = lf_sub(&fl, eax, 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E0B6: je 0x7e0f3 */
    if (CC_E(fl)) goto L_7E0F3;
    /* 7E0B8: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E0BB: je 0x7e0d2 */
    if (CC_E(fl)) goto L_7E0D2;
    /* 7E0BD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7E0BE: jne 0x7e156 */
    if (CC_NE(fl)) goto L_7E156;
    /* 7E0C4: mov dword ptr [esi + 4], 7 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x7u);
    /* 7E0CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E0CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E0CD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E0CE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E0D1: ret  */
    goto Lret;
L_7E0D2: ;
    /* 7E0D2: mov dl, byte ptr [esi + 0x1c] */
    SET_LO8(edx, U8((esi + 0x1Cu), 0));
    /* 7E0D5: mov dword ptr [esi + 4], 9 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x9u);
    /* 7E0DC: mov edi, 5 */
    edi = 0x5u;
    /* 7E0E1: mov byte ptr [0x4ae59f], dl */
    U8(0x004AE59Fu, 0) = (uint8_t)(LO8(edx));
    /* 7E0E7: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7E0EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E0ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E0EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E0EF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E0F2: ret  */
    goto Lret;
L_7E0F3: ;
    /* 7E0F3: mov dword ptr [esi + 4], 0xd */
    U32((esi + 0x4u), 0) = (uint32_t)(0xDu);
    /* 7E0FA: jmp 0x7df00 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7DF00; }
L_7E0FF: ;
    /* 7E0FF: sub eax, 0x3b */
    eax = lf_sub(&fl, eax, 0x3Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 7E102: je 0x7e124 */
    if (CC_E(fl)) goto L_7E124;
    /* 7E104: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7E105: jne 0x7e156 */
    if (CC_NE(fl)) goto L_7E156;
    /* 7E107: mov edi, 3 */
    edi = 0x3u;
    /* 7E10C: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7E113: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7E118: call 0x18c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018C40)();
    /* 7E11D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E11E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E11F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E120: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E123: ret  */
    goto Lret;
L_7E124: ;
    /* 7E124: mov al, byte ptr [esi + 0x1c] */
    SET_LO8(eax, U8((esi + 0x1Cu), 0));
    /* 7E127: mov dword ptr [esi + 4], 0xf */
    U32((esi + 0x4u), 0) = (uint32_t)(0xFu);
    /* 7E12E: mov edi, 0xc */
    edi = 0xCu;
    /* 7E133: mov byte ptr [0x4ae59f], al */
    U8(0x004AE59Fu, 0) = (uint8_t)(LO8(eax));
    /* 7E138: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7E13D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E13E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E13F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E140: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E143: ret  */
    goto Lret;
L_7E144: ;
    /* 7E144: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E147: jne 0x7e156 */
    if (CC_NE(fl)) goto L_7E156;
    /* 7E149: mov edi, 2 */
    edi = 0x2u;
    /* 7E14E: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 7E151: call 0x7dba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007DBA0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_7E156: ;
    /* 7E156: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E157: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E158: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E159: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E15C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
