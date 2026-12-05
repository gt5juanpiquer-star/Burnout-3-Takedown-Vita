/* 0x000B2B00 — elevado automáticamente de 814 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017AA0(void);
extern void fn_000B2E30(void);
extern void fn_000CC160(void);
extern void fn_000D61A0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_00157E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000B2B00(uint32_t edi)
{
    XB_COV(2446);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_B2B00: ;
    /* B2B00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2B01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2B02: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2B03: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2B05: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* B2B0A: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* B2B0F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B2B11: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2B13: je 0xb2c7b */
    if (CC_E(fl)) goto L_B2C7B;
    /* B2B19: movzx eax, word ptr [edi + 0x18] */
    eax = U16((edi + 0x18u), 0);
    /* B2B1D: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* B2B20: cmp byte ptr [edi + ecx*4 + 0x2a], bl */
    (void)lf_sub(&fl, U8((edi + ecx * 4 + 0x2Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2B24: jne 0xb2c7b */
    if (CC_NE(fl)) goto L_B2C7B;
    /* B2B2A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2B2B: je 0xb2be2 */
    if (CC_E(fl)) goto L_B2BE2;
    /* B2B31: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2B32: jne 0xb2e2a */
    if (CC_NE(fl)) goto L_B2E2A;
    /* B2B38: mov edx, dword ptr [edi + 0x64c] */
    edx = U32((edi + 0x64Cu), 0);
    /* B2B3E: mov dword ptr [edi + 4], 2 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x2u);
    /* B2B45: mov eax, dword ptr [edi + edx*8 + 0x178] */
    eax = U32((edi + edx * 8 + 0x178u), 0);
    /* B2B4C: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* B2B4F: mov ecx, dword ptr [edi + edx*8 + 0x17c] */
    ecx = U32((edi + edx * 8 + 0x17Cu), 0);
    /* B2B56: mov edx, ecx */
    edx = ecx;
    /* B2B58: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2B59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2B5A: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* B2B5D: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B2B62: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B2B6A: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* B2B6D: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* B2B70: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* B2B77: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* B2B7C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B2B7F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* B2B81: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* B2B87: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* B2B8D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B2B95: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* B2B9F: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* B2BA5: jne 0xb2e2a */
    if (CC_NE(fl)) goto L_B2E2A;
    /* B2BAB: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2BB1: mov eax, 1 */
    eax = 0x1u;
    /* B2BB6: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* B2BBB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2BBC: jne 0xb2c5b */
    if (CC_NE(fl)) goto L_B2C5B;
L_B2BC2: ;
    /* B2BC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2BC3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B2BC8: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B2BCD: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B2BD2: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B2BD7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2BD9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B2BDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2BDF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2BE0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B2BE1: ret  */
    goto Lret;
L_B2BE2: ;
    /* B2BE2: mov edx, dword ptr [edi + 0x648] */
    edx = U32((edi + 0x648u), 0);
    /* B2BE8: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B2BF0: mov eax, 1 */
    eax = 0x1u;
    /* B2BF5: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* B2BF8: mov ecx, dword ptr [edi + edx*8 + 0x80] */
    ecx = U32((edi + edx * 8 + 0x80u), 0);
    /* B2BFF: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* B2C02: mov edx, dword ptr [edi + edx*8 + 0x84] */
    edx = U32((edi + edx * 8 + 0x84u), 0);
    /* B2C09: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* B2C0C: mov dword ptr [edi + 0x10], ebx */
    U32((edi + 0x10u), 0) = (uint32_t)(ebx);
    /* B2C0F: mov dword ptr [edi + 0x14], ebx */
    U32((edi + 0x14u), 0) = (uint32_t)(ebx);
    /* B2C12: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* B2C19: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* B2C1F: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2C25: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* B2C2B: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* B2C31: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B2C39: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* B2C43: jne 0xb2e2a */
    if (CC_NE(fl)) goto L_B2E2A;
    /* B2C49: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2C4F: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* B2C54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2C55: je 0xb2bc2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B2BC2; }
L_B2C5B: ;
    /* B2C5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2C5C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B2C61: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B2C66: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B2C6B: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B2C70: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2C72: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B2C77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2C78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2C79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B2C7A: ret  */
    goto Lret;
L_B2C7B: ;
    /* B2C7B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2C7D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2C82: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* B2C87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2C89: je 0xb2cf7 */
    if (CC_E(fl)) goto L_B2CF7;
    /* B2C8B: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2C91: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B2C99: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* B2CA3: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* B2CA9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B2CB1: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B2CBB: jne 0xb2e2a */
    if (CC_NE(fl)) goto L_B2E2A;
    /* B2CC1: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2CC7: mov eax, 1 */
    eax = 0x1u;
    /* B2CCC: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* B2CD1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2CD2: jne 0xb2d50 */
    if (CC_NE(fl)) goto L_B2D50;
L_B2CD4: ;
    /* B2CD4: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B2CD9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2CDA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B2CDF: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B2CE4: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B2CE9: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B2CEE: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B2CF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2CF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2CF5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B2CF6: ret  */
    goto Lret;
L_B2CF7: ;
    /* B2CF7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2CF9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2CFE: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* B2D03: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2D05: je 0xb2d73 */
    if (CC_E(fl)) goto L_B2D73;
    /* B2D07: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2D0D: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B2D15: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* B2D1F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* B2D25: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B2D2D: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B2D37: jne 0xb2e2a */
    if (CC_NE(fl)) goto L_B2E2A;
    /* B2D3D: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2D43: mov eax, 1 */
    eax = 0x1u;
    /* B2D48: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* B2D4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2D4E: je 0xb2cd4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B2CD4; }
L_B2D50: ;
    /* B2D50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2D51: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B2D56: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B2D5B: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B2D60: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B2D65: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B2D6A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B2D6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2D70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2D71: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B2D72: ret  */
    goto Lret;
L_B2D73: ;
    /* B2D73: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2D75: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2D7A: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* B2D7F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2D81: je 0xb2d96 */
    if (CC_E(fl)) goto L_B2D96;
    /* B2D83: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* B2D86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2D88: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* B2D8B: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* B2D8E: je 0xb2d96 */
    if (CC_E(fl)) goto L_B2D96;
    /* B2D90: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2D91: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* B2D94: jmp 0xb2db4 */
    goto L_B2DB4;
L_B2D96: ;
    /* B2D96: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2D98: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2D9D: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* B2DA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2DA4: je 0xb2e06 */
    if (CC_E(fl)) goto L_B2E06;
    /* B2DA6: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* B2DA9: mov eax, esi */
    eax = esi;
    /* B2DAB: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* B2DB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2DB2: je 0xb2e06 */
    if (CC_E(fl)) goto L_B2E06;
L_B2DB4: ;
    /* B2DB4: mov si, word ptr [esi] */
    SET_LO16(esi, U16((esi), 0));
    /* B2DB7: movzx eax, si */
    eax = LO16(esi);
    /* B2DBA: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* B2DBD: cmp byte ptr [edi + edx*4 + 0x2a], bl */
    (void)lf_sub(&fl, U8((edi + edx * 4 + 0x2Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B2DC1: jne 0xb2ddc */
    if (CC_NE(fl)) goto L_B2DDC;
    /* B2DC3: cmp si, bx */
    (void)lf_sub(&fl, LO16(esi), LO16(ebx), 0xFFFFu, 0x8000u);
    /* B2DC6: je 0xb2ddc */
    if (CC_E(fl)) goto L_B2DDC;
    /* B2DC8: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* B2DCD: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* B2DD3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B2DD5: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B2DD8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2DD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2DDA: jmp 0xb2dee */
    goto L_B2DEE;
L_B2DDC: ;
    /* B2DDC: mov edx, dword ptr [0x551080] */
    edx = U32(0x00551080u, 0);
    /* B2DE2: mov eax, dword ptr [0x551084] */
    eax = U32(0x00551084u, 0);
    /* B2DE7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B2DE9: and edx, 0xfffffffb */
    edx = lf_logic(&fl, edx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* B2DEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2DED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_B2DEE: ;
    /* B2DEE: mov esi, 0x551070 */
    esi = 0x551070u;
    /* B2DF3: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B2DF8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B2DFD: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* B2E02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2E03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2E04: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B2E05: ret  */
    goto Lret;
L_B2E06: ;
    /* B2E06: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2E08: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2E0D: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* B2E12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2E14: jne 0xb2e24 */
    if (CC_NE(fl)) goto L_B2E24;
    /* B2E16: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2E1B: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* B2E20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2E22: je 0xb2e2a */
    if (CC_E(fl)) goto L_B2E2A;
L_B2E24: ;
    /* B2E24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2E25: call 0xb2e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B2E30)(P_U32(esp, 0));
    esp += 4;
L_B2E2A: ;
    /* B2E2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B2E2B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2E2C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B2E2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
