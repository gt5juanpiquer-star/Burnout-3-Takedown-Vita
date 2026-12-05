/* 0x00043A60 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00043A60(void)
{
    XB_COV(1566);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_43A60: ;
    /* 43A60: mov ecx, dword ptr [0x75e038] */
    ecx = U32(0x0075E038u, 0);
    /* 43A66: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43A68: mov eax, 1 */
    eax = 0x1u;
    /* 43A6D: jne 0x43a8c */
    if (CC_NE(fl)) goto L_43A8C;
    /* 43A6F: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 43A75: mov dword ptr [ecx*4 + 0x75e1e0], 0x3e */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 43A80: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43A81: mov dword ptr [0x75e038], eax */
    U32(0x0075E038u, 0) = (uint32_t)(eax);
    /* 43A86: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_43A8C: ;
    /* 43A8C: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 43A92: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43A94: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 43A9E: jne 0x43abd */
    if (CC_NE(fl)) goto L_43ABD;
    /* 43AA0: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 43AA6: mov dword ptr [ecx*4 + 0x75e1e0], 0x3f */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43AB1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43AB2: mov dword ptr [0x75e03c], eax */
    U32(0x0075E03Cu, 0) = (uint32_t)(eax);
    /* 43AB7: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_43ABD: ;
    /* 43ABD: mov ecx, dword ptr [0x75dd20] */
    ecx = U32(0x0075DD20u, 0);
    /* 43AC3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43AC5: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 43ACF: jne 0x43af2 */
    if (CC_NE(fl)) goto L_43AF2;
    /* 43AD1: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 43AD7: mov edx, ecx */
    edx = ecx;
    /* 43AD9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43ADC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43ADD: mov dword ptr [0x75dd20], eax */
    U32(0x0075DD20u, 0) = (uint32_t)(eax);
    /* 43AE2: mov dword ptr [edx + 0x75d660], 0 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 43AEC: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43AF2: ;
    /* 43AF2: mov ecx, dword ptr [0x75dd30] */
    ecx = U32(0x0075DD30u, 0);
    /* 43AF8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43AFA: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 43AFF: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 43B04: jne 0x43b23 */
    if (CC_NE(fl)) goto L_43B23;
    /* 43B06: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 43B0C: mov edx, ecx */
    edx = ecx;
    /* 43B0E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43B11: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43B12: mov dword ptr [0x75dd30], eax */
    U32(0x0075DD30u, 0) = (uint32_t)(eax);
    /* 43B17: mov dword ptr [edx + 0x75d660], eax */
    U32((edx + 0x75D660u), 0) = (uint32_t)(eax);
    /* 43B1D: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43B23: ;
    /* 43B23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
