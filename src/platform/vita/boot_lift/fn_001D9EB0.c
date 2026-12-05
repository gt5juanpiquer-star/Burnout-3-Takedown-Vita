/* 0x001D9EB0 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D9EB0(uint32_t eax, uint32_t esi)
{
    XB_COV(4432);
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
L_1D9EB0: ;
    /* 1D9EB0: mov ecx, dword ptr [eax*4 + 0x75dd60] */
    ecx = U32((eax * 4 + 0x75DD60u), 0);
    /* 1D9EB7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9EB9: jne 0x1d9ee3 */
    if (CC_NE(fl)) goto L_1D9EE3;
    /* 1D9EBB: mov ecx, dword ptr [eax*4 + 0x75dd00] */
    ecx = U32((eax * 4 + 0x75DD00u), 0);
    /* 1D9EC2: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 1D9EC5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9EC6: mov dword ptr [eax*4 + 0x75dd60], 1 */
    U32((eax * 4 + 0x75DD60u), 0) = (uint32_t)(0x1u);
    /* 1D9ED1: mov dword ptr [edx*4 + 0x75d660], 4 */
    U32((edx * 4 + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 1D9EDC: mov dword ptr [eax*4 + 0x75dd00], ecx */
    U32((eax * 4 + 0x75DD00u), 0) = (uint32_t)(ecx);
L_1D9EE3: ;
    /* 1D9EE3: mov ecx, dword ptr [eax*4 + 0x75dd50] */
    ecx = U32((eax * 4 + 0x75DD50u), 0);
    /* 1D9EEA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9EEC: mov edx, dword ptr [esi*8 + 0x36c868] */
    edx = U32((esi * 8 + 0x36C868u), 0);
    /* 1D9EF3: mov dword ptr [eax*4 + 0x75db40], edx */
    U32((eax * 4 + 0x75DB40u), 0) = (uint32_t)(edx);
    /* 1D9EFA: jne 0x1d9f26 */
    if (CC_NE(fl)) goto L_1D9F26;
    /* 1D9EFC: mov ecx, dword ptr [eax*4 + 0x75dd00] */
    ecx = U32((eax * 4 + 0x75DD00u), 0);
    /* 1D9F03: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9F04: lea edi, [eax + ecx*4] */
    edi = (eax + ecx * 4);
    /* 1D9F07: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9F08: mov dword ptr [edi*4 + 0x75d660], 3 */
    U32((edi * 4 + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 1D9F13: mov dword ptr [eax*4 + 0x75dd50], 1 */
    U32((eax * 4 + 0x75DD50u), 0) = (uint32_t)(0x1u);
    /* 1D9F1E: mov dword ptr [eax*4 + 0x75dd00], ecx */
    U32((eax * 4 + 0x75DD00u), 0) = (uint32_t)(ecx);
    /* 1D9F25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D9F26: ;
    /* 1D9F26: mov ecx, dword ptr [eax*4 + 0x75dd70] */
    ecx = U32((eax * 4 + 0x75DD70u), 0);
    /* 1D9F2D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9F2F: mov dword ptr [eax*4 + 0x75db30], edx */
    U32((eax * 4 + 0x75DB30u), 0) = (uint32_t)(edx);
    /* 1D9F36: jne 0x1d9f60 */
    if (CC_NE(fl)) goto L_1D9F60;
    /* 1D9F38: mov ecx, dword ptr [eax*4 + 0x75dd00] */
    ecx = U32((eax * 4 + 0x75DD00u), 0);
    /* 1D9F3F: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 1D9F42: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9F43: mov dword ptr [eax*4 + 0x75dd70], 1 */
    U32((eax * 4 + 0x75DD70u), 0) = (uint32_t)(0x1u);
    /* 1D9F4E: mov dword ptr [edx*4 + 0x75d660], 5 */
    U32((edx * 4 + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 1D9F59: mov dword ptr [eax*4 + 0x75dd00], ecx */
    U32((eax * 4 + 0x75DD00u), 0) = (uint32_t)(ecx);
L_1D9F60: ;
    /* 1D9F60: mov ecx, dword ptr [esi*8 + 0x36c86c] */
    ecx = U32((esi * 8 + 0x36C86Cu), 0);
    /* 1D9F67: mov dword ptr [eax*4 + 0x75db50], ecx */
    U32((eax * 4 + 0x75DB50u), 0) = (uint32_t)(ecx);
    /* 1D9F6E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9F70: mov eax, 1 */
    eax = 0x1u;
    /* 1D9F75: jne 0x1d9f7d */
    if (CC_NE(fl)) goto L_1D9F7D;
    /* 1D9F77: mov dword ptr [0x41ae60], esi */
    U32(0x0041AE60u, 0) = (uint32_t)(esi);
L_1D9F7D: ;
    /* 1D9F7D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
