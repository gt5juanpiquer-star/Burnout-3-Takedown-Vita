/* 0x000D1A50 — elevado automáticamente de 414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_000178E0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000D2410(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000D1A50(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2695);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D1A50: ;
    /* D1A50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1A51: mov al, byte ptr [edi + 0xa] */
    SET_LO8(eax, U8((edi + 0xAu), 0));
    /* D1A54: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1A56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1A57: mov bl, byte ptr [esp + 0xc] */
    SET_LO8(ebx, P_U8((esp + 0xCu), 0));
    /* D1A5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1A5C: je 0xd1ac1 */
    if (CC_E(fl)) goto L_D1AC1;
    /* D1A5E: mov al, byte ptr [edi + 0x90] */
    SET_LO8(eax, U8((edi + 0x90u), 0));
    /* D1A64: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1A66: je 0xd1ac1 */
    if (CC_E(fl)) goto L_D1AC1;
    /* D1A68: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* D1A6A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* D1A6F: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* D1A74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1A76: je 0xd1a86 */
    if (CC_E(fl)) goto L_D1A86;
    /* D1A78: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1A7A: mov ax, word ptr [edi + 0xc] */
    SET_LO16(eax, U16((edi + 0xCu), 0));
    /* D1A7E: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* D1A81: je 0xd1a86 */
    if (CC_E(fl)) goto L_D1A86;
    /* D1A83: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1A84: jmp 0xd1aa9 */
    goto L_D1AA9;
