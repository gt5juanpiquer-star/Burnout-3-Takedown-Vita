/* 0x001B4890 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B4890(uint32_t eax, uint32_t ecx)
{
    XB_COV(3838);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1168), esp;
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
    esp = lf_base + 1168 - 4;
    P_U32(esp, 0) = 0;
L_1B4890: ;
    /* 1B4890: mov dword ptr [ecx + 0xc04], eax */
    U32((ecx + 0xC04u), 0) = (uint32_t)(eax);
    /* 1B4896: imul eax, eax, 0x154 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x154u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B489C: lea eax, [eax + ecx + 8] */
    eax = (eax + ecx + 0x8u);
    /* 1B48A0: mov dword ptr [ecx + 0xbfc], eax */
    U32((ecx + 0xBFCu), 0) = (uint32_t)(eax);
    /* 1B48A6: mov dword ptr [eax + 0x130], 0 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x0u);
    /* 1B48B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
