/* 0x00211740 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00211740(uint32_t a_s0)
{
    XB_COV(5656);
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
L_211740: ;
    /* 211740: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 211744: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211746: je 0x211757 */
    if (CC_E(fl)) goto L_211757;
    /* 211748: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 21174A: mov eax, dword ptr [eax + 0xf8] */
    eax = U32((eax + 0xF8u), 0);
    /* 211750: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 211753: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 211756: ret  */
    goto Lret;
L_211757: ;
    /* 211757: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211759: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
