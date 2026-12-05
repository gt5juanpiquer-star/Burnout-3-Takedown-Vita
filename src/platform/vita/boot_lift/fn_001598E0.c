/* 0x001598E0 — elevado automáticamente de 258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001598E0(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(3314);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_1598E0: ;
    /* 1598E0: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1598E4: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1598E8: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1598EC: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1598F1: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1598F5: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1598F8: ja 0x159905 */
    if (CC_A(fl)) goto L_159905;
    /* 1598FA: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 1598FD: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 159900: ja 0x159905 */
    if (CC_A(fl)) goto L_159905;
    /* 159902: movaps xmm0, xmm1 */
    xm0 = xm1;
L_159905: ;
    /* 159905: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 159909: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15990D: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 159912: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159917: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15991C: movss xmm3, dword ptr [eax + 0x14] */
    xm3.u[0] = U32((eax + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 159921: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 159925: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 159928: jbe 0x15992f */
    if (CC_BE(fl)) goto L_15992F;
    /* 15992A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15992D: jmp 0x159937 */
    goto L_159937;
L_15992F: ;
    /* 15992F: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 159932: jbe 0x159937 */
    if (CC_BE(fl)) goto L_159937;
    /* 159934: movaps xmm0, xmm3 */
    xm0 = xm3;
L_159937: ;
    /* 159937: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15993B: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 159940: movss xmm2, dword ptr [edx + 0xc] */
    xm2.u[0] = U32((edx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 159945: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15994A: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15994F: movss xmm3, dword ptr [eax + 0x1c] */
    xm3.u[0] = U32((eax + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 159954: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 159958: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15995B: jbe 0x159962 */
    if (CC_BE(fl)) goto L_159962;
    /* 15995D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 159960: jmp 0x15996a */
    goto L_15996A;
L_159962: ;
    /* 159962: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 159965: jbe 0x15996a */
    if (CC_BE(fl)) goto L_15996A;
    /* 159967: movaps xmm0, xmm3 */
    xm0 = xm3;
L_15996A: ;
    /* 15996A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15996E: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 159973: movss xmm2, dword ptr [edx + 0x10] */
    xm2.u[0] = U32((edx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 159978: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15997D: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159982: movss xmm3, dword ptr [eax + 0x24] */
    xm3.u[0] = U32((eax + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 159987: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 15998B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15998E: jbe 0x159995 */
    if (CC_BE(fl)) goto L_159995;
    /* 159990: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 159993: jmp 0x15999d */
    goto L_15999D;
L_159995: ;
    /* 159995: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 159998: jbe 0x15999d */
    if (CC_BE(fl)) goto L_15999D;
    /* 15999A: movaps xmm0, xmm3 */
    xm0 = xm3;
L_15999D: ;
    /* 15999D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1599A1: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 1599A6: movss xmm3, dword ptr [edx + 0x14] */
    xm3.u[0] = U32((edx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1599AB: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1599B0: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1599B5: movss xmm2, dword ptr [eax + 0x2c] */
    xm2.u[0] = U32((eax + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1599BA: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1599BE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1599C1: jbe 0x1599d0 */
    if (CC_BE(fl)) goto L_1599D0;
    /* 1599C3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1599C6: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1599CA: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 1599CF: ret  */
    goto Lret;
L_1599D0: ;
    /* 1599D0: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1599D3: jbe 0x1599d8 */
    if (CC_BE(fl)) goto L_1599D8;
    /* 1599D5: movaps xmm0, xmm2 */
    xm0 = xm2;
L_1599D8: ;
    /* 1599D8: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1599DC: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 1599E1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
