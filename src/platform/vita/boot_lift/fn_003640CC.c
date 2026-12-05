/* 0x003640CC — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003640CC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8693);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3640CC: ;
    /* 3640CC: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 3640D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3640D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3640D3: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3640D5: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3640D9: or dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3640DC: cmp byte ptr [esp + 0xc], 0 */
    (void)lf_sub(&fl, P_U8((esp + 0xCu), 0), 0x0u, 0xFFu, 0x80u);
    /* 3640E1: je 0x3640e7 */
    if (CC_E(fl)) goto L_3640E7;
    /* 3640E3: or dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3640E5: jmp 0x3640eb */
    goto L_3640EB;
L_3640E7: ;
    /* 3640E7: not eax */
    eax = ~eax;
    /* 3640E9: and dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
L_3640EB: ;
    /* 3640EB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
