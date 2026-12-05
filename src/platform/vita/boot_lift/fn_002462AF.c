/* 0x002462AF — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024B024(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002462AF(uint32_t a_s0)
{
    XB_COV(6432);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2462AF: ;
    /* 2462AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2462B0: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2462B4: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 2462B9: cmp si, ax */
    (void)lf_sub(&fl, LO16(esi), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2462BC: je 0x2462f4 */
    if (CC_E(fl)) goto L_2462F4;
    /* 2462BE: cmp dword ptr [0x41d868], 0 */
    (void)lf_sub(&fl, U32(0x0041D868u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2462C5: jne 0x2462e0 */
    if (CC_NE(fl)) goto L_2462E0;
    /* 2462C7: cmp si, 0x41 */
    (void)lf_sub(&fl, LO16(esi), 0x41u, 0xFFFFu, 0x8000u);
    /* 2462CB: jb 0x2462db */
    if (CC_B(fl)) goto L_2462DB;
    /* 2462CD: cmp si, 0x5a */
    (void)lf_sub(&fl, LO16(esi), 0x5Au, 0xFFFFu, 0x8000u);
    /* 2462D1: ja 0x2462db */
    if (CC_A(fl)) goto L_2462DB;
    /* 2462D3: movzx eax, si */
    eax = LO16(esi);
    /* 2462D6: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2462D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2462DA: ret  */
    goto Lret;
L_2462DB: ;
    /* 2462DB: movzx eax, si */
    eax = LO16(esi);
    /* 2462DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2462DF: ret  */
    goto Lret;
L_2462E0: ;
    /* 2462E0: cmp si, 0x100 */
    (void)lf_sub(&fl, LO16(esi), 0x100u, 0xFFFFu, 0x8000u);
    /* 2462E5: jae 0x2462f1 */
    if (CC_AE(fl)) goto L_2462F1;
    /* 2462E7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2462E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2462EA: call 0x24b024 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B024)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2462EF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2462F0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2462F1: ;
    /* 2462F1: mov ax, si */
    SET_LO16(eax, LO16(esi));
L_2462F4: ;
    /* 2462F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2462F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
