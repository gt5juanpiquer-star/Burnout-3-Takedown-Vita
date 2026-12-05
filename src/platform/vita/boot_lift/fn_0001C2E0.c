/* 0x0001C2E0 — elevado automáticamente de 362 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001C2E0(uint32_t edx)
{
    XB_COV(1229);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1C2E0: ;
    /* 1C2E0: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2E5: mov ecx, 0x9e */
    ecx = 0x9Eu;
    /* 1C2EA: mov esi, 0x44d600 */
    esi = 0x44D600u;
    /* 1C2EF: mov edi, 0x44d388 */
    edi = 0x44D388u;
    /* 1C2F4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C2F6: lea edi, [edx + 0x386] */
    edi = (edx + 0x386u);
    /* 1C2FC: mov ecx, 0x12 */
    ecx = 0x12u;
    /* 1C301: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C303: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 1C304: mov byte ptr [edx + 0x494], 0xff */
    U8((edx + 0x494u), 0) = (uint8_t)(0xFFu);
    /* 1C30B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C30E: lea edi, [edx + 0x3cf] */
    edi = (edx + 0x3CFu);
    /* 1C314: mov ecx, 0x19 */
    ecx = 0x19u;
    /* 1C319: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C31B: mov byte ptr [edx + 0x495], 0xff */
    U8((edx + 0x495u), 0) = (uint8_t)(0xFFu);
    /* 1C322: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C324: mov dword ptr [edx + 0x447], eax */
    U32((edx + 0x447u), 0) = (uint32_t)(eax);
    /* 1C32A: mov dword ptr [edx + 0x44b], eax */
    U32((edx + 0x44Bu), 0) = (uint32_t)(eax);
    /* 1C330: mov word ptr [edx + 0x44f], ax */
    U16((edx + 0x44Fu), 0) = (uint16_t)(LO16(eax));
    /* 1C337: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C339: mov dword ptr [edx + 0x433], ecx */
    U32((edx + 0x433u), 0) = (uint32_t)(ecx);
    /* 1C33F: mov dword ptr [edx + 0x437], ecx */
    U32((edx + 0x437u), 0) = (uint32_t)(ecx);
    /* 1C345: mov dword ptr [edx + 0x43b], ecx */
    U32((edx + 0x43Bu), 0) = (uint32_t)(ecx);
    /* 1C34B: mov dword ptr [edx + 0x43f], ecx */
    U32((edx + 0x43Fu), 0) = (uint32_t)(ecx);
    /* 1C351: mov dword ptr [edx + 0x443], ecx */
    U32((edx + 0x443u), 0) = (uint32_t)(ecx);
    /* 1C357: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C35A: lea edi, [edx + 0x451] */
    edi = (edx + 0x451u);
    /* 1C360: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 1C365: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C367: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 1C369: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 1C36A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C36C: mov dword ptr [0x44d3cb], eax */
    U32(0x0044D3CBu, 0) = (uint32_t)(eax);
    /* 1C371: mov dword ptr [0x44d3cf], eax */
    U32(0x0044D3CFu, 0) = (uint32_t)(eax);
    /* 1C376: mov dword ptr [0x44d3d3], eax */
    U32(0x0044D3D3u, 0) = (uint32_t)(eax);
    /* 1C37B: mov dword ptr [0x44d3d7], eax */
    U32(0x0044D3D7u, 0) = (uint32_t)(eax);
    /* 1C380: mov dword ptr [0x44d3db], eax */
    U32(0x0044D3DBu, 0) = (uint32_t)(eax);
    /* 1C385: lea eax, [edx + 0x20c] */
    eax = (edx + 0x20Cu);
    /* 1C38B: mov esi, 0x24 */
    esi = 0x24u;
    /* 1C390: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1C392: ;
    /* 1C392: mov dword ptr [eax - 0x9c], ecx */
    U32((eax + 0xFFFFFF64u), 0) = (uint32_t)(ecx);
    /* 1C398: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1C39C: movss dword ptr [eax + 0x94], xmm0 */
    U32((eax + 0x94u), 0) = xm0.u[0];
    /* 1C3A4: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3A7: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3A8: jne 0x1c392 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C392; }
    /* 1C3AA: mov dword ptr [edx + 0x154], ecx */
    U32((edx + 0x154u), 0) = (uint32_t)(ecx);
    /* 1C3B0: mov dword ptr [edx + 0x158], ecx */
    U32((edx + 0x158u), 0) = (uint32_t)(ecx);
    /* 1C3B6: mov dword ptr [edx + 0x15c], ecx */
    U32((edx + 0x15Cu), 0) = (uint32_t)(ecx);
    /* 1C3BC: mov dword ptr [edx + 0x160], ecx */
    U32((edx + 0x160u), 0) = (uint32_t)(ecx);
    /* 1C3C2: mov dword ptr [edx + 0x164], ecx */
    U32((edx + 0x164u), 0) = (uint32_t)(ecx);
    /* 1C3C8: mov dword ptr [edx + 0x168], ecx */
    U32((edx + 0x168u), 0) = (uint32_t)(ecx);
    /* 1C3CE: mov dword ptr [edx + 0x16c], ecx */
    U32((edx + 0x16Cu), 0) = (uint32_t)(ecx);
    /* 1C3D4: mov dword ptr [edx + 0x200], ecx */
    U32((edx + 0x200u), 0) = (uint32_t)(ecx);
    /* 1C3DA: mov dword ptr [edx + 0x344], ecx */
    U32((edx + 0x344u), 0) = (uint32_t)(ecx);
    /* 1C3E0: mov dword ptr [edx + 0x348], ecx */
    U32((edx + 0x348u), 0) = (uint32_t)(ecx);
    /* 1C3E6: mov dword ptr [edx + 0x34c], ecx */
    U32((edx + 0x34Cu), 0) = (uint32_t)(ecx);
    /* 1C3EC: mov dword ptr [edx + 0x350], ecx */
    U32((edx + 0x350u), 0) = (uint32_t)(ecx);
    /* 1C3F2: mov dword ptr [edx + 0x354], ecx */
    U32((edx + 0x354u), 0) = (uint32_t)(ecx);
    /* 1C3F8: mov dword ptr [edx + 0x358], ecx */
    U32((edx + 0x358u), 0) = (uint32_t)(ecx);
    /* 1C3FE: mov dword ptr [edx + 0x35c], ecx */
    U32((edx + 0x35Cu), 0) = (uint32_t)(ecx);
    /* 1C404: mov dword ptr [edx + 0x360], ecx */
    U32((edx + 0x360u), 0) = (uint32_t)(ecx);
    /* 1C40A: mov dword ptr [edx + 0x364], ecx */
    U32((edx + 0x364u), 0) = (uint32_t)(ecx);
    /* 1C410: mov dword ptr [edx + 0x368], ecx */
    U32((edx + 0x368u), 0) = (uint32_t)(ecx);
    /* 1C416: mov dword ptr [edx + 0x36c], ecx */
    U32((edx + 0x36Cu), 0) = (uint32_t)(ecx);
    /* 1C41C: mov dword ptr [edx + 0x370], ecx */
    U32((edx + 0x370u), 0) = (uint32_t)(ecx);
    /* 1C422: mov dword ptr [edx + 0x374], ecx */
    U32((edx + 0x374u), 0) = (uint32_t)(ecx);
    /* 1C428: mov dword ptr [edx + 0x378], ecx */
    U32((edx + 0x378u), 0) = (uint32_t)(ecx);
    /* 1C42E: mov dword ptr [edx + 0x37c], ecx */
    U32((edx + 0x37Cu), 0) = (uint32_t)(ecx);
    /* 1C434: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 1C439: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 1C43E: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 1C443: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C445: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 1C447: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C448: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C449: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
