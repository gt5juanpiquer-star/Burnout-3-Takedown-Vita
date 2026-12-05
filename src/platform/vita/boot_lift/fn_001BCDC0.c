/* 0x001BCDC0 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BCDC0(uint32_t eax)
{
    XB_COV(3964);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1BCDC0: ;
    /* 1BCDC0: mov cl, byte ptr [eax + 0x20] */
    SET_LO8(ecx, U8((eax + 0x20u), 0));
    /* 1BCDC3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1BCDC5: je 0x1bcddb */
    if (CC_E(fl)) goto L_1BCDDB;
    /* 1BCDC7: mov ecx, dword ptr [eax + 0x38] */
    ecx = U32((eax + 0x38u), 0);
    /* 1BCDCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCDCC: je 0x1bcddb */
    if (CC_E(fl)) goto L_1BCDDB;
    /* 1BCDCE: mov eax, dword ptr [ecx + 0x11c] */
    eax = U32((ecx + 0x11Cu), 0);
    /* 1BCDD4: sub eax, dword ptr [ecx + 0x1bc] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x1BCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BCDDA: ret  */
    goto Lret;
L_1BCDDB: ;
    /* 1BCDDB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCDDD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
