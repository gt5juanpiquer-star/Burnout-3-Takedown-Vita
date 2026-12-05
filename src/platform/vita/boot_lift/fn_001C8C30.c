/* 0x001C8C30 — elevado automáticamente de 482 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001C8C30(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4109);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C8C30: ;
    /* 1C8C30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8C31: mov ebp, esp */
    ebp = esp;
    /* 1C8C33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8C36: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8C39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8C3A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8C3B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1C8C3E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C8C41: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8C45: mulss xmm0, dword ptr [0x3b1a64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A64u, 0);
    /* 1C8C4D: movss xmm6, dword ptr [edx + 4] */
    xm6.u[0] = U32((edx + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C8C52: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C8C5A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C8C60: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 1C8C64: movaps xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 1C8C67: mulss xmm6, dword ptr [0x3b1a64] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1A64u, 0);
    /* 1C8C6F: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C8C73: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1C8C77: movss xmm5, dword ptr [esi + 4] */
    xm5.u[0] = U32((esi + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C8C7C: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1C8C7F: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1C8C83: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1C8C89: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1C8C8D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8C91: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C8C95: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1C8C98: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1C8C9C: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8CA0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C8CA4: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 1C8CA7: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 1C8CAA: movaps xmm3, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm3, (ecx + 0x30u));
    /* 1C8CAE: movaps xmmword ptr [esp + 0x10], xmm4 */
    lf_store_ps((esp + 0x10u), &xm4);
    /* 1C8CB3: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8CB9: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C8CBF: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8CC5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1C8CCB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8CD1: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1C8CD7: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1C8CDA: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 1C8CDD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1C8CE0: shufps xmm4, xmm0, 0x39 */
    lf_shufps(&xm4, &xm0, 0x39);
    /* 1C8CE4: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1C8CE8: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 1C8CEB: shufps xmm7, xmm4, 0x39 */
    lf_shufps(&xm7, &xm4, 0x39);
    /* 1C8CEF: movaps xmm4, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm4, (ecx + 0x20u));
    /* 1C8CF3: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 1C8CF7: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1C8CFB: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1C8CFF: addss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0xCu), 0);
    /* 1C8D05: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 1C8D09: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1C8D0C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1C8D10: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C8D16: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1C8D1A: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* 1C8D1E: movss dword ptr [esp + 8], xmm6 */
    P_U32((esp + 0x8u), 0) = xm6.u[0];
    /* 1C8D24: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 1C8D2A: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8D2E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C8D32: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 1C8D35: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C8D38: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 1C8D3B: movaps xmm1, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm1, (ecx + 0x10u));
    /* 1C8D3F: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1C8D43: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8D47: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C8D4B: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C8D4E: addps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    xm1.f[1] = xm1.f[1] + xm6.f[1];
    xm1.f[2] = xm1.f[2] + xm6.f[2];
    xm1.f[3] = xm1.f[3] + xm6.f[3];
    /* 1C8D51: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 1C8D56: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8D5C: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C8D62: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8D68: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1C8D6E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8D74: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1C8D7A: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1C8D7D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1C8D80: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1C8D83: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1C8D87: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 1C8D8A: shufps xmm6, xmm1, 0x39 */
    lf_shufps(&xm6, &xm1, 0x39);
    /* 1C8D8E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1C8D92: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1C8D96: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1C8D9A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1C8D9E: movss xmm0, dword ptr [ecx + 0x20] */
    xm0.u[0] = U32((ecx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8DA3: addss xmm5, dword ptr [esp + 0xc] */
    xm5.f[0] = xm5.f[0] + P_F32((esp + 0xCu), 0);
    /* 1C8DA9: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1C8DAF: movss xmm0, dword ptr [ecx + 0x24] */
    xm0.u[0] = U32((ecx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8DB4: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1C8DBA: movss xmm0, dword ptr [ecx + 0x28] */
    xm0.u[0] = U32((ecx + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8DBF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C8DC5: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 1C8DC8: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1C8DCB: shufps xmm0, xmm3, 0x39 */
    lf_shufps(&xm0, &xm3, 0x39);
    /* 1C8DCF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1C8DD2: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1C8DD6: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1C8DDA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C8DDD: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1C8DE1: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1C8DE5: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* 1C8DE9: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 1C8DEF: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 1C8DF3: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 1C8DF8: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 1C8DFC: mov edi, eax */
    edi = eax;
    /* 1C8DFE: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 1C8E04: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1C8E0A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C8E0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C8E0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C8E0E: mov esp, ebp */
    esp = ebp;
    /* 1C8E10: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C8E11: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
