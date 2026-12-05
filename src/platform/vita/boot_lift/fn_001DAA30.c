/* 0x001DAA30 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DAA30(uint32_t a_s0)
{
    XB_COV(4445);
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
L_1DAA30: ;
    /* 1DAA30: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1DAA34: cmp ecx, dword ptr [0x41ae3c] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE3Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DAA3A: je 0x1daa77 */
    if (CC_E(fl)) goto L_1DAA77;
    /* 1DAA3C: mov eax, dword ptr [0x75e050] */
    eax = U32(0x0075E050u, 0);
    /* 1DAA41: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAA43: jne 0x1daa65 */
    if (CC_NE(fl)) goto L_1DAA65;
    /* 1DAA45: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DAA4A: mov dword ptr [eax*4 + 0x75e1e0], 0x44 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x44u);
    /* 1DAA55: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAA56: mov dword ptr [0x75e050], 1 */
    U32(0x0075E050u, 0) = (uint32_t)(0x1u);
    /* 1DAA60: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DAA65: ;
    /* 1DAA65: mov eax, dword ptr [ecx*4 + 0x36c8f0] */
    eax = U32((ecx * 4 + 0x36C8F0u), 0);
    /* 1DAA6C: mov dword ptr [0x75d970], eax */
    U32(0x0075D970u, 0) = (uint32_t)(eax);
    /* 1DAA71: mov dword ptr [0x41ae3c], ecx */
    U32(0x0041AE3Cu, 0) = (uint32_t)(ecx);
L_1DAA77: ;
    /* 1DAA77: mov eax, 1 */
    eax = 0x1u;
    /* 1DAA7C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
