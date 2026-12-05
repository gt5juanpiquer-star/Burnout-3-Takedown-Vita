/* 0x00202780 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00202780(void)
{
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
L_202780: ;
    /* 202780: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202782: mov eax, 0x761480 */
    eax = 0x761480u;
L_202787: ;
    /* 202787: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20278A: je 0x20279c */
    if (CC_E(fl)) goto L_20279C;
    /* 20278C: add eax, 0x3004 */
    eax = lf_add(&fl, eax, 0x3004u, 0xFFFFFFFFu, 0x80000000u);
    /* 202791: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202792: cmp eax, 0x767488 */
    (void)lf_sub(&fl, eax, 0x767488u, 0xFFFFFFFFu, 0x80000000u);
    /* 202797: jl 0x202787 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_202787; }
    /* 202799: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20279B: ret  */
    goto Lret;
L_20279C: ;
    /* 20279C: mov eax, ecx */
    eax = ecx;
    /* 20279E: imul eax, eax, 0x3004 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3004u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2027A4: mov dword ptr [eax + 0x761480], 1 */
    U32((eax + 0x761480u), 0) = (uint32_t)(0x1u);
    /* 2027AE: lea eax, [eax + 0x75e480] */
    eax = (eax + 0x75E480u);
    /* 2027B4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
