// @difftest args=s0:u32 ret=u32 calls=fn_002F870D: zonas=16 cases=1500 min=150 finitos=1
/* 0x002F8EDE — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F870D(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_002F8EDE(uint32_t a_s0)
{
    XB_COV(7209);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8EDE: ;
    /* 2F8EDE: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2F8EE2: add ecx, 0xfffffad4 */
    ecx = lf_add(&fl, ecx, 0xFFFFFAD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8EE8: mov dword ptr [0x300840], 1 */
    U32(0x00300840u, 0) = (uint32_t)(0x1u);
    /* 2F8EF2: call 0x2f870d */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t))fn_002F870D)(ecx);
    /* 2F8EF7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
