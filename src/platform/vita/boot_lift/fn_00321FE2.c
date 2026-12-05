/* 0x00321FE2 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321FE2(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7711);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321FE2: ;
    /* 321FE2: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 321FE6: imul eax, eax, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 321FEC: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321FEE: mov ecx, 0x100 */
    ecx = 0x100u;
    /* 321FF3: mov dword ptr [eax + 0x4c], ecx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 321FF6: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* 321FF9: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 321FFC: mov dword ptr [eax + 0x58], ecx */
    U32((eax + 0x58u), 0) = (uint32_t)(ecx);
    /* 321FFF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
