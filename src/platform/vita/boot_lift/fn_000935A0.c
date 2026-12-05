/* 0x000935A0 — elevado automáticamente de 1429 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C180(void);
extern void fn_00095300(void);
extern void fn_000957A0(void);
extern void fn_000CC180(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CE1C0(void);
extern void fn_000D0510(void);
extern void fn_00141350(void);
extern void fn_001BC0E0(void);
extern void fn_001BE9A0(void);
extern void fn_001BEA10(void);
extern void fn_001BEA40(void);
extern void fn_001BEAA0(void);
extern void fn_001BEAD0(void);
extern void fn_001BED00(void);
extern void fn_001BED30(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000935A0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(2202);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 52;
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
L_935A0: ;
    /* 935A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 935A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935A6: mov edi, eax */
    edi = eax;
    /* 935A8: movzx eax, word ptr [edi + 0x60] */
    eax = U16((edi + 0x60u), 0);
    /* 935AC: mov eax, dword ptr [edi + eax*4 + 0xf4] */
    eax = U32((edi + eax * 4 + 0xF4u), 0);
    /* 935B3: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 935B6: ja 0x93b2e */
    if (CC_A(fl)) goto L_93B2E;
    /* 935BC: jmp dword ptr [eax*4 + 0x93b38] */
    switch (eax) {
    case 0: goto L_935C3;
    case 1: goto L_93806;
    case 2: goto L_93834;
    case 3: goto L_93840;
    case 4: goto L_938E7;
    case 5: goto L_93917;
    case 6: goto L_93A86;
    case 7: goto L_9360B;
    case 8: goto L_936BC;
    case 9: goto L_937C0;
    case 10: goto L_937E3;
    case 11: goto L_93AC1;
    case 12: goto L_93948;
    case 13: goto L_93979;
    case 14: goto L_939AA;
    case 15: goto L_939DB;
    case 16: goto L_93A86;
    default: goto Lret;
    }
