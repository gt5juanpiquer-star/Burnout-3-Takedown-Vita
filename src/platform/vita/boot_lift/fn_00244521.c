/* 0x00244521 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __nh_malloc [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002444FA(void);
extern void fn_00248A8C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00244521(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6369);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_244521: ;
    /* 244521: cmp dword ptr [esp + 4], -0x20 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 244526: ja 0x24454a */
    if (CC_A(fl)) goto L_24454A;
L_244528: ;
    /* 244528: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24452C: call 0x2444fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002444FA)(P_U32(esp, 0));
    /* 244531: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244533: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244534: jne 0x24454c */
    if (CC_NE(fl)) goto L_24454C;
    /* 244536: cmp dword ptr [esp + 8], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24453A: je 0x24454c */
    if (CC_E(fl)) goto L_24454C;
    /* 24453C: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244540: call 0x248a8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A8C)(P_U32(esp, 0));
    /* 244545: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244547: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244548: jne 0x244528 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_244528; }
L_24454A: ;
    /* 24454A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24454C: ;
    /* 24454C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
