/* 0x0001B5B0 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001B5B0(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1213);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1B5B0: ;
    /* 1B5B0: cmp dword ptr [edx + 0x15dc], 0x73a580 */
    (void)lf_sub(&fl, U32((edx + 0x15DCu), 0), 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5BA: jne 0x1b6a1 */
    if (CC_NE(fl)) goto L_1B6A1;
    /* 1B5C0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B5C2: je 0x1b5c9 */
    if (CC_E(fl)) goto L_1B5C9;
    /* 1B5C4: inc dword ptr [eax + 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x3Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B5C7: jmp 0x1b5cc */
    goto L_1B5CC;
L_1B5C9: ;
    /* 1B5C9: inc dword ptr [eax + 0x38] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x38u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B5CC: ;
    /* 1B5CC: mov cl, byte ptr [edx + 0x13d9] */
    SET_LO8(ecx, U8((edx + 0x13D9u), 0));
    /* 1B5D2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B5D4: je 0x1b625 */
    if (CC_E(fl)) goto L_1B625;
    /* 1B5D6: mov ecx, dword ptr [edx + 0x13e0] */
    ecx = U32((edx + 0x13E0u), 0);
    /* 1B5DC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5DE: je 0x1b625 */
    if (CC_E(fl)) goto L_1B625;
    /* 1B5E0: inc dword ptr [eax + 0x34] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x34u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B5E3: mov ecx, dword ptr [edx + 0x13e0] */
    ecx = U32((edx + 0x13E0u), 0);
    /* 1B5E9: movsx ecx, byte ptr [ecx + 0x173] */
    ecx = SX8(U8((ecx + 0x173u), 0));
    /* 1B5F0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B5F1: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F4: ja 0x1b625 */
    if (CC_A(fl)) goto L_1B625;
    /* 1B5F6: movzx ecx, byte ptr [ecx + 0x1b6bc] */
    ecx = U8((ecx + 0x1B6BCu), 0);
    /* 1B5FD: jmp dword ptr [ecx*4 + 0x1b6a4] */
    switch (ecx) {
    case 0: goto L_1B604;
    case 1: goto L_1B61B;
    case 2: goto L_1B609;
    case 3: goto L_1B612;
    case 4: goto L_1B61E;
    case 5: goto L_1B625;
    default: goto Lret;
    }
L_1B604: ;
    /* 1B604: inc dword ptr [eax + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B607: jmp 0x1b625 */
    goto L_1B625;
L_1B609: ;
    /* 1B609: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B60B: jne 0x1b625 */
    if (CC_NE(fl)) goto L_1B625;
    /* 1B60D: inc dword ptr [eax + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B610: jmp 0x1b625 */
    goto L_1B625;
L_1B612: ;
    /* 1B612: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B614: jne 0x1b625 */
    if (CC_NE(fl)) goto L_1B625;
    /* 1B616: inc dword ptr [eax + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x1Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B619: jmp 0x1b625 */
    goto L_1B625;
L_1B61B: ;
    /* 1B61B: inc dword ptr [eax + 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x20u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B61E: ;
    /* 1B61E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B620: jne 0x1b625 */
    if (CC_NE(fl)) goto L_1B625;
    /* 1B622: inc dword ptr [eax + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B625: ;
    /* 1B625: mov cl, byte ptr [edx + 0x13d8] */
    SET_LO8(ecx, U8((edx + 0x13D8u), 0));
    /* 1B62B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B62D: je 0x1b636 */
    if (CC_E(fl)) goto L_1B636;
    /* 1B62F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B631: jne 0x1b636 */
    if (CC_NE(fl)) goto L_1B636;
    /* 1B633: inc dword ptr [eax + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x28u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B636: ;
    /* 1B636: mov cl, byte ptr [0x73b77b] */
    SET_LO8(ecx, U8(0x0073B77Bu, 0));
    /* 1B63C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B63E: je 0x1b643 */
    if (CC_E(fl)) goto L_1B643;
    /* 1B640: inc dword ptr [eax + 0x30] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x30u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B643: ;
    /* 1B643: mov cl, byte ptr [0x73b77c] */
    SET_LO8(ecx, U8(0x0073B77Cu, 0));
    /* 1B649: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B64B: je 0x1b654 */
    if (CC_E(fl)) goto L_1B654;
    /* 1B64D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B64F: jne 0x1b654 */
    if (CC_NE(fl)) goto L_1B654;
    /* 1B651: inc dword ptr [eax + 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x2Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B654: ;
    /* 1B654: mov edx, dword ptr [0x73b888] */
    edx = U32(0x0073B888u, 0);
    /* 1B65A: mov ecx, 2 */
    ecx = 0x2u;
    /* 1B65F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B661: je 0x1b66b */
    if (CC_E(fl)) goto L_1B66B;
    /* 1B663: cmp dword ptr [0x73b89c], ecx */
    (void)lf_sub(&fl, U32(0x0073B89Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B669: jne 0x1b66e */
    if (CC_NE(fl)) goto L_1B66E;
L_1B66B: ;
    /* 1B66B: inc dword ptr [eax + 0x40] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x40u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B66E: ;
    /* 1B66E: mov edx, dword ptr [0x73b888] */
    edx = U32(0x0073B888u, 0);
    /* 1B674: mov ecx, 3 */
    ecx = 0x3u;
    /* 1B679: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B67B: je 0x1b685 */
    if (CC_E(fl)) goto L_1B685;
    /* 1B67D: cmp dword ptr [0x73b89c], ecx */
    (void)lf_sub(&fl, U32(0x0073B89Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B683: jne 0x1b688 */
    if (CC_NE(fl)) goto L_1B688;
L_1B685: ;
    /* 1B685: inc dword ptr [eax + 0x44] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x44u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B688: ;
    /* 1B688: cmp dword ptr [0x73b890], 5 */
    (void)lf_sub(&fl, U32(0x0073B890u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B68F: jne 0x1b694 */
    if (CC_NE(fl)) goto L_1B694;
    /* 1B691: inc dword ptr [eax + 0x48] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x48u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B694: ;
    /* 1B694: mov cl, byte ptr [0x73b77a] */
    SET_LO8(ecx, U8(0x0073B77Au, 0));
    /* 1B69A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B69C: je 0x1b6a1 */
    if (CC_E(fl)) goto L_1B6A1;
    /* 1B69E: inc dword ptr [eax + 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x4Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B6A1: ;
    /* 1B6A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
