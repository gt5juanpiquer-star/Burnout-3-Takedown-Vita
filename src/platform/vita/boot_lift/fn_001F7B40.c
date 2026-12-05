// @difftest ret=u32 calls=fn_001F7510: zonas=16 cases=1500 min=150 finitos=1
/* 0x001F7B40 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001F7510(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001F7B40(void)
{
    XB_COV(4977);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1F7B40: ;
    /* 1F7B40: call 0x1f7510 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001F7510)();
    /* 1F7B45: mov dword ptr [0x41b918], 0 */
    U32(0x0041B918u, 0) = (uint32_t)(0x0u);
    /* 1F7B4F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
