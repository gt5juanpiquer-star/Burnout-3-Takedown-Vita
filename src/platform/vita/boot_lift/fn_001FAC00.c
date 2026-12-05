// @difftest ret=u32 calls=fn_001F8AE0:s0,s1,s2,s3,s4|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FAC00 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001F8AE0(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FAC00(void)
{
    XB_COV(5084);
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
L_1FAC00: ;
    /* 1FAC00: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FAC02: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FAC04: push 0x1fa7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FA7D0u;
    /* 1FAC09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FAC0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FAC0D: call 0x1f8ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F8AE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FAC12: push 0x41bb04 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BB04u;
    /* 1FAC17: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1FAC1C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAC1F: mov dword ptr [0x41bb28], 0 */
    U32(0x0041BB28u, 0) = (uint32_t)(0x0u);
    /* 1FAC29: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
