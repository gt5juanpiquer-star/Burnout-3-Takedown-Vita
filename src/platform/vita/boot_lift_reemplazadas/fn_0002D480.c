/* 0x0002D480 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002D480(uint32_t ecx)
{
    XB_COV(1458);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_2D480: ;
    /* 2D480: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D482: mov dword ptr [ecx + 4], 1 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2D489: mov byte ptr [ecx + 0x58], al */
    U8((ecx + 0x58u), 0) = (uint8_t)(LO8(eax));
    /* 2D48C: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 2D48F: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 2D492: mov dword ptr [ecx + 0x10], 0xffffffff */
    U32((ecx + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2D499: mov dword ptr [ecx + 0x50], eax */
    U32((ecx + 0x50u), 0) = (uint32_t)(eax);
    /* 2D49C: mov dword ptr [ecx + 0x54], eax */
    U32((ecx + 0x54u), 0) = (uint32_t)(eax);
    /* 2D49F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
