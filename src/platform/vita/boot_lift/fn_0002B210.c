/* 0x0002B210 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002B210(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1430);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2B210: ;
    /* 2B210: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 2B214: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2B216: je 0x2b223 */
    if (CC_E(fl)) goto L_2B223;
    /* 2B218: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2B21C: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2B21F: mov byte ptr [ecx + 0x5c], 1 */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(0x1u);
L_2B223: ;
    /* 2B223: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2B226: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2B228: je 0x2b231 */
    if (CC_E(fl)) goto L_2B231;
    /* 2B22A: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2B22D: mov byte ptr [ecx + 0x5d], 1 */
    U8((ecx + 0x5Du), 0) = (uint8_t)(0x1u);
L_2B231: ;
    /* 2B231: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2B233: je 0x2b23c */
    if (CC_E(fl)) goto L_2B23C;
    /* 2B235: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2B238: mov byte ptr [ecx + 0x5c], 0 */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(0x0u);
L_2B23C: ;
    /* 2B23C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
