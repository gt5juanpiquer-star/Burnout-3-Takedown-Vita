/* 0x0036A497 — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036A497(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8794);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_36A497: ;
    /* 36A497: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 36A49B: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 36A49F: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 36A4A2: mov ecx, dword ptr [0x42099c] */
    ecx = U32(0x0042099Cu, 0);
    /* 36A4A8: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 36A4AB: mov eax, dword ptr [ecx + eax*4 + 8] */
    eax = U32((ecx + eax * 4 + 0x8u), 0);
    /* 36A4AF: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 36A4B1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
