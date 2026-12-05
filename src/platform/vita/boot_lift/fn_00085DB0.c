/* 0x00085DB0 — elevado automáticamente de 744 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00085B70(void);
extern void fn_000860A0(void);
extern void fn_000CC160(void);
extern void fn_000D61A0(void);
extern void fn_000F0D10(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00085DB0(uint32_t edi)
{
    XB_COV(2094);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_85DB0: ;
    /* 85DB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85DB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85DB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85DB3: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 85DB5: mov eax, 0x4aeae8 */
    eax = 0x4AEAE8u;
    /* 85DBA: mov ecx, 4 */
    ecx = 0x4u;
    /* 85DBF: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_85DC2: ;
    /* 85DC2: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 85DC4: cmp dword ptr [ebx + 0x11c], esi */
    (void)lf_sub(&fl, U32((ebx + 0x11Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 85DCA: je 0x85dce */
    if (CC_E(fl)) goto L_85DCE;
    /* 85DCC: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_85DCE: ;
    /* 85DCE: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 85DD3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 85DD4: jne 0x85dc2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_85DC2; }
    /* 85DD6: mov cl, byte ptr [edi + 0xb8] */
    SET_LO8(ecx, U8((edi + 0xB8u), 0));
    /* 85DDC: mov ebx, 1 */
    ebx = 0x1u;
    /* 85DE1: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 85DE3: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 85DE6: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 85DE8: je 0x85e2b */
    if (CC_E(fl)) goto L_85E2B;
    /* 85DEA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85DEC: mov byte ptr [edi + 0xb8], al */
    U8((edi + 0xB8u), 0) = (uint8_t)(LO8(eax));
    /* 85DF2: jne 0x85e08 */
    if (CC_NE(fl)) goto L_85E08;
    /* 85DF4: movzx eax, word ptr [edi + 0x78] */
    eax = U16((edi + 0x78u), 0);
    /* 85DF8: mov dword ptr [edi + 0xa0], 0 */
    U32((edi + 0xA0u), 0) = (uint32_t)(0x0u);
    /* 85E02: mov dword ptr [edi + 0xa8], eax */
    U32((edi + 0xA8u), 0) = (uint32_t)(eax);
L_85E08: ;
    /* 85E08: mov al, byte ptr [0x550e96] */
    SET_LO8(eax, U8(0x00550E96u, 0));
    /* 85E0D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85E0F: je 0x85e1b */
    if (CC_E(fl)) goto L_85E1B;
    /* 85E11: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 85E16: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
L_85E1B: ;
    /* 85E1B: movzx ecx, word ptr [edi + 0x10] */
    ecx = U16((edi + 0x10u), 0);
    /* 85E1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85E20: mov eax, edi */
    eax = edi;
    /* 85E22: call 0x85b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00085B70)(eax, P_U32(esp, 0));
    esp += 4;
    /* 85E27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85E28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85E29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85E2A: ret  */
    goto Lret;
L_85E2B: ;
    /* 85E2B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 85E2D: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 85E32: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 85E37: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85E39: je 0x85f30 */
    if (CC_E(fl)) goto L_85F30;
    /* 85E3F: mov eax, dword ptr [edi + 0xa0] */
    eax = U32((edi + 0xA0u), 0);
    /* 85E45: mov edx, dword ptr [eax*4 + 0x39204c] */
    edx = U32((eax * 4 + 0x39204Cu), 0);
    /* 85E4C: mov ecx, dword ptr [edi + 0xa4] */
    ecx = U32((edi + 0xA4u), 0);
    /* 85E52: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 85E55: mov edx, dword ptr [ecx*4 + 0x39205c] */
    edx = U32((ecx * 4 + 0x39205Cu), 0);
    /* 85E5C: mov cl, byte ptr [edi + 0xac] */
    SET_LO8(ecx, U8((edi + 0xACu), 0));
    /* 85E62: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 85E65: mov edx, dword ptr [edi + 0xb0] */
    edx = U32((edi + 0xB0u), 0);
    /* 85E6B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 85E6D: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 85E70: mov byte ptr [edi + 0xd], cl */
    U8((edi + 0xDu), 0) = (uint8_t)(LO8(ecx));
    /* 85E73: mov byte ptr [edi + 0xe], dl */
    U8((edi + 0xEu), 0) = (uint8_t)(LO8(edx));
    /* 85E76: cmp dword ptr [eax*4 + 0x39204c], ebx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39204Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 85E7D: jne 0x85e91 */
    if (CC_NE(fl)) goto L_85E91;
    /* 85E7F: mov eax, dword ptr [edi + 0xa8] */
    eax = U32((edi + 0xA8u), 0);
    /* 85E85: mov cl, byte ptr [eax*4 + 0x392074] */
    SET_LO8(ecx, U8((eax * 4 + 0x392074u), 0));
    /* 85E8C: mov byte ptr [edi + 0xc], cl */
    U8((edi + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 85E8F: jmp 0x85e9a */
    goto L_85E9A;
L_85E91: ;
    /* 85E91: mov dl, byte ptr [edi + 0xa8] */
    SET_LO8(edx, U8((edi + 0xA8u), 0));
    /* 85E97: mov byte ptr [edi + 0xc], dl */
    U8((edi + 0xCu), 0) = (uint8_t)(LO8(edx));
L_85E9A: ;
    /* 85E9A: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 85EA1: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 85EA9: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 85EAE: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 85EB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85EB5: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 85EBF: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 85EC6: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 85ECE: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 85ED8: jne 0x86094 */
    if (CC_NE(fl)) goto L_86094;
    /* 85EDE: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 85EE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85EE5: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 85EEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85EED: je 0x85f0f */
    if (CC_E(fl)) goto L_85F0F;
    /* 85EEF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85EF0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 85EF5: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 85EFA: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 85EFF: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 85F04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 85F06: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 85F0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85F0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85F0D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85F0E: ret  */
    goto Lret;
L_85F0F: ;
    /* 85F0F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85F11: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 85F16: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 85F1B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 85F20: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 85F25: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 85F27: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 85F2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85F2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85F2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85F2F: ret  */
    goto Lret;
L_85F30: ;
    /* 85F30: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 85F32: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 85F37: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 85F3C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85F3E: je 0x85fd4 */
    if (CC_E(fl)) goto L_85FD4;
    /* 85F44: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 85F49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85F4B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 85F53: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 85F5D: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 85F64: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 85F6C: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 85F76: jne 0x86094 */
    if (CC_NE(fl)) goto L_86094;
    /* 85F7C: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 85F81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85F83: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 85F89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85F8B: je 0x85fb0 */
    if (CC_E(fl)) goto L_85FB0;
    /* 85F8D: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 85F92: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85F93: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 85F98: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 85F9D: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 85FA2: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 85FA7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 85FAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85FAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85FAE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85FAF: ret  */
    goto Lret;
L_85FB0: ;
    /* 85FB0: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 85FB5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85FB7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 85FBC: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 85FC1: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 85FC6: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 85FCB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 85FD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85FD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85FD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85FD3: ret  */
    goto Lret;
L_85FD4: ;
    /* 85FD4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 85FD6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 85FDB: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 85FE0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85FE2: je 0x85ff7 */
    if (CC_E(fl)) goto L_85FF7;
    /* 85FE4: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 85FE7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 85FE9: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 85FEC: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 85FEF: je 0x85ff7 */
    if (CC_E(fl)) goto L_85FF7;
    /* 85FF1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 85FF2: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 85FF5: jmp 0x86015 */
    goto L_86015;
L_85FF7: ;
    /* 85FF7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 85FF9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 85FFE: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 86003: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86005: je 0x8606f */
    if (CC_E(fl)) goto L_8606F;
    /* 86007: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 8600A: mov eax, esi */
    eax = esi;
    /* 8600C: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 86011: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86013: je 0x8606f */
    if (CC_E(fl)) goto L_8606F;
L_86015: ;
    /* 86015: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 86018: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 8601B: mov al, byte ptr [edi + ecx*4 + 0x22] */
    SET_LO8(eax, U8((edi + ecx * 4 + 0x22u), 0));
    /* 8601F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86021: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 86026: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 86028: je 0x8604c */
    if (CC_E(fl)) goto L_8604C;
    /* 8602A: mov edx, dword ptr [0x551080] */
    edx = U32(0x00551080u, 0);
    /* 86030: mov eax, dword ptr [0x551084] */
    eax = U32(0x00551084u, 0);
    /* 86035: and edx, 0xfffffffb */
    edx = lf_logic(&fl, edx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 86038: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86039: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8603A: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8603F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 86044: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 86045: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86046: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 86047: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_8604C: ;
    /* 8604C: mov ecx, dword ptr [0x551080] */
    ecx = U32(0x00551080u, 0);
    /* 86052: mov edx, dword ptr [0x551084] */
    edx = U32(0x00551084u, 0);
    /* 86058: or ecx, 4 */
    ecx = lf_logic(&fl, ecx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8605B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8605C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8605D: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 86062: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 86067: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 86068: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86069: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8606A: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_8606F: ;
    /* 8606F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 86071: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 86076: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8607B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8607D: jne 0x8608d */
    if (CC_NE(fl)) goto L_8608D;
    /* 8607F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 86084: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 86089: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8608B: je 0x86094 */
    if (CC_E(fl)) goto L_86094;
L_8608D: ;
    /* 8608D: mov esi, edi */
    esi = edi;
    /* 8608F: call 0x860a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000860A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_86094: ;
    /* 86094: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 86095: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86096: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 86097: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
