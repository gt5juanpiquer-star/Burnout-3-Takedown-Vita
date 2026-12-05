/* 0x0036874A — elevado automáticamente de 18 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036874A(void)
{
    XB_COV(8756);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_36874A: ;
    /* 36874A: mov eax, dword ptr [0x755068] */
    eax = U32(0x00755068u, 0);
    /* 36874F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368751: je 0x36875b */
    if (CC_E(fl)) goto L_36875B;
    /* 368753: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 368755: mov dword ptr [0x755068], ecx */
    U32(0x00755068u, 0) = (uint32_t)(ecx);
L_36875B: ;
    /* 36875B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
