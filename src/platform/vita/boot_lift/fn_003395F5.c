/* 0x003395F5 — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003447BA(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003395F5(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8013);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3395F5: ;
    /* 3395F5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3395F7: jne 0x339601 */
    if (CC_NE(fl)) goto L_339601;
    /* 3395F9: mov eax, 0x276d */
    eax = 0x276Du;
    /* 3395FE: ret 4 */
    goto Lret;
L_339601: ;
    /* 339601: jmp 0x3447ba */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003447BA)(ecx, P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
