/* 0x00099E90 — elevado automáticamente de 648 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_0009A6A0(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00099E90(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2259);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_99E90: ;
    /* 99E90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99E91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99E92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99E93: mov edi, eax */
    edi = eax;
    /* 99E95: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 99E97: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 99E9C: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 99EA1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99EA3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99EA5: je 0x99fda */
    if (CC_E(fl)) goto L_99FDA;
    /* 99EAB: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 99EAE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99EB0: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 99EB6: je 0x99ecd */
    if (CC_E(fl)) goto L_99ECD;
    /* 99EB8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99EBA: jl 0x99ecd */
    if (CC_L(fl)) goto L_99ECD;
    /* 99EBC: movzx edx, byte ptr [edi + 0x14] */
    edx = U8((edi + 0x14u), 0);
    /* 99EC0: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 99EC2: jg 0x99ecd */
    if (CC_G(fl)) goto L_99ECD;
    /* 99EC4: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99EC7: jne 0x99fda */
    if (CC_NE(fl)) goto L_99FDA;
L_99ECD: ;
    /* 99ECD: cmp dword ptr [edi + 0x6e8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x6E8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99ED3: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 99ED6: mov byte ptr [edi + 0x701], cl */
    U8((edi + 0x701u), 0) = (uint8_t)(LO8(ecx));
    /* 99EDC: cmp dword ptr [edi + 0x6ec], ebx */
    (void)lf_sub(&fl, U32((edi + 0x6ECu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99EE2: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 99EE8: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 99EEB: mov byte ptr [edi + 0x702], dl */
    U8((edi + 0x702u), 0) = (uint8_t)(LO8(edx));
    /* 99EF1: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 99EF4: mov edx, dword ptr [edi + 0x6ec] */
    edx = U32((edi + 0x6ECu), 0);
    /* 99EFA: mov ecx, dword ptr [edi + edx*8 + 0x120] */
    ecx = U32((edi + edx * 8 + 0x120u), 0);
    /* 99F01: mov edx, dword ptr [edi + edx*8 + 0x124] */
    edx = U32((edi + edx * 8 + 0x124u), 0);
    /* 99F08: mov eax, dword ptr [edi + 0xf0] */
    eax = U32((edi + 0xF0u), 0);
    /* 99F0E: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 99F11: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 99F14: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 99F1A: mov eax, dword ptr [edi + 0x6f0] */
    eax = U32((edi + 0x6F0u), 0);
    /* 99F20: mov byte ptr [ecx + 0x1f], bl */
    U8((ecx + 0x1Fu), 0) = (uint8_t)(LO8(ebx));
    /* 99F23: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 99F26: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 99F2E: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 99F31: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99F33: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 99F36: mov eax, dword ptr [edi + 0x6f4] */
    eax = U32((edi + 0x6F4u), 0);
    /* 99F3C: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 99F42: mov eax, dword ptr [edi + eax*4 + 0xc4] */
    eax = U32((edi + eax * 4 + 0xC4u), 0);
    /* 99F49: mov byte ptr [ecx + 0x1d], bl */
    U8((ecx + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 99F4C: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 99F4F: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 99F52: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99F54: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 99F57: mov edi, dword ptr [edi + 0xf0] */
    edi = U32((edi + 0xF0u), 0);
    /* 99F5D: movzx ecx, byte ptr [0x45bd7c] */
    ecx = U8(0x0045BD7Cu, 0);
    /* 99F64: mov byte ptr [edi + 0x1b], bl */
    U8((edi + 0x1Bu), 0) = (uint8_t)(LO8(ebx));
    /* 99F67: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 99F6A: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 99F6D: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 99F6F: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
    /* 99F72: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 99F79: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99F7F: mov eax, 1 */
    eax = 0x1u;
    /* 99F84: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 99F89: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 99F8F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 99F97: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 99FA1: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 99FA7: jne 0x99fd3 */
    if (CC_NE(fl)) goto L_99FD3;
    /* 99FA9: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99FAF: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 99FB4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99FB5: je 0x99fd7 */
    if (CC_E(fl)) goto L_99FD7;
    /* 99FB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_99FB8: ;
    /* 99FB8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 99FBD: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 99FC2: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 99FC7: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 99FCC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99FCE: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_99FD3: ;
    /* 99FD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99FD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99FD5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99FD6: ret  */
    goto Lret;
L_99FD7: ;
    /* 99FD7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99FD8: jmp 0x99fb8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_99FB8; }
L_99FDA: ;
    /* 99FDA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 99FDC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 99FE1: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 99FE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99FE8: je 0x9a079 */
    if (CC_E(fl)) goto L_9A079;
    /* 99FEE: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 99FF4: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 99FFC: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 9A006: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9A00C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9A014: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 9A01E: jne 0x99fd3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_99FD3; }
    /* 9A020: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A026: mov eax, 1 */
    eax = 0x1u;
    /* 9A02B: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 9A030: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A031: je 0x9a056 */
    if (CC_E(fl)) goto L_9A056;
    /* 9A033: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A034: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 9A039: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A03E: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9A043: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9A048: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9A04D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9A052: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A053: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A054: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A055: ret  */
    goto Lret;
L_9A056: ;
    /* 9A056: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9A05B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A05C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A061: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9A066: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9A06B: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9A070: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9A075: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A076: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A077: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A078: ret  */
    goto Lret;
L_9A079: ;
    /* 9A079: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 9A07C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A07E: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9A084: je 0x9a097 */
    if (CC_E(fl)) goto L_9A097;
    /* 9A086: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A088: jl 0x9a097 */
    if (CC_L(fl)) goto L_9A097;
    /* 9A08A: movzx edx, byte ptr [edi + 0x14] */
    edx = U8((edi + 0x14u), 0);
    /* 9A08E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A090: jg 0x9a097 */
    if (CC_G(fl)) goto L_9A097;
    /* 9A092: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A095: jne 0x9a0db */
    if (CC_NE(fl)) goto L_9A0DB;
L_9A097: ;
    /* 9A097: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A099: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A09E: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9A0A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A0A5: je 0x9a0bb */
    if (CC_E(fl)) goto L_9A0BB;
    /* 9A0A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A0A9: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* 9A0AD: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9A0B0: je 0x9a0bb */
    if (CC_E(fl)) goto L_9A0BB;
    /* 9A0B2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A0B3: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 9A0B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A0B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A0B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A0BA: ret  */
    goto Lret;
L_9A0BB: ;
    /* 9A0BB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A0BD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A0C2: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9A0C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A0C9: je 0x9a0db */
    if (CC_E(fl)) goto L_9A0DB;
    /* 9A0CB: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 9A0CE: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 9A0D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A0D5: jne 0x99fd3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_99FD3; }
L_9A0DB: ;
    /* 9A0DB: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* 9A0DF: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 9A0E2: cmp byte ptr [edi + eax*4 + 0x16], bl */
    (void)lf_sub(&fl, U8((edi + eax * 4 + 0x16u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A0E6: jne 0x99fd3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_99FD3; }
    /* 9A0EC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A0EE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A0F3: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 9A0F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A0FA: jne 0x9a10e */
    if (CC_NE(fl)) goto L_9A10E;
    /* 9A0FC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A101: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 9A106: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A108: je 0x99fd3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_99FD3; }
L_9A10E: ;
    /* 9A10E: mov eax, edi */
    eax = edi;
    /* 9A110: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A111: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A112: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A113: jmp 0x9a6a0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0009A6A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
