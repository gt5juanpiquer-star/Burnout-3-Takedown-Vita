// @difftest ret=u32 calls=fn_001F8D00:s0|fn_00200380: zonas=16 cases=1500 min=150 finitos=1
/* 0x001F7E50 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00200380(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001F7E50(void)
{
    XB_COV(4984);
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
L_1F7E50: ;
    /* 1F7E50: mov eax, dword ptr [0x41b9a4] */
    eax = U32(0x0041B9A4u, 0);
    /* 1F7E55: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7E57: je 0x1f7e6d */
    if (CC_E(fl)) goto L_1F7E6D;
    /* 1F7E59: call 0x200380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00200380)();
    /* 1F7E5E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7E60: jne 0x1f7e63 */
    if (CC_NE(fl)) goto L_1F7E63;
    /* 1F7E62: ret  */
    goto Lret;
L_1F7E63: ;
    /* 1F7E63: mov dword ptr [0x41b9a4], 0 */
    U32(0x0041B9A4u, 0) = (uint32_t)(0x0u);
L_1F7E6D: ;
    /* 1F7E6D: push 0x41b930 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B930u;
    /* 1F7E72: call 0x1f8d00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001F8D00)(P_U32(esp, 0));
    /* 1F7E77: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7E7A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
