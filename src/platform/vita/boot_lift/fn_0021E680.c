/* 0x0021E680 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021E680(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5897);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21E680: ;
    /* 21E680: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21E684: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E686: cmp ecx, 0x14 */
    (void)lf_sub(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E689: jge 0x21e6a0 */
    if (CC_GE(fl)) goto L_21E6A0;
    /* 21E68B: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 21E68F: imul ecx, ecx, 0x27 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21E692: lea ecx, [ecx + edx + 0x9c4] */
    ecx = (ecx + edx + 0x9C4u);
    /* 21E699: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21E69C: je 0x21e6a0 */
    if (CC_E(fl)) goto L_21E6A0;
    /* 21E69E: mov eax, ecx */
    eax = ecx;
L_21E6A0: ;
    /* 21E6A0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
