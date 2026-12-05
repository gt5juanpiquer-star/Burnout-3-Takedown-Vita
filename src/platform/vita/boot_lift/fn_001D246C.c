/* 0x001D246C — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: QueryPerformanceCounter [shipa-2:xbsymboldb] — guard. The clock is `rdtsc` (`FUN_001D20AC`) at 733,333,333 Hz */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D246C(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(4303);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
L_1D246C: ;
    /* 1D246C: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1D2470: rdtsc  */
    { uint64_t t = xb_rdtsc(); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1D2472: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D2474: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D2477: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2479: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D247A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
