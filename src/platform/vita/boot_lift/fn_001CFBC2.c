/* 0x001CFBC2 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XCalculateSignatureBeginEx [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFA45(void);
extern void fn_001CFB41(void);
extern void fn_001D1D13(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001CFBC2(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4220);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CFBC2: ;
    /* 1CFBC2: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1CFBC6: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBC9: jbe 0x1cfbea */
    if (CC_BE(fl)) goto L_1CFBEA;
    /* 1CFBCB: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBCE: je 0x1cfbe3 */
    if (CC_E(fl)) goto L_1CFBE3;
    /* 1CFBD0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBD3: je 0x1cfbe3 */
    if (CC_E(fl)) goto L_1CFBE3;
    /* 1CFBD5: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFBD8: jne 0x1cfbf6 */
    if (CC_NE(fl)) goto L_1CFBF6;
    /* 1CFBDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFBDB: call dword ptr [0x41ab80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0041AB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1CFBE1: jmp 0x1cfc00 */
    goto L_1CFC00;
L_1CFBE3: ;
    /* 1CFBE3: call 0x1cfb41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001CFB41)();
    /* 1CFBE8: jmp 0x1cfc00 */
    goto L_1CFC00;
L_1CFBEA: ;
    /* 1CFBEA: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFBEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFBEF: call 0x1cfa45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFA45)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFBF4: jmp 0x1cfc00 */
    goto L_1CFC00;
L_1CFBF6: ;
    /* 1CFBF6: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 1CFBF8: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1CFBFD: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1CFC00: ;
    /* 1CFC00: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