L_935C3: ;
    /* 935C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935C4: mov dword ptr [edi + 0xec], 4 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x4u);
    /* 935CE: push 0x95500 */
    esp -= 4;
    P_U32(esp, 0) = 0x95500u;
    /* 935D3: add edi, 0x13c */
    edi = lf_add(&fl, edi, 0x13Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 935D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935DA: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 935DF: call 0x1bc0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BC0E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 935E4: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 935E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 935EB: je 0x935f7 */
    if (CC_E(fl)) goto L_935F7;
    /* 935ED: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 935F2: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_935F7: ;
    /* 935F7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 935FD: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 93600: mov edi, dword ptr [eax + 0xa8] */
    edi = U32((eax + 0xA8u), 0);
    /* 93606: jmp 0x93a3e */
    goto L_93A3E;
L_9360B: ;
    /* 9360B: lea edx, [edi + 0x13c] */
    edx = (edi + 0x13Cu);
    /* 93611: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93612: mov edx, edi */
    edx = edi;
    /* 93614: mov ecx, 0x961d0 */
    ecx = 0x961D0u;
    /* 93619: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* 9361E: mov dword ptr [edi + 0xec], 0x12 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x12u);
    /* 93628: call 0x1bea10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BEA10)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9362D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9362F: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93634: jne 0x93657 */
    if (CC_NE(fl)) goto L_93657;
    /* 93636: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93638: je 0x93644 */
    if (CC_E(fl)) goto L_93644;
    /* 9363A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9363F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93644: ;
    /* 93644: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 93649: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9364C: mov edi, dword ptr [eax + 0x24c] */
    edi = U32((eax + 0x24Cu), 0);
    /* 93652: jmp 0x93a3e */
    goto L_93A3E;
L_93657: ;
    /* 93657: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93659: je 0x93665 */
    if (CC_E(fl)) goto L_93665;
    /* 9365B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93660: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93665: ;
    /* 93665: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9366B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9366E: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 93674: mov edi, dword ptr [eax + 0x250] */
    edi = U32((eax + 0x250u), 0);
    /* 9367A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9367C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9367E: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93681: jg 0x9368d */
    if (CC_G(fl)) goto L_9368D;
    /* 93683: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 9368A: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9368D: ;
    /* 9368D: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 93693: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93696: jg 0x936a2 */
    if (CC_G(fl)) goto L_936A2;
    /* 93698: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 9369F: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_936A2: ;
    /* 936A2: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 936A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936A7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 936A9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 936AE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 936B0: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 936B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 936B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 936B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 936B8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 936BB: ret  */
    goto Lret;
L_936BC: ;
    /* 936BC: lea edx, [esp + 0xf] */
    edx = (esp + 0xFu);
    /* 936C0: lea ebx, [edi + 0x13c] */
    ebx = (edi + 0x13Cu);
    /* 936C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936C7: mov eax, ebx */
    eax = ebx;
    /* 936C9: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 936CE: call 0x1bed30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BED30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 936D3: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 936D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 936D9: je 0x9372b */
    if (CC_E(fl)) goto L_9372B;
    /* 936DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936DC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 936DE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 936E0: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* 936E5: call 0x1beaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BEAA0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 936EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936EB: push 0x95500 */
    esp -= 4;
    P_U32(esp, 0) = 0x95500u;
    /* 936F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 936F1: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 936F6: mov dword ptr [edi + 0xec], 4 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x4u);
    /* 93700: call 0x1bc0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BC0E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 93705: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9370A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9370C: je 0x93718 */
    if (CC_E(fl)) goto L_93718;
    /* 9370E: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93713: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93718: ;
    /* 93718: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9371D: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 93720: mov edi, dword ptr [eax + 0xa8] */
    edi = U32((eax + 0xA8u), 0);
    /* 93726: jmp 0x93a3e */
    goto L_93A3E;
L_9372B: ;
    /* 9372B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9372D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9372F: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 93734: call 0x1bea40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BEA40)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 93739: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9373B: je 0x93746 */
    if (CC_E(fl)) goto L_93746;
    /* 9373D: cmp eax, 0x12 */
    (void)lf_sub(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 93740: jne 0x93b2e */
    if (CC_NE(fl)) goto L_93B2E;
L_93746: ;
    /* 93746: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 9374A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9374B: mov eax, ebx */
    eax = ebx;
    /* 9374D: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 93752: call 0x1bed00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BED00)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 93757: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9375D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 93760: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 93764: mov ecx, dword ptr [edi + 0x138] */
    ecx = U32((edi + 0x138u), 0);
    /* 9376A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 9376E: mov eax, dword ptr [edx + 0x280] */
    eax = U32((edx + 0x280u), 0);
    /* 93774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93775: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93776: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 9377A: call 0x2c180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002C180)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 9377F: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93784: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93787: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93789: je 0x93795 */
    if (CC_E(fl)) goto L_93795;
    /* 9378B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93790: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93795: ;
    /* 93795: mov edx, dword ptr [edi + 0x138] */
    edx = U32((edi + 0x138u), 0);
    /* 9379B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9379D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 9379F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 937A0: push 0x551160 */
    esp -= 4;
    P_U32(esp, 0) = 0x551160u;
    /* 937A5: mov esi, 3 */
    esi = 0x3u;
    /* 937AA: call 0xcc180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000CC180)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 937AF: mov dword ptr [edi + 0xec], 0x14 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x14u);
    /* 937B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 937BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 937BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 937BC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 937BF: ret  */
    goto Lret;
L_937C0: ;
    /* 937C0: lea eax, [edi + 0x13c] */
    eax = (edi + 0x13Cu);
    /* 937C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 937C7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 937C9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 937CB: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* 937D0: call 0x1beaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BEAA0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 937D5: mov eax, edi */
    eax = edi;
    /* 937D7: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 937DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 937DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 937DE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 937DF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 937E2: ret  */
    goto Lret;
L_937E3: ;
    /* 937E3: lea ecx, [edi + 0x13c] */
    ecx = (edi + 0x13Cu);
    /* 937E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 937EA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 937EC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 937EE: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* 937F3: call 0x1bead0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BEAD0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 937F8: mov eax, edi */
    eax = edi;
    /* 937FA: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 937FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93800: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93801: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 93802: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93805: ret  */
    goto Lret;
L_93806: ;
    /* 93806: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93808: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9380A: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9380F: mov dword ptr [edi + 0xec], 7 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x7u);
    /* 93819: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9381E: mov eax, 0x27e */
    eax = 0x27Eu;
    /* 93823: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 93828: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 9382D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9382E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9382F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 93830: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93833: ret  */
    goto Lret;
L_93834: ;
    /* 93834: mov dword ptr [0x557e28], 0x25 */
    U32(0x00557E28u, 0) = (uint32_t)(0x25u);
    /* 9383E: jmp 0x9385f */
    goto L_9385F;
L_93840: ;
    /* 93840: lea edx, [edi + 0x13c] */
    edx = (edi + 0x13Cu);
    /* 93846: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 93848: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93849: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9384C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9384D: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 93852: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 93855: mov dword ptr [0x557e28], 0x2c */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Cu);
L_9385F: ;
    /* 9385F: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 93864: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93866: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9386E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 93875: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9387D: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 93887: jne 0x93b2e */
    if (CC_NE(fl)) goto L_93B2E;
    /* 9388D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 93892: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93894: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 9389B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9389D: je 0x938c3 */
    if (CC_E(fl)) goto L_938C3;
    /* 9389F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 938A1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 938A6: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 938AB: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 938B0: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 938B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 938B7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 938BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 938BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 938BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 938BF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 938C2: ret  */
    goto Lret;
L_938C3: ;
    /* 938C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 938C5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 938CA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 938CF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 938D4: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 938D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 938DB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 938E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 938E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 938E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 938E3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 938E6: ret  */
    goto Lret;
L_938E7: ;
    /* 938E7: mov dword ptr [edi + 0xec], 0xc */
    U32((edi + 0xECu), 0) = (uint32_t)(0xCu);
    /* 938F1: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 938F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 938F8: je 0x93904 */
    if (CC_E(fl)) goto L_93904;
    /* 938FA: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 938FF: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93904: ;
    /* 93904: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 93909: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9390C: mov edi, dword ptr [eax + 0x11c] */
    edi = U32((eax + 0x11Cu), 0);
    /* 93912: jmp 0x93aed */
    goto L_93AED;
L_93917: ;
    /* 93917: mov dword ptr [edi + 0xec], 0xd */
    U32((edi + 0xECu), 0) = (uint32_t)(0xDu);
    /* 93921: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93926: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93928: je 0x93934 */
    if (CC_E(fl)) goto L_93934;
    /* 9392A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9392F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93934: ;
    /* 93934: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9393A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9393D: mov edi, dword ptr [eax + 0x30b0] */
    edi = U32((eax + 0x30B0u), 0);
    /* 93943: jmp 0x93aed */
    goto L_93AED;
L_93948: ;
    /* 93948: mov dword ptr [edi + 0xec], 0xf */
    U32((edi + 0xECu), 0) = (uint32_t)(0xFu);
    /* 93952: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93957: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93959: je 0x93965 */
    if (CC_E(fl)) goto L_93965;
    /* 9395B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93960: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93965: ;
    /* 93965: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9396B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9396E: mov edi, dword ptr [eax + 0xdc] */
    edi = U32((eax + 0xDCu), 0);
    /* 93974: jmp 0x93aed */
    goto L_93AED;
L_93979: ;
    /* 93979: mov dword ptr [edi + 0xec], 0x10 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x10u);
    /* 93983: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93988: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9398A: je 0x93996 */
    if (CC_E(fl)) goto L_93996;
    /* 9398C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93991: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93996: ;
    /* 93996: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9399C: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9399F: mov edi, dword ptr [eax + 0xec] */
    edi = U32((eax + 0xECu), 0);
    /* 939A5: jmp 0x93aed */
    goto L_93AED;
L_939AA: ;
    /* 939AA: mov dword ptr [edi + 0xec], 0x11 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x11u);
    /* 939B4: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 939B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 939BB: je 0x939c7 */
    if (CC_E(fl)) goto L_939C7;
    /* 939BD: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 939C2: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_939C7: ;
    /* 939C7: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 939CD: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 939D0: mov edi, dword ptr [eax + 0xfc] */
    edi = U32((eax + 0xFCu), 0);
    /* 939D6: jmp 0x93aed */
    goto L_93AED;
L_939DB: ;
    /* 939DB: lea edx, [edi + 0x13c] */
    edx = (edi + 0x13Cu);
    /* 939E1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 939E2: mov edx, edi */
    edx = edi;
    /* 939E4: mov ecx, 0x95300 */
    ecx = 0x95300u;
    /* 939E9: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* 939EE: mov dword ptr [edi + 0xf0], 0 */
    U32((edi + 0xF0u), 0) = (uint32_t)(0x0u);
    /* 939F8: mov dword ptr [edi + 0xec], 0x13 */
    U32((edi + 0xECu), 0) = (uint32_t)(0x13u);
    /* 93A02: call 0x1be9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE9A0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 93A07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93A09: je 0x93a1d */
    if (CC_E(fl)) goto L_93A1D;
    /* 93A0B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93A0C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93A0E: call 0x95300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00095300)(P_U32(esp, 0), P_U32(esp, 4));
    /* 93A13: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93A16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93A17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93A18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 93A19: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93A1C: ret  */
    goto Lret;
L_93A1D: ;
    /* 93A1D: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93A22: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93A24: je 0x93a30 */
    if (CC_E(fl)) goto L_93A30;
    /* 93A26: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93A2B: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93A30: ;
    /* 93A30: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 93A35: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 93A38: mov edi, dword ptr [eax + 0x144] */
    edi = U32((eax + 0x144u), 0);
L_93A3E: ;
    /* 93A3E: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 93A44: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 93A46: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 93A48: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93A4B: jg 0x93a57 */
    if (CC_G(fl)) goto L_93A57;
    /* 93A4D: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 93A54: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_93A57: ;
    /* 93A57: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 93A5D: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93A60: jg 0x93a6c */
    if (CC_G(fl)) goto L_93A6C;
    /* 93A62: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 93A69: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_93A6C: ;
    /* 93A6C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 93A6E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93A6F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93A70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93A71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93A73: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93A78: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93A7A: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 93A7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93A80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93A81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 93A82: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93A85: ret  */
    goto Lret;
L_93A86: ;
    /* 93A86: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 93A88: mov dword ptr [edi + 0xf0], ebx */
    U32((edi + 0xF0u), 0) = (uint32_t)(ebx);
    /* 93A8E: mov byte ptr [edi + 0x151], bl */
    U8((edi + 0x151u), 0) = (uint8_t)(LO8(ebx));
    /* 93A94: mov dword ptr [edi + 0xec], 0xb */
    U32((edi + 0xECu), 0) = (uint32_t)(0xBu);
    /* 93A9E: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 93AA4: je 0x93ab0 */
    if (CC_E(fl)) goto L_93AB0;
    /* 93AA6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93AAB: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93AB0: ;
    /* 93AB0: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 93AB6: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 93AB9: mov edi, dword ptr [eax + 0xcc] */
    edi = U32((eax + 0xCCu), 0);
    /* 93ABF: jmp 0x93aed */
    goto L_93AED;
L_93AC1: ;
    /* 93AC1: mov dword ptr [edi + 0xec], 0xe */
    U32((edi + 0xECu), 0) = (uint32_t)(0xEu);
    /* 93ACB: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 93AD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93AD2: je 0x93ade */
    if (CC_E(fl)) goto L_93ADE;
    /* 93AD4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93AD9: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_93ADE: ;
    /* 93ADE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 93AE4: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 93AE7: mov edi, dword ptr [eax + 0x10c] */
    edi = U32((eax + 0x10Cu), 0);
L_93AED: ;
    /* 93AED: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* 93AF3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 93AF5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 93AF7: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93AFA: jg 0x93b06 */
    if (CC_G(fl)) goto L_93B06;
    /* 93AFC: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 93B03: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_93B06: ;
    /* 93B06: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* 93B0C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93B0F: jg 0x93b1b */
    if (CC_G(fl)) goto L_93B1B;
    /* 93B11: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 93B18: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_93B1B: ;
    /* 93B1B: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 93B1D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93B1E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93B1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93B20: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 93B22: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93B27: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93B29: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_93B2E: ;
    /* 93B2E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93B2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93B30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 93B31: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93B34: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
