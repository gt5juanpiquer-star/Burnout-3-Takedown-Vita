/* 0x003369FB — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003369FB(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7988);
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
L_3369FB: ;
    /* 3369FB: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3369FF: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 336A03: jmp 0x336a11 */
    goto L_336A11;
L_336A05: ;
    /* 336A05: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 336A08: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 336A0A: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 336A0D: je 0x336a15 */
    if (CC_E(fl)) goto L_336A15;
    /* 336A0F: mov ecx, edx */
    ecx = edx;
L_336A11: ;
    /* 336A11: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336A13: jne 0x336a05 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_336A05; }
L_336A15: ;
    /* 336A15: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
