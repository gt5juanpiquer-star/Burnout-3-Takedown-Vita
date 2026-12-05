/* 0x00351FA0 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_00351FA0_nat(uint32_t n);
uint32_t fn_00351FA0(uint32_t a_s0)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x00351FA0U), 0)) return fn_00351FA0_nat(a_s0);
    XB_COV(8514);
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
L_351FA0: ;
    /* 351FA0: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 351FA5: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 351FA8: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 351FAB: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 351FAD: mov edx, eax */
    edx = eax;
    /* 351FAF: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351FB1: sub eax, dword ptr [esp + 4] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 351FB5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351FB7: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351FB9: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351FBB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
