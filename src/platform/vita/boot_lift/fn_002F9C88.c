/* 0x002F9C88 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F9BA8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F9C88(uint32_t ecx)
{
    XB_COV(7245);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2F9C88: ;
    /* 2F9C88: test word ptr [ecx + 0x12], 0x8002 */
    (void)lf_logic(&fl, U16((ecx + 0x12u), 0) & 0x8002u, 0xFFFFu, 0x8000u);
    /* 2F9C8E: jne 0x2f9c97 */
    if (CC_NE(fl)) goto L_2F9C97;
    /* 2F9C90: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F9C92: call 0x2f9ba8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F9BA8)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F9C97: ;
    /* 2F9C97: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
