/* 0x0002A280 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FD280(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0002A280(uint32_t eax)
{
    XB_COV(1416);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_2A280: ;
    /* 2A280: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A288: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2A28A: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A28F: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 2A294: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A299: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2A29B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
