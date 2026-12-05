/* 0x0020C1A0 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0020C1A0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5503);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_20C1A0: ;
    /* 20C1A0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C1A2: je 0x20c1ef */
    if (CC_E(fl)) goto L_20C1EF;
    /* 20C1A4: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 20C1A8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C1AA: je 0x20c1d5 */
    if (CC_E(fl)) goto L_20C1D5;
    /* 20C1AC: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C1AF: jne 0x20c1c3 */
    if (CC_NE(fl)) goto L_20C1C3;
    /* 20C1B1: mov ecx, dword ptr [0x3c3a50] */
    ecx = U32(0x003C3A50u, 0);
    /* 20C1B7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20C1B9: mov edx, dword ptr [0x3c3a54] */
    edx = U32(0x003C3A54u, 0);
    /* 20C1BF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 20C1C2: ret  */
    goto Lret;
L_20C1C3: ;
    /* 20C1C3: mov ecx, dword ptr [0x3c3a48] */
    ecx = U32(0x003C3A48u, 0);
    /* 20C1C9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20C1CB: mov edx, dword ptr [0x3c3a4c] */
    edx = U32(0x003C3A4Cu, 0);
    /* 20C1D1: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 20C1D4: ret  */
    goto Lret;
L_20C1D5: ;
    /* 20C1D5: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 20C1D9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C1DB: je 0x20c229 */
    if (CC_E(fl)) goto L_20C229;
    /* 20C1DD: mov ecx, dword ptr [0x3c3a68] */
    ecx = U32(0x003C3A68u, 0);
    /* 20C1E3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20C1E5: mov edx, dword ptr [0x3c3a6c] */
    edx = U32(0x003C3A6Cu, 0);
    /* 20C1EB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 20C1EE: ret  */
    goto Lret;
L_20C1EF: ;
    /* 20C1EF: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C1F2: je 0x20c229 */
    if (CC_E(fl)) goto L_20C229;
    /* 20C1F4: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 20C1F8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20C1F9: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C1FC: ja 0x20c23a */
    if (CC_A(fl)) goto L_20C23A;
    /* 20C1FE: jmp dword ptr [ecx*4 + 0x20c23c] */
    switch (ecx) {
    case 0: goto L_20C205;
    case 1: goto L_20C205;
    case 2: goto L_20C23A;
    case 3: goto L_20C217;
    case 4: goto L_20C23A;
    case 5: goto L_20C229;
    default: goto Lret;
    }
L_20C205: ;
    /* 20C205: mov ecx, dword ptr [0x3c3a38] */
    ecx = U32(0x003C3A38u, 0);
    /* 20C20B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20C20D: mov edx, dword ptr [0x3c3a3c] */
    edx = U32(0x003C3A3Cu, 0);
    /* 20C213: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 20C216: ret  */
    goto Lret;
L_20C217: ;
    /* 20C217: mov ecx, dword ptr [0x3c3a58] */
    ecx = U32(0x003C3A58u, 0);
    /* 20C21D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20C21F: mov edx, dword ptr [0x3c3a5c] */
    edx = U32(0x003C3A5Cu, 0);
    /* 20C225: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 20C228: ret  */
    goto Lret;
L_20C229: ;
    /* 20C229: mov ecx, dword ptr [0x3c3a60] */
    ecx = U32(0x003C3A60u, 0);
    /* 20C22F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20C231: mov edx, dword ptr [0x3c3a64] */
    edx = U32(0x003C3A64u, 0);
    /* 20C237: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_20C23A: ;
    /* 20C23A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
