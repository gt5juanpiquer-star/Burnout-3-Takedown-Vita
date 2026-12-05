/* 0x002FF156 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FF156(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7418);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FF156: ;
    /* 2FF156: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FF158: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2FF15B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FF15D: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2FF161: mov dword ptr [eax + 0x440], edx */
    U32((eax + 0x440u), 0) = (uint32_t)(edx);
    /* 2FF167: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2FF169: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 2FF16C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2FF170: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2FF172: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF175: mov dword ptr [ecx + 0x444], eax */
    U32((ecx + 0x444u), 0) = (uint32_t)(eax);
    /* 2FF17B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
