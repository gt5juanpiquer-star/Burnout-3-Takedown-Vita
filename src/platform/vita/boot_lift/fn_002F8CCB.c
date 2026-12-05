/* 0x002F8CCB — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F8CCB(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7205);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8CCB: ;
    /* 2F8CCB: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F8CCF: movzx eax, byte ptr [eax + 0x64] */
    eax = U8((eax + 0x64u), 0);
    /* 2F8CD3: sub dword ptr [ecx + 0x53c], eax */
    U32((ecx + 0x53Cu), 0) = (uint32_t)(lf_sub(&fl, U32((ecx + 0x53Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8CD9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
