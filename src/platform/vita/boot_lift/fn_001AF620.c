/* 0x001AF620 — elevado automáticamente de 1788 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"


uint32_t fn_001AF620(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3784);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1152), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 1152 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1AF620: ;
    /* 1AF620: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF621: mov ebp, esp */
    ebp = esp;
    /* 1AF623: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF626: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF62C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AF62F: subss xmm0, dword ptr [edx] */
    xm0.f[0] = xm0.f[0] - F32((edx), 0);
    /* 1AF633: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1AF636: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1AF63C: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF641: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1AF649: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1AF64F: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 1AF653: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AF656: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 1AF65A: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AF65E: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1AF662: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1AF665: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF666: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1AF669: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1AF66C: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AF670: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AF674: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1AF678: mulps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    xm4.f[1] = xm4.f[1] * xm2.f[1];
    xm4.f[2] = xm4.f[2] * xm2.f[2];
    xm4.f[3] = xm4.f[3] * xm2.f[3];
    /* 1AF67B: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AF67F: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 1AF685: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1AF688: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AF68C: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AF690: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1AF694: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 1AF697: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AF69A: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF69F: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1AF6A5: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AF6A9: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF6AD: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 1AF6B0: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 1AF6B6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AF6BA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AF6BD: movaps xmm1, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm1, (ecx + 0x20u));
    /* 1AF6C1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AF6C4: lea edx, [ecx + 0x20] */
    edx = (ecx + 0x20u);
    /* 1AF6C7: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 1AF6CB: movss xmm5, dword ptr [esi] */
    xm5.u[0] = U32((esi), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1AF6CF: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1AF6D3: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 1AF6D9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1AF6DC: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AF6DF: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 1AF6E2: mulps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    xm2.f[1] = xm2.f[1] * xm5.f[1];
    xm2.f[2] = xm2.f[2] * xm5.f[2];
    xm2.f[3] = xm2.f[3] * xm5.f[3];
    /* 1AF6E5: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1AF6EA: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1AF6ED: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1AF6F2: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 1AF6F6: movss xmm5, dword ptr [esi] */
    xm5.u[0] = U32((esi), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1AF6FA: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1AF6FE: mulps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    xm3.f[1] = xm3.f[1] * xm5.f[1];
    xm3.f[2] = xm3.f[2] * xm5.f[2];
    xm3.f[3] = xm3.f[3] * xm5.f[3];
    /* 1AF701: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1AF704: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 1AF709: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AF70C: movaps xmm2, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm2, (ecx + 0x30u));
    /* 1AF710: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1AF718: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF71D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1AF723: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF728: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 1AF72C: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1AF730: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1AF736: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 1AF73A: movss xmm5, dword ptr [esi] */
    xm5.u[0] = U32((esi), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1AF73E: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1AF741: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 1AF745: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1AF749: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AF74C: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1AF750: mov esi, 4 */
    esi = 0x4u;
L_1AF755: ;
    /* 1AF755: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 1AF758: subps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    xm2.f[1] = xm2.f[1] - xm4.f[1];
    xm2.f[2] = xm2.f[2] - xm4.f[2];
    xm2.f[3] = xm2.f[3] - xm4.f[3];
    /* 1AF75B: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 1AF75E: mulps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    xm6.f[1] = xm6.f[1] * xm3.f[1];
    xm6.f[2] = xm6.f[2] * xm3.f[2];
    xm6.f[3] = xm6.f[3] * xm3.f[3];
    /* 1AF761: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 1AF764: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 1AF767: movaps xmmword ptr [ecx], xmm7 */
    lf_store_ps((ecx), &xm7);
    /* 1AF76A: mulps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    xm2.f[1] = xm2.f[1] * xm5.f[1];
    xm2.f[2] = xm2.f[2] * xm5.f[2];
    xm2.f[3] = xm2.f[3] * xm5.f[3];
    /* 1AF76D: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1AF770: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 1AF773: movaps xmmword ptr [ecx + 0x40], xmm6 */
    lf_store_ps((ecx + 0x40u), &xm6);
    /* 1AF777: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF77A: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AF77B: jne 0x1af755 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1AF755; }
    /* 1AF77D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF781: movaps xmm4, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm4, (esp + 0x90u));
    /* 1AF789: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1AF78F: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF794: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1AF798: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AF79E: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF7A3: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1AF7A9: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1AF7AC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AF7AF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AF7B2: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1AF7B6: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AF7B9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1AF7BD: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1AF7C1: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1AF7C5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1AF7C9: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1AF7CD: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF7D3: mov ecx, eax */
    ecx = eax;
    /* 1AF7D5: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1AF7D7: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1AF7DB: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1AF7DE: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 1AF7E2: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 1AF7E5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1AF7EB: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 1AF7EF: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* 1AF7F2: mov ecx, 0x80000000 */
    ecx = 0x80000000u;
    /* 1AF7F7: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1AF7FB: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1AF7FF: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1AF803: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF809: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AF80D: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 1AF810: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AF815: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1AF819: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 1AF81D: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1AF821: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF827: mov dword ptr [esp + 0x44], esi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(esi);
    /* 1AF82B: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1AF82F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1AF835: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF83B: mov dword ptr [esp + 0x48], esi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(esi);
    /* 1AF83F: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1AF843: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AF849: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF84F: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 1AF853: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1AF859: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1AF85D: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1AF861: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1AF865: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF86B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AF86F: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 1AF872: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AF877: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1AF87C: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1AF881: movaps xmm5, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm5, (esp + 0x60u));
    /* 1AF886: movaps xmm6, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm6, (esp + 0xB0u));
    /* 1AF88E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AF891: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AF894: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1AF898: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1AF89C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AF89F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1AF8A3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1AF8A7: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AF8AB: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1AF8AF: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1AF8B3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF8B9: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 1AF8BC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1AF8BE: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1AF8C2: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1AF8C5: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1AF8C9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1AF8CF: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 1AF8D7: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1AF8DA: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1AF8DE: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 1AF8E1: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1AF8E4: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1AF8E7: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1AF8EA: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1AF8ED: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 1AF8F0: shufps xmm0, xmm2, 0xc9 */
    lf_shufps(&xm0, &xm2, 0xC9);
    /* 1AF8F4: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1AF8F8: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AF8FB: shufps xmm3, xmm1, 0xd2 */
    lf_shufps(&xm3, &xm1, 0xD2);
    /* 1AF8FF: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 1AF902: shufps xmm7, xmm0, 0xc9 */
    lf_shufps(&xm7, &xm0, 0xC9);
    /* 1AF906: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AF909: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 1AF90C: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 1AF90F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AF912: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1AF915: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AF918: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1AF91C: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1AF920: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 1AF923: shufps xmm7, xmm3, 0x39 */
    lf_shufps(&xm7, &xm3, 0x39);
    /* 1AF927: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 1AF92B: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 1AF930: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1AF934: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1AF93A: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1AF93F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AF942: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 1AF947: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF94B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AF94F: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 1AF953: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AF956: shufps xmm3, xmm1, 0 */
    lf_shufps(&xm3, &xm1, 0x0);
    /* 1AF95A: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 1AF95D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1AF962: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF968: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1AF96E: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF974: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1AF97A: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF980: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1AF986: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 1AF989: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1AF98C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1AF98F: shufps xmm0, xmm1, 0x39 */
    lf_shufps(&xm0, &xm1, 0x39);
    /* 1AF993: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1AF997: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AF99A: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 1AF99E: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1AF9A2: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AF9A6: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 1AF9AA: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AF9B0: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1AF9B6: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1AF9BB: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AF9C0: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1AF9C6: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AF9CB: movss dword ptr [eax + 0x20], xmm3 */
    U32((eax + 0x20u), 0) = xm3.u[0];
    /* 1AF9D0: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1AF9D6: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AF9DB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AF9E1: movss dword ptr [eax + 0x50], xmm1 */
    U32((eax + 0x50u), 0) = xm1.u[0];
    /* 1AF9E6: movss dword ptr [eax + 0x40], xmm0 */
    U32((eax + 0x40u), 0) = xm0.u[0];
    /* 1AF9EB: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1AF9EE: shufps xmm1, xmm2, 0xd2 */
    lf_shufps(&xm1, &xm2, 0xD2);
    /* 1AF9F2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AF9F5: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1AF9F9: movss dword ptr [eax + 0x30], xmm3 */
    U32((eax + 0x30u), 0) = xm3.u[0];
    /* 1AF9FE: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1AFA01: subps xmm0, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA0u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AFA09: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1AFA0D: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AFA10: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1AFA14: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AFA17: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1AFA1A: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1AFA1D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AFA20: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1AFA23: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFA26: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1AFA2A: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1AFA2E: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AFA31: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1AFA35: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1AFA39: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 1AFA3E: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1AFA42: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1AFA48: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1AFA4D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFA50: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFA54: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AFA58: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1AFA5C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFA5F: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 1AFA63: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1AFA66: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1AFA6B: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFA71: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1AFA77: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFA7D: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1AFA83: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFA89: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1AFA8F: movaps xmm7, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm7, (esp + 0xC0u));
    /* 1AFA97: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 1AFA9A: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1AFA9D: movaps xmm5, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm5, (esp + 0x80u));
    /* 1AFAA5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AFAA8: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1AFAAC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1AFAB0: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFAB3: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1AFAB7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1AFABB: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AFABF: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1AFAC3: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFAC9: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1AFACF: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1AFAD4: movss dword ptr [eax + 0x54], xmm1 */
    U32((eax + 0x54u), 0) = xm1.u[0];
    /* 1AFAD9: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFADE: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AFAE4: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFAE9: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* 1AFAEE: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AFAF4: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFAF9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AFAFF: subps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] - xm7.f[0];
    xm4.f[1] = xm4.f[1] - xm7.f[1];
    xm4.f[2] = xm4.f[2] - xm7.f[2];
    xm4.f[3] = xm4.f[3] - xm7.f[3];
    /* 1AFB02: movss dword ptr [eax + 0x44], xmm0 */
    U32((eax + 0x44u), 0) = xm0.u[0];
    /* 1AFB07: movss dword ptr [eax + 0x34], xmm2 */
    U32((eax + 0x34u), 0) = xm2.u[0];
    /* 1AFB0C: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 1AFB0F: shufps xmm1, xmm4, 0xd2 */
    lf_shufps(&xm1, &xm4, 0xD2);
    /* 1AFB13: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AFB16: shufps xmm3, xmm1, 0xd2 */
    lf_shufps(&xm3, &xm1, 0xD2);
    /* 1AFB1A: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 1AFB1D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 1AFB20: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1AFB23: shufps xmm0, xmm2, 0xc9 */
    lf_shufps(&xm0, &xm2, 0xC9);
    /* 1AFB27: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1AFB2A: shufps xmm4, xmm0, 0xc9 */
    lf_shufps(&xm4, &xm0, 0xC9);
    /* 1AFB2E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AFB31: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 1AFB34: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 1AFB37: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AFB3A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1AFB3D: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AFB40: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1AFB44: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1AFB48: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1AFB4B: shufps xmm4, xmm3, 0x39 */
    lf_shufps(&xm4, &xm3, 0x39);
    /* 1AFB4F: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 1AFB53: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 1AFB58: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1AFB5C: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1AFB62: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1AFB67: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AFB6A: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFB6E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AFB72: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 1AFB76: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AFB79: shufps xmm3, xmm1, 0 */
    lf_shufps(&xm3, &xm1, 0x0);
    /* 1AFB7D: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 1AFB80: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1AFB85: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFB8B: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1AFB91: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFB97: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1AFB9D: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFBA3: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1AFBA9: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 1AFBAC: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1AFBAF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1AFBB2: shufps xmm0, xmm1, 0x39 */
    lf_shufps(&xm0, &xm1, 0x39);
    /* 1AFBB6: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1AFBBA: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AFBBD: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 1AFBC1: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1AFBC5: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AFBC9: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 1AFBCD: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFBD3: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1AFBD9: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1AFBDE: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFBE3: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1AFBE9: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFBEE: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
    /* 1AFBF3: movss dword ptr [eax + 0x28], xmm3 */
    U32((eax + 0x28u), 0) = xm3.u[0];
    /* 1AFBF8: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1AFBFE: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFC03: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AFC09: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* 1AFC0E: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1AFC11: shufps xmm1, xmm2, 0xd2 */
    lf_shufps(&xm1, &xm2, 0xD2);
    /* 1AFC15: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFC18: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1AFC1C: movss dword ptr [eax + 0x38], xmm3 */
    U32((eax + 0x38u), 0) = xm3.u[0];
    /* 1AFC21: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 1AFC24: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1AFC27: shufps xmm0, xmm6, 0xc9 */
    lf_shufps(&xm0, &xm6, 0xC9);
    /* 1AFC2B: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AFC2E: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1AFC32: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AFC35: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1AFC38: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1AFC3B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AFC3E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1AFC41: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFC44: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1AFC48: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1AFC4C: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AFC4F: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1AFC53: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1AFC57: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 1AFC5C: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1AFC60: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1AFC66: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1AFC6B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFC6E: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFC72: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AFC76: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1AFC7A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFC7D: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 1AFC81: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1AFC84: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1AFC89: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFC8F: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1AFC95: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFC9B: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1AFCA1: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFCA7: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 1AFCAA: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1AFCB0: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1AFCB3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AFCB6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1AFCBA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1AFCBE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AFCC1: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1AFCC5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1AFCC9: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1AFCCD: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1AFCD1: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AFCD7: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1AFCDD: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1AFCE2: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFCE7: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AFCED: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFCF2: movss dword ptr [eax + 0x2c], xmm2 */
    U32((eax + 0x2Cu), 0) = xm2.u[0];
    /* 1AFCF7: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1AFCFD: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1AFD02: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AFD08: movss dword ptr [eax + 0x3c], xmm2 */
    U32((eax + 0x3Cu), 0) = xm2.u[0];
    /* 1AFD0D: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* 1AFD12: movss dword ptr [eax + 0x5c], xmm1 */
    U32((eax + 0x5Cu), 0) = xm1.u[0];
    /* 1AFD17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AFD18: mov esp, ebp */
    esp = ebp;
    /* 1AFD1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AFD1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
