/* 0x0031AFCF — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0031AFCF(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7605);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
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
    esp = lf_base + 576 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31AFCF: ;
    /* 31AFCF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31AFD1: jne 0x31afda */
    if (CC_NE(fl)) goto L_31AFDA;
    /* 31AFD3: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31AFD8: jmp 0x31afeb */
    goto L_31AFEB;
L_31AFDA: ;
    /* 31AFDA: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 31AFDD: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 31AFE1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 31AFE3: mov ecx, dword ptr [ecx + 0x28] */
    ecx = U32((ecx + 0x28u), 0);
    /* 31AFE6: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 31AFE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_31AFEB: ;
    /* 31AFEB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
