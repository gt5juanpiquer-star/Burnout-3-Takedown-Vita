/* 0x0024E727 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024E727(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6671);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24E727: ;
    /* 24E727: lea eax, [ecx + 0xfc] */
    eax = (ecx + 0xFCu);
    /* 24E72D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 24E72F: mov dword ptr [ecx + edx*8 + 0x6c], 2 */
    U32((ecx + edx * 8 + 0x6Cu), 0) = (uint32_t)(0x2u);
    /* 24E737: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 24E739: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E73A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24E73E: mov dword ptr [ecx + edx*8 + 0x70], esi */
    U32((ecx + edx * 8 + 0x70u), 0) = (uint32_t)(esi);
    /* 24E742: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E744: inc dword ptr [ecx + 0x100] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x100u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x100u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E74A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E74B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
