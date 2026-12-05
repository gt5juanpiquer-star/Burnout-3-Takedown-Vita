/* 0x002499AB — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00249A0A(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_002499AB(uint32_t ebp)
{
    XB_COV(6504);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_2499AB: ;
    /* 2499AB: and byte ptr [ebp - 0x2c8], 0xfe */
    U8((ebp + 0xFFFFFD38u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFD38u), 0) & 0xFEu, 0xFFu, 0x80u));
    /* 2499B2: cmp dword ptr [0x41d660], 0 */
    (void)lf_sub(&fl, U32(0x0041D660u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2499B9: jne 0x249a0a */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00249A0A)(ebp));
    esp -= 4;
    goto Lret;
    }
    /* 2499BB: fst qword ptr [ebp - 0x2d0] */
    lf_std((ebp + 0xFFFFFD30u), fp[0]);
    /* 2499C1: mov al, byte ptr [ebp - 0x90] */
    SET_LO8(eax, U8((ebp + 0xFFFFFF70u), 0));
    /* 2499C7: or al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(eax), 0xFFu, 0x80u));
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
