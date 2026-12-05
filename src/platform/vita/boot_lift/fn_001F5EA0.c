/* 0x001F5EA0 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_001F5EA0(uint32_t a_s0, uint32_t a_s1)
{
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
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1F5EA0: ;
    /* 1F5EA0: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 1F5EA4: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 1F5EA8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F5EAA: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F5EAC: jne 0x1f5ebb */
    if (CC_NE(fl)) goto L_1F5EBB;
    /* 1F5EAE: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 1F5EB1: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1F5EB3: je 0x1f5ebb */
    if (CC_E(fl)) goto L_1F5EBB;
    /* 1F5EB5: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1F5EB8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5EBA: ret  */
    goto Lret;
L_1F5EBB: ;
    /* 1F5EBB: mov eax, 1 */
    eax = 0x1u;
    /* 1F5EC0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
