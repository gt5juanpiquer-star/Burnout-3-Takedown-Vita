// @difftest args=s0:u32 ret=u32 calls=fn_00343A6B:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00344499 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00343A6B(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00344499(uint32_t a_s0)
{
    XB_COV(8296);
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
L_344499: ;
    /* 344499: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 34449D: add eax, -0x18 */
    eax = lf_add(&fl, eax, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3444A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3444A1: call 0x343a6b */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00343A6B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3444A6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
