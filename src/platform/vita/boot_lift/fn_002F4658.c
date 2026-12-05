/* 0x002F4658 — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F4658(uint32_t ecx)
{
    XB_COV(7070);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2F4658: ;
    /* 2F4658: mov eax, ecx */
    eax = ecx;
    /* 2F465A: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 2F465D: mov dword ptr [eax + 4], 2 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x2u);
    /* 2F4664: mov dword ptr [eax], 0x36c490 */
    U32((eax), 0) = (uint32_t)(0x36C490u);
    /* 2F466A: mov dword ptr [0x300ec0], eax */
    U32(0x00300EC0u, 0) = (uint32_t)(eax);
    /* 2F466F: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 2F4672: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 2F4674: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
