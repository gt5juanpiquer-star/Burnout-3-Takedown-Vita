/* 0x00028680 — elevado automáticamente de 11755 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00027E00(void);
extern void fn_0002A1A0(void);
extern void fn_0002A280(void);
extern void fn_0002A2A0(void);
extern void fn_0002A2C0(void);
extern void fn_0002A580(void);
extern void fn_0002A6C0(void);
extern void fn_0002A710(void);
extern void fn_0002A860(void);
extern void fn_0002ACC0(void);
extern void fn_0002B170(void);
extern void fn_0005EAC0(void);
extern void fn_000621C0(void);
extern void fn_00063870(void);
extern void fn_000FC150(void);
extern void fn_000FCF90(void);
extern void fn_000FD280(void);
extern void fn_000FDA60(void);
extern void fn_000FE810(void);
extern void fn_000FE8D0(void);
extern void fn_00154450(void);
extern void fn_0018E3F0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00028680(uint32_t ecx, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34)
{
    XB_COV(1383);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1328), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 1328 - 144;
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
L_28680: ;
    /* 28680: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28681: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28682: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 28684: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 28689: mov edi, ecx */
    edi = ecx;
    /* 2868B: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 28690: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 28693: mov esi, 0xd */
    esi = 0xDu;
    /* 28698: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2869A: je 0x288fe */
    if (CC_E(fl)) goto L_288FE;
    /* 286A0: mov al, byte ptr [edi + 0x6f] */
    SET_LO8(eax, U8((edi + 0x6Fu), 0));
    /* 286A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 286A5: je 0x286ae */
    if (CC_E(fl)) goto L_286AE;
    /* 286A7: mov dword ptr [edi + 0x60], 0xc */
    U32((edi + 0x60u), 0) = (uint32_t)(0xCu);
L_286AE: ;
    /* 286AE: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 286B1: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 286B4: ja 0x288fe */
    if (CC_A(fl)) goto L_288FE;
    /* 286BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 286BB: jmp dword ptr [eax*4 + 0x28904] */
    switch (eax) {
    case 0: goto L_286C2;
    case 1: goto L_286CD;
    case 2: goto L_286FE;
    case 3: goto L_2872C;
    case 4: goto L_28745;
    case 5: goto L_2875E;
    case 6: goto L_28769;
    case 7: goto L_287E7;
    case 8: goto L_28819;
    case 9: goto L_288FD;
    case 10: goto L_28831;
    case 11: goto L_28887;
    case 12: goto L_288C6;
    default: goto Lret;
    }
L_286C2: ;
    /* 286C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 286C3: mov dword ptr [edi + 0x60], 1 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x1u);
    /* 286CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 286CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 286CC: ret  */
    goto Lret;
L_286CD: ;
    /* 286CD: mov eax, 4 */
    eax = 0x4u;
    /* 286D2: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 286D7: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 286DC: mov ebx, 1 */
    ebx = 0x1u;
    /* 286E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 286E2: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 286E4: mov esi, edi */
    esi = edi;
    /* 286E6: call 0x2a1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002A1A0)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 286EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 286ED: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 286F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 286F4: mov dword ptr [edi + 0x60], 2 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x2u);
    /* 286FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 286FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 286FD: ret  */
    goto Lret;
L_286FE: ;
    /* 286FE: mov eax, edi */
    eax = edi;
    /* 28700: call 0x2a280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A280)(eax);
    /* 28705: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28707: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 2870D: mov eax, edi */
    eax = edi;
    /* 2870F: call 0x2a2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2A0)(eax);
    /* 28714: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 28719: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2871E: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 28720: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28721: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28723: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 28726: mov dword ptr [edi + 0x60], eax */
    U32((edi + 0x60u), 0) = (uint32_t)(eax);
    /* 28729: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2872A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2872B: ret  */
    goto Lret;
L_2872C: ;
    /* 2872C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2872D: call 0x2a2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2C0)(P_U32(esp, 0));
    esp += 4;
    /* 28732: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28734: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 2873A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2873B: mov dword ptr [edi + 0x60], 5 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x5u);
    /* 28742: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28743: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28744: ret  */
    goto Lret;
