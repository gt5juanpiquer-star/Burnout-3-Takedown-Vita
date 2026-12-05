/* 0x00339BC7 — elevado automáticamente de 13 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339AF4(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00339BC7(void)
{
    XB_COV(8059);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_339BC7: ;
    /* 339BC7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 339BC9: push 0x41d04c */
    esp -= 4;
    P_U32(esp, 0) = 0x41D04Cu;
    /* 339BCE: call 0x339af4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339AF4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 339BD3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
