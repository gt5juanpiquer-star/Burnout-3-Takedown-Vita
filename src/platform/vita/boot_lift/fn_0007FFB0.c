/* 0x0007FFB0 — elevado automáticamente de 780 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018810(void);
extern void fn_00018C40(void);
extern void fn_00058BE0(void);
extern void fn_0007E3C0(void);
extern void fn_0007FD20(void);
extern void fn_00080560(void);
extern void fn_000CE1C0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007FFB0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21)
{
    XB_COV(2033);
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
L_7FFB0: ;
    /* 7FFB0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FFB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FFB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FFB5: mov esi, ecx */
    esi = ecx;
    /* 7FFB7: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 7FFBA: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 7FFBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7FFBE: ja 0x802b5 */
    if (CC_A(fl)) goto L_802B5;
    /* 7FFC4: jmp dword ptr [ecx*4 + 0x802bc] */
    switch (ecx) {
    case 0: goto L_7FFCB;
    case 1: goto L_8015A;
    case 2: goto L_8026B;
    case 3: goto L_802B5;
    case 4: goto L_8014C;
    case 5: goto L_801CF;
    case 6: goto L_802B5;
    case 7: goto L_802B5;
    case 8: goto L_802B5;
    case 9: goto L_8026B;
    case 10: goto L_80222;
    case 11: goto L_802B5;
    case 12: goto L_8026B;
    case 13: goto L_8026B;
    case 14: goto L_80291;
    case 15: goto L_80003;
    case 16: goto L_80029;
    case 17: goto L_802B5;
    case 18: goto L_7FFDE;
    case 19: goto L_80016;
    case 20: goto L_8012B;
    case 21: goto L_802B5;
    case 22: goto L_802B5;
    case 23: goto L_802B5;
    case 24: goto L_80016;
    case 25: goto L_80016;
    case 26: goto L_80016;
    case 27: goto L_800BF;
    default: goto Lret;
    }
L_7FFCB: ;
    /* 7FFCB: add eax, -0x2e */
    eax = lf_add(&fl, eax, 0xFFFFFFD2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7FFCE: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7FFD1: ja 0x802b5 */
    if (CC_A(fl)) goto L_802B5;
    /* 7FFD7: jmp dword ptr [eax*4 + 0x802f8] */
    switch (eax) {
    case 0: goto L_80003;
    case 1: goto L_80029;
    case 2: goto L_802B5;
    case 3: goto L_7FFDE;
    case 4: goto L_80016;
    case 5: goto L_8012B;
    case 6: goto L_802B5;
    case 7: goto L_802B5;
    case 8: goto L_802B5;
    case 9: goto L_80016;
    case 10: goto L_80016;
    case 11: goto L_80016;
    case 12: goto L_800BF;
    default: goto Lret;
    }
L_7FFDE: ;
    /* 7FFDE: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
L_7FFE5: ;
    /* 7FFE5: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7FFEA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7FFEC: je 0x802b5 */
    if (CC_E(fl)) goto L_802B5;
    /* 7FFF2: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7FFF7: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
    /* 7FFFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7FFFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7FFFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7FFFF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80002: ret  */
    goto Lret;
L_80003: ;
    /* 80003: call 0x7e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0007E3C0)();
    /* 80008: mov dword ptr [esi + 8], 4 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x4u);
    /* 8000F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80010: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80011: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80012: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80015: ret  */
    goto Lret;
L_80016: ;
    /* 80016: mov dword ptr [esi + 8], 4 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x4u);
    /* 8001D: call 0x7e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0007E3C0)();
    /* 80022: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80023: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80024: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80025: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80028: ret  */
    goto Lret;
L_80029: ;
    /* 80029: mov dword ptr [esi + 8], 2 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2u);
    /* 80030: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 80035: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80037: je 0x80043 */
    if (CC_E(fl)) goto L_80043;
    /* 80039: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 8003E: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_80043: ;
    /* 80043: mov eax, dword ptr [0x4d2390] */
    eax = U32(0x004D2390u, 0);
    /* 80048: mov ecx, dword ptr [0x44ced4] */
    ecx = U32(0x0044CED4u, 0);
    /* 8004E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 80054: mov dword ptr [0x44ced8], eax */
    U32(0x0044CED8u, 0) = (uint32_t)(eax);
    /* 80059: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8005B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8005E: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 80061: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 80065: mov ecx, dword ptr [eax + 0x214] */
    ecx = U32((eax + 0x214u), 0);
    /* 8006B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8006C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8006D: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 80071: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 80076: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 80079: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8007C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8007E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80080: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80081: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80083: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 80085: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 8008A: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 8008F: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 80094: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80096: je 0x800a2 */
    if (CC_E(fl)) goto L_800A2;
    /* 80098: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8009D: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_800A2: ;
    /* 800A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 800A4: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 800A9: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 800AE: mov edx, 3 */
    edx = 0x3u;
    /* 800B3: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 800B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 800B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 800BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 800BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 800BE: ret  */
    goto Lret;
L_800BF: ;
    /* 800BF: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 800C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 800C6: je 0x800d2 */
    if (CC_E(fl)) goto L_800D2;
    /* 800C8: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 800CD: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_800D2: ;
    /* 800D2: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 800D8: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 800DB: mov eax, dword ptr [edx + 0x220] */
    eax = U32((edx + 0x220u), 0);
    /* 800E1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 800E3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 800E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 800E6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 800E8: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 800EA: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 800EF: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 800F4: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 800F9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 800FB: je 0x80107 */
    if (CC_E(fl)) goto L_80107;
    /* 800FD: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 80102: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_80107: ;
    /* 80107: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80109: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 8010E: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 80113: mov edx, 3 */
    edx = 0x3u;
    /* 80118: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8011D: mov dword ptr [esi + 8], 0xd */
    U32((esi + 0x8u), 0) = (uint32_t)(0xDu);
    /* 80124: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80125: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80126: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80127: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8012A: ret  */
    goto Lret;
L_8012B: ;
    /* 8012B: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 80130: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80132: je 0x8013e */
    if (CC_E(fl)) goto L_8013E;
    /* 80134: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 80139: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_8013E: ;
    /* 8013E: mov dword ptr [esi + 8], 0xd */
    U32((esi + 0x8u), 0) = (uint32_t)(0xDu);
    /* 80145: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80146: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80147: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80148: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8014B: ret  */
    goto Lret;
L_8014C: ;
    /* 8014C: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 8014F: jne 0x802b5 */
    if (CC_NE(fl)) goto L_802B5;
    /* 80155: jmp 0x7ffde */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7FFDE; }
