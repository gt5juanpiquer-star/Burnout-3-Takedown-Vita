/* 0x001AB050 — elevado automáticamente de 375 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001AB050(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3752);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1AB050: ;
    /* 1AB050: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB051: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1AB055: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB056: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB058: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB05A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB05B: mov edi, edx */
    edi = edx;
    /* 1AB05D: mov dword ptr [eax + 0x12b7c0], esi */
    U32((eax + 0x12B7C0u), 0) = (uint32_t)(esi);
    /* 1AB063: mov dword ptr [eax + 0x12b7c4], esi */
    U32((eax + 0x12B7C4u), 0) = (uint32_t)(esi);
    /* 1AB069: mov dword ptr [eax + 0x12b7c8], esi */
    U32((eax + 0x12B7C8u), 0) = (uint32_t)(esi);
    /* 1AB06F: mov dword ptr [eax + 0x12b79c], esi */
    U32((eax + 0x12B79Cu), 0) = (uint32_t)(esi);
    /* 1AB075: mov dword ptr [eax + 0x12b7a4], esi */
    U32((eax + 0x12B7A4u), 0) = (uint32_t)(esi);
    /* 1AB07B: jle 0x1ab0f6 */
    if (CC_LE(fl)) goto L_1AB0F6;
    /* 1AB07D: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 1AB083: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB084: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB086: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB088: mov dword ptr [eax + 0x12b79c], ecx */
    U32((eax + 0x12B79Cu), 0) = (uint32_t)(ecx);
    /* 1AB08E: jle 0x1ab0ea */
    if (CC_LE(fl)) goto L_1AB0EA;
    /* 1AB090: lea ecx, [eax + 0x12b7a8] */
    ecx = (eax + 0x12B7A8u);
    /* 1AB096: mov edi, 0x4cfe90 */
    edi = 0x4CFE90u;
    /* 1AB09B: jmp 0x1ab0a0 */
    goto L_1AB0A0;
