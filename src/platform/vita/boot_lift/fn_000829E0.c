/* 0x000829E0 — elevado automáticamente de 453 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00082BB0(void);
extern void fn_000D61A0(void);
extern void fn_000D69B0(void);
extern void fn_000EAD50(void);
extern void fn_000EADB0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000829E0(uint32_t ecx)
{
    XB_COV(2064);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_000829E0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_000829E0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_829E0: ;
    /* 829E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 829E1: mov ebp, esp */
    ebp = esp;
    /* 829E3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 829E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 829E7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 829EE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 829EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 829F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 829F1: mov edi, ecx */
    edi = ecx;
    /* 829F3: jne 0x82b9e */
    if (CC_NE(fl)) goto L_82B9E;
    /* 829F9: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 829FC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 829FE: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 82A00: je 0x82a3a */
    if (CC_E(fl)) goto L_82A3A;
    /* 82A02: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82A03: jne 0x82b9e */
    if (CC_NE(fl)) goto L_82B9E;
    /* 82A09: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 82A0B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 82A10: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 82A15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82A17: je 0x82b9e */
    if (CC_E(fl)) goto L_82B9E;
    /* 82A1D: cmp byte ptr [edi + 0xc], bl */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 82A20: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 82A23: je 0x82b9e */
    if (CC_E(fl)) goto L_82B9E;
    /* 82A29: mov ecx, 0x556010 */
    ecx = 0x556010u;
    /* 82A2E: call 0xd69b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D69B0)(ecx);
    /* 82A33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82A34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82A35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82A36: mov esp, ebp */
    esp = ebp;
    /* 82A38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82A39: ret  */
    goto Lret;
L_82A3A: ;
    /* 82A3A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 82A3C: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 82A41: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 82A46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82A48: je 0x82a75 */
    if (CC_E(fl)) goto L_82A75;
    /* 82A4A: cmp byte ptr [edi + 0xc], bl */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 82A4D: je 0x82b9e */
    if (CC_E(fl)) goto L_82B9E;
    /* 82A53: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 82A5A: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 82A64: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 82A6E: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 82A73: jmp 0x82a9a */
    goto L_82A9A;
L_82A75: ;
    /* 82A75: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 82A77: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 82A7C: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 82A81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82A83: je 0x82b13 */
    if (CC_E(fl)) goto L_82B13;
    /* 82A89: mov esi, 3 */
    esi = 0x3u;
    /* 82A8E: mov dword ptr [0x557e28], esi */
    U32(0x00557E28u, 0) = (uint32_t)(esi);
    /* 82A94: mov dword ptr [0x557e24], esi */
    U32(0x00557E24u, 0) = (uint32_t)(esi);
L_82A9A: ;
    /* 82A9A: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 82AA0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82AA8: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 82AAE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 82AB6: jne 0x82b9e */
    if (CC_NE(fl)) goto L_82B9E;
    /* 82ABC: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 82AC2: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 82AC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82ACA: je 0x82af0 */
    if (CC_E(fl)) goto L_82AF0;
    /* 82ACC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 82ACE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 82AD3: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 82AD8: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 82ADD: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 82AE2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82AE4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 82AE9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82AEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82AEB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82AEC: mov esp, ebp */
    esp = ebp;
    /* 82AEE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82AEF: ret  */
    goto Lret;
L_82AF0: ;
    /* 82AF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82AF1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 82AF6: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 82AFB: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 82B00: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 82B05: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82B07: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 82B0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82B0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82B0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82B0F: mov esp, ebp */
    esp = ebp;
    /* 82B11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82B12: ret  */
    goto Lret;
L_82B13: ;
    /* 82B13: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 82B15: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 82B1A: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 82B1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82B21: mov esi, 3 */
    esi = 0x3u;
    /* 82B26: je 0x82b3c */
    if (CC_E(fl)) goto L_82B3C;
    /* 82B28: mov eax, 0x555e48 */
    eax = 0x555E48u;
    /* 82B2D: call 0xead50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EAD50)(eax);
    /* 82B32: dec dword ptr [edi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x4u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 82B35: jns 0x82b68 */
    if (CC_NS(fl)) goto L_82B68;
    /* 82B37: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 82B3A: jmp 0x82b72 */
    goto L_82B72;
L_82B3C: ;
    /* 82B3C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 82B3E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 82B43: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 82B48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82B4A: je 0x82b72 */
    if (CC_E(fl)) goto L_82B72;
    /* 82B4C: mov eax, 0x555e48 */
    eax = 0x555E48u;
    /* 82B51: call 0xeadb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EADB0)(eax);
    /* 82B56: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 82B59: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82B5A: mov eax, ecx */
    eax = ecx;
    /* 82B5C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 82B5E: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 82B61: jle 0x82b68 */
    if (CC_LE(fl)) goto L_82B68;
    /* 82B63: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 82B66: jmp 0x82b72 */
    goto L_82B72;
L_82B68: ;
    /* 82B68: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 82B6D: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_82B72: ;
    /* 82B72: mov eax, edi */
    eax = edi;
    /* 82B74: call 0x82bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00082BB0)(eax);
    /* 82B79: mov byte ptr [edi + 0xc], al */
    U8((edi + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 82B7C: mov eax, edi */
    eax = edi;
    /* 82B7E: mov edx, 0x101 */
    edx = 0x101u;
    /* 82B83: call 0x82bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00082BB0)(eax);
    /* 82B88: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82B8A: je 0x82b91 */
    if (CC_E(fl)) goto L_82B91;
    /* 82B8C: mov edx, 0x111 */
    edx = 0x111u;
L_82B91: ;
    /* 82B91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82B92: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82B93: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82B94: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 82B99: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_82B9E: ;
    /* 82B9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82B9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82BA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82BA1: mov esp, ebp */
    esp = ebp;
    /* 82BA3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82BA4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
