/* 0x00027190 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00027190(uint32_t ecx)
{
    XB_COV(1347);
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
L_27190: ;
    /* 27190: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27192: mov byte ptr [ecx + 4], al */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 27195: mov dword ptr [ecx + 0x40], eax */
    U32((ecx + 0x40u), 0) = (uint32_t)(eax);
    /* 27198: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 2719B: mov dword ptr [ecx + 0x38], 1 */
    U32((ecx + 0x38u), 0) = (uint32_t)(0x1u);
    /* 271A2: mov byte ptr [ecx + 5], al */
    U8((ecx + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 271A5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
