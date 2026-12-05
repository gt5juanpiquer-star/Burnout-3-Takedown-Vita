/* 0x002F60B0 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F60B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7117);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F60B0: ;
    /* 2F60B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F60B4: and dword ptr [ecx + 0xcc], 0 */
    U32((ecx + 0xCCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F60BB: mov dword ptr [ecx + 0xc4], eax */
    U32((ecx + 0xC4u), 0) = (uint32_t)(eax);
    /* 2F60C1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2F60C5: mov dword ptr [ecx + 0xc8], eax */
    U32((ecx + 0xC8u), 0) = (uint32_t)(eax);
    /* 2F60CB: mov dword ptr [ecx + 0xd0], eax */
    U32((ecx + 0xD0u), 0) = (uint32_t)(eax);
    /* 2F60D1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
