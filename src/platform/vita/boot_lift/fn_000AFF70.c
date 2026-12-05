/* 0x000AFF70 — elevado automáticamente de 589 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000D0510(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AFF70(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2421);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_AFF70: ;
    /* AFF70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFF71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFF72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFF73: mov edi, eax */
    edi = eax;
    /* AFF75: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AFF77: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* AFF7C: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* AFF81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AFF83: je 0xb0103 */
    if (CC_E(fl)) goto L_B0103;
    /* AFF89: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* AFF8D: mov ecx, 3 */
    ecx = 0x3u;
    /* AFF92: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AFF94: ja 0xb01b9 */
    if (CC_A(fl)) goto L_B01B9;
    /* AFF9A: jmp dword ptr [eax*4 + 0xb01c0] */
    switch (eax) {
    case 0: goto L_AFFC7;
    case 1: goto L_AFFA1;
    case 2: goto L_B001D;
    case 3: goto L_B0078;
    default: goto Lret;
    }
L_AFFA1: ;
    /* AFFA1: mov eax, 1 */
    eax = 0x1u;
    /* AFFA6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AFFA8: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* AFFAD: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* AFFB0: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AFFB5: mov eax, 0x27e */
    eax = 0x27Eu;
    /* AFFBA: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* AFFBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AFFC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AFFC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFFC2: jmp 0xd0510 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    esp -= 4;
    goto Lret;
L_AFFC7: ;
    /* AFFC7: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
    /* AFFCA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AFFCF: mov esi, dword ptr [0x3ec080] */
    esi = U32(0x003EC080u, 0);
    /* AFFD5: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AFFD8: mov edi, dword ptr [eax + 0xc8] */
    edi = U32((eax + 0xC8u), 0);
    /* AFFDE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AFFE0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AFFE2: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AFFE5: jg 0xafff1 */
    if (CC_G(fl)) goto L_AFFF1;
    /* AFFE7: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* AFFEE: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AFFF1: ;
    /* AFFF1: mov esi, dword ptr [0x3ec084] */
    esi = U32(0x003EC084u, 0);
    /* AFFF7: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AFFFA: jg 0xb0006 */
    if (CC_G(fl)) goto L_B0006;
    /* AFFFC: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0003: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B0006: ;
    /* B0006: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B0008: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0009: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B000A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B000B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* B000D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B000F: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0014: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0019: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B001A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B001B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B001C: ret  */
    goto Lret;
L_B001D: ;
    /* B001D: mov dword ptr [edi + 0x28], 4 */
    U32((edi + 0x28u), 0) = (uint32_t)(0x4u);
    /* B0024: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B002A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B002D: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* B0033: mov edi, dword ptr [eax + 0x11c] */
    edi = U32((eax + 0x11Cu), 0);
    /* B0039: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B003B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B003D: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0040: jg 0xb004c */
    if (CC_G(fl)) goto L_B004C;
    /* B0042: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0049: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B004C: ;
    /* B004C: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* B0052: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0055: jg 0xb0061 */
    if (CC_G(fl)) goto L_B0061;
    /* B0057: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B005E: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B0061: ;
    /* B0061: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* B0063: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0064: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0065: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0066: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* B0068: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B006A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B006F: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0074: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0075: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0076: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0077: ret  */
    goto Lret;
L_B0078: ;
    /* B0078: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* B007D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B007F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B0087: mov dword ptr [0x557e28], 0x26 */
    U32(0x00557E28u, 0) = (uint32_t)(0x26u);
    /* B0091: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B0098: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B00A0: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* B00A6: jne 0xb01b9 */
    if (CC_NE(fl)) goto L_B01B9;
    /* B00AC: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* B00B2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* B00B4: mov eax, 1 */
    eax = 0x1u;
    /* B00B9: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* B00BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B00C0: je 0xb00e2 */
    if (CC_E(fl)) goto L_B00E2;
    /* B00C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B00C3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B00C8: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B00CD: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B00D2: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B00D7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B00D9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B00DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B00DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B00E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B00E1: ret  */
    goto Lret;
L_B00E2: ;
    /* B00E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B00E4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B00E9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B00EE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B00F3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B00F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B00FA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B00FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0100: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0101: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0102: ret  */
    goto Lret;
L_B0103: ;
    /* B0103: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0105: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B010A: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* B010F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0111: je 0xb016e */
    if (CC_E(fl)) goto L_B016E;
    /* B0113: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B0119: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B011C: mov esi, dword ptr [0x3ec080] */
    esi = U32(0x003EC080u, 0);
    /* B0122: mov ebx, dword ptr [eax + 0xc8] */
    ebx = U32((eax + 0xC8u), 0);
    /* B0128: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B012A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B012C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B012F: jg 0xb013b */
    if (CC_G(fl)) goto L_B013B;
    /* B0131: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0138: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B013B: ;
    /* B013B: mov esi, dword ptr [0x3ec084] */
    esi = U32(0x003EC084u, 0);
    /* B0141: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0144: jg 0xb0150 */
    if (CC_G(fl)) goto L_B0150;
    /* B0146: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B014D: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B0150: ;
    /* B0150: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B0152: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0153: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0154: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0155: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* B0157: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0159: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B015E: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0163: mov dword ptr [edi + 0x28], 3 */
    U32((edi + 0x28u), 0) = (uint32_t)(0x3u);
    /* B016A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B016B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B016C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B016D: ret  */
    goto Lret;
L_B016E: ;
    /* B016E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0170: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0175: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* B017A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B017C: je 0xb0192 */
    if (CC_E(fl)) goto L_B0192;
    /* B017E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0180: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* B0184: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B0187: je 0xb0192 */
    if (CC_E(fl)) goto L_B0192;
    /* B0189: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B018A: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* B018E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B018F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0190: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0191: ret  */
    goto Lret;
L_B0192: ;
    /* B0192: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0194: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0199: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* B019E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B01A0: je 0xb01b9 */
    if (CC_E(fl)) goto L_B01B9;
    /* B01A2: movzx ecx, word ptr [edi + 6] */
    ecx = U16((edi + 0x6u), 0);
    /* B01A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B01A8: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* B01AC: movzx edx, ax */
    edx = LO16(eax);
    /* B01AF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B01B0: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B01B2: jge 0xb01b9 */
    if (CC_GE(fl)) goto L_B01B9;
    /* B01B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B01B5: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
L_B01B9: ;
    /* B01B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B01BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B01BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B01BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
