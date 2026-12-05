/* 0x00336684 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00336684(uint32_t a_s0)
{
    XB_COV(7980);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_336684: ;
    /* 336684: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 336688: cmp dword ptr [eax + 0x20], 0 */
    (void)lf_sub(&fl, U32((eax + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33668C: je 0x336695 */
    if (CC_E(fl)) goto L_336695;
    /* 33668E: and dword ptr [eax + 0x20], 0 */
    U32((eax + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 336692: inc dword ptr [eax + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_336695: ;
    /* 336695: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
