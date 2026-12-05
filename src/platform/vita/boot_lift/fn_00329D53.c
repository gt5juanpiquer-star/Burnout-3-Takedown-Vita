/* 0x00329D53 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00329D53(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7778);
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
L_329D53: ;
    /* 329D53: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 329D56: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 329D5A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 329D5C: jbe 0x329d69 */
    if (CC_BE(fl)) goto L_329D69;
    /* 329D5E: add eax, 0x1f4 */
    eax = lf_add(&fl, eax, 0x1F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 329D63: dec dword ptr [ecx + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ecx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 329D66: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
L_329D69: ;
    /* 329D69: sub dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(lf_sub(&fl, U32((ecx + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 329D6C: sub dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_sub(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 329D6F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