L_28745: ;
    /* 28745: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28746: call 0x2a580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A580)(P_U32(esp, 0));
    esp += 4;
    /* 2874B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2874D: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 28753: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28754: mov dword ptr [edi + 0x60], 5 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x5u);
    /* 2875B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2875C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2875D: ret  */
    goto Lret;
L_2875E: ;
    /* 2875E: mov esi, edi */
    esi = edi;
    /* 28760: call 0x2a6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A6C0)(esi);
    /* 28765: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28766: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28767: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28768: ret  */
    goto Lret;
L_28769: ;
    /* 28769: mov eax, 5 */
    eax = 0x5u;
    /* 2876E: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 28773: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 28778: mov al, byte ptr [edi + 0x6c] */
    SET_LO8(eax, U8((edi + 0x6Cu), 0));
    /* 2877B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2877D: mov ebx, 1 */
    ebx = 0x1u;
    /* 28782: je 0x28799 */
    if (CC_E(fl)) goto L_28799;
    /* 28784: mov al, byte ptr [edi + 0x6d] */
    SET_LO8(eax, U8((edi + 0x6Du), 0));
    /* 28787: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28789: je 0x287a5 */
    if (CC_E(fl)) goto L_287A5;
    /* 2878B: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2878D: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 28792: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 28797: jmp 0x287a5 */
    goto L_287A5;
L_28799: ;
    /* 28799: mov al, byte ptr [0x73be7a] */
    SET_LO8(eax, U8(0x0073BE7Au, 0));
    /* 2879E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 287A0: je 0x287a5 */
    if (CC_E(fl)) goto L_287A5;
    /* 287A2: mov byte ptr [edi + 0x6c], bl */
    U8((edi + 0x6Cu), 0) = (uint8_t)(LO8(ebx));
