/* 0x001E04F0 — elevado automáticamente de 560 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001E04F0(uint32_t eax, uint32_t ecx)
{
    XB_COV(4556);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1E04F0: ;
    /* 1E04F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E04F1: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E04F6: mulss xmm0, dword ptr [ecx + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x28u), 0);
    /* 1E04FB: movss xmm1, dword ptr [ecx + 0x24] */
    xm1.u[0] = U32((ecx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E0500: mulss xmm1, dword ptr [ecx + 0x18] */
    xm1.f[0] = xm1.f[0] * F32((ecx + 0x18u), 0);
    /* 1E0505: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1E0509: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1E050D: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E0512: mulss xmm0, dword ptr [ecx + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x28u), 0);
    /* 1E0517: movss xmm1, dword ptr [ecx + 0x24] */
    xm1.u[0] = U32((ecx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E051C: mulss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] * F32((ecx + 0x8u), 0);
    /* 1E0521: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1E0525: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1E0528: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1E052B: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1E052F: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* 1E0534: movss xmm0, dword ptr [ecx + 0x18] */
    xm0.u[0] = U32((ecx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E0539: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* 1E053E: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E0543: mulss xmm2, dword ptr [ecx + 8] */
    xm2.f[0] = xm2.f[0] * F32((ecx + 0x8u), 0);
    /* 1E0548: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1E054C: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E0550: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1E0555: mulss xmm0, dword ptr [ecx + 0x20] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x20u), 0);
    /* 1E055A: mulss xmm2, dword ptr [ecx] */
    xm2.f[0] = xm2.f[0] * F32((ecx), 0);
    /* 1E055E: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E0562: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E0567: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* 1E056C: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E0570: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E0578: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 1E057D: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1E0580: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0582: je 0x1e0588 */
    if (CC_E(fl)) goto L_1E0588;
    /* 1E0584: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
L_1E0588: ;
    /* 1E0588: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E058C: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E0591: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E0595: movss dword ptr [eax + 8], xmm4 */
    U32((eax + 0x8u), 0) = xm4.u[0];
    /* 1E059A: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E059E: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 1E05A2: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1E05A5: mulss xmm3, dword ptr [eax + 4] */
    xm3.f[0] = xm3.f[0] * F32((eax + 0x4u), 0);
    /* 1E05AA: movss dword ptr [eax + 4], xmm3 */
    U32((eax + 0x4u), 0) = xm3.u[0];
    /* 1E05AF: movss xmm4, dword ptr [ecx + 0x10] */
    xm4.u[0] = U32((ecx + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E05B4: mulss xmm4, dword ptr [ecx + 0x28] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x28u), 0);
    /* 1E05B9: movss xmm5, dword ptr [ecx + 0x20] */
    xm5.u[0] = U32((ecx + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E05BE: mulss xmm5, dword ptr [ecx + 0x18] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x18u), 0);
    /* 1E05C3: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1E05C7: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E05CB: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1E05CE: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* 1E05D2: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* 1E05D7: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E05DB: mulss xmm4, dword ptr [ecx + 0x28] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x28u), 0);
    /* 1E05E0: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E05E5: mulss xmm5, dword ptr [ecx + 0x20] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x20u), 0);
    /* 1E05EA: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1E05EE: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E05F2: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* 1E05F7: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E05FB: mulss xmm4, dword ptr [ecx + 0x18] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x18u), 0);
    /* 1E0600: movss xmm5, dword ptr [ecx + 0x10] */
    xm5.u[0] = U32((ecx + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E0605: mulss xmm5, dword ptr [ecx + 8] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x8u), 0);
    /* 1E060A: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1E060E: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E0612: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1E0615: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* 1E0619: movss dword ptr [eax + 0x18], xmm5 */
    U32((eax + 0x18u), 0) = xm5.u[0];
    /* 1E061E: movss xmm4, dword ptr [ecx + 0x24] */
    xm4.u[0] = U32((ecx + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E0623: mulss xmm4, dword ptr [ecx + 0x10] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x10u), 0);
    /* 1E0628: movss xmm5, dword ptr [ecx + 0x14] */
    xm5.u[0] = U32((ecx + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E062D: mulss xmm5, dword ptr [ecx + 0x20] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x20u), 0);
    /* 1E0632: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1E0636: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E063A: movss dword ptr [eax + 0x20], xmm4 */
    U32((eax + 0x20u), 0) = xm4.u[0];
    /* 1E063F: movss xmm4, dword ptr [ecx + 0x24] */
    xm4.u[0] = U32((ecx + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E0644: mulss xmm4, dword ptr [ecx] */
    xm4.f[0] = xm4.f[0] * F32((ecx), 0);
    /* 1E0648: movss xmm5, dword ptr [ecx + 4] */
    xm5.u[0] = U32((ecx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E064D: mulss xmm5, dword ptr [ecx + 0x20] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x20u), 0);
    /* 1E0652: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1E0656: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E065A: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1E065D: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* 1E0661: movss dword ptr [eax + 0x24], xmm5 */
    U32((eax + 0x24u), 0) = xm5.u[0];
    /* 1E0666: movss xmm4, dword ptr [ecx + 0x14] */
    xm4.u[0] = U32((ecx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E066B: mulss xmm4, dword ptr [ecx] */
    xm4.f[0] = xm4.f[0] * F32((ecx), 0);
    /* 1E066F: movss xmm5, dword ptr [ecx + 0x10] */
    xm5.u[0] = U32((ecx + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E0674: mulss xmm5, dword ptr [ecx + 4] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x4u), 0);
    /* 1E0679: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1E067D: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E0681: movss dword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0];
    /* 1E0686: movss xmm4, dword ptr [ecx + 0x30] */
    xm4.u[0] = U32((ecx + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E068B: movss xmm0, dword ptr [ecx + 0x34] */
    xm0.u[0] = U32((ecx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E0690: mulss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x10u), 0);
    /* 1E0695: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1E0699: movss xmm2, dword ptr [eax + 0x20] */
    xm2.u[0] = U32((eax + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E069E: mulss xmm2, dword ptr [ecx + 0x38] */
    xm2.f[0] = xm2.f[0] * F32((ecx + 0x38u), 0);
    /* 1E06A3: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1E06A7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1E06AB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1E06AE: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1E06B2: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E06B7: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* 1E06BC: mulss xmm0, dword ptr [ecx + 0x38] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x38u), 0);
    /* 1E06C1: movss xmm2, dword ptr [ecx + 0x30] */
    xm2.u[0] = U32((ecx + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E06C6: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1E06CA: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1E06CE: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E06D3: mulss xmm2, dword ptr [ecx + 0x34] */
    xm2.f[0] = xm2.f[0] * F32((ecx + 0x34u), 0);
    /* 1E06D8: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1E06DC: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1E06DF: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1E06E3: movss dword ptr [eax + 0x34], xmm2 */
    U32((eax + 0x34u), 0) = xm2.u[0];
    /* 1E06E8: movss xmm0, dword ptr [ecx + 0x30] */
    xm0.u[0] = U32((ecx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E06ED: mulss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x8u), 0);
    /* 1E06F2: movss xmm2, dword ptr [eax + 0x28] */
    xm2.u[0] = U32((eax + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E06F7: mulss xmm2, dword ptr [ecx + 0x38] */
    xm2.f[0] = xm2.f[0] * F32((ecx + 0x38u), 0);
    /* 1E06FC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1E0700: movss xmm2, dword ptr [eax + 0x18] */
    xm2.u[0] = U32((eax + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E0705: mulss xmm2, dword ptr [ecx + 0x34] */
    xm2.f[0] = xm2.f[0] * F32((ecx + 0x34u), 0);
    /* 1E070A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1E070E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1E0712: movss dword ptr [eax + 0x38], xmm1 */
    U32((eax + 0x38u), 0) = xm1.u[0];
    /* 1E0717: mov dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1E071E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1E071F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
