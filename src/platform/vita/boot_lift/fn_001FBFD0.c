// @difftest ret=u32 calls=fn_001FBDB0:s0,s1|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FBFD0 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FBDB0(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001FBFD0(void)
{
    XB_COV(5147);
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
L_1FBFD0: ;
    /* 1FBFD0: mov eax, dword ptr [0x41bbe0] */
    eax = U32(0x0041BBE0u, 0);
    /* 1FBFD5: cmp eax, 0x41bbe0 */
    (void)lf_sub(&fl, eax, 0x41BBE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBFDA: je 0x1fbffa */
    if (CC_E(fl)) goto L_1FBFFA;
    /* 1FBFDC: lea esp, [esp] */
    esp = (esp);
L_1FBFE0: ;
    /* 1FBFE0: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBFE3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FBFE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBFE6: call 0x1fbdb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FBDB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FBFEB: mov eax, dword ptr [0x41bbe0] */
    eax = U32(0x0041BBE0u, 0);
    /* 1FBFF0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBFF3: cmp eax, 0x41bbe0 */
    (void)lf_sub(&fl, eax, 0x41BBE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBFF8: jne 0x1fbfe0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FBFE0; }
L_1FBFFA: ;
    /* 1FBFFA: push 0x41bbe8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BBE8u;
    /* 1FBFFF: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1FC004: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC007: mov dword ptr [0x41bc0c], 0 */
    U32(0x0041BC0Cu, 0) = (uint32_t)(0x0u);
    /* 1FC011: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
