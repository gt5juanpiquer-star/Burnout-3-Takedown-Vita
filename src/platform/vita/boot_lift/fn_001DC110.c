/* 0x001DC110 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwXboxSetRenderTarget [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DC110(void)
{
    XB_COV(4472);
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
L_1DC110: ;
    /* 1DC110: mov eax, dword ptr [0x41ae9c] */
    eax = U32(0x0041AE9Cu, 0);
    /* 1DC115: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC117: je 0x1dc12c */
    if (CC_E(fl)) goto L_1DC12C;
    /* 1DC119: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC11A: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DC11F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC122: mov dword ptr [0x41ae9c], 0 */
    U32(0x0041AE9Cu, 0) = (uint32_t)(0x0u);
L_1DC12C: ;
    /* 1DC12C: mov eax, dword ptr [0x41ae98] */
    eax = U32(0x0041AE98u, 0);
    /* 1DC131: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC133: je 0x1dc148 */
    if (CC_E(fl)) goto L_1DC148;
    /* 1DC135: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC136: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DC13B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC13E: mov dword ptr [0x41ae98], 0 */
    U32(0x0041AE98u, 0) = (uint32_t)(0x0u);
L_1DC148: ;
    /* 1DC148: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
