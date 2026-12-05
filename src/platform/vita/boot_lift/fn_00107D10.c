/* 0x00107D10 — elevado automáticamente de 12 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0010A210(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00107D10(uint32_t ecx)
{
    XB_COV(3027);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1104), esp;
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
    esp = lf_base + 1104 - 4;
    P_U32(esp, 0) = 0;
L_107D10: ;
    /* 107D10: mov byte ptr [ecx + 0x4d0], 1 */
    U8((ecx + 0x4D0u), 0) = (uint8_t)(0x1u);
    /* 107D17: jmp 0x10a210 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A210)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
