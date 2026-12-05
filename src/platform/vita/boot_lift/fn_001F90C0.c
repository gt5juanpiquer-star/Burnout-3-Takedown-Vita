// @difftest ret=u32 calls=fn_001F8D00:s0|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001F90C0 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001F90C0(void)
{
    XB_COV(5023);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1F90C0: ;
    /* 1F90C0: push 0x41b9d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B9D0u;
    /* 1F90C5: mov dword ptr [0x41ba74], 1 */
    U32(0x0041BA74u, 0) = (uint32_t)(0x1u);
    /* 1F90CF: call 0x1f8d00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001F8D00)(P_U32(esp, 0));
    /* 1F90D4: push 0x41ba2c */
    esp -= 4;
    P_U32(esp, 0) = 0x41BA2Cu;
    /* 1F90D9: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1F90DE: push 0x41ba50 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BA50u;
    /* 1F90E3: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1F90E8: push 0x41b9a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B9A8u;
    /* 1F90ED: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1F90F2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F90F5: mov dword ptr [0x41ba78], 0 */
    U32(0x0041BA78u, 0) = (uint32_t)(0x0u);
    /* 1F90FF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
