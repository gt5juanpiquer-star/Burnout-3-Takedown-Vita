/* 0x0017AC50 — elevado automáticamente de 528 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0017AC50(uint32_t eax)
{
    XB_COV(3580);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_17AC50: ;
    /* 17AC50: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17AC53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AC54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AC55: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
    /* 17AC58: mov esi, 0x10 */
    esi = 0x10u;
    /* 17AC5D: mov edi, 0x1f */
    edi = 0x1Fu;
    /* 17AC62: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17AC64: ;
    /* 17AC64: mov dword ptr [edx - 4], edi */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 17AC67: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 17AC69: mov dword ptr [edx - 8], ecx */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 17AC6C: movss dword ptr [edx + 4], xmm0 */
    U32((edx + 0x4u), 0) = xm0.u[0];
    /* 17AC71: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AC74: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17AC75: jne 0x17ac64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17AC64; }
    /* 17AC77: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17AC7F: movss dword ptr [eax + 0x120], xmm1 */
    U32((eax + 0x120u), 0) = xm1.u[0];
    /* 17AC87: movss dword ptr [eax + 0x124], xmm1 */
    U32((eax + 0x124u), 0) = xm1.u[0];
    /* 17AC8F: mov dword ptr [eax + 0x100], ecx */
    U32((eax + 0x100u), 0) = (uint32_t)(ecx);
    /* 17AC95: mov dword ptr [eax + 0x104], ecx */
    U32((eax + 0x104u), 0) = (uint32_t)(ecx);
    /* 17AC9B: mov dword ptr [eax + 0x108], ecx */
    U32((eax + 0x108u), 0) = (uint32_t)(ecx);
    /* 17ACA1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17ACA4: mov byte ptr [eax + 0x118], cl */
    U8((eax + 0x118u), 0) = (uint8_t)(LO8(ecx));
    /* 17ACAA: mov byte ptr [eax + 0x119], cl */
    U8((eax + 0x119u), 0) = (uint8_t)(LO8(ecx));
    /* 17ACB0: mov dword ptr [eax + 0x10c], ecx */
    U32((eax + 0x10Cu), 0) = (uint32_t)(ecx);
    /* 17ACB6: mov dword ptr [eax + 0x110], ecx */
    U32((eax + 0x110u), 0) = (uint32_t)(ecx);
    /* 17ACBC: mov dword ptr [eax + 0x114], ecx */
    U32((eax + 0x114u), 0) = (uint32_t)(ecx);
    /* 17ACC2: mov byte ptr [eax + 0x11a], cl */
    U8((eax + 0x11Au), 0) = (uint8_t)(LO8(ecx));
    /* 17ACC8: mov byte ptr [eax + 0x11b], cl */
    U8((eax + 0x11Bu), 0) = (uint8_t)(LO8(ecx));
    /* 17ACCE: mov byte ptr [eax + 0x11c], cl */
    U8((eax + 0x11Cu), 0) = (uint8_t)(LO8(ecx));
    /* 17ACD4: movss dword ptr [eax + 0x128], xmm0 */
    U32((eax + 0x128u), 0) = xm0.u[0];
    /* 17ACDC: mov dword ptr [eax + 0x12c], ecx */
    U32((eax + 0x12Cu), 0) = (uint32_t)(ecx);
    /* 17ACE2: movaps xmmword ptr [eax + 0x130], xmm1 */
    lf_store_ps((eax + 0x130u), &xm1);
    /* 17ACE9: movaps xmmword ptr [eax + 0x140], xmm1 */
    lf_store_ps((eax + 0x140u), &xm1);
    /* 17ACF0: movaps xmmword ptr [eax + 0x150], xmm1 */
    lf_store_ps((eax + 0x150u), &xm1);
    /* 17ACF7: mov dword ptr [eax + 0x17c], ecx */
    U32((eax + 0x17Cu), 0) = (uint32_t)(ecx);
    /* 17ACFD: mov dword ptr [eax + 0x1b8], ecx */
    U32((eax + 0x1B8u), 0) = (uint32_t)(ecx);
    /* 17AD03: mov dword ptr [eax + 0x198], ecx */
    U32((eax + 0x198u), 0) = (uint32_t)(ecx);
    /* 17AD09: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17AD0B: lea edx, [eax + 0x170] */
    edx = (eax + 0x170u);
