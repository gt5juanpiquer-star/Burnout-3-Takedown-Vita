// @difftest ret=u32 calls=fn_001FB360: zonas=16 cases=1500 min=150 finitos=1
/* 0x001FC170 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FB360(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001FC170(void)
{
    XB_COV(5150);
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
L_1FC170: ;
    /* 1FC170: call 0x1fb360 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001FB360)();
    /* 1FC175: mov dword ptr [0x41bc24], 0 */
    U32(0x0041BC24u, 0) = (uint32_t)(0x0u);
    /* 1FC17F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
