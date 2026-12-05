/* 0x0011C240 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00123100(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0011C240(uint32_t ecx)
{
    XB_COV(3098);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_11C240: ;
    /* 11C240: mov al, byte ptr [ecx + 0x210] */
    SET_LO8(eax, U8((ecx + 0x210u), 0));
    /* 11C246: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C248: je 0x11c24f */
    if (CC_E(fl)) goto L_11C24F;
    /* 11C24A: jmp 0x123100 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00123100)(ecx);
    esp -= 4;
    goto Lret;
L_11C24F: ;
    /* 11C24F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
