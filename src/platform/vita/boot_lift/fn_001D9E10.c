/* 0x001D9E10 — elevado automáticamente de 147 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D9E10(uint32_t eax, uint32_t esi)
{
    XB_COV(4431);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1D9E10: ;
    /* 1D9E10: mov ecx, dword ptr [eax*4 + 0x75dd20] */
    ecx = U32((eax * 4 + 0x75DD20u), 0);
    /* 1D9E17: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9E19: jne 0x1d9e43 */
    if (CC_NE(fl)) goto L_1D9E43;
    /* 1D9E1B: mov ecx, dword ptr [eax*4 + 0x75dd00] */
    ecx = U32((eax * 4 + 0x75DD00u), 0);
    /* 1D9E22: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 1D9E25: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9E26: mov dword ptr [eax*4 + 0x75dd20], 1 */
    U32((eax * 4 + 0x75DD20u), 0) = (uint32_t)(0x1u);
    /* 1D9E31: mov dword ptr [edx*4 + 0x75d660], 0 */
    U32((edx * 4 + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 1D9E3C: mov dword ptr [eax*4 + 0x75dd00], ecx */
    U32((eax * 4 + 0x75DD00u), 0) = (uint32_t)(ecx);
L_1D9E43: ;
    /* 1D9E43: mov ecx, dword ptr [eax*4 + 0x75dd30] */
    ecx = U32((eax * 4 + 0x75DD30u), 0);
    /* 1D9E4A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9E4C: mov edx, dword ptr [esi*4 + 0x36c824] */
    edx = U32((esi * 4 + 0x36C824u), 0);
    /* 1D9E53: mov dword ptr [eax*4 + 0x75db00], edx */
    U32((eax * 4 + 0x75DB00u), 0) = (uint32_t)(edx);
    /* 1D9E5A: jne 0x1d9e86 */
    if (CC_NE(fl)) goto L_1D9E86;
    /* 1D9E5C: mov ecx, dword ptr [eax*4 + 0x75dd00] */
    ecx = U32((eax * 4 + 0x75DD00u), 0);
    /* 1D9E63: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9E64: lea edi, [eax + ecx*4] */
    edi = (eax + ecx * 4);
    /* 1D9E67: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9E68: mov dword ptr [edi*4 + 0x75d660], 1 */
    U32((edi * 4 + 0x75D660u), 0) = (uint32_t)(0x1u);
    /* 1D9E73: mov dword ptr [eax*4 + 0x75dd30], 1 */
    U32((eax * 4 + 0x75DD30u), 0) = (uint32_t)(0x1u);
    /* 1D9E7E: mov dword ptr [eax*4 + 0x75dd00], ecx */
    U32((eax * 4 + 0x75DD00u), 0) = (uint32_t)(ecx);
    /* 1D9E85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D9E86: ;
    /* 1D9E86: mov dword ptr [eax*4 + 0x75db10], edx */
    U32((eax * 4 + 0x75DB10u), 0) = (uint32_t)(edx);
    /* 1D9E8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9E8F: mov eax, 1 */
    eax = 0x1u;
    /* 1D9E94: jne 0x1d9ea2 */
    if (CC_NE(fl)) goto L_1D9EA2;
    /* 1D9E96: mov dword ptr [0x41ae64], esi */
    U32(0x0041AE64u, 0) = (uint32_t)(esi);
    /* 1D9E9C: mov dword ptr [0x41ae68], esi */
    U32(0x0041AE68u, 0) = (uint32_t)(esi);
L_1D9EA2: ;
    /* 1D9EA2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
