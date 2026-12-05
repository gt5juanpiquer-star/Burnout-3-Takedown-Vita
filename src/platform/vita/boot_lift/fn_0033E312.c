/* 0x0033E312 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033E22C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033E312(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8175);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33E312: ;
    /* 33E312: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E313: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 33E317: cmp byte ptr [edi + 2], 0 */
    (void)lf_sub(&fl, U8((edi + 0x2u), 0), 0x0u, 0xFFu, 0x80u);
    /* 33E31B: je 0x33e32e */
    if (CC_E(fl)) goto L_33E32E;
    /* 33E31D: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E321: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E322: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33E327: push 0x4c */
    esp -= 4;
    P_U32(esp, 0) = 0x4Cu;
    /* 33E329: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33E32A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E32C: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_33E32E: ;
    /* 33E32E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E32F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
