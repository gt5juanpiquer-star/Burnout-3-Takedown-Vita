/* 0x0001AA00 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001AA00(uint32_t ecx)
{
    XB_COV(1206);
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
L_1AA00: ;
    /* 1AA00: mov edx, 1 */
    edx = 0x1u;
    /* 1AA05: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA07: mov byte ptr [ecx + 0x1c0], dl */
    U8((ecx + 0x1C0u), 0) = (uint8_t)(LO8(edx));
    /* 1AA0D: mov dword ptr [ecx + 0x1b8], eax */
    U32((ecx + 0x1B8u), 0) = (uint32_t)(eax);
    /* 1AA13: mov dword ptr [ecx + 0x1bc], eax */
    U32((ecx + 0x1BCu), 0) = (uint32_t)(eax);
    /* 1AA19: mov dword ptr [ecx + 0x1d0], edx */
    U32((ecx + 0x1D0u), 0) = (uint32_t)(edx);
    /* 1AA1F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
