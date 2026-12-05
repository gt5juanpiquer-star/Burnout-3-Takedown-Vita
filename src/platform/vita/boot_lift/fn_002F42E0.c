/* 0x002F42E0 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F42E0(uint32_t a_s0)
{
    XB_COV(7049);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F42E0: ;
    /* 2F42E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F42E4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F42E6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F42E8: je 0x2f42fc */
    if (CC_E(fl)) goto L_2F42FC;
    /* 2F42EA: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 2F42ED: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 2F42F0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2F42F3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2F42F5: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 2F42F7: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 2F42FA: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
L_2F42FC: ;
    /* 2F42FC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
