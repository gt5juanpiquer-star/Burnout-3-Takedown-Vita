// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_003029EF: zonas=16 cases=1500 min=150 finitos=1
/* 0x00301407 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_003029EF(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00301407(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7431);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_301407: ;
    /* 301407: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30140B: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 30140F: push dword ptr [eax + 0x34] */
    { uint32_t lf_v = U32((eax + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301412: call 0x3029ef */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003029EF)(P_U32(esp, 0), P_U32(esp, 4));
    /* 301417: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301419: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30141B: and eax, 0x80004005 */
    eax = lf_logic(&fl, eax & 0x80004005u, 0xFFFFFFFFu, 0x80000000u);
    /* 301420: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
