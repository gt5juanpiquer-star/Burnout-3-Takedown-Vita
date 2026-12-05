/* 0x001EB3C0 — elevado automáticamente de 474 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001EB3C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4736);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EB3C0: ;
    /* 1EB3C0: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB3C3: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 1EB3C7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB3C8: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* 1EB3CC: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EB3CF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB3D1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB3D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB3D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB3D4: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1EB3D8: je 0x1eb53f */
    if (CC_E(fl)) goto L_1EB53F;
    /* 1EB3DE: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB3E0: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EB3E3: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1EB3E6: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB3E9: mov edi, dword ptr [edx + ecx + 8] */
    edi = U32((edx + ecx + 0x8u), 0);
    /* 1EB3ED: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1EB3F0: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB3F3: mov esi, dword ptr [eax + edx + 8] */
    esi = U32((eax + edx + 0x8u), 0);
    /* 1EB3F7: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1EB3FB: mov edx, esi */
    edx = esi;
    /* 1EB3FD: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB3FF: mov dword ptr [esp + 0x54], 0x20 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0x20u);
L_1EB407: ;
    /* 1EB407: mov ebp, dword ptr [edi + edx] */
    ebp = U32((edi + edx), 0);
    /* 1EB40A: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1EB40E: mov ebp, dword ptr [edx] */
    ebp = U32((edx), 0);
    /* 1EB410: mov dword ptr [edi + edx], ebp */
    U32((edi + edx), 0) = (uint32_t)(ebp);
    /* 1EB413: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1EB417: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* 1EB419: mov ebp, dword ptr [esp + 0x54] */
    ebp = P_U32((esp + 0x54u), 0);
    /* 1EB41D: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB420: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB421: mov dword ptr [esp + 0x54], ebp */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebp);
    /* 1EB425: jne 0x1eb407 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EB407; }
    /* 1EB427: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB429: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EB42C: mov dword ptr [edx + ecx + 8], esi */
    U32((edx + ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 1EB430: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB432: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EB435: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1EB439: mov dword ptr [edx + eax + 8], esi */
    U32((edx + eax + 0x8u), 0) = (uint32_t)(esi);
    /* 1EB43D: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB43F: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 1EB442: mov edx, dword ptr [esi + ecx + 0x1c] */
    edx = U32((esi + ecx + 0x1Cu), 0);
    /* 1EB446: mov esi, dword ptr [eax + esi + 0x1c] */
    esi = U32((eax + esi + 0x1Cu), 0);
    /* 1EB44A: mov edi, edx */
    edi = edx;
    /* 1EB44C: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 1EB44E: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 1EB452: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 1EB455: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 1EB458: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 1EB45C: mov dword ptr [esp + 0x54], esi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(esi);
    /* 1EB460: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 1EB464: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* 1EB466: mov edi, edx */
    edi = edx;
    /* 1EB468: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 1EB46A: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 1EB46D: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* 1EB470: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1EB473: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 1EB477: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 1EB47A: mov esi, dword ptr [esp + 0x54] */
    esi = P_U32((esp + 0x54u), 0);
    /* 1EB47E: mov edi, esi */
    edi = esi;
    /* 1EB480: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 1EB482: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 1EB486: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* 1EB489: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1EB48D: mov dword ptr [edi + 8], ebp */
    U32((edi + 0x8u), 0) = (uint32_t)(ebp);
    /* 1EB490: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 1EB492: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 1EB495: mov dword ptr [edi + ecx + 0x1c], esi */
    U32((edi + ecx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1EB499: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 1EB49B: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1EB49E: mov dword ptr [esi + eax + 0x1c], edx */
    U32((esi + eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1EB4A2: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB4A4: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EB4A7: lea ebp, [edx + ecx] */
    ebp = (edx + ecx);
    /* 1EB4AA: mov esi, ebp */
    esi = ebp;
    /* 1EB4AC: mov ecx, 0xa */
    ecx = 0xAu;
    /* 1EB4B1: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 1EB4B5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB4B7: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 1EB4BA: mov edi, ebp */
    edi = ebp;
    /* 1EB4BC: mov ecx, 0xa */
    ecx = 0xAu;
    /* 1EB4C1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB4C3: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EB4C5: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 1EB4C8: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB4CA: mov ecx, 0xa */
    ecx = 0xAu;
    /* 1EB4CF: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 1EB4D3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB4D5: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB4D7: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1EB4DA: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB4DC: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB4DE: jbe 0x1eb53f */
    if (CC_BE(fl)) goto L_1EB53F;
    /* 1EB4E0: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1EB4E4: mov dword ptr [esp + 0x54], ebp */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebp);
    /* 1EB4E8: jmp 0x1eb4f0 */
    goto L_1EB4F0;
L_1EB4F0: ;
    /* 1EB4F0: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EB4F2: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1EB4F5: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 1EB4F9: mov ecx, dword ptr [eax + edx + 4] */
    ecx = U32((eax + edx + 0x4u), 0);
    /* 1EB4FD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB4FF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB501: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB503: jbe 0x1eb52a */
    if (CC_BE(fl)) goto L_1EB52A;
L_1EB505: ;
    /* 1EB505: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EB508: mov edx, dword ptr [ecx + esi*4] */
    edx = U32((ecx + esi * 4), 0);
    /* 1EB50B: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB50D: lea ecx, [ecx + esi*4] */
    ecx = (ecx + esi * 4);
    /* 1EB510: jne 0x1eb51a */
    if (CC_NE(fl)) goto L_1EB51A;
    /* 1EB512: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 1EB516: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1EB518: jmp 0x1eb522 */
    goto L_1EB522;
L_1EB51A: ;
    /* 1EB51A: cmp edx, dword ptr [esp + 0x58] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EB51E: jne 0x1eb522 */
    if (CC_NE(fl)) goto L_1EB522;
    /* 1EB520: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
L_1EB522: ;
    /* 1EB522: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EB525: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB526: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB528: jb 0x1eb505 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB505; }
L_1EB52A: ;
    /* 1EB52A: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 1EB52E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EB530: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EB533: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB534: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB537: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB539: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 1EB53D: jb 0x1eb4f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB4F0; }
L_1EB53F: ;
    /* 1EB53F: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EB542: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EB544: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EB547: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1EB54A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB54B: lea esi, [edx + ecx*8] */
    esi = (edx + ecx * 8);
    /* 1EB54E: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1EB551: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EB554: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB556: je 0x1eb598 */
    if (CC_E(fl)) goto L_1EB598;
    /* 1EB558: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB55A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB55C: jbe 0x1eb598 */
    if (CC_BE(fl)) goto L_1EB598;
    /* 1EB55E: mov edi, edi */
    edi = edi;
L_1EB560: ;
    /* 1EB560: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EB563: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 1EB566: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB569: je 0x1eb590 */
    if (CC_E(fl)) goto L_1EB590;
    /* 1EB56B: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EB56D: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1EB570: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1EB573: lea ecx, [ecx + edx*8] */
    ecx = (ecx + edx * 8);
    /* 1EB576: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 1EB579: inc dword ptr [edx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((edx + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EB57C: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* 1EB57F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EB581: cmp edx, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EB584: jne 0x1eb590 */
    if (CC_NE(fl)) goto L_1EB590;
    /* 1EB586: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB587: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB588: call 0x1eb3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EB3C0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EB58D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1EB590: ;
    /* 1EB590: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EB593: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB594: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB596: jb 0x1eb560 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB560; }
L_1EB598: ;
    /* 1EB598: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EB599: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EB59A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EB59B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EB59C: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB59F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
