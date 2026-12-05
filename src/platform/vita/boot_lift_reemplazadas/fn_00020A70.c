/* 0x00020A70 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00020A70(uint32_t ecx)
{
    XB_COV(1256);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_20A70: ;
    /* 20A70: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A72: mov byte ptr [ecx + 0x1c0], 1 */
    U8((ecx + 0x1C0u), 0) = (uint8_t)(0x1u);
    /* 20A79: mov dword ptr [ecx + 0x1b8], eax */
    U32((ecx + 0x1B8u), 0) = (uint32_t)(eax);
    /* 20A7F: mov dword ptr [ecx + 0x1bc], eax */
    U32((ecx + 0x1BCu), 0) = (uint32_t)(eax);
    /* 20A85: mov dword ptr [ecx + 0x1c8], eax */
    U32((ecx + 0x1C8u), 0) = (uint32_t)(eax);
    /* 20A8B: mov dword ptr [ecx + 0x1cc], eax */
    U32((ecx + 0x1CCu), 0) = (uint32_t)(eax);
    /* 20A91: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
