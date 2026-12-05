/* 0x00091CE0 — elevado automáticamente de 1290 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_00092430(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000D0450(void);
extern void fn_000D0510(void);
extern void fn_000FEBD0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00091CE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24)
{
    XB_COV(2192);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 104;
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
L_91CE0: ;
    /* 91CE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91CE1: mov ebp, esp */
    ebp = esp;
    /* 91CE3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91CE6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 91CE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91CEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91CEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91CEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91CED: mov ebp, ecx */
    ebp = ecx;
    /* 91CEF: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* 91CF4: mov edi, 5 */
    edi = 0x5u;
    /* 91CF9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 91CFB: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
    /* 91D01: movzx eax, byte ptr [ebp + 0x50] */
    eax = U8((ebp + 0x50u), 0);
    /* 91D05: mov ebx, 3 */
    ebx = 0x3u;
    /* 91D0A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 91D0C: ja 0x921e2 */
    if (CC_A(fl)) goto L_921E2;
    /* 91D12: jmp dword ptr [eax*4 + 0x921ec] */
    switch (eax) {
    case 0: goto L_91D4B;
    case 1: goto L_91E96;
    case 2: goto L_920A9;
    case 3: goto L_91D19;
    default: goto Lret;
    }
L_91D19: ;
    /* 91D19: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 91D1B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91D1D: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 91D22: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 91D27: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91D29: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
    /* 91D2F: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 91D34: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91D36: je 0x91d3f */
    if (CC_E(fl)) goto L_91D3F;
    /* 91D38: mov ecx, edi */
    ecx = edi;
    /* 91D3A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_91D3F: ;
    /* 91D3F: mov byte ptr [ebp + 0x50], 0 */
    U8((ebp + 0x50u), 0) = (uint8_t)(0x0u);
    /* 91D43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91D44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91D45: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91D46: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91D47: mov esp, ebp */
    esp = ebp;
    /* 91D49: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91D4A: ret  */
    goto Lret;
