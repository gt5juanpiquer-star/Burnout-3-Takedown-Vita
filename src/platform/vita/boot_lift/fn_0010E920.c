/* 0x0010E920 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00115110(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0010E920(uint32_t eax, uint32_t edx)
{
    XB_COV(3044);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
L_10E920: ;
    /* 10E920: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E928: mov ecx, eax */
    ecx = eax;
    /* 10E92A: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10E92D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10E92E: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 10E933: movss dword ptr [ecx + edx + 0x130], xmm0 */
    U32((ecx + edx + 0x130u), 0) = xm0.u[0];
    /* 10E93C: call 0x115110 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00115110)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10E941: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
