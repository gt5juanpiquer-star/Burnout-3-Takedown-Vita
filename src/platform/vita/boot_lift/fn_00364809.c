/* 0x00364809 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00364384(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00364809(uint32_t ecx)
{
    XB_COV(8702);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_364809: ;
    /* 364809: lea edx, [ecx + 0xa2] */
    edx = (ecx + 0xA2u);
    /* 36480F: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 364811: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 364813: jne 0x364826 */
    if (CC_NE(fl)) goto L_364826;
    /* 364815: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364816: add ecx, 0x82 */
    ecx = lf_add(&fl, ecx, 0x82u, 0xFFFFFFFFu, 0x80000000u);
    /* 36481C: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 36481E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36481F: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 364821: call 0x364384 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00364384)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_364826: ;
    /* 364826: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
