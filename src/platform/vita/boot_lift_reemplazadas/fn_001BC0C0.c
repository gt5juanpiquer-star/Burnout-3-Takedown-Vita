/* 0x001BC0C0 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BC0C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3943);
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
L_1BC0C0: ;
    /* 1BC0C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1BC0C4: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1BC0C8: mov dword ptr [ecx + 0x40c], eax */
    U32((ecx + 0x40Cu), 0) = (uint32_t)(eax);
    /* 1BC0CE: mov dword ptr [ecx + 0x410], edx */
    U32((ecx + 0x410u), 0) = (uint32_t)(edx);
    /* 1BC0D4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BC0D6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
