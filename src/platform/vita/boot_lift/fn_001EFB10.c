// @difftest args=s0:u32 ret=u32 calls=fn_001EF6D0:eax,s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001EFB10 — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001EF6D0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EFB10(uint32_t a_s0)
{
    XB_COV(4801);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EFB10: ;
    /* 1EFB10: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1EFB14: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1EFB16: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1EFB18: call 0x1ef6d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001EF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1EFB1D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFB20: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
