/* 0x001DA7B0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA7B0(uint32_t ecx)
{
    XB_COV(4439);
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
L_1DA7B0: ;
    /* 1DA7B0: cmp ecx, dword ptr [0x41ae70] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE70u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA7B6: je 0x1da7f3 */
    if (CC_E(fl)) goto L_1DA7F3;
    /* 1DA7B8: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 1DA7BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA7BF: jne 0x1da7e1 */
    if (CC_NE(fl)) goto L_1DA7E1;
    /* 1DA7C1: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA7C6: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 1DA7D1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA7D2: mov dword ptr [0x75e038], 1 */
    U32(0x0075E038u, 0) = (uint32_t)(0x1u);
    /* 1DA7DC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA7E1: ;
    /* 1DA7E1: mov eax, dword ptr [ecx*4 + 0x36c838] */
    eax = U32((ecx * 4 + 0x36C838u), 0);
    /* 1DA7E8: mov dword ptr [0x75d958], eax */
    U32(0x0075D958u, 0) = (uint32_t)(eax);
    /* 1DA7ED: mov dword ptr [0x41ae70], ecx */
    U32(0x0041AE70u, 0) = (uint32_t)(ecx);
L_1DA7F3: ;
    /* 1DA7F3: mov eax, 1 */
    eax = 0x1u;
    /* 1DA7F8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
