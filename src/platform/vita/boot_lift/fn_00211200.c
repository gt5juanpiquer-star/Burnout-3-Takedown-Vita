/* 0x00211200 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00211200(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5636);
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
L_211200: ;
    /* 211200: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 211204: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211206: jne 0x211214 */
    if (CC_NE(fl)) goto L_211214;
    /* 211208: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21120C: mov dword ptr [eax + 0x10], 0xffffffff */
    U32((eax + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 211213: ret  */
    goto Lret;
L_211214: ;
    /* 211214: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 211218: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 21121B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