L_287A5: ;
    /* 287A5: call 0x2a710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A710)();
    /* 287AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 287AC: je 0x287dd */
    if (CC_E(fl)) goto L_287DD;
    /* 287AE: cmp dword ptr [0x73bc58], ebx */
    (void)lf_sub(&fl, U32(0x0073BC58u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 287B4: jne 0x287cd */
    if (CC_NE(fl)) goto L_287CD;
    /* 287B6: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 287BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 287BD: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 287BF: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 287C4: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 287C7: mov byte ptr [0x73cd59], bl */
    U8(0x0073CD59u, 0) = (uint8_t)(LO8(ebx));
L_287CD: ;
    /* 287CD: call 0x2b170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B170)();
    /* 287D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 287D3: mov dword ptr [edi + 0x60], 7 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x7u);
    /* 287DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 287DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 287DC: ret  */
    goto Lret;
L_287DD: ;
    /* 287DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 287DE: mov eax, edi */
    eax = edi;
    /* 287E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 287E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 287E2: jmp 0x2b3f0 */
    goto L_2B3F0;
L_287E7: ;
    /* 287E7: movsx ecx, byte ptr [0x4af105] */
    ecx = SX8(U8(0x004AF105u, 0));
    /* 287EE: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 287F4: mov word ptr [ecx + 0x4aeb26], 0 */
    U16((ecx + 0x4AEB26u), 0) = (uint16_t)(0x0u);
    /* 287FD: call 0x2a860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A860)();
    /* 28802: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28804: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 2880A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2880B: mov byte ptr [edi + 0x72], 1 */
    U8((edi + 0x72u), 0) = (uint8_t)(0x1u);
    /* 2880F: mov dword ptr [edi + 0x60], 8 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x8u);
    /* 28816: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28817: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28818: ret  */
    goto Lret;
L_28819: ;
    /* 28819: call 0x2acc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002ACC0)();
    /* 2881E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28820: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 28826: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28827: mov dword ptr [edi + 0x60], 0xa */
    U32((edi + 0x60u), 0) = (uint32_t)(0xAu);
    /* 2882E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2882F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28830: ret  */
    goto Lret;
L_28831: ;
    /* 28831: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 28836: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2883B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2883D: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 28843: mov al, byte ptr [edi + 0x4a] */
    SET_LO8(eax, U8((edi + 0x4Au), 0));
    /* 28846: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28848: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
    /* 2884E: mov ebx, dword ptr [0x572d58] */
    ebx = U32(0x00572D58u, 0);
    /* 28854: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 28856: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 28858: jle 0x2887c */
    if (CC_LE(fl)) goto L_2887C;
    /* 2885A: lea ebx, [ebx] */
    ebx = (ebx);
L_28860: ;
    /* 28860: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 28867: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28869: je 0x28877 */
    if (CC_E(fl)) goto L_28877;
    /* 2886B: add eax, 0x1640 */
    eax = lf_add(&fl, eax, 0x1640u, 0xFFFFFFFFu, 0x80000000u);
    /* 28870: mov dl, 8 */
    SET_LO8(edx, 0x8u);
    /* 28872: call 0xfc150 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000FC150)(eax, edx);      /* EAXT: fn_000FC150 no escribe EAX en x86 (17-nov) */
L_28877: ;
    /* 28877: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28878: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2887A: jl 0x28860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28860; }
L_2887C: ;
    /* 2887C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2887D: mov dword ptr [edi + 0x60], 0xb */
    U32((edi + 0x60u), 0) = (uint32_t)(0xBu);
    /* 28884: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28885: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28886: ret  */
    goto Lret;
L_28887: ;
    /* 28887: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 2888D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2888F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 28891: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 28893: jle 0x288b0 */
    if (CC_LE(fl)) goto L_288B0;
L_28895: ;
    /* 28895: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* 2889C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2889E: je 0x288ab */
    if (CC_E(fl)) goto L_288AB;
    /* 288A0: cmp byte ptr [eax + 0x4d8c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4D8Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 288A7: jne 0x288ab */
    if (CC_NE(fl)) goto L_288AB;
    /* 288A9: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_288AB: ;
    /* 288AB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 288AC: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 288AE: jl 0x28895 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28895; }
L_288B0: ;
    /* 288B0: mov al, byte ptr [edi + 0x70] */
    SET_LO8(eax, U8((edi + 0x70u), 0));
    /* 288B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 288B5: jne 0x288bb */
    if (CC_NE(fl)) goto L_288BB;
    /* 288B7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 288B9: je 0x288fd */
    if (CC_E(fl)) goto L_288FD;
L_288BB: ;
    /* 288BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 288BC: mov dword ptr [edi + 0x60], 0xc */
    U32((edi + 0x60u), 0) = (uint32_t)(0xCu);
    /* 288C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 288C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 288C5: ret  */
    goto Lret;
L_288C6: ;
    /* 288C6: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 288CB: call 0xfcf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FCF90)(eax);
    /* 288D0: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 288D5: call 0x27e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027E00)(eax);
    /* 288DA: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 288DF: call 0xfe810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FE810)(eax);
    /* 288E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 288E6: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 288EB: call 0xfe8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FE8D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 288F0: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 288F5: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 288FA: mov dword ptr [edi + 0x60], esi */
    U32((edi + 0x60u), 0) = (uint32_t)(esi);
L_288FD: ;
    /* 288FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_288FE: ;
    /* 288FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 288FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28900: ret  */
    goto Lret;
L_2B3F0: ;
    /* 2B3F0: mov cl, byte ptr [eax + 0x5d] */
    SET_LO8(ecx, U8((eax + 0x5Du), 0));
    /* 2B3F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2B3F5: je 0x2b468 */
    if (CC_E(fl)) goto L_2B468;
    /* 2B3F7: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 2B3FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B3FE: jne 0x2b416 */
    if (CC_NE(fl)) goto L_2B416;
    /* 2B400: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2B402: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 2B407: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 2B40C: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 2B411: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_2B416: ;
    /* 2B416: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 2B41B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B41D: je 0x2b429 */
    if (CC_E(fl)) goto L_2B429;
    /* 2B41F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 2B424: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_2B429: ;
    /* 2B429: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B430: mov byte ptr [0x567be2], 1 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x1u);
    /* 2B437: jne 0x2b44d */
    if (CC_NE(fl)) goto L_2B44D;
    /* 2B439: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 2B443: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_2B44D: ;
    /* 2B44D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B44E: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 2B453: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 2B458: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 2B45D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B45F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 2B464: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2B466: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B467: ret  */
    goto Lret;
L_2B468: ;
    /* 2B468: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2B46A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
