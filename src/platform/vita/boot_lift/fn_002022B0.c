/* 0x002022B0 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002022B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5321);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2022B0: ;
    /* 2022B0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2022B4: test byte ptr [eax], 1 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2022B7: je 0x2022bc */
    if (CC_E(fl)) goto L_2022BC;
    /* 2022B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2022BB: ret  */
    goto Lret;
L_2022BC: ;
    /* 2022BC: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2022C0: or dword ptr [eax], 0x20 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2022C3: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2022C7: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 2022CA: mov eax, 1 */
    eax = 0x1u;
    /* 2022CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
