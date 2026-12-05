/* 0x003254FF — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032C770(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003254FF(uint32_t a_s0)
{
    XB_COV(7752);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3254FF: ;
    /* 3254FF: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 325503: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 325505: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 325506: cmp edx, dword ptr [eax + 0x14] */
    (void)lf_sub(&fl, edx, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 325509: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32550B: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32550D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32550E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32550F: push dword ptr [eax + 0x2c] */
    { uint32_t lf_v = U32((eax + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325512: push dword ptr [eax + 0x24] */
    { uint32_t lf_v = U32((eax + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325515: push dword ptr [eax + 0x30] */
    { uint32_t lf_v = U32((eax + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325518: call 0x32c770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C770)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32551D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
