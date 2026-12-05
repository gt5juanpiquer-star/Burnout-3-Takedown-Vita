/* 0x00142330 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00142330(uint32_t esi)
{
    XB_COV(3218);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_142330: ;
    /* 142330: mov al, byte ptr [esi + 0x69] */
    SET_LO8(eax, U8((esi + 0x69u), 0));
    /* 142333: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 142335: jne 0x14235a */
    if (CC_NE(fl)) goto L_14235A;
    /* 142337: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 142339: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14233B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 142340: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 142345: push 0x5b5ced84 */
    esp -= 4;
    P_U32(esp, 0) = 0x5B5CED84u;
    /* 14234A: push 0x76000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x76000000u;
    /* 14234F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 142351: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 142356: mov byte ptr [esi + 0x69], 2 */
    U8((esi + 0x69u), 0) = (uint8_t)(0x2u);
L_14235A: ;
    /* 14235A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
