/* 0x002267E0 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002267E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6028);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2267E0: ;
    /* 2267E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2267E4: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2267E7: je 0x2267fd */
    if (CC_E(fl)) goto L_2267FD;
    /* 2267E9: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2267EC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2267EE: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2267F2: je 0x226801 */
    if (CC_E(fl)) goto L_226801;
    /* 2267F4: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2267F7: jl 0x226801 */
    if (CC_L(fl)) goto L_226801;
    /* 2267F9: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2267FC: ret  */
    goto Lret;
L_2267FD: ;
    /* 2267FD: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_226801: ;
    /* 226801: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
