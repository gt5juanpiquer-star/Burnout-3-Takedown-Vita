/* 0x001DAA80 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DAA80(uint32_t a_s0)
{
    XB_COV(4446);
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
L_1DAA80: ;
    /* 1DAA80: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1DAA84: cmp ecx, dword ptr [0x41ae40] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE40u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DAA8A: je 0x1daac7 */
    if (CC_E(fl)) goto L_1DAAC7;
    /* 1DAA8C: mov eax, dword ptr [0x75e054] */
    eax = U32(0x0075E054u, 0);
    /* 1DAA91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAA93: jne 0x1daab5 */
    if (CC_NE(fl)) goto L_1DAAB5;
    /* 1DAA95: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DAA9A: mov dword ptr [eax*4 + 0x75e1e0], 0x45 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x45u);
    /* 1DAAA5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAAA6: mov dword ptr [0x75e054], 1 */
    U32(0x0075E054u, 0) = (uint32_t)(0x1u);
    /* 1DAAB0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DAAB5: ;
    /* 1DAAB5: mov eax, dword ptr [ecx*4 + 0x36c8f0] */
    eax = U32((ecx * 4 + 0x36C8F0u), 0);
    /* 1DAABC: mov dword ptr [0x75d974], eax */
    U32(0x0075D974u, 0) = (uint32_t)(eax);
    /* 1DAAC1: mov dword ptr [0x41ae40], ecx */
    U32(0x0041AE40u, 0) = (uint32_t)(ecx);
L_1DAAC7: ;
    /* 1DAAC7: mov eax, 1 */
    eax = 0x1u;
    /* 1DAACC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
