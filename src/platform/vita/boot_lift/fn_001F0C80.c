/* 0x001F0C80 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001E8A00(void);
extern void fn_001F0AD0(void);
extern void fn_001F4510(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001F0C80(void)
{
    XB_COV(4829);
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
L_1F0C80: ;
    /* 1F0C80: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0C82: call 0x1f0ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001F0AD0)(P_U32(esp, 0));
    /* 1F0C87: mov eax, dword ptr [0x759598] */
    eax = U32(0x00759598u, 0);
    /* 1F0C8C: mov eax, dword ptr [eax + 0x7596b8] */
    eax = U32((eax + 0x7596B8u), 0);
    /* 1F0C92: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0C95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0C97: je 0x1f0cb2 */
    if (CC_E(fl)) goto L_1F0CB2;
    /* 1F0C99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0C9A: call 0x1e8a00 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001E8A00)(edx, P_U32(esp, 0));
    /* 1F0C9F: mov ecx, dword ptr [0x759598] */
    ecx = U32(0x00759598u, 0);
    /* 1F0CA5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0CA8: mov dword ptr [ecx + 0x7596b8], 0 */
    U32((ecx + 0x7596B8u), 0) = (uint32_t)(0x0u);
L_1F0CB2: ;
    /* 1F0CB2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F0CB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0CB6: call 0x1f4510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F4510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F0CBB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0CBE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
