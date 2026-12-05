/* 0x001D1D58 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: GetOverlappedResult [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19C8(void);
extern void fn_001D1D13(void);
extern void fn_001D1D41(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D1D58(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4291);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D1D58: ;
    /* 1D1D58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1D59: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1D1D5D: cmp dword ptr [esi], 0x103 */
    (void)lf_sub(&fl, U32((esi), 0), 0x103u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1D63: jne 0x1d1d9d */
    if (CC_NE(fl)) goto L_1D1D9D;
    /* 1D1D65: cmp dword ptr [esp + 0x14], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1D6A: je 0x1d1d81 */
    if (CC_E(fl)) goto L_1D1D81;
    /* 1D1D6C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1D1D6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1D71: jne 0x1d1d77 */
    if (CC_NE(fl)) goto L_1D1D77;
    /* 1D1D73: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_1D1D77: ;
    /* 1D1D77: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1D1D79: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1D7A: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D1D7F: jmp 0x1d1d86 */
    goto L_1D1D86;
L_1D1D81: ;
    /* 1D1D81: mov eax, 0x102 */
    eax = 0x102u;
L_1D1D86: ;
    /* 1D1D86: cmp eax, 0x102 */
    (void)lf_sub(&fl, eax, 0x102u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1D8B: jne 0x1d1d99 */
    if (CC_NE(fl)) goto L_1D1D99;
    /* 1D1D8D: push 0x3e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4u;
    /* 1D1D92: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D1D97: jmp 0x1d1db7 */
    goto L_1D1DB7;
L_1D1D99: ;
    /* 1D1D99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1D9B: jne 0x1d1db7 */
    if (CC_NE(fl)) goto L_1D1DB7;
L_1D1D9D: ;
    /* 1D1D9D: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D1DA0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1D1DA4: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D1DA6: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1D1DA8: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1DAA: jl 0x1d1db1 */
    if (CC_L(fl)) goto L_1D1DB1;
    /* 1D1DAC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1DAE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1DAF: jmp 0x1d1db9 */
    goto L_1D1DB9;
L_1D1DB1: ;
    /* 1D1DB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1DB2: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
L_1D1DB7: ;
    /* 1D1DB7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D1DB9: ;
    /* 1D1DB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D1DBA: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
