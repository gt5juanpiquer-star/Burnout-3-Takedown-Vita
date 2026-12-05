/* 0x001DA990 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA990(uint32_t ecx)
{
    XB_COV(4443);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1DA990: ;
    /* 1DA990: cmp ecx, dword ptr [0x41ae50] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE50u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA996: je 0x1da9d3 */
    if (CC_E(fl)) goto L_1DA9D3;
    /* 1DA998: mov eax, dword ptr [0x75e18c] */
    eax = U32(0x0075E18Cu, 0);
    /* 1DA99D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA99F: jne 0x1da9c1 */
    if (CC_NE(fl)) goto L_1DA9C1;
    /* 1DA9A1: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA9A6: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 1DA9B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA9B2: mov dword ptr [0x75e18c], 1 */
    U32(0x0075E18Cu, 0) = (uint32_t)(0x1u);
    /* 1DA9BC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA9C1: ;
    /* 1DA9C1: mov eax, dword ptr [ecx*4 + 0x36c8e0] */
    eax = U32((ecx * 4 + 0x36C8E0u), 0);
    /* 1DA9C8: mov dword ptr [0x75daac], eax */
    U32(0x0075DAACu, 0) = (uint32_t)(eax);
    /* 1DA9CD: mov dword ptr [0x41ae50], ecx */
    U32(0x0041AE50u, 0) = (uint32_t)(ecx);
L_1DA9D3: ;
    /* 1DA9D3: mov eax, 1 */
    eax = 0x1u;
    /* 1DA9D8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
