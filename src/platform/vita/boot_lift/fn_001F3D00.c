/* 0x001F3D00 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
extern void fn_0034EB10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F3D00(void)
{
    XB_COV(4875);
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
L_1F3D00: ;
    /* 1F3D00: mov eax, dword ptr [0x41b794] */
    eax = U32(0x0041B794u, 0);
    /* 1F3D05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D07: je 0x1f3d1c */
    if (CC_E(fl)) goto L_1F3D1C;
    /* 1F3D09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3D0A: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1F3D0F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D12: mov dword ptr [0x41b794], 0 */
    U32(0x0041B794u, 0) = (uint32_t)(0x0u);
L_1F3D1C: ;
    /* 1F3D1C: mov eax, dword ptr [0x41b7a4] */
    eax = U32(0x0041B7A4u, 0);
    /* 1F3D21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3D23: je 0x1f3d35 */
    if (CC_E(fl)) goto L_1F3D35;
    /* 1F3D25: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3D26: call 0x34eb10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB10)(P_U32(esp, 0));
    esp += 4;
    /* 1F3D2B: mov dword ptr [0x41b7a4], 0 */
    U32(0x0041B7A4u, 0) = (uint32_t)(0x0u);
L_1F3D35: ;
    /* 1F3D35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
