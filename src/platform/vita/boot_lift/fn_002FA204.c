/* 0x002FA204 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FA204(uint32_t ecx)
{
    XB_COV(7255);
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
L_2FA204: ;
    /* 2FA204: mov eax, ecx */
    eax = ecx;
    /* 2FA206: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 2FA209: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2FA20C: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 2FA20E: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 2FA211: mov dword ptr [eax], 0x36c5e4 */
    U32((eax), 0) = (uint32_t)(0x36C5E4u);
    /* 2FA217: mov dword ptr [eax + 0x1c], 0x30082c */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x30082Cu);
    /* 2FA21E: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 2FA221: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 2FA223: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
