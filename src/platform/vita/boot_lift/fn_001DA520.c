/* 0x001DA520 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA520(uint32_t a_s0)
{
    XB_COV(4436);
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
L_1DA520: ;
    /* 1DA520: mov eax, dword ptr [0x41ae5c] */
    eax = U32(0x0041AE5Cu, 0);
    /* 1DA525: cmp eax, dword ptr [esp + 4] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DA529: jne 0x1da5b0 */
    if (CC_NE(fl)) goto L_1DA5B0;
    /* 1DA52F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA531: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA533: je 0x1da5b0 */
    if (CC_E(fl)) goto L_1DA5B0;
    /* 1DA535: cmp dword ptr [0x41ae4c], ecx */
    (void)lf_sub(&fl, U32(0x0041AE4Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA53B: mov dword ptr [0x75df30], ecx */
    U32(0x0075DF30u, 0) = (uint32_t)(ecx);
    /* 1DA541: je 0x1da5aa */
    if (CC_E(fl)) goto L_1DA5AA;
    /* 1DA543: cmp dword ptr [0x41ae48], ecx */
    (void)lf_sub(&fl, U32(0x0041AE48u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA549: jne 0x1da5a4 */
    if (CC_NE(fl)) goto L_1DA5A4;
    /* 1DA54B: cmp dword ptr [0x75e02c], ecx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA551: mov eax, 1 */
    eax = 0x1u;
    /* 1DA556: jne 0x1da575 */
    if (CC_NE(fl)) goto L_1DA575;
    /* 1DA558: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA55E: mov dword ptr [edx*4 + 0x75e1e0], 0x3b */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 1DA569: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA56A: mov dword ptr [0x75e02c], eax */
    U32(0x0075E02Cu, 0) = (uint32_t)(eax);
    /* 1DA56F: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA575: ;
    /* 1DA575: cmp dword ptr [0x75e030], ecx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA57B: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 1DA581: jne 0x1da59e */
    if (CC_NE(fl)) goto L_1DA59E;
    /* 1DA583: mov dword ptr [0x75e030], eax */
    U32(0x0075E030u, 0) = (uint32_t)(eax);
    /* 1DA588: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA58D: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DA598: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA599: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA59E: ;
    /* 1DA59E: mov dword ptr [0x75d950], ecx */
    U32(0x0075D950u, 0) = (uint32_t)(ecx);
L_1DA5A4: ;
    /* 1DA5A4: mov dword ptr [0x41ae4c], ecx */
    U32(0x0041AE4Cu, 0) = (uint32_t)(ecx);
L_1DA5AA: ;
    /* 1DA5AA: mov dword ptr [0x41ae5c], ecx */
    U32(0x0041AE5Cu, 0) = (uint32_t)(ecx);
L_1DA5B0: ;
    /* 1DA5B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
