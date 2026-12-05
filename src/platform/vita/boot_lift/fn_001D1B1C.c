/* 0x001D1B1C — elevado automáticamente de 19 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: SwitchToThread [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);

uint32_t fn_001D1B1C(void)
{
    XB_COV(4280);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1D1B1C: ;
    /* 1D1B1C: call dword ptr [0x36bc34] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC34u, 0))();
    /* 1D1B22: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1B24: cmp eax, 0x40000024 */
    (void)lf_sub(&fl, eax, 0x40000024u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1B29: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1D1B2C: mov eax, ecx */
    eax = ecx;
    /* 1D1B2E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
