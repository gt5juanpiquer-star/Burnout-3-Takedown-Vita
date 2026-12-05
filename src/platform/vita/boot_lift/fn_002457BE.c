/* 0x002457BE — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __fflush_lk [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245761(void);
extern void fn_0024A836(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002457BE(uint32_t a_s0)
{
    XB_COV(6408);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2457BE: ;
    /* 2457BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2457BF: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2457C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2457C4: call 0x245761 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00245761)(P_U32(esp, 0));
    /* 2457C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2457CB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2457CC: je 0x2457d3 */
    if (CC_E(fl)) goto L_2457D3;
    /* 2457CE: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2457D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2457D2: ret  */
    goto Lret;
L_2457D3: ;
    /* 2457D3: test byte ptr [esi + 0xd], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2457D7: je 0x2457e8 */
    if (CC_E(fl)) goto L_2457E8;
    /* 2457D9: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2457DC: call 0x24a836 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A836)(P_U32(esp, 0));
    /* 2457E1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2457E2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2457E4: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2457E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2457E7: ret  */
    goto Lret;
L_2457E8: ;
    /* 2457E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2457EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2457EB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
