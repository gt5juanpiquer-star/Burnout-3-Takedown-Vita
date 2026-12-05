/* 0x003396FA — elevado automáticamente de 2429 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_00339D1A(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003396FA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8031);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1264), esp;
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
    esp = lf_base + 1264 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3396FA: ;
    /* 3396FA: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 339700: jmp 0x339e63 */
    goto L_339E63;
L_339E63: ;
    /* 339E63: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E64: mov ebp, esp */
    ebp = esp;
    /* 339E66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E67: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339E69: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339E6B: je 0x339e76 */
    if (CC_E(fl)) goto L_339E76;
    /* 339E6D: cmp word ptr [ecx + 0xd32], bx */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 339E74: ja 0x339e88 */
    if (CC_A(fl)) goto L_339E88;
L_339E76: ;
    /* 339E76: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 339E7B: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339E80: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 339E83: jmp 0x339f27 */
    goto L_339F27;
L_339E88: ;
    /* 339E88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E89: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339E8C: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 339E91: mov esi, eax */
    esi = eax;
    /* 339E93: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339E95: jne 0x339e9f */
    if (CC_NE(fl)) goto L_339E9F;
L_339E97: ;
    /* 339E97: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 339E9A: jmp 0x339f26 */
    goto L_339F26;
L_339E9F: ;
    /* 339E9F: cmp dword ptr [ebp + 0xc], 0x8004667e */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x8004667Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 339EA6: je 0x339eef */
    if (CC_E(fl)) goto L_339EEF;
    /* 339EA8: cmp dword ptr [ebp + 0xc], 0x4004667f */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4004667Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 339EAF: je 0x339eb8 */
    if (CC_E(fl)) goto L_339EB8;
    /* 339EB1: mov ebx, 0x273a */
    ebx = 0x273Au;
    /* 339EB6: jmp 0x339f0e */
    goto L_339F0E;
L_339EB8: ;
    /* 339EB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339EB9: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 339EBF: test byte ptr [esi + 0xc], 2 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 339EC3: jne 0x339edc */
    if (CC_NE(fl)) goto L_339EDC;
    /* 339EC5: lea edx, [esi + 0x24] */
    edx = (esi + 0x24u);
    /* 339EC8: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 339ECA: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 339ECC: jne 0x339ed2 */
    if (CC_NE(fl)) goto L_339ED2;
    /* 339ECE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 339ED0: jmp 0x339edf */
    goto L_339EDF;
L_339ED2: ;
    /* 339ED2: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 339ED5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 339ED7: jne 0x339edf */
    if (CC_NE(fl)) goto L_339EDF;
    /* 339ED9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 339EDA: jmp 0x339edf */
    goto L_339EDF;
L_339EDC: ;
    /* 339EDC: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
L_339EDF: ;
    /* 339EDF: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 339EE2: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 339EE4: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 339EE6: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 339EEC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 339EED: jmp 0x339f0e */
    goto L_339F0E;
L_339EEF: ;
    /* 339EEF: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 339EF2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 339EF4: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 339EF6: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 339EF8: mov eax, 0x40000 */
    eax = 0x40000u;
    /* 339EFD: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339EFF: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339F01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339F02: push 0xfffbffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFBFFFFu;
    /* 339F07: mov ecx, esi */
    ecx = esi;
    /* 339F09: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_339F0E: ;
    /* 339F0E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339F10: mov dword ptr [esi + 8], 0x2b434f53 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 339F17: je 0x339f24 */
    if (CC_E(fl)) goto L_339F24;
    /* 339F19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339F1A: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339F1F: jmp 0x339e97 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_339E97; }
L_339F24: ;
    /* 339F24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_339F26: ;
    /* 339F26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_339F27: ;
    /* 339F27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 339F28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 339F29: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
