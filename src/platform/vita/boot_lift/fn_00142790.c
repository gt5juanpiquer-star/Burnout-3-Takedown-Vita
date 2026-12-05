/* 0x00142790 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00142790(uint32_t esi)
{
    XB_COV(3229);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_142790: ;
    /* 142790: mov al, byte ptr [esi + 0x69] */
    SET_LO8(eax, U8((esi + 0x69u), 0));
    /* 142793: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 142795: jne 0x1427bf */
    if (CC_NE(fl)) goto L_1427BF;
    /* 142797: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 14279A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14279C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14279E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1427A3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1427A8: push 0xa4f3b88c */
    esp -= 4;
    P_U32(esp, 0) = 0xA4F3B88Cu;
    /* 1427AD: push 0xe6900000 */
    esp -= 4;
    P_U32(esp, 0) = 0xE6900000u;
    /* 1427B2: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1427B7: mov byte ptr [esi + 0x69], 8 */
    U8((esi + 0x69u), 0) = (uint8_t)(0x8u);
    /* 1427BB: mov byte ptr [esi + 0x68], 0x10 */
    U8((esi + 0x68u), 0) = (uint8_t)(0x10u);
L_1427BF: ;
    /* 1427BF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
