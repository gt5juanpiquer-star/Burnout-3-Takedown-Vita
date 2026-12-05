/* 0x000AB910 — elevado automáticamente de 545 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000ABB40(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000AB910(uint32_t ecx)
{
    XB_COV(2391);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_AB910: ;
    /* AB910: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AB917: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB918: mov ebx, ecx */
    ebx = ecx;
    /* AB91A: jne 0xabb2f */
    if (CC_NE(fl)) goto L_ABB2F;
    /* AB920: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AB922: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AB927: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* AB92C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AB92E: je 0xab9a4 */
    if (CC_E(fl)) goto L_AB9A4;
    /* AB930: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AB935: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AB937: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB93F: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* AB949: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AB950: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AB958: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AB962: jne 0xabb2f */
    if (CC_NE(fl)) goto L_ABB2F;
    /* AB968: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* AB96E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* AB970: mov eax, 1 */
    eax = 0x1u;
    /* AB975: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* AB97A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AB97C: jne 0xaba02 */
    if (CC_NE(fl)) goto L_ABA02;
L_AB982: ;
    /* AB982: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AB987: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AB989: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AB98E: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AB993: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AB998: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AB99D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AB9A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB9A3: ret  */
    goto Lret;
L_AB9A4: ;
    /* AB9A4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AB9A6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AB9AB: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* AB9B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AB9B2: je 0xaba23 */
    if (CC_E(fl)) goto L_ABA23;
    /* AB9B4: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AB9B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AB9BB: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB9C3: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* AB9CD: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AB9D4: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AB9DC: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AB9E6: jne 0xabb2f */
    if (CC_NE(fl)) goto L_ABB2F;
    /* AB9EC: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* AB9F2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* AB9F4: mov eax, 1 */
    eax = 0x1u;
    /* AB9F9: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* AB9FE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABA00: je 0xab982 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_AB982; }
L_ABA02: ;
    /* ABA02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABA03: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* ABA08: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABA0D: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* ABA12: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* ABA17: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* ABA1C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* ABA21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ABA22: ret  */
    goto Lret;
L_ABA23: ;
    /* ABA23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABA24: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ABA26: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* ABA2B: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* ABA30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABA32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABA33: je 0xabaf2 */
    if (CC_E(fl)) goto L_ABAF2;
    /* ABA39: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* ABA3C: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* ABA3F: mov edx, dword ptr [eax*4 + 0x3946b8] */
    edx = U32((eax * 4 + 0x3946B8u), 0);
    /* ABA46: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ABA4E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* ABA50: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* ABA53: mov cx, word ptr [ebx + 8] */
    SET_LO16(ecx, U16((ebx + 0x8u), 0));
    /* ABA57: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* ABA5B: mov ax, word ptr [ebx + 0xc] */
    SET_LO16(eax, U16((ebx + 0xCu), 0));
    /* ABA5F: mov edx, dword ptr [ebx + 0x50] */
    edx = U32((ebx + 0x50u), 0);
    /* ABA62: mov word ptr [edx + 6], ax */
    U16((edx + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* ABA66: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* ABA6D: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* ABA73: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* ABA79: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* ABA7B: mov eax, 1 */
    eax = 0x1u;
    /* ABA80: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* ABA85: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* ABA8C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* ABA94: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* ABA9E: jne 0xabb2f */
    if (CC_NE(fl)) goto L_ABB2F;
    /* ABAA4: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* ABAAA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* ABAAC: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* ABAB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABAB3: je 0xabad3 */
    if (CC_E(fl)) goto L_ABAD3;
    /* ABAB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABAB6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABABB: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* ABAC0: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* ABAC5: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* ABACA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* ABACC: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* ABAD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ABAD2: ret  */
    goto Lret;
L_ABAD3: ;
    /* ABAD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABAD5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABADA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* ABADF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* ABAE4: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* ABAE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* ABAEB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* ABAF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ABAF1: ret  */
    goto Lret;
L_ABAF2: ;
    /* ABAF2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ABAF4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* ABAF9: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* ABAFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB00: je 0xabb0e */
    if (CC_E(fl)) goto L_ABB0E;
    /* ABB02: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* ABB05: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* ABB0A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB0C: jne 0xabb2f */
    if (CC_NE(fl)) goto L_ABB2F;
L_ABB0E: ;
    /* ABB0E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ABB10: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* ABB15: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* ABB1A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB1C: je 0xabb2a */
    if (CC_E(fl)) goto L_ABB2A;
    /* ABB1E: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* ABB21: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* ABB26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB28: jne 0xabb2f */
    if (CC_NE(fl)) goto L_ABB2F;
L_ABB2A: ;
    /* ABB2A: call 0xabb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ABB40)(ebx);
L_ABB2F: ;
    /* ABB2F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ABB30: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
