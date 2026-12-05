/* 0x001DA8A0 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA8A0(uint32_t eax)
{
    XB_COV(4442);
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
L_1DA8A0: ;
    /* 1DA8A0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA8A2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA8A4: mov eax, dword ptr [0x41ae48] */
    eax = U32(0x0041AE48u, 0);
    /* 1DA8A9: je 0x1da921 */
    if (CC_E(fl)) goto L_1DA921;
    /* 1DA8AB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA8AD: mov eax, 1 */
    eax = 0x1u;
    /* 1DA8B2: jne 0x1da98e */
    if (CC_NE(fl)) goto L_1DA98E;
    /* 1DA8B8: cmp dword ptr [0x41ae4c], ecx */
    (void)lf_sub(&fl, U32(0x0041AE4Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA8BE: jne 0x1da91b */
    if (CC_NE(fl)) goto L_1DA91B;
    /* 1DA8C0: cmp dword ptr [0x75e02c], ecx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA8C6: jne 0x1da8e5 */
    if (CC_NE(fl)) goto L_1DA8E5;
    /* 1DA8C8: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA8CE: mov dword ptr [edx*4 + 0x75e1e0], 0x3b */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 1DA8D9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA8DA: mov dword ptr [0x75e02c], eax */
    U32(0x0075E02Cu, 0) = (uint32_t)(eax);
    /* 1DA8DF: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA8E5: ;
    /* 1DA8E5: cmp dword ptr [0x75e030], ecx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA8EB: mov dword ptr [0x75d94c], eax */
    U32(0x0075D94Cu, 0) = (uint32_t)(eax);
    /* 1DA8F0: jne 0x1da90f */
    if (CC_NE(fl)) goto L_1DA90F;
    /* 1DA8F2: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DA8F8: mov dword ptr [ecx*4 + 0x75e1e0], 0x3c */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DA903: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA904: mov dword ptr [0x75e030], eax */
    U32(0x0075E030u, 0) = (uint32_t)(eax);
    /* 1DA909: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DA90F: ;
    /* 1DA90F: mov ecx, dword ptr [0x41ae84] */
    ecx = U32(0x0041AE84u, 0);
    /* 1DA915: mov dword ptr [0x75d950], ecx */
    U32(0x0075D950u, 0) = (uint32_t)(ecx);
L_1DA91B: ;
    /* 1DA91B: mov dword ptr [0x41ae48], eax */
    U32(0x0041AE48u, 0) = (uint32_t)(eax);
    /* 1DA920: ret  */
    goto Lret;
L_1DA921: ;
    /* 1DA921: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA923: mov eax, 1 */
    eax = 0x1u;
    /* 1DA928: je 0x1da98e */
    if (CC_E(fl)) goto L_1DA98E;
    /* 1DA92A: cmp dword ptr [0x41ae4c], ecx */
    (void)lf_sub(&fl, U32(0x0041AE4Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA930: jne 0x1da988 */
    if (CC_NE(fl)) goto L_1DA988;
    /* 1DA932: cmp dword ptr [0x75e02c], ecx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA938: jne 0x1da957 */
    if (CC_NE(fl)) goto L_1DA957;
    /* 1DA93A: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA940: mov dword ptr [edx*4 + 0x75e1e0], 0x3b */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 1DA94B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA94C: mov dword ptr [0x75e02c], eax */
    U32(0x0075E02Cu, 0) = (uint32_t)(eax);
    /* 1DA951: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA957: ;
    /* 1DA957: cmp dword ptr [0x75e030], ecx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA95D: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 1DA963: jne 0x1da982 */
    if (CC_NE(fl)) goto L_1DA982;
    /* 1DA965: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA96B: mov dword ptr [edx*4 + 0x75e1e0], 0x3c */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DA976: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA977: mov dword ptr [0x75e030], eax */
    U32(0x0075E030u, 0) = (uint32_t)(eax);
    /* 1DA97C: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA982: ;
    /* 1DA982: mov dword ptr [0x75d950], ecx */
    U32(0x0075D950u, 0) = (uint32_t)(ecx);
L_1DA988: ;
    /* 1DA988: mov dword ptr [0x41ae48], ecx */
    U32(0x0041AE48u, 0) = (uint32_t)(ecx);
L_1DA98E: ;
    /* 1DA98E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
