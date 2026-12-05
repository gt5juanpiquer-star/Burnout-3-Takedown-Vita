/* 0x00336071 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00336071(uint32_t a_s0)
{
    XB_COV(7977);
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
L_336071: ;
    /* 336071: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 336075: cmp eax, 0x408 */
    (void)lf_sub(&fl, eax, 0x408u, 0xFFFFFFFFu, 0x80000000u);
    /* 33607A: jl 0x3360b4 */
    if (CC_L(fl)) goto L_3360B4;
    /* 33607C: cmp eax, 0x409 */
    (void)lf_sub(&fl, eax, 0x409u, 0xFFFFFFFFu, 0x80000000u);
    /* 336081: jle 0x3360af */
    if (CC_LE(fl)) goto L_3360AF;
    /* 336083: cmp eax, 0x40e */
    (void)lf_sub(&fl, eax, 0x40Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 336088: jle 0x3360ab */
    if (CC_LE(fl)) goto L_3360AB;
    /* 33608A: cmp eax, 0x40f */
    (void)lf_sub(&fl, eax, 0x40Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33608F: je 0x3360a7 */
    if (CC_E(fl)) goto L_3360A7;
    /* 336091: cmp eax, 0x410 */
    (void)lf_sub(&fl, eax, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* 336096: je 0x3360a3 */
    if (CC_E(fl)) goto L_3360A3;
    /* 336098: cmp eax, 0x411 */
    (void)lf_sub(&fl, eax, 0x411u, 0xFFFFFFFFu, 0x80000000u);
    /* 33609D: jne 0x3360b4 */
    if (CC_NE(fl)) goto L_3360B4;
    /* 33609F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3360A1: jmp 0x3360b6 */
    goto L_3360B6;
L_3360A3: ;
    /* 3360A3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3360A5: jmp 0x3360b6 */
    goto L_3360B6;
L_3360A7: ;
    /* 3360A7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3360A9: jmp 0x3360b6 */
    goto L_3360B6;
L_3360AB: ;
    /* 3360AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3360AD: jmp 0x3360b7 */
    goto L_3360B7;
L_3360AF: ;
    /* 3360AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3360B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3360B2: jmp 0x3360b7 */
    goto L_3360B7;
L_3360B4: ;
    /* 3360B4: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_3360B6: ;
    /* 3360B6: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_3360B7: ;
    /* 3360B7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
