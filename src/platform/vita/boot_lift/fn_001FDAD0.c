// @difftest ret=u32 calls=fn_001FD9E0:s0|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FDAD0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FD9E0(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FDAD0(void)
{
    XB_COV(5197);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1FDAD0: ;
    /* 1FDAD0: mov eax, dword ptr [0x41c574] */
    eax = U32(0x0041C574u, 0);
    /* 1FDAD5: cmp eax, 0x41c574 */
    (void)lf_sub(&fl, eax, 0x41C574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDADA: je 0x1fdaf8 */
    if (CC_E(fl)) goto L_1FDAF8;
    /* 1FDADC: lea esp, [esp] */
    esp = (esp);
L_1FDAE0: ;
    /* 1FDAE0: add eax, -0x20 */
    eax = lf_add(&fl, eax, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDAE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDAE4: call 0x1fd9e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FD9E0)(P_U32(esp, 0));
    /* 1FDAE9: mov eax, dword ptr [0x41c574] */
    eax = U32(0x0041C574u, 0);
    /* 1FDAEE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDAF1: cmp eax, 0x41c574 */
    (void)lf_sub(&fl, eax, 0x41C574u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDAF6: jne 0x1fdae0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FDAE0; }
L_1FDAF8: ;
    /* 1FDAF8: push 0x41c550 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C550u;
    /* 1FDAFD: mov dword ptr [0x41c574], 0x41c574 */
    U32(0x0041C574u, 0) = (uint32_t)(0x41C574u);
    /* 1FDB07: mov dword ptr [0x41c578], 0x41c574 */
    U32(0x0041C578u, 0) = (uint32_t)(0x41C574u);
    /* 1FDB11: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1FDB16: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDB19: mov dword ptr [0x41c57c], 0 */
    U32(0x0041C57Cu, 0) = (uint32_t)(0x0u);
    /* 1FDB23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
