/* 0x001DA6C0 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA6C0(uint32_t eax)
{
    XB_COV(4438);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1DA6C0: ;
    /* 1DA6C0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA6C2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA6C4: mov eax, dword ptr [0x41ae34] */
    eax = U32(0x0041AE34u, 0);
    /* 1DA6C9: je 0x1da73a */
    if (CC_E(fl)) goto L_1DA73A;
    /* 1DA6CB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA6CD: mov eax, 1 */
    eax = 0x1u;
    /* 1DA6D2: jne 0x1da7a7 */
    if (CC_NE(fl)) goto L_1DA7A7;
    /* 1DA6D8: cmp dword ptr [0x41ae30], ecx */
    (void)lf_sub(&fl, U32(0x0041AE30u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA6DE: mov dword ptr [0x41ae34], eax */
    U32(0x0041AE34u, 0) = (uint32_t)(eax);
    /* 1DA6E3: jne 0x1da70f */
    if (CC_NE(fl)) goto L_1DA70F;
    /* 1DA6E5: cmp dword ptr [0x75e17c], ecx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA6EB: jne 0x1da70a */
    if (CC_NE(fl)) goto L_1DA70A;
    /* 1DA6ED: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA6F3: mov dword ptr [edx*4 + 0x75e1e0], 0x8f */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1DA6FE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA6FF: mov dword ptr [0x75e17c], eax */
    U32(0x0075E17Cu, 0) = (uint32_t)(eax);
    /* 1DA704: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA70A: ;
    /* 1DA70A: mov dword ptr [0x75da9c], eax */
    U32(0x0075DA9Cu, 0) = (uint32_t)(eax);
L_1DA70F: ;
    /* 1DA70F: cmp dword ptr [0x75e040], ecx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA715: jne 0x1da734 */
    if (CC_NE(fl)) goto L_1DA734;
    /* 1DA717: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DA71D: mov dword ptr [ecx*4 + 0x75e1e0], 0x40 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 1DA728: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA729: mov dword ptr [0x75e040], eax */
    U32(0x0075E040u, 0) = (uint32_t)(eax);
    /* 1DA72E: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DA734: ;
    /* 1DA734: mov dword ptr [0x75d960], eax */
    U32(0x0075D960u, 0) = (uint32_t)(eax);
    /* 1DA739: ret  */
    goto Lret;
L_1DA73A: ;
    /* 1DA73A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA73C: mov eax, 1 */
    eax = 0x1u;
    /* 1DA741: je 0x1da7a7 */
    if (CC_E(fl)) goto L_1DA7A7;
    /* 1DA743: cmp dword ptr [0x41ae30], ecx */
    (void)lf_sub(&fl, U32(0x0041AE30u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA749: mov dword ptr [0x41ae34], ecx */
    U32(0x0041AE34u, 0) = (uint32_t)(ecx);
    /* 1DA74F: jne 0x1da77c */
    if (CC_NE(fl)) goto L_1DA77C;
    /* 1DA751: cmp dword ptr [0x75e17c], ecx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA757: jne 0x1da776 */
    if (CC_NE(fl)) goto L_1DA776;
    /* 1DA759: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA75F: mov dword ptr [edx*4 + 0x75e1e0], 0x8f */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1DA76A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA76B: mov dword ptr [0x75e17c], eax */
    U32(0x0075E17Cu, 0) = (uint32_t)(eax);
    /* 1DA770: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA776: ;
    /* 1DA776: mov dword ptr [0x75da9c], ecx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(ecx);
L_1DA77C: ;
    /* 1DA77C: cmp dword ptr [0x75e040], ecx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA782: jne 0x1da7a1 */
    if (CC_NE(fl)) goto L_1DA7A1;
    /* 1DA784: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA78A: mov dword ptr [edx*4 + 0x75e1e0], 0x40 */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 1DA795: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA796: mov dword ptr [0x75e040], eax */
    U32(0x0075E040u, 0) = (uint32_t)(eax);
    /* 1DA79B: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA7A1: ;
    /* 1DA7A1: mov dword ptr [0x75d960], ecx */
    U32(0x0075D960u, 0) = (uint32_t)(ecx);
L_1DA7A7: ;
    /* 1DA7A7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