L_D1A86: ;
    /* D1A86: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* D1A88: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* D1A8D: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* D1A92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1A94: je 0xd1acc */
    if (CC_E(fl)) goto L_D1ACC;
    /* D1A96: movzx edx, word ptr [edi + 0xe] */
    edx = U16((edi + 0xEu), 0);
    /* D1A9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1A9C: mov ax, word ptr [edi + 0xc] */
    SET_LO16(eax, U16((edi + 0xCu), 0));
    /* D1AA0: movzx ecx, ax */
    ecx = LO16(eax);
    /* D1AA3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1AA4: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D1AA6: jge 0xd1acc */
    if (CC_GE(fl)) goto L_D1ACC;
    /* D1AA8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_D1AA9: ;
    /* D1AA9: mov word ptr [edi + 0xc], ax */
    U16((edi + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* D1AAD: cmp byte ptr [edi + 0x90], 6 */
    (void)lf_sub(&fl, U8((edi + 0x90u), 0), 0x6u, 0xFFu, 0x80u);
    /* D1AB4: jne 0xd1ac1 */
    if (CC_NE(fl)) goto L_D1AC1;
    /* D1AB6: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
    /* D1ABA: mov ecx, edi */
    ecx = edi;
    /* D1ABC: call 0xd2410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D2410)(eax, ecx);
L_D1AC1: ;
    /* D1AC1: mov eax, 0xd */
    eax = 0xDu;
    /* D1AC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1AC7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1AC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1AC9: ret 8 */
    goto Lret;
L_D1ACC: ;
    /* D1ACC: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* D1ACE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* D1AD3: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* D1AD8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1ADA: je 0xd1ae7 */
    if (CC_E(fl)) goto L_D1AE7;
    /* D1ADC: mov eax, 0xc */
    eax = 0xCu;
    /* D1AE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1AE2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1AE3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1AE4: ret 8 */
    goto Lret;
L_D1AE7: ;
    /* D1AE7: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* D1AEB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1AED: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* D1AF2: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* D1AF4: jne 0xd1afd */
    if (CC_NE(fl)) goto L_D1AFD;
    /* D1AF6: call 0x178e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178E0)(esi);
    /* D1AFB: jmp 0xd1b02 */
    goto L_D1B02;
L_D1AFD: ;
    /* D1AFD: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
L_D1B02: ;
    /* D1B02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1B04: je 0xd1ac1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1B06: movsx ecx, byte ptr [edi + 0x90] */
    ecx = SX8(U8((edi + 0x90u), 0));
    /* D1B0D: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
    /* D1B11: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1B12: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D1B15: ja 0xd1ac1 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1B17: jmp dword ptr [ecx*4 + 0xd1bf0] */
    switch (ecx) {
    case 0: goto L_D1B1E;
    case 1: goto L_D1B39;
    case 2: goto L_D1B48;
    case 3: goto L_D1B5F;
    case 4: goto L_D1B76;
    case 5: goto L_D1BB2;
    case 6: goto L_D1B86;
    case 7: goto L_D1B91;
    case 8: goto L_D1B9C;
    case 9: goto L_D1BA7;
    default: goto Lret;
    }
L_D1B1E: ;
    /* D1B1E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D1B21: je 0xd1b31 */
    if (CC_E(fl)) goto L_D1B31;
    /* D1B23: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1B24: jne 0xd1ac1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1B26: mov eax, 1 */
    eax = 0x1u;
    /* D1B2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B2D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B2E: ret 8 */
    goto Lret;
L_D1B31: ;
    /* D1B31: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1B33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B35: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B36: ret 8 */
    goto Lret;
L_D1B39: ;
    /* D1B39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1B3B: jne 0xd1ac1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1AC1; }
L_D1B3D: ;
    /* D1B3D: mov eax, 2 */
    eax = 0x2u;
    /* D1B42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B43: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B44: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B45: ret 8 */
    goto Lret;
L_D1B48: ;
    /* D1B48: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D1B4B: je 0xd1b3d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_D1B3D; }
    /* D1B4D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1B4E: jne 0xd1ac1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1B54: mov eax, 3 */
    eax = 0x3u;
    /* D1B59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B5B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B5C: ret 8 */
    goto Lret;
L_D1B5F: ;
    /* D1B5F: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D1B62: je 0xd1b86 */
    if (CC_E(fl)) goto L_D1B86;
    /* D1B64: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1B65: jne 0xd1ac1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1B6B: mov eax, 5 */
    eax = 0x5u;
    /* D1B70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B72: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B73: ret 8 */
    goto Lret;
L_D1B76: ;
    /* D1B76: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D1B79: ja 0xd1ac1 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1B7F: jmp dword ptr [eax*4 + 0xd1c08] */
    switch (eax) {
    case 0: goto L_D1B86;
    case 1: goto L_D1B91;
    case 2: goto L_D1B9C;
    case 3: goto L_D1BA7;
    default: goto Lret;
    }
L_D1B86: ;
    /* D1B86: mov eax, 4 */
    eax = 0x4u;
    /* D1B8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B8C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B8D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B8E: ret 8 */
    goto Lret;
L_D1B91: ;
    /* D1B91: mov eax, 6 */
    eax = 0x6u;
    /* D1B96: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1B97: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1B98: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1B99: ret 8 */
    goto Lret;
L_D1B9C: ;
    /* D1B9C: mov eax, 7 */
    eax = 0x7u;
    /* D1BA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1BA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1BA3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1BA4: ret 8 */
    goto Lret;
L_D1BA7: ;
    /* D1BA7: mov eax, 8 */
    eax = 0x8u;
    /* D1BAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1BAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1BAE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1BAF: ret 8 */
    goto Lret;
L_D1BB2: ;
    /* D1BB2: mov cl, byte ptr [edi + eax*8 + 0x14] */
    SET_LO8(ecx, U8((edi + eax * 8 + 0x14u), 0));
    /* D1BB6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D1BB8: jne 0xd1ac1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1BBE: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D1BC1: je 0xd1be3 */
    if (CC_E(fl)) goto L_D1BE3;
    /* D1BC3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1BC4: je 0xd1bd8 */
    if (CC_E(fl)) goto L_D1BD8;
    /* D1BC6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1BC7: jne 0xd1ac1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1AC1; }
    /* D1BCD: mov eax, 0xb */
    eax = 0xBu;
    /* D1BD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1BD3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1BD4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1BD5: ret 8 */
    goto Lret;
L_D1BD8: ;
    /* D1BD8: mov eax, 0xa */
    eax = 0xAu;
    /* D1BDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1BDE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1BDF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1BE0: ret 8 */
    goto Lret;
L_D1BE3: ;
    /* D1BE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1BE4: mov eax, 9 */
    eax = 0x9u;
    /* D1BE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1BEA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D1BEB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
