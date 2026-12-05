/* 0x00221340 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00221340(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5938);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_221340: ;
    /* 221340: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 221344: cmp eax, 0x786d6170 */
    (void)lf_sub(&fl, eax, 0x786D6170u, 0xFFFFFFFFu, 0x80000000u);
    /* 221349: jne 0x221358 */
    if (CC_NE(fl)) goto L_221358;
    /* 22134B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22134F: mov dword ptr [0x41d3ac], eax */
    U32(0x0041D3ACu, 0) = (uint32_t)(eax);
    /* 221354: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 221357: ret  */
    goto Lret;
L_221358: ;
    /* 221358: cmp eax, 0x78646e73 */
    (void)lf_sub(&fl, eax, 0x78646E73u, 0xFFFFFFFFu, 0x80000000u);
    /* 22135D: jne 0x221369 */
    if (CC_NE(fl)) goto L_221369;
    /* 22135F: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 221363: mov dword ptr [0x41d3b0], ecx */
    U32(0x0041D3B0u, 0) = (uint32_t)(ecx);
L_221369: ;
    /* 221369: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22136C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