L_91D4B: ;
    /* 91D4B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91D4D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91D52: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 91D57: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91D59: je 0x91d6b */
    if (CC_E(fl)) goto L_91D6B;
    /* 91D5B: lea ecx, [ebp + 0x48] */
    ecx = (ebp + 0x48u);
    /* 91D5E: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* 91D63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91D65: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
L_91D6B: ;
    /* 91D6B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91D6D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91D72: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 91D77: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91D79: je 0x91d8b */
    if (CC_E(fl)) goto L_91D8B;
    /* 91D7B: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 91D7E: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 91D83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91D85: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
L_91D8B: ;
    /* 91D8B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91D8D: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 91D92: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 91D97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91D99: je 0x91de9 */
    if (CC_E(fl)) goto L_91DE9;
    /* 91D9B: cmp word ptr [ebp + 0x48], di */
    (void)lf_sub(&fl, U16((ebp + 0x48u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 91D9F: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
    /* 91DA5: mov eax, 1 */
    eax = 0x1u;
    /* 91DAA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91DAC: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 91DB1: mov byte ptr [ebp + 0x50], al */
    U8((ebp + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 91DB4: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 91DB9: mov eax, 0x280 */
    eax = 0x280u;
    /* 91DBE: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 91DC3: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 91DC8: mov ecx, dword ptr [ebp + 0x4c] */
    ecx = U32((ebp + 0x4Cu), 0);
    /* 91DCB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91DCD: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 91DD2: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 91DD7: mov dword ptr [0x55443c], 0x11 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x11u);
    /* 91DE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91DE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91DE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91DE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91DE5: mov esp, ebp */
    esp = ebp;
    /* 91DE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91DE8: ret  */
    goto Lret;
L_91DE9: ;
    /* 91DE9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91DEB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91DF0: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 91DF5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91DF7: je 0x921e2 */
    if (CC_E(fl)) goto L_921E2;
    /* 91DFD: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 91E02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91E04: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 91E0C: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 91E12: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 91E19: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 91E21: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 91E2B: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
    /* 91E31: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 91E37: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 91E39: mov eax, 1 */
    eax = 0x1u;
    /* 91E3E: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 91E43: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91E45: je 0x91e6e */
    if (CC_E(fl)) goto L_91E6E;
    /* 91E47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91E48: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 91E4D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 91E52: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 91E57: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 91E5C: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 91E61: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 91E66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91E67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91E68: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91E69: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91E6A: mov esp, ebp */
    esp = ebp;
    /* 91E6C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91E6D: ret  */
    goto Lret;
L_91E6E: ;
    /* 91E6E: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 91E73: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91E75: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 91E7A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 91E7F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 91E84: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 91E89: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 91E8E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91E8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91E90: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91E91: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91E92: mov esp, ebp */
    esp = ebp;
    /* 91E94: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91E95: ret  */
    goto Lret;
L_91E96: ;
    /* 91E96: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91E98: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91E9D: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 91EA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91EA4: je 0x91ec2 */
    if (CC_E(fl)) goto L_91EC2;
    /* 91EA6: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91EAB: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 91EB0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91EB5: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 91EBA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91EBB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91EBC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91EBD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91EBE: mov esp, ebp */
    esp = ebp;
    /* 91EC0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91EC1: ret  */
    goto Lret;
L_91EC2: ;
    /* 91EC2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91EC4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91EC9: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 91ECE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91ED0: je 0x91eee */
    if (CC_E(fl)) goto L_91EEE;
    /* 91ED2: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91ED7: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 91EDC: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91EE1: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 91EE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91EE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91EE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91EE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91EEA: mov esp, ebp */
    esp = ebp;
    /* 91EEC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91EED: ret  */
    goto Lret;
L_91EEE: ;
    /* 91EEE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91EF0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91EF5: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 91EFA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91EFC: je 0x91f1a */
    if (CC_E(fl)) goto L_91F1A;
    /* 91EFE: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91F03: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 91F08: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91F0D: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 91F12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91F13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91F14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91F15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91F16: mov esp, ebp */
    esp = ebp;
    /* 91F18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91F19: ret  */
    goto Lret;
L_91F1A: ;
    /* 91F1A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91F1C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91F21: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 91F26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91F28: je 0x91f46 */
    if (CC_E(fl)) goto L_91F46;
    /* 91F2A: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91F2F: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 91F34: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91F39: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 91F3E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91F3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91F40: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91F41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91F42: mov esp, ebp */
    esp = ebp;
    /* 91F44: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91F45: ret  */
    goto Lret;
L_91F46: ;
    /* 91F46: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91F48: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 91F4D: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 91F52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91F54: je 0x91f7f */
    if (CC_E(fl)) goto L_91F7F;
    /* 91F56: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 91F5B: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 91F61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91F62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91F63: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91F68: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 91F6D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91F72: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 91F77: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91F78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91F79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91F7A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91F7B: mov esp, ebp */
    esp = ebp;
    /* 91F7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91F7E: ret  */
    goto Lret;
L_91F7F: ;
    /* 91F7F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91F81: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91F86: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 91F8B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91F8D: je 0x91fab */
    if (CC_E(fl)) goto L_91FAB;
    /* 91F8F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91F94: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 91F99: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91F9E: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 91FA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91FA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91FA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91FA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91FA7: mov esp, ebp */
    esp = ebp;
    /* 91FA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91FAA: ret  */
    goto Lret;
L_91FAB: ;
    /* 91FAB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91FAD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91FB2: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 91FB7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91FB9: je 0x91fd7 */
    if (CC_E(fl)) goto L_91FD7;
    /* 91FBB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 91FC0: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 91FC5: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 91FCA: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 91FCF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91FD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91FD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91FD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91FD3: mov esp, ebp */
    esp = ebp;
    /* 91FD5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91FD6: ret  */
    goto Lret;
L_91FD7: ;
    /* 91FD7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91FD9: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 91FDD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 91FE2: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 91FE7: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 91FE9: lea esp, [esp] */
    esp = (esp);
L_91FF0: ;
    /* 91FF0: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 91FF3: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 91FF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91FF9: je 0x9200a */
    if (CC_E(fl)) goto L_9200A;
    /* 91FFB: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 92003: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 92006: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92008: jne 0x92071 */
    if (CC_NE(fl)) goto L_92071;
L_9200A: ;
    /* 9200A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9200C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 9200F: jl 0x91ff0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_91FF0; }
    /* 92011: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92013: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 92017: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9201C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 92021: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_92023: ;
    /* 92023: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 92026: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 9202A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9202C: je 0x9203d */
    if (CC_E(fl)) goto L_9203D;
    /* 9202E: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 92036: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 92039: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9203B: jne 0x9208d */
    if (CC_NE(fl)) goto L_9208D;
L_9203D: ;
    /* 9203D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9203F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 92042: jl 0x92023 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_92023; }
    /* 92044: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92046: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9204B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 92050: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92052: je 0x921e2 */
    if (CC_E(fl)) goto L_921E2;
    /* 92058: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9205D: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 92062: mov eax, ebp */
    eax = ebp;
    /* 92064: call 0x92430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092430)(eax);
    /* 92069: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9206A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9206B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9206C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9206D: mov esp, ebp */
    esp = ebp;
    /* 9206F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92070: ret  */
    goto Lret;
L_92071: ;
    /* 92071: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92076: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9207B: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 92080: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 92085: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92086: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 92087: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 92088: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 92089: mov esp, ebp */
    esp = ebp;
    /* 9208B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9208C: ret  */
    goto Lret;
L_9208D: ;
    /* 9208D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 92092: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 92097: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9209C: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 920A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 920A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 920A3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 920A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 920A5: mov esp, ebp */
    esp = ebp;
    /* 920A7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 920A8: ret  */
    goto Lret;
L_920A9: ;
    /* 920A9: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 920AF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 920B4: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 920B7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 920BA: je 0x921e2 */
    if (CC_E(fl)) goto L_921E2;
    /* 920C0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 920C1: je 0x920e6 */
    if (CC_E(fl)) goto L_920E6;
    /* 920C3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 920C4: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
    /* 920CA: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 920D1: mov eax, 1 */
    eax = 0x1u;
    /* 920D6: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 920DB: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 920E1: jmp 0x9218a */
    goto L_9218A;
L_920E6: ;
    /* 920E6: mov esi, dword ptr [0x57c0c4] */
    esi = U32(0x0057C0C4u, 0);
    /* 920EC: cmp esi, -7 */
    (void)lf_sub(&fl, esi, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 920EF: mov eax, 1 */
    eax = 0x1u;
    /* 920F4: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* 920FB: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* 92102: mov byte ptr [0x57c0c1], al */
    U8(0x0057C0C1u, 0) = (uint8_t)(LO8(eax));
    /* 92107: je 0x92180 */
    if (CC_E(fl)) goto L_92180;
    /* 92109: mov byte ptr [ebp + 0x50], bl */
    U8((ebp + 0x50u), 0) = (uint8_t)(LO8(ebx));
    /* 9210C: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 92111: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 92113: je 0x9211f */
    if (CC_E(fl)) goto L_9211F;
    /* 92115: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9211A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9211F: ;
    /* 9211F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 92125: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 92128: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 9212D: mov eax, esi */
    eax = esi;
    /* 9212F: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 92134: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 9213A: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 9213D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9213F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 92141: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 92144: jg 0x92150 */
    if (CC_G(fl)) goto L_92150;
    /* 92146: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* 9214D: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_92150: ;
    /* 92150: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 92156: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 92159: jg 0x92165 */
    if (CC_G(fl)) goto L_92165;
    /* 9215B: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 92162: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_92165: ;
    /* 92165: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92167: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92168: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92169: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9216A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9216C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9216E: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 92173: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 92178: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92179: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9217A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9217B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9217C: mov esp, ebp */
    esp = ebp;
    /* 9217E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9217F: ret  */
    goto Lret;
L_92180: ;
    /* 92180: mov dword ptr [0x557e28], 0x22 */
    U32(0x00557E28u, 0) = (uint32_t)(0x22u);
L_9218A: ;
    /* 9218A: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* 92190: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 92192: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9219A: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 921A1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 921A9: mov dword ptr [0x557e24], ebx */
    U32(0x00557E24u, 0) = (uint32_t)(ebx);
    /* 921AF: jne 0x921e2 */
    if (CC_NE(fl)) goto L_921E2;
    /* 921B1: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 921B7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 921B9: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 921BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 921C0: je 0x921c5 */
    if (CC_E(fl)) goto L_921C5;
    /* 921C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 921C3: jmp 0x921c7 */
    goto L_921C7;
L_921C5: ;
    /* 921C5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_921C7: ;
    /* 921C7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 921CC: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 921D1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 921D6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 921DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 921DD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_921E2: ;
    /* 921E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 921E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 921E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 921E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 921E6: mov esp, ebp */
    esp = ebp;
    /* 921E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 921E9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
