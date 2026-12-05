/* 0x001BBD30 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BBD30(uint32_t ecx)
{
    XB_COV(3933);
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
L_1BBD30: ;
    /* 1BBD30: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* 1BBD33: mov eax, dword ptr [eax + 0x114] */
    eax = U32((eax + 0x114u), 0);
    /* 1BBD39: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBD3C: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 1BBD3E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
