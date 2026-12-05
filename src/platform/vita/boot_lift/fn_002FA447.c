/* 0x002FA447 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FA447(uint32_t ecx)
{
    XB_COV(7262);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FA447: ;
    /* 2FA447: mov eax, ecx */
    eax = ecx;
    /* 2FA449: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 2FA44C: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2FA453: mov dword ptr [eax], 0x36c5e8 */
    U32((eax), 0) = (uint32_t)(0x36C5E8u);
    /* 2FA459: mov dword ptr [0x300e38], eax */
    U32(0x00300E38u, 0) = (uint32_t)(eax);
    /* 2FA45E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 2FA461: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 2FA463: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 2FA466: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 2FA469: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 2FA46B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
