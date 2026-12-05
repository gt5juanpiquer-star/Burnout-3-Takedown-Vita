// @difftest args=s0:u32 ret=u32 calls=fn_0032CCC3: zonas=16 cases=1500 min=150 finitos=1
/* 0x00325D45 — elevado automáticamente de 19 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0032CCC3(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_00325D45(uint32_t a_s0)
{
    XB_COV(7755);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_325D45: ;
    /* 325D45: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 325D47: push 0x773114 */
    esp -= 4;
    P_U32(esp, 0) = 0x773114u;
    /* 325D4C: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D50: call 0x32ccc3 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032CCC3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 325D55: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
