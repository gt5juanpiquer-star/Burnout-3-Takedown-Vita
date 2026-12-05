/* 0x00242AC0 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00242AC0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6303);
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
L_242AC0: ;
    /* 242AC0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 242AC4: mov ecx, dword ptr [edx + 0x18] */
    ecx = U32((edx + 0x18u), 0);
    /* 242AC7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 242AC9: je 0x242ae3 */
    if (CC_E(fl)) goto L_242AE3;
    /* 242ACB: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 242ACF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242AD1: jl 0x242ae3 */
    if (CC_L(fl)) goto L_242AE3;
    /* 242AD3: cmp eax, dword ptr [edx + 0x14] */
    (void)lf_sub(&fl, eax, U32((edx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 242AD6: jge 0x242ae3 */
    if (CC_GE(fl)) goto L_242AE3;
    /* 242AD8: imul eax, eax, 0x8c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x8Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 242ADE: mov eax, dword ptr [eax + ecx + 0x1c] */
    eax = U32((eax + ecx + 0x1Cu), 0);
    /* 242AE2: ret  */
    goto Lret;
L_242AE3: ;
    /* 242AE3: mov eax, 0x80000000 */
    eax = 0x80000000u;
    /* 242AE8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
