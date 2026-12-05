// @difftest args=s0:u32 ret=u32 calls=fn_002FEEC0: zonas=16 cases=1500 min=150 finitos=1
/* 0x002FEF2F — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002FEEC0(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_002FEF2F(uint32_t a_s0)
{
    XB_COV(7411);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FEF2F: ;
    /* 2FEF2F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2FEF33: add ecx, -0xc */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF36: call 0x2feec0 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t))fn_002FEEC0)(ecx);
    /* 2FEF3B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
