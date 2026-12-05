/* 0x002166A0 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002166A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5774);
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
L_2166A0: ;
    /* 2166A0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2166A4: and eax, 0xffffefff */
    eax = lf_logic(&fl, eax & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2166A9: jl 0x2166cf */
    if (CC_L(fl)) goto L_2166CF;
    /* 2166AB: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2166AE: jge 0x2166cf */
    if (CC_GE(fl)) goto L_2166CF;
    /* 2166B0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2166B4: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 2166B7: lea eax, [ecx + eax*4 + 0x1108] */
    eax = (ecx + eax * 4 + 0x1108u);
    /* 2166BE: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2166C1: je 0x2166cf */
    if (CC_E(fl)) goto L_2166CF;
    /* 2166C3: mov dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2166C9: mov eax, 1 */
    eax = 0x1u;
    /* 2166CE: ret  */
    goto Lret;
L_2166CF: ;
    /* 2166CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2166D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
