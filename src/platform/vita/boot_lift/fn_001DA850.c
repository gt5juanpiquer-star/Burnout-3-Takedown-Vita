/* 0x001DA850 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA850(uint32_t ecx)
{
    XB_COV(4441);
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
L_1DA850: ;
    /* 1DA850: cmp ecx, dword ptr [0x41ae58] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE58u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA856: je 0x1da893 */
    if (CC_E(fl)) goto L_1DA893;
    /* 1DA858: mov eax, dword ptr [0x75e048] */
    eax = U32(0x0075E048u, 0);
    /* 1DA85D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA85F: jne 0x1da881 */
    if (CC_NE(fl)) goto L_1DA881;
    /* 1DA861: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA866: mov dword ptr [eax*4 + 0x75e1e0], 0x42 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x42u);
    /* 1DA871: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA872: mov dword ptr [0x75e048], 1 */
    U32(0x0075E048u, 0) = (uint32_t)(0x1u);
    /* 1DA87C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA881: ;
    /* 1DA881: mov eax, dword ptr [ecx*4 + 0x36c808] */
    eax = U32((ecx * 4 + 0x36C808u), 0);
    /* 1DA888: mov dword ptr [0x75d968], eax */
    U32(0x0075D968u, 0) = (uint32_t)(eax);
    /* 1DA88D: mov dword ptr [0x41ae58], ecx */
    U32(0x0041AE58u, 0) = (uint32_t)(ecx);
L_1DA893: ;
    /* 1DA893: mov eax, 1 */
    eax = 0x1u;
    /* 1DA898: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
