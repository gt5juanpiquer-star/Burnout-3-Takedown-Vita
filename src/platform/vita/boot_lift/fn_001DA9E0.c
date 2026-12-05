/* 0x001DA9E0 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA9E0(uint32_t a_s0)
{
    XB_COV(4444);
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
L_1DA9E0: ;
    /* 1DA9E0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1DA9E4: cmp ecx, dword ptr [0x41ae38] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA9EA: je 0x1daa27 */
    if (CC_E(fl)) goto L_1DAA27;
    /* 1DA9EC: mov eax, dword ptr [0x75e184] */
    eax = U32(0x0075E184u, 0);
    /* 1DA9F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA9F3: jne 0x1daa15 */
    if (CC_NE(fl)) goto L_1DAA15;
    /* 1DA9F5: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA9FA: mov dword ptr [eax*4 + 0x75e1e0], 0x91 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x91u);
    /* 1DAA05: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAA06: mov dword ptr [0x75e184], 1 */
    U32(0x0075E184u, 0) = (uint32_t)(0x1u);
    /* 1DAA10: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DAA15: ;
    /* 1DAA15: mov eax, dword ptr [ecx*4 + 0x36c8f0] */
    eax = U32((ecx * 4 + 0x36C8F0u), 0);
    /* 1DAA1C: mov dword ptr [0x75daa4], eax */
    U32(0x0075DAA4u, 0) = (uint32_t)(eax);
    /* 1DAA21: mov dword ptr [0x41ae38], ecx */
    U32(0x0041AE38u, 0) = (uint32_t)(ecx);
L_1DAA27: ;
    /* 1DAA27: mov eax, 1 */
    eax = 0x1u;
    /* 1DAA2C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