L_8015A: ;
    /* 8015A: sub eax, 0x30 */
    eax = lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 8015D: je 0x80182 */
    if (CC_E(fl)) goto L_80182;
    /* 8015F: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 80162: jne 0x802b5 */
    if (CC_NE(fl)) goto L_802B5;
    /* 80168: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8016A: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 80171: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 80176: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 8017B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8017C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8017D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8017E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80181: ret  */
    goto Lret;
L_80182: ;
    /* 80182: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 80189: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 8018E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80190: je 0x8019c */
    if (CC_E(fl)) goto L_8019C;
    /* 80192: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 80197: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_8019C: ;
    /* 8019C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 801A2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 801A5: mov eax, dword ptr [edx + 0x2304] */
    eax = U32((edx + 0x2304u), 0);
    /* 801AB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 801AD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 801AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 801B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 801B2: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 801B4: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 801B9: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 801BE: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 801C3: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 801C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 801C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 801CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 801CB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 801CE: ret  */
    goto Lret;
L_801CF: ;
    /* 801CF: sub eax, 0x32 */
    eax = lf_sub(&fl, eax, 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 801D2: je 0x80216 */
    if (CC_E(fl)) goto L_80216;
    /* 801D4: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 801D7: je 0x801ee */
    if (CC_E(fl)) goto L_801EE;
    /* 801D9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 801DA: jne 0x802b5 */
    if (CC_NE(fl)) goto L_802B5;
    /* 801E0: mov dword ptr [esi + 8], 6 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x6u);
    /* 801E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 801E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 801E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 801EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 801ED: ret  */
    goto Lret;
L_801EE: ;
    /* 801EE: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
    /* 801F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 801F3: mov dword ptr [esi + 8], 8 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x8u);
    /* 801FA: je 0x80205 */
    if (CC_E(fl)) goto L_80205;
    /* 801FC: mov cl, byte ptr [esi + 0x20] */
    SET_LO8(ecx, U8((esi + 0x20u), 0));
    /* 801FF: mov byte ptr [0x4ae59f], cl */
    U8(0x004AE59Fu, 0) = (uint8_t)(LO8(ecx));
L_80205: ;
    /* 80205: mov edi, 6 */
    edi = 0x6u;
    /* 8020A: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8020F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80210: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80211: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80212: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80215: ret  */
    goto Lret;
L_80216: ;
    /* 80216: mov dword ptr [esi + 8], 9 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x9u);
    /* 8021D: jmp 0x7ffe5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7FFE5; }
L_80222: ;
    /* 80222: sub eax, 0x3b */
    eax = lf_sub(&fl, eax, 0x3Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 80225: je 0x80253 */
    if (CC_E(fl)) goto L_80253;
    /* 80227: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80228: jne 0x802b5 */
    if (CC_NE(fl)) goto L_802B5;
    /* 8022E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 80231: mov edi, 4 */
    edi = 0x4u;
    /* 80236: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
    /* 8023D: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 80242: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 80247: call 0x18c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018C40)();
    /* 8024C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8024D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8024E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8024F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80252: ret  */
    goto Lret;
L_80253: ;
    /* 80253: mov edi, 9 */
    edi = 0x9u;
    /* 80258: mov dword ptr [esi + 8], 0xb */
    U32((esi + 0x8u), 0) = (uint32_t)(0xBu);
    /* 8025F: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 80264: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80265: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80266: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80267: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8026A: ret  */
    goto Lret;
L_8026B: ;
    /* 8026B: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 8026E: jne 0x802b5 */
    if (CC_NE(fl)) goto L_802B5;
    /* 80270: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 80277: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 8027C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8027E: je 0x802b5 */
    if (CC_E(fl)) goto L_802B5;
    /* 80280: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 80285: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
    /* 8028A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8028B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8028C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8028D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80290: ret  */
    goto Lret;
L_80291: ;
    /* 80291: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 80294: jne 0x802b5 */
    if (CC_NE(fl)) goto L_802B5;
    /* 80296: mov edi, 1 */
    edi = 0x1u;
    /* 8029B: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 802A2: call 0x7fd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0007FD20)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 802A7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 802A9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 802AB: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 802B0: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_802B5: ;
    /* 802B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 802B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 802B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 802B8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 802BB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
