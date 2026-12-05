/* 0x001B5A80 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B5A80(uint32_t ecx)
{
    XB_COV(3851);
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
L_1B5A80: ;
    /* 1B5A80: mov eax, dword ptr [ecx + 0x118] */
    eax = U32((ecx + 0x118u), 0);
    /* 1B5A86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5A88: je 0x1b5a9e */
    if (CC_E(fl)) goto L_1B5A9E;
    /* 1B5A8A: mov dword ptr [ecx + 0x11c], 0xffffffff */
    U32((ecx + 0x11Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B5A94: mov dword ptr [ecx + 0x118], 0 */
    U32((ecx + 0x118u), 0) = (uint32_t)(0x0u);
L_1B5A9E: ;
    /* 1B5A9E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
