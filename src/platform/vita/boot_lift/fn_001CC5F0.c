/* 0x001CC5F0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CC5F0(uint32_t eax, uint32_t ecx)
{
    XB_COV(4153);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_1CC5F0: ;
    /* 1CC5F0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1CC5F2: jl 0x1cc5ff */
    if (CC_L(fl)) goto L_1CC5FF;
    /* 1CC5F4: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 1CC5F6: jg 0x1cc5ff */
    if (CC_G(fl)) goto L_1CC5FF;
    /* 1CC5F8: sub al, 0x37 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x37u, 0xFFu, 0x80u));
    /* 1CC5FA: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1CC5FC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CC5FE: ret  */
    goto Lret;
L_1CC5FF: ;
    /* 1CC5FF: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 1CC601: jl 0x1cc60e */
    if (CC_L(fl)) goto L_1CC60E;
    /* 1CC603: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1CC605: jg 0x1cc60e */
    if (CC_G(fl)) goto L_1CC60E;
    /* 1CC607: sub al, 0x57 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x57u, 0xFFu, 0x80u));
    /* 1CC609: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1CC60B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CC60D: ret  */
    goto Lret;
L_1CC60E: ;
    /* 1CC60E: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 1CC610: jl 0x1cc61d */
    if (CC_L(fl)) goto L_1CC61D;
    /* 1CC612: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 1CC614: jg 0x1cc61d */
    if (CC_G(fl)) goto L_1CC61D;
    /* 1CC616: sub al, 0x30 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 1CC618: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1CC61A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CC61C: ret  */
    goto Lret;
L_1CC61D: ;
    /* 1CC61D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CC61F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
