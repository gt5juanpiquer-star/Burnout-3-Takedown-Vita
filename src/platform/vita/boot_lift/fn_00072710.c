/* 0x00072710 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00063870(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00072710(uint32_t ecx)
{
    XB_COV(1906);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_72710: ;
    /* 72710: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 72717: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72718: mov esi, ecx */
    esi = ecx;
    /* 7271A: jne 0x72800 */
    if (CC_NE(fl)) goto L_72800;
    /* 72720: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 72723: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72725: je 0x72753 */
    if (CC_E(fl)) goto L_72753;
    /* 72727: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7272F: subss xmm0, dword ptr [0x567544] */
    xm0.f[0] = xm0.f[0] - F32(0x00567544u, 0);
    /* 72737: comiss xmm0, dword ptr [0x3b1a58] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A58u, 0));
    /* 7273E: jb 0x72753 */
    if (CC_B(fl)) goto L_72753;
    /* 72740: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 72745: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 72747: je 0x72753 */
    if (CC_E(fl)) goto L_72753;
    /* 72749: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7274E: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_72753: ;
    /* 72753: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
    /* 72756: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72758: je 0x72800 */
    if (CC_E(fl)) goto L_72800;
    /* 7275E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 72760: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 72765: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7276A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7276C: jne 0x7278d */
    if (CC_NE(fl)) goto L_7278D;
    /* 7276E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 72770: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 72775: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72777: je 0x72800 */
    if (CC_E(fl)) goto L_72800;
    /* 7277D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 72782: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 72784: je 0x72800 */
    if (CC_E(fl)) goto L_72800;
    /* 72786: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 7278B: jne 0x72800 */
    if (CC_NE(fl)) goto L_72800;
L_7278D: ;
    /* 7278D: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 72794: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7279C: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 727A1: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 727A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 727A8: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 727B2: mov byte ptr [0x55963f], 1 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x1u);
    /* 727B9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 727C1: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 727CB: jne 0x72800 */
    if (CC_NE(fl)) goto L_72800;
    /* 727CD: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 727D2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 727D4: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 727DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 727DD: je 0x727e3 */
    if (CC_E(fl)) goto L_727E3;
    /* 727DF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 727E1: jmp 0x727e5 */
    goto L_727E5;
L_727E3: ;
    /* 727E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_727E5: ;
    /* 727E5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 727EA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 727EF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 727F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 727F6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 727FB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_72800: ;
    /* 72800: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72801: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