L_1AB0A0: ;
    /* 1AB0A0: cmp dword ptr [ebx*4 + 0x572d38], esi */
    (void)lf_sub(&fl, U32((ebx * 4 + 0x572D38u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB0A7: je 0x1ab0c6 */
    if (CC_E(fl)) goto L_1AB0C6;
    /* 1AB0A9: mov edx, dword ptr [eax + 0x12b7c8] */
    edx = U32((eax + 0x12B7C8u), 0);
    /* 1AB0AF: imul edx, edx, 0x1ab0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1AB0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB0B5: lea edx, [edx + eax + 0x13bdc0] */
    edx = (edx + eax + 0x13BDC0u);
    /* 1AB0BC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1AB0BE: inc dword ptr [eax + 0x12b7c8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12B7C8u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12B7C8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1AB0C4: jmp 0x1ab0d4 */
    goto L_1AB0D4;
L_1AB0C6: ;
    /* 1AB0C6: lea edx, [eax + 0x12b7d0] */
    edx = (eax + 0x12B7D0u);
    /* 1AB0CC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1AB0CE: mov dword ptr [edx + 0x2470], edi */
    U32((edx + 0x2470u), 0) = (uint32_t)(edi);
L_1AB0D4: ;
    /* 1AB0D4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AB0D6: mov byte ptr [edx + 0x19bc], bl */
    U8((edx + 0x19BCu), 0) = (uint8_t)(LO8(ebx));
    /* 1AB0DC: mov edx, dword ptr [eax + 0x12b79c] */
    edx = U32((eax + 0x12B79Cu), 0);
    /* 1AB0E2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB0E3: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB0E6: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB0E8: jl 0x1ab0a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB0A0; }
L_1AB0EA: ;
    /* 1AB0EA: mov dword ptr [eax + 0x12b7c0], ebp */
    U32((eax + 0x12B7C0u), 0) = (uint32_t)(ebp);
    /* 1AB0F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AB0F1: jmp 0x1ab1a4 */
    goto L_1AB1A4;
L_1AB0F6: ;
    /* 1AB0F6: lea edx, [edi + ebp] */
    edx = (edi + ebp);
    /* 1AB0F9: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB0FB: jle 0x1ab1a4 */
    if (CC_LE(fl)) goto L_1AB1A4;
L_1AB101: ;
    /* 1AB101: mov ecx, dword ptr [eax + 0x12b7c0] */
    ecx = U32((eax + 0x12B7C0u), 0);
    /* 1AB107: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB109: jge 0x1ab150 */
    if (CC_GE(fl)) goto L_1AB150;
    /* 1AB10B: mov esi, dword ptr [eax + 0x12b79c] */
    esi = U32((eax + 0x12B79Cu), 0);
    /* 1AB111: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB117: lea ecx, [ecx + eax + 0x12b7d0] */
    ecx = (ecx + eax + 0x12B7D0u);
    /* 1AB11E: mov dword ptr [eax + esi*4 + 0x12b7a8], ecx */
    U32((eax + esi * 4 + 0x12B7A8u), 0) = (uint32_t)(ecx);
    /* 1AB125: mov ecx, dword ptr [eax + 0x12b7c0] */
    ecx = U32((eax + 0x12B7C0u), 0);
    /* 1AB12B: mov esi, dword ptr [eax + 0x12b79c] */
    esi = U32((eax + 0x12B79Cu), 0);
    /* 1AB131: mov esi, dword ptr [eax + esi*4 + 0x12b7a8] */
    esi = U32((eax + esi * 4 + 0x12B7A8u), 0);
    /* 1AB138: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* 1AB13B: lea ecx, [ecx*4 + 0x4cfe90] */
    ecx = (ecx * 4 + 0x4CFE90u);
    /* 1AB142: mov dword ptr [esi + 0x2470], ecx */
    U32((esi + 0x2470u), 0) = (uint32_t)(ecx);
    /* 1AB148: inc dword ptr [eax + 0x12b7c0] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12B7C0u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12B7C0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1AB14E: jmp 0x1ab17a */
    goto L_1AB17A;
L_1AB150: ;
    /* 1AB150: mov ecx, dword ptr [eax + 0x12b7c4] */
    ecx = U32((eax + 0x12B7C4u), 0);
    /* 1AB156: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB158: jge 0x1ab17a */
    if (CC_GE(fl)) goto L_1AB17A;
    /* 1AB15A: mov esi, dword ptr [eax + 0x12b79c] */
    esi = U32((eax + 0x12B79Cu), 0);
    /* 1AB160: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB166: lea ecx, [ecx + eax + 0x130790] */
    ecx = (ecx + eax + 0x130790u);
    /* 1AB16D: mov dword ptr [eax + esi*4 + 0x12b7a8], ecx */
    U32((eax + esi * 4 + 0x12B7A8u), 0) = (uint32_t)(ecx);
    /* 1AB174: inc dword ptr [eax + 0x12b7c4] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12B7C4u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12B7C4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1AB17A: ;
    /* 1AB17A: mov ecx, dword ptr [eax + 0x12b79c] */
    ecx = U32((eax + 0x12B79Cu), 0);
    /* 1AB180: mov esi, dword ptr [eax + ecx*4 + 0x12b7a8] */
    esi = U32((eax + ecx * 4 + 0x12B7A8u), 0);
    /* 1AB187: mov byte ptr [esi + 0x19bc], cl */
    U8((esi + 0x19BCu), 0) = (uint8_t)(LO8(ecx));
    /* 1AB18D: mov esi, dword ptr [eax + 0x12b79c] */
    esi = U32((eax + 0x12B79Cu), 0);
    /* 1AB193: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB194: mov ecx, esi */
    ecx = esi;
    /* 1AB196: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB198: mov dword ptr [eax + 0x12b79c], esi */
    U32((eax + 0x12B79Cu), 0) = (uint32_t)(esi);
    /* 1AB19E: jl 0x1ab101 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB101; }
L_1AB1A4: ;
    /* 1AB1A4: mov edx, dword ptr [eax + 0x12b79c] */
    edx = U32((eax + 0x12B79Cu), 0);
    /* 1AB1AA: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB1AD: jge 0x1ab1c1 */
    if (CC_GE(fl)) goto L_1AB1C1;
    /* 1AB1AF: mov ecx, 6 */
    ecx = 0x6u;
    /* 1AB1B4: lea edi, [eax + edx*4 + 0x12b7a8] */
    edi = (eax + edx * 4 + 0x12B7A8u);
    /* 1AB1BB: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB1BD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB1BF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_1AB1C1: ;
    /* 1AB1C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AB1C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AB1C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AB1C4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
