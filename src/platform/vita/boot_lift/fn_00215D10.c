/* 0x00215D10 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00215D10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5760);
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
L_215D10: ;
    /* 215D10: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 215D14: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 215D18: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215D1A: lea ebx, [ebx] */
    ebx = (ebx);
L_215D20: ;
    /* 215D20: cmp dword ptr [eax*8 + 0x41d118], edx */
    (void)lf_sub(&fl, U32((eax * 8 + 0x41D118u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 215D27: jne 0x215d32 */
    if (CC_NE(fl)) goto L_215D32;
    /* 215D29: cmp dword ptr [eax*8 + 0x41d11c], ecx */
    (void)lf_sub(&fl, U32((eax * 8 + 0x41D11Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 215D30: je 0x215d3c */
    if (CC_E(fl)) goto L_215D3C;
L_215D32: ;
    /* 215D32: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 215D33: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 215D36: jl 0x215d20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_215D20; }
    /* 215D38: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215D3B: ret  */
    goto Lret;
L_215D3C: ;
    /* 215D3C: mov dword ptr [eax*8 + 0x41d118], 0 */
    U32((eax * 8 + 0x41D118u), 0) = (uint32_t)(0x0u);
    /* 215D47: mov dword ptr [eax*8 + 0x41d11c], 0 */
    U32((eax * 8 + 0x41D11Cu), 0) = (uint32_t)(0x0u);
    /* 215D52: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215D54: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
