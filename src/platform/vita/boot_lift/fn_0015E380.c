// @difftest args=ecx:ptr ret=u32 calls=fn_00160A50:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x0015E380 — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00160A50(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0015E380(uint32_t ecx)
{
    XB_COV(3352);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_15E380: ;
    /* 15E380: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 15E383: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 15E386: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E387: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E388: call 0x160a50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00160A50)(P_U32(esp, 0), P_U32(esp, 4));
    /* 15E38D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E390: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
