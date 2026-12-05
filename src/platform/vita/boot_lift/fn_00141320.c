/* 0x00141320 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00141320(uint32_t esi)
{
    XB_COV(3194);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_141320: ;
    /* 141320: mov al, byte ptr [esi + 0x6c] */
    SET_LO8(eax, U8((esi + 0x6Cu), 0));
    /* 141323: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 141325: jne 0x14134a */
    if (CC_NE(fl)) goto L_14134A;
    /* 141327: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141329: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14132B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141330: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 141335: push 0x5b5ced84 */
    esp -= 4;
    P_U32(esp, 0) = 0x5B5CED84u;
    /* 14133A: push 0x76000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x76000000u;
    /* 14133F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 141341: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 141346: mov byte ptr [esi + 0x6c], 2 */
    U8((esi + 0x6Cu), 0) = (uint8_t)(0x2u);
L_14134A: ;
    /* 14134A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
