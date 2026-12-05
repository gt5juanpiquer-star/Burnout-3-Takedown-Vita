/* 0x001418C0 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001418C0(uint32_t eax)
{
    XB_COV(3207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1418C0: ;
    /* 1418C0: mov cl, byte ptr [eax + 0x69] */
    SET_LO8(ecx, U8((eax + 0x69u), 0));
    /* 1418C3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1418C5: jne 0x1418eb */
    if (CC_NE(fl)) goto L_1418EB;
    /* 1418C7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1418C9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1418CB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1418D0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 1418D5: push 0x7c84febd */
    esp -= 4;
    P_U32(esp, 0) = 0x7C84FEBDu;
    /* 1418DA: mov byte ptr [eax + 0x69], 5 */
    U8((eax + 0x69u), 0) = (uint8_t)(0x5u);
    /* 1418DE: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 1418E1: push 0x5f43fa40 */
    esp -= 4;
    P_U32(esp, 0) = 0x5F43FA40u;
    /* 1418E6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_1418EB: ;
    /* 1418EB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
