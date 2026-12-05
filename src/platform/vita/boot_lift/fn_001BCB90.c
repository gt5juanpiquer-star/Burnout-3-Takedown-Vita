// @difftest args=ecx:ptr ret=u32 calls=fn_00245001:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001BCB90 — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BCB90(uint32_t ecx)
{
    XB_COV(3956);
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
L_1BCB90: ;
    /* 1BCB90: lea eax, [ecx + 0x3a8] */
    eax = (ecx + 0x3A8u);
    /* 1BCB96: mov ecx, dword ptr [ecx + 0x38] */
    ecx = U32((ecx + 0x38u), 0);
    /* 1BCB99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCB9A: add ecx, 0x38 */
    ecx = lf_add(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCB9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BCB9E: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BCBA3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCBA6: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BCBA8: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BCBAA: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BCBAC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
