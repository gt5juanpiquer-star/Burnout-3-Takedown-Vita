// @difftest args=ecx:u32,s0:ptr ret=u32 virtuales=t1 zonas=16 cases=1500 min=150 finitos=1
/* 0x00342943 — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00342943(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8265);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_342943: ;
    /* 342943: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 342947: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342948: add ecx, 0xfffffd9c */
    ecx = lf_add(&fl, ecx, 0xFFFFFD9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34294E: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342951: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
