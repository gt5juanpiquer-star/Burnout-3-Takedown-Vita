/* 0x001C8AE0 — elevado automáticamente de 12 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001C8AE0(uint32_t ecx)
{
    XB_COV(4103);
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
L_1C8AE0: ;
    /* 1C8AE0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8AE2: mov dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(eax);
    /* 1C8AE5: mov byte ptr [ecx + 0x4c], al */
    U8((ecx + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 1C8AE8: mov dword ptr [ecx + 0x40], eax */
    U32((ecx + 0x40u), 0) = (uint32_t)(eax);
    /* 1C8AEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
