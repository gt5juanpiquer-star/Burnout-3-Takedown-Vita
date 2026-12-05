// @difftest args=ebp:ptr ret=u32 calls=fn_0024556C:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x00245E90 — elevado automáticamente de 10 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0024556C(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00245E90(uint32_t ebp)
{
    XB_COV(6425);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
L_245E90: ;
    /* 245E90: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245E93: call 0x24556c */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0024556C)(P_U32(esp, 0));
    /* 245E98: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 245E99: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
