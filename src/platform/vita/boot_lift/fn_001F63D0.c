// @difftest ret=u32 calls=fn_001F62F0:s0,s1,s2|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001F63D0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F63D0(void)
{
    XB_COV(4924);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 4;
    P_U32(esp, 0) = 0;
L_1F63D0: ;
    /* 1F63D0: mov eax, dword ptr [0x41b83c] */
    eax = U32(0x0041B83Cu, 0);
    /* 1F63D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F63D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F63D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F63DA: mov dword ptr [0x41b814], 1 */
    U32(0x0041B814u, 0) = (uint32_t)(0x1u);
    /* 1F63E4: call 0x1f62f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001F62F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F63E9: push 0x41b818 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B818u;
    /* 1F63EE: mov dword ptr [0x41b83c], 0 */
    U32(0x0041B83Cu, 0) = (uint32_t)(0x0u);
    /* 1F63F8: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1F63FD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6400: mov dword ptr [0x41b840], 0 */
    U32(0x0041B840u, 0) = (uint32_t)(0x0u);
    /* 1F640A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
