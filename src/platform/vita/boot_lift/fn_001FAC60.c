// @difftest ret=u32 calls=fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FAC60 — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FAC60(void)
{
    XB_COV(5086);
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
L_1FAC60: ;
    /* 1FAC60: push 0x41bb2c */
    esp -= 4;
    P_U32(esp, 0) = 0x41BB2Cu;
    /* 1FAC65: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1FAC6A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAC6D: mov dword ptr [0x41bb50], 0 */
    U32(0x0041BB50u, 0) = (uint32_t)(0x0u);
    /* 1FAC77: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
