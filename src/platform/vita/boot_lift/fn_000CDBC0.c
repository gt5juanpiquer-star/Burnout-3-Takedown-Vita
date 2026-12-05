/* 0x000CDBC0 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CDBC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2653);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_CDBC0: ;
    /* CDBC0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CDBC2: cmp ecx, dword ptr [esp + 4] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CDBC6: jne 0xcdbd9 */
    if (CC_NE(fl)) goto L_CDBD9;
    /* CDBC8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CDBCB: cmp edx, dword ptr [esp + 8] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CDBCF: jne 0xcdbd9 */
    if (CC_NE(fl)) goto L_CDBD9;
    /* CDBD1: mov eax, 1 */
    eax = 0x1u;
    /* CDBD6: ret 8 */
    goto Lret;
L_CDBD9: ;
    /* CDBD9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CDBDB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
