// @difftest ret=u32 calls=fn_001FA2D0:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FCA60 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FA2D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FCA60(void)
{
    XB_COV(5160);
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
L_1FCA60: ;
    /* 1FCA60: push 0x41bc48 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BC48u;
    /* 1FCA65: call 0x1fa2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA2D0)(P_U32(esp, 0));
    /* 1FCA6A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCA6D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCA6F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCA71: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCA73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
