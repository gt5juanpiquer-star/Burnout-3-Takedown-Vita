/* 0x001F0B10 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00020DD0(void);
extern void fn_001F0C80(void);
extern void fn_001F0D30(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001F0B10(void)
{
    XB_COV(4822);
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
L_1F0B10: ;
    /* 1F0B10: call 0x1f0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F0C80)();
    /* 1F0B15: call 0x1f0d30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F0D30)();
    /* 1F0B1A: jmp 0x20dd0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00020DD0)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
