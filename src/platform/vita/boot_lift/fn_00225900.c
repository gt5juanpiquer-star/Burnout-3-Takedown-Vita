/* 0x00225900 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00225900(uint32_t a_s0)
{
    XB_COV(6000);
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
L_225900: ;
    /* 225900: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 225904: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 22590A: mov dword ptr [eax + 4], 0x67452301 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x67452301u);
    /* 225911: mov dword ptr [eax + 8], 0xefcdab89 */
    U32((eax + 0x8u), 0) = (uint32_t)(0xEFCDAB89u);
    /* 225918: mov dword ptr [eax + 0xc], 0x98badcfe */
    U32((eax + 0xCu), 0) = (uint32_t)(0x98BADCFEu);
    /* 22591F: mov dword ptr [eax + 0x10], 0x10325476 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x10325476u);
    /* 225926: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
