/* 0x0021056B — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021056B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5616);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21056B: ;
    /* 21056B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21056C: mov ebp, esp */
    ebp = esp;
    /* 21056E: mov ecx, dword ptr [0x76b790] */
    ecx = U32(0x0076B790u, 0);
    /* 210574: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 210577: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 21057A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 21057D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 210580: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 210583: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 210586: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 210589: mov cx, word ptr [eax + 0x18] */
    SET_LO16(ecx, U16((eax + 0x18u), 0));
    /* 21058D: mov word ptr [edx + 4], cx */
    U16((edx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 210591: mov cx, word ptr [eax + 4] */
    SET_LO16(ecx, U16((eax + 0x4u), 0));
    /* 210595: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210596: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210597: mov word ptr [edx + 6], cx */
    U16((edx + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 21059B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 21059E: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 2105A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2105A1: movzx edi, word ptr [edx + 4] */
    edi = U16((edx + 0x4u), 0);
    /* 2105A5: mov ebx, ecx */
    ebx = ecx;
    /* 2105A7: lea edi, [edi + edi*4] */
    edi = (edi + edi * 4);
    /* 2105AA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2105AD: lea edi, [edx + edi*2 + 0xc] */
    edi = (edx + edi * 2 + 0xCu);
    /* 2105B1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2105B3: mov ecx, ebx */
    ecx = ebx;
    /* 2105B5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2105B8: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2105BA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2105BC: cmp dword ptr [eax + 0x18], esi */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2105BF: jbe 0x210613 */
    if (CC_BE(fl)) goto L_210613;
    /* 2105C1: lea edi, [edx + 0x10] */
    edi = (edx + 0x10u);
    /* 2105C4: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
L_2105C7: ;
    /* 2105C7: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 2105CA: mov ecx, dword ptr [ecx + esi*4] */
    ecx = U32((ecx + esi * 4), 0);
    /* 2105CD: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 2105D0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2105D2: jge 0x2105ed */
    if (CC_GE(fl)) goto L_2105ED;
    /* 2105D4: lea edi, [ebx*4 + 4] */
    edi = (ebx * 4 + 0x4u);
    /* 2105DB: mov ebx, dword ptr [0x76b7a0] */
    ebx = U32(0x0076B7A0u, 0);
    /* 2105E1: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2105E3: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 2105E5: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 2105E7: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 2105EA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_2105ED: ;
    /* 2105ED: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 2105EF: mov dword ptr [edi - 4], ebx */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2105F2: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 2105F5: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 2105F7: movzx ebx, word ptr [edx + 4] */
    ebx = U16((edx + 0x4u), 0);
    /* 2105FB: mov cx, word ptr [ecx + 8] */
    SET_LO16(ecx, U16((ecx + 0x8u), 0));
    /* 2105FF: lea ebx, [esi + ebx*4] */
    ebx = (esi + ebx * 4);
    /* 210602: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210603: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210606: mov word ptr [edx + ebx*2 + 0xc], cx */
    U16((edx + ebx * 2 + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 21060B: cmp esi, dword ptr [eax + 0x18] */
    (void)lf_sub(&fl, esi, U32((eax + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21060E: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 210611: jb 0x2105c7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2105C7; }
L_210613: ;
    /* 210613: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 210616: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210617: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210618: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21061A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21061B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21061C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
