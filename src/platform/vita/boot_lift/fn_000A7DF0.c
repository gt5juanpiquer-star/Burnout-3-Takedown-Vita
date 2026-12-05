/* 0x000A7DF0 — elevado automáticamente de 820 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000A8720(void);
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000D0510(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000F21B0(void);
extern void fn_00141350(void);
extern void fn_001BE9A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A7DF0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2358);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_A7DF0: ;
    /* A7DF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7DF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7DF2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7DF3: mov ebp, dword ptr [0x551084] */
    ebp = U32(0x00551084u, 0);
    /* A7DF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7DFA: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* A7E00: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7E01: mov edi, eax */
    edi = eax;
    /* A7E03: movzx eax, word ptr [edi + 0x2c] */
    eax = U16((edi + 0x2Cu), 0);
    /* A7E07: mov cl, byte ptr [edi + eax*8 + 0x34] */
    SET_LO8(ecx, U8((edi + eax * 8 + 0x34u), 0));
    /* A7E0B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A7E0D: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* A7E0F: je 0xa7e16 */
    if (CC_E(fl)) goto L_A7E16;
    /* A7E11: and esi, 0xfffffffb */
    esi = lf_logic(&fl, esi & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* A7E14: jmp 0xa7e19 */
    goto L_A7E19;
L_A7E16: ;
    /* A7E16: or esi, 4 */
    esi = lf_logic(&fl, esi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_A7E19: ;
    /* A7E19: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A7E1E: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A7E23: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7E24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7E25: mov ebp, 3 */
    ebp = 0x3u;
    /* A7E2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7E2B: mov edx, ebp */
    edx = ebp;
    /* A7E2D: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A7E32: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7E34: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A7E39: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A7E3E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7E40: je 0xa8030 */
    if (CC_E(fl)) goto L_A8030;
    /* A7E46: movzx eax, word ptr [edi + 0x2c] */
    eax = U16((edi + 0x2Cu), 0);
    /* A7E4A: cmp byte ptr [edi + eax*8 + 0x34], bl */
    (void)lf_sub(&fl, U8((edi + eax * 8 + 0x34u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* A7E4E: jne 0xa8030 */
    if (CC_NE(fl)) goto L_A8030;
    /* A7E54: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7E57: ja 0xa811e */
    if (CC_A(fl)) goto L_A811E;
    /* A7E5D: jmp dword ptr [eax*4 + 0xa8124] */
    switch (eax) {
    case 0: goto L_A7E64;
    case 1: goto L_A7F65;
    case 2: goto L_A7E70;
    case 3: goto L_A7FA9;
    case 4: goto L_A8021;
    default: goto Lret;
    }
L_A7E64: ;
    /* A7E64: movzx ecx, word ptr [edi + 0x28] */
    ecx = U16((edi + 0x28u), 0);
    /* A7E68: cmp dword ptr [edi + 0x464], ecx */
    (void)lf_sub(&fl, U32((edi + 0x464u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A7E6E: jne 0xa7e7f */
    if (CC_NE(fl)) goto L_A7E7F;
L_A7E70: ;
    /* A7E70: mov dword ptr [0x557e28], 0x2c */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Cu);
    /* A7E7A: jmp 0xa80ca */
    goto L_A80CA;
L_A7E7F: ;
    /* A7E7F: lea edx, [edi + 4] */
    edx = (edi + 0x4u);
    /* A7E82: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7E83: mov edx, edi */
    edx = edi;
    /* A7E85: mov ecx, 0xa9810 */
    ecx = 0xA9810u;
    /* A7E8A: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* A7E8F: mov byte ptr [edi + 0x45d], 4 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x4u);
    /* A7E96: call 0x1be9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE9A0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* A7E9B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A7E9D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7E9F: jne 0xa7efd */
    if (CC_NE(fl)) goto L_A7EFD;
    /* A7EA1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A7EA6: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A7EAC: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* A7EAF: mov edi, dword ptr [eax + 0x144] */
    edi = U32((eax + 0x144u), 0);
    /* A7EB5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A7EB7: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A7EBA: jg 0xa7ec6 */
    if (CC_G(fl)) goto L_A7EC6;
    /* A7EBC: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A7EC3: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A7EC6: ;
    /* A7EC6: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A7ECC: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A7ECF: jg 0xa7edb */
    if (CC_G(fl)) goto L_A7EDB;
    /* A7ED1: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A7ED8: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A7EDB: ;
    /* A7EDB: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A7EDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7EDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7EDF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7EE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7EE1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7EE3: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A7EE8: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A7EED: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A7EF2: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A7EF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7EF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7EF9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7EFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7EFB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A7EFC: ret  */
    goto Lret;
L_A7EFD: ;
    /* A7EFD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A7F03: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A7F06: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A7F0C: mov esi, dword ptr [eax + 0x14c] */
    esi = U32((eax + 0x14Cu), 0);
    /* A7F12: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A7F14: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A7F17: jg 0xa7f23 */
    if (CC_G(fl)) goto L_A7F23;
    /* A7F19: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A7F20: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A7F23: ;
    /* A7F23: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A7F29: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A7F2C: jg 0xa7f38 */
    if (CC_G(fl)) goto L_A7F38;
    /* A7F2E: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* A7F35: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A7F38: ;
    /* A7F38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F3A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F3C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A7F3E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7F40: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A7F45: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A7F4A: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A7F4F: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A7F54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F55: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A7F57: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F58: mov edx, ebp */
    edx = ebp;
    /* A7F5A: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A7F5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7F60: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7F61: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7F62: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7F63: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A7F64: ret  */
    goto Lret;
L_A7F65: ;
    /* A7F65: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F66: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A7F68: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A7F6D: mov byte ptr [edi + 0x45d], 5 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x5u);
    /* A7F74: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A7F79: mov eax, 0x27e */
    eax = 0x27Eu;
    /* A7F7E: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A7F83: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* A7F88: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A7F8D: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A7F92: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F93: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* A7F98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7F99: mov edx, 0xf */
    edx = 0xFu;
    /* A7F9E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A7FA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7FA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7FA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7FA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7FA7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A7FA8: ret  */
    goto Lret;
L_A7FA9: ;
    /* A7FA9: mov byte ptr [edi + 0x45d], 7 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x7u);
    /* A7FB0: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A7FB6: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A7FB9: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* A7FBF: mov edi, dword ptr [eax + 0x11c] */
    edi = U32((eax + 0x11Cu), 0);
    /* A7FC5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A7FC7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A7FC9: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A7FCC: jg 0xa7fd8 */
    if (CC_G(fl)) goto L_A7FD8;
    /* A7FCE: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A7FD5: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A7FD8: ;
    /* A7FD8: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* A7FDE: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A7FE1: jg 0xa7fed */
    if (CC_G(fl)) goto L_A7FED;
    /* A7FE3: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A7FEA: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A7FED: ;
    /* A7FED: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* A7FEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7FF0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7FF1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7FF2: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* A7FF4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7FF6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A7FFB: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A8000: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A8005: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A800A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A800B: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* A8010: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8011: mov edx, 0xc */
    edx = 0xCu;
    /* A8016: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A801B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A801C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A801D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A801E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A801F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A8020: ret  */
    goto Lret;
L_A8021: ;
    /* A8021: mov dword ptr [0x557e28], 0x2a */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Au);
    /* A802B: jmp 0xa80ca */
    goto L_A80CA;
L_A8030: ;
    /* A8030: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A8032: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A8037: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A803C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A803E: je 0xa805d */
    if (CC_E(fl)) goto L_A805D;
    /* A8040: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A8046: je 0xa8052 */
    if (CC_E(fl)) goto L_A8052;
    /* A8048: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A804D: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A8052: ;
    /* A8052: call 0xa8720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8720)(edi);
    /* A8057: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A8058: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A8059: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A805A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A805B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A805C: ret  */
    goto Lret;
L_A805D: ;
    /* A805D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A805F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A8064: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A8069: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A806B: je 0xa8083 */
    if (CC_E(fl)) goto L_A8083;
    /* A806D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A806F: mov ax, word ptr [edi + 0x2c] */
    SET_LO16(eax, U16((edi + 0x2Cu), 0));
    /* A8073: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* A8076: je 0xa8083 */
    if (CC_E(fl)) goto L_A8083;
    /* A8078: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A8079: mov word ptr [edi + 0x2c], ax */
    U16((edi + 0x2Cu), 0) = (uint16_t)(LO16(eax));
    /* A807D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A807E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A807F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A8080: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A8081: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A8082: ret  */
    goto Lret;
L_A8083: ;
    /* A8083: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A8085: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A808A: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A808F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A8091: je 0xa80b0 */
    if (CC_E(fl)) goto L_A80B0;
    /* A8093: movzx ecx, word ptr [edi + 0x2e] */
    ecx = U16((edi + 0x2Eu), 0);
    /* A8097: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A8099: mov ax, word ptr [edi + 0x2c] */
    SET_LO16(eax, U16((edi + 0x2Cu), 0));
    /* A809D: movzx edx, ax */
    edx = LO16(eax);
    /* A80A0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A80A1: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A80A3: jge 0xa80b0 */
    if (CC_GE(fl)) goto L_A80B0;
    /* A80A5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A80A6: mov word ptr [edi + 0x2c], ax */
    U16((edi + 0x2Cu), 0) = (uint16_t)(LO16(eax));
    /* A80AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A80AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A80AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A80AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A80AE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A80AF: ret  */
    goto Lret;
L_A80B0: ;
    /* A80B0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A80B2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A80B7: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A80BC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A80BE: je 0xa811e */
    if (CC_E(fl)) goto L_A811E;
    /* A80C0: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
L_A80CA: ;
    /* A80CA: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A80D0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A80D8: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A80DE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A80E6: mov dword ptr [0x557e24], ebp */
    U32(0x00557E24u, 0) = (uint32_t)(ebp);
    /* A80EC: jne 0xa811e */
    if (CC_NE(fl)) goto L_A811E;
    /* A80EE: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A80F4: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A80FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A80FC: je 0xa8102 */
    if (CC_E(fl)) goto L_A8102;
    /* A80FE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A8100: jmp 0xa8103 */
    goto L_A8103;
L_A8102: ;
    /* A8102: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A8103: ;
    /* A8103: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A8108: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A810D: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A8112: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A8114: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A8119: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A811E: ;
    /* A811E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A811F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A8120: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A8121: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A8122: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A8123: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
