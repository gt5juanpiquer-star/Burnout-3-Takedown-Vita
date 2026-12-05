/* 0x0007BAB0 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007BAB0(void)
{
    XB_COV(2000);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_7BAB0: ;
    /* 7BAB0: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BAB7: jne 0x7bbbe */
    if (CC_NE(fl)) goto L_7BBBE;
    /* 7BABD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BABE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BABF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7BAC1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BAC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BAC4: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 7BAC9: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7BACE: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BAD1: je 0x7bad8 */
    if (CC_E(fl)) goto L_7BAD8;
    /* 7BAD3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7BAD4: jne 0x7bb42 */
    if (CC_NE(fl)) goto L_7BB42;
    /* 7BAD6: jmp 0x7bb52 */
    goto L_7BB52;
L_7BAD8: ;
    /* 7BAD8: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 7BADF: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7BAE7: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 7BAEC: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BAF2: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 7BAF8: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7BAFE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7BB06: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7BB10: jne 0x7bb42 */
    if (CC_NE(fl)) goto L_7BB42;
    /* 7BB12: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BB18: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7BB1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BB20: je 0x7bb26 */
    if (CC_E(fl)) goto L_7BB26;
    /* 7BB22: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7BB24: jmp 0x7bb27 */
    goto L_7BB27;
L_7BB26: ;
    /* 7BB26: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7BB27: ;
    /* 7BB27: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7BB2C: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7BB31: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7BB36: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7BB38: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7BB3D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7BB42: ;
    /* 7BB42: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7BB44: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7BB49: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 7BB4E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7BB50: je 0x7bbbc */
    if (CC_E(fl)) goto L_7BBBC;
L_7BB52: ;
    /* 7BB52: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BB58: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7BB60: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7BB6A: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7BB70: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7BB78: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7BB82: jne 0x7bbbc */
    if (CC_NE(fl)) goto L_7BBBC;
    /* 7BB84: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BB8A: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 7BB91: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BB92: je 0x7bb9d */
    if (CC_E(fl)) goto L_7BB9D;
    /* 7BB94: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7BB99: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7BB9B: jmp 0x7bba3 */
    goto L_7BBA3;
L_7BB9D: ;
    /* 7BB9D: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7BBA2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7BBA3: ;
    /* 7BBA3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7BBA8: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7BBAD: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7BBB2: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7BBB7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7BBBC: ;
    /* 7BBBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7BBBD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_7BBBE: ;
    /* 7BBBE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
