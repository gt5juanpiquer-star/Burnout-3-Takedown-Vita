/* 0x00077590 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00077590(uint32_t ecx)
{
    XB_COV(1955);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_77590: ;
    /* 77590: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 77595: addss xmm0, dword ptr [ecx + 8] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x8u), 0);
    /* 7759A: comiss xmm0, dword ptr [ecx + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x10u), 0));
    /* 7759E: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 775A3: jbe 0x775ab */
    if (CC_BE(fl)) goto L_775AB;
    /* 775A5: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 775A8: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
L_775AB: ;
    /* 775AB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
