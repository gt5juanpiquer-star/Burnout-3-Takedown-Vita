/* 0x000A1CD0 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A1CD0(void)
{
    XB_COV(2302);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_A1CD0: ;
    /* A1CD0: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A1CD5: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1CDA: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* A1CE0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1CE2: jne 0xa1cf1 */
    if (CC_NE(fl)) goto L_A1CF1;
    /* A1CE4: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A1CE9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1CEB: jne 0xa1cf1 */
    if (CC_NE(fl)) goto L_A1CF1;
    /* A1CED: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1CEF: jmp 0xa1d1b */
    goto L_A1D1B;
L_A1CF1: ;
    /* A1CF1: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* A1CF6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1CF8: je 0xa1d0d */
    if (CC_E(fl)) goto L_A1D0D;
    /* A1CFA: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A1D00: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1D05: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A1D0B: jmp 0xa1d1b */
    goto L_A1D1B;
L_A1D0D: ;
    /* A1D0D: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A1D12: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A1D18: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_A1D1B: ;
    /* A1D1B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1D1D: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A1D20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1D21: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A1D26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1D27: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1D29: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A1D2E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1D30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1D31: jne 0xa1dc5 */
    if (CC_NE(fl)) goto L_A1DC5;
    /* A1D37: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A1D3D: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1D42: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* A1D45: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A1D48: jne 0xa1dc5 */
    if (CC_NE(fl)) goto L_A1DC5;
    /* A1D4A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A1D4F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A1D54: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A1D59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1D5B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A1D63: mov dword ptr [0x557e28], 0x1e */
    U32(0x00557E28u, 0) = (uint32_t)(0x1Eu);
    /* A1D6D: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A1D74: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A1D7C: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A1D86: jne 0xa1dbb */
    if (CC_NE(fl)) goto L_A1DBB;
    /* A1D88: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A1D8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1D8F: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A1D96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1D98: je 0xa1d9e */
    if (CC_E(fl)) goto L_A1D9E;
    /* A1D9A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A1D9C: jmp 0xa1da0 */
    goto L_A1DA0;
L_A1D9E: ;
    /* A1D9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_A1DA0: ;
    /* A1DA0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A1DA5: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A1DAA: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A1DAF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1DB1: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A1DB6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A1DBB: ;
    /* A1DBB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A1DC0: jmp 0x141780 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    esp -= 4;
    goto Lret;
L_A1DC5: ;
    /* A1DC5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
