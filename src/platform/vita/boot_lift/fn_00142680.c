/* 0x00142680 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00142680(uint32_t esi)
{
    XB_COV(3224);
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
L_142680: ;
    /* 142680: mov al, byte ptr [esi + 0x13] */
    SET_LO8(eax, U8((esi + 0x13u), 0));
    /* 142683: push 0x3e19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E19999Au;
    /* 142688: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14268A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14268F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 142694: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 142696: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 142699: push 0xa8c5d19d */
    esp -= 4;
    P_U32(esp, 0) = 0xA8C5D19Du;
    /* 14269E: je 0x1426b6 */
    if (CC_E(fl)) goto L_1426B6;
    /* 1426A0: push 0x149a0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x149A0000u;
    /* 1426A5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1426AA: mov al, byte ptr [esi + 0x13] */
    SET_LO8(eax, U8((esi + 0x13u), 0));
    /* 1426AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1426AF: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1426B2: mov byte ptr [esi + 0x13], al */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 1426B5: ret  */
    goto Lret;
L_1426B6: ;
    /* 1426B6: push 0x1ab48000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1AB48000u;
    /* 1426BB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1426C0: mov al, byte ptr [esi + 0x13] */
    SET_LO8(eax, U8((esi + 0x13u), 0));
    /* 1426C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1426C5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1426C8: mov byte ptr [esi + 0x13], al */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 1426CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
