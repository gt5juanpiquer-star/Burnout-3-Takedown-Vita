/* 0x001CBDA0 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — bed+0x15C), else zSloCrashNN (+0x160; `FUN_001CB9E0` MOVSS indexed); || `FUN_001CB9E0` settles what `+0x15C` and `+0x160` on a stream object are: */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001CBDA0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(4141);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CBDA0: ;
    /* 1CBDA0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBDA3: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBDA9: jne 0x1cbdbe */
    if (CC_NE(fl)) goto L_1CBDBE;
    /* 1CBDAB: movss dword ptr [ecx + 0x15c], xmm0 */
    U32((ecx + 0x15Cu), 0) = xm0.u[0];
    /* 1CBDB3: movss dword ptr [ecx + 0x160], xmm0 */
    U32((ecx + 0x160u), 0) = xm0.u[0];
    /* 1CBDBB: ret 4 */
    goto Lret;
L_1CBDBE: ;
    /* 1CBDBE: movss dword ptr [ecx + eax*4 + 0x15c], xmm0 */
    U32((ecx + eax * 4 + 0x15Cu), 0) = xm0.u[0];
    /* 1CBDC7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