L_17AD11: ;
    /* 17AD11: mov byte ptr [eax + esi + 0x160], cl */
    U8((eax + esi + 0x160u), 0) = (uint8_t)(LO8(ecx));
    /* 17AD18: mov dword ptr [edx - 0xc], ecx */
    U32((edx + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 17AD1B: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 17AD1D: movss dword ptr [edx + 0x10], xmm0 */
    U32((edx + 0x10u), 0) = xm0.u[0];
    /* 17AD22: movss dword ptr [edx + 0x1c], xmm0 */
    U32((edx + 0x1Cu), 0) = xm0.u[0];
    /* 17AD27: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17AD28: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AD2B: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AD2E: jl 0x17ad11 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17AD11; }
    /* 17AD30: mov dword ptr [eax + 0x19c], ecx */
    U32((eax + 0x19Cu), 0) = (uint32_t)(ecx);
    /* 17AD36: mov dword ptr [eax + 0x1a0], ecx */
    U32((eax + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 17AD3C: mov dword ptr [eax + 0x1a4], ecx */
    U32((eax + 0x1A4u), 0) = (uint32_t)(ecx);
    /* 17AD42: mov dword ptr [eax + 0x1a8], ecx */
    U32((eax + 0x1A8u), 0) = (uint32_t)(ecx);
    /* 17AD48: mov dword ptr [eax + 0x1ac], ecx */
    U32((eax + 0x1ACu), 0) = (uint32_t)(ecx);
    /* 17AD4E: mov dword ptr [eax + 0x1b0], ecx */
    U32((eax + 0x1B0u), 0) = (uint32_t)(ecx);
    /* 17AD54: mov dword ptr [eax + 0x1b4], ecx */
    U32((eax + 0x1B4u), 0) = (uint32_t)(ecx);
    /* 17AD5A: mov byte ptr [eax + 0x1bc], cl */
    U8((eax + 0x1BCu), 0) = (uint8_t)(LO8(ecx));
    /* 17AD60: mov byte ptr [eax + 0x1bd], cl */
    U8((eax + 0x1BDu), 0) = (uint8_t)(LO8(ecx));
    /* 17AD66: mov byte ptr [eax + 0x1be], cl */
    U8((eax + 0x1BEu), 0) = (uint8_t)(LO8(ecx));
    /* 17AD6C: mov dword ptr [eax + 0x1d0], ecx */
    U32((eax + 0x1D0u), 0) = (uint32_t)(ecx);
    /* 17AD72: mov byte ptr [eax + 0x1f0], cl */
    U8((eax + 0x1F0u), 0) = (uint8_t)(LO8(ecx));
    /* 17AD78: mov byte ptr [eax + 0x1f1], cl */
    U8((eax + 0x1F1u), 0) = (uint8_t)(LO8(ecx));
    /* 17AD7E: mov byte ptr [eax + 0x1f2], cl */
    U8((eax + 0x1F2u), 0) = (uint8_t)(LO8(ecx));
    /* 17AD84: mov byte ptr [eax + 0x1f3], cl */
    U8((eax + 0x1F3u), 0) = (uint8_t)(LO8(ecx));
    /* 17AD8A: mov byte ptr [eax + 0x1f4], cl */
    U8((eax + 0x1F4u), 0) = (uint8_t)(LO8(ecx));
    /* 17AD90: mov dword ptr [eax + 0x220], ecx */
    U32((eax + 0x220u), 0) = (uint32_t)(ecx);
    /* 17AD96: movss dword ptr [eax + 0x1c0], xmm0 */
    U32((eax + 0x1C0u), 0) = xm0.u[0];
    /* 17AD9E: movss dword ptr [eax + 0x1c4], xmm0 */
    U32((eax + 0x1C4u), 0) = xm0.u[0];
    /* 17ADA6: movss dword ptr [eax + 0x1c8], xmm0 */
    U32((eax + 0x1C8u), 0) = xm0.u[0];
    /* 17ADAE: movss dword ptr [eax + 0x1d4], xmm0 */
    U32((eax + 0x1D4u), 0) = xm0.u[0];
    /* 17ADB6: movss dword ptr [eax + 0x1d8], xmm0 */
    U32((eax + 0x1D8u), 0) = xm0.u[0];
    /* 17ADBE: movaps xmmword ptr [eax + 0x1e0], xmm1 */
    lf_store_ps((eax + 0x1E0u), &xm1);
    /* 17ADC5: movss dword ptr [eax + 0x1f8], xmm0 */
    U32((eax + 0x1F8u), 0) = xm0.u[0];
    /* 17ADCD: movss dword ptr [eax + 0x1fc], xmm0 */
    U32((eax + 0x1FCu), 0) = xm0.u[0];
    /* 17ADD5: movss dword ptr [eax + 0x200], xmm0 */
    U32((eax + 0x200u), 0) = xm0.u[0];
    /* 17ADDD: movss dword ptr [eax + 0x204], xmm0 */
    U32((eax + 0x204u), 0) = xm0.u[0];
    /* 17ADE5: movss dword ptr [eax + 0x208], xmm0 */
    U32((eax + 0x208u), 0) = xm0.u[0];
    /* 17ADED: movss dword ptr [eax + 0x20c], xmm0 */
    U32((eax + 0x20Cu), 0) = xm0.u[0];
    /* 17ADF5: movss dword ptr [eax + 0x210], xmm0 */
    U32((eax + 0x210u), 0) = xm0.u[0];
    /* 17ADFD: movss dword ptr [eax + 0x214], xmm0 */
    U32((eax + 0x214u), 0) = xm0.u[0];
    /* 17AE05: movss dword ptr [eax + 0x218], xmm0 */
    U32((eax + 0x218u), 0) = xm0.u[0];
    /* 17AE0D: movss dword ptr [eax + 0x21c], xmm0 */
    U32((eax + 0x21Cu), 0) = xm0.u[0];
    /* 17AE15: mov byte ptr [eax + 0x22e], cl */
    U8((eax + 0x22Eu), 0) = (uint8_t)(LO8(ecx));
    /* 17AE1B: mov dword ptr [eax + 0x330], ecx */
    U32((eax + 0x330u), 0) = (uint32_t)(ecx);
    /* 17AE21: mov dword ptr [eax + 0x334], ecx */
    U32((eax + 0x334u), 0) = (uint32_t)(ecx);
    /* 17AE27: mov dword ptr [eax + 0x338], ecx */
    U32((eax + 0x338u), 0) = (uint32_t)(ecx);
    /* 17AE2D: mov dword ptr [eax + 0x33c], ecx */
    U32((eax + 0x33Cu), 0) = (uint32_t)(ecx);
    /* 17AE33: mov dword ptr [eax + 0x340], ecx */
    U32((eax + 0x340u), 0) = (uint32_t)(ecx);
    /* 17AE39: mov dword ptr [eax + 0x344], ecx */
    U32((eax + 0x344u), 0) = (uint32_t)(ecx);
    /* 17AE3F: mov dword ptr [eax + 0x348], ecx */
    U32((eax + 0x348u), 0) = (uint32_t)(ecx);
    /* 17AE45: mov word ptr [eax + 0x22c], 0xffff */
    U16((eax + 0x22Cu), 0) = (uint16_t)(0xFFFFu);
    /* 17AE4E: lea edi, [eax + 0x230] */
    edi = (eax + 0x230u);
    /* 17AE54: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 17AE59: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17AE5B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 17AE5D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17AE5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17AE5F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
