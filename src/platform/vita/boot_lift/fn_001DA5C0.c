/* 0x001DA5C0 — elevado automáticamente de 241 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DA5C0(uint32_t eax)
{
    XB_COV(4437);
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
L_1DA5C0: ;
    /* 1DA5C0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA5C2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA5C4: mov eax, dword ptr [0x41ae30] */
    eax = U32(0x0041AE30u, 0);
    /* 1DA5C9: je 0x1da63f */
    if (CC_E(fl)) goto L_1DA63F;
    /* 1DA5CB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA5CD: mov eax, 1 */
    eax = 0x1u;
    /* 1DA5D2: jne 0x1da6b0 */
    if (CC_NE(fl)) goto L_1DA6B0;
    /* 1DA5D8: cmp dword ptr [0x41ae34], ecx */
    (void)lf_sub(&fl, U32(0x0041AE34u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA5DE: mov dword ptr [0x41ae30], eax */
    U32(0x0041AE30u, 0) = (uint32_t)(eax);
    /* 1DA5E3: jne 0x1da60f */
    if (CC_NE(fl)) goto L_1DA60F;
    /* 1DA5E5: cmp dword ptr [0x75e17c], ecx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA5EB: jne 0x1da60a */
    if (CC_NE(fl)) goto L_1DA60A;
    /* 1DA5ED: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA5F3: mov dword ptr [edx*4 + 0x75e1e0], 0x8f */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1DA5FE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA5FF: mov dword ptr [0x75e17c], eax */
    U32(0x0075E17Cu, 0) = (uint32_t)(eax);
    /* 1DA604: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA60A: ;
    /* 1DA60A: mov dword ptr [0x75da9c], eax */
    U32(0x0075DA9Cu, 0) = (uint32_t)(eax);
L_1DA60F: ;
    /* 1DA60F: cmp dword ptr [0x75e024], ecx */
    (void)lf_sub(&fl, U32(0x0075E024u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA615: jne 0x1da634 */
    if (CC_NE(fl)) goto L_1DA634;
    /* 1DA617: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DA61D: mov dword ptr [ecx*4 + 0x75e1e0], 0x39 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 1DA628: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA629: mov dword ptr [0x75e024], eax */
    U32(0x0075E024u, 0) = (uint32_t)(eax);
    /* 1DA62E: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DA634: ;
    /* 1DA634: mov dword ptr [0x75d944], 0x203 */
    U32(0x0075D944u, 0) = (uint32_t)(0x203u);
    /* 1DA63E: ret  */
    goto Lret;
L_1DA63F: ;
    /* 1DA63F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA641: mov eax, 1 */
    eax = 0x1u;
    /* 1DA646: je 0x1da6b0 */
    if (CC_E(fl)) goto L_1DA6B0;
    /* 1DA648: cmp dword ptr [0x41ae34], ecx */
    (void)lf_sub(&fl, U32(0x0041AE34u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA64E: mov dword ptr [0x41ae30], ecx */
    U32(0x0041AE30u, 0) = (uint32_t)(ecx);
    /* 1DA654: jne 0x1da681 */
    if (CC_NE(fl)) goto L_1DA681;
    /* 1DA656: cmp dword ptr [0x75e17c], ecx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA65C: jne 0x1da67b */
    if (CC_NE(fl)) goto L_1DA67B;
    /* 1DA65E: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DA664: mov dword ptr [edx*4 + 0x75e1e0], 0x8f */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1DA66F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA670: mov dword ptr [0x75e17c], eax */
    U32(0x0075E17Cu, 0) = (uint32_t)(eax);
    /* 1DA675: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DA67B: ;
    /* 1DA67B: mov dword ptr [0x75da9c], ecx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(ecx);
L_1DA681: ;
    /* 1DA681: cmp dword ptr [0x75e024], ecx */
    (void)lf_sub(&fl, U32(0x0075E024u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA687: jne 0x1da6a6 */
    if (CC_NE(fl)) goto L_1DA6A6;
    /* 1DA689: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DA68F: mov dword ptr [ecx*4 + 0x75e1e0], 0x39 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 1DA69A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA69B: mov dword ptr [0x75e024], eax */
    U32(0x0075E024u, 0) = (uint32_t)(eax);
    /* 1DA6A0: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DA6A6: ;
    /* 1DA6A6: mov dword ptr [0x75d944], 0x207 */
    U32(0x0075D944u, 0) = (uint32_t)(0x207u);
L_1DA6B0: ;
    /* 1DA6B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
