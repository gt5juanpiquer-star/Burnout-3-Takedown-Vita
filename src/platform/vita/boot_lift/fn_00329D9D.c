/* 0x00329D9D — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00329D9D(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7780);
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
L_329D9D: ;
    /* 329D9D: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 329DA0: sub dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(lf_sub(&fl, U32((ecx + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 329DA3: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 329DA7: and dword ptr [ecx + 8], 0 */
    U32((ecx + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 329DAB: mov edx, eax */
    edx = eax;
    /* 329DAD: sub edx, dword ptr [ecx + 0x10] */
    edx = lf_sub(&fl, edx, U32((ecx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 329DB0: imul edx, edx, 0x1f4 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1F4u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 329DB6: sub edx, dword ptr [ecx + 0x14] */
    edx = lf_sub(&fl, edx, U32((ecx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 329DB9: mov dword ptr [ecx + 0x14], 0x1f3 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x1F3u);
    /* 329DC0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 329DC1: add dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 329DC4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 329DC5: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 329DC8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
