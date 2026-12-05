/* 0x003667C8 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003667C8(uint32_t edx)
{
    XB_COV(8737);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_3667C8: ;
    /* 3667C8: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 3667CB: mov edx, dword ptr [edx + 0x14] */
    edx = U32((edx + 0x14u), 0);
    /* 3667CE: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 3667D1: je 0x3667d7 */
    if (CC_E(fl)) goto L_3667D7;
    /* 3667D3: and dword ptr [eax + 8], 0xfffffffd */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
L_3667D7: ;
    /* 3667D7: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* 3667DA: je 0x3667e0 */
    if (CC_E(fl)) goto L_3667E0;
    /* 3667DC: or dword ptr [eax + 8], 2 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_3667E0: ;
    /* 3667E0: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 3667E3: jne 0x3667f3 */
    if (CC_NE(fl)) goto L_3667F3;
    /* 3667E5: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 3667E8: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 3667EB: je 0x3667f3 */
    if (CC_E(fl)) goto L_3667F3;
    /* 3667ED: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 3667F0: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_3667F3: ;
    /* 3667F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3667F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
