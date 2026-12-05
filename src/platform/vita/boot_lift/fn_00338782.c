/* 0x00338782 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00338782(uint32_t a_s0)
{
    XB_COV(8001);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_338782: ;
    /* 338782: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 338787: jbe 0x338794 */
    if (CC_BE(fl)) goto L_338794;
    /* 338789: cmp dword ptr [esp + 4], 5 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33878E: ja 0x338794 */
    if (CC_A(fl)) goto L_338794;
    /* 338790: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 338792: jmp 0x338799 */
    goto L_338799;
L_338794: ;
    /* 338794: mov eax, 0x8015c009 */
    eax = 0x8015C009u;
L_338799: ;
    /* 338799: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
