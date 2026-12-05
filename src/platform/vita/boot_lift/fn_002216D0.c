/* 0x002216D0 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_0024454D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002216D0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5944);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2216D0: ;
    /* 2216D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2216D1: mov edi, dword ptr [ebx + 0x70] */
    edi = U32((ebx + 0x70u), 0);
    /* 2216D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2216D6: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2216D8: jne 0x2216fd */
    if (CC_NE(fl)) goto L_2216FD;
    /* 2216DA: mov dword ptr [ebx + 0x64], eax */
    U32((ebx + 0x64u), 0) = (uint32_t)(eax);
    /* 2216DD: mov dword ptr [ebx + 0x68], eax */
    U32((ebx + 0x68u), 0) = (uint32_t)(eax);
    /* 2216E0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2216E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2216E5: mov dword ptr [ebx + 0x6c], eax */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2216E8: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 2216ED: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 2216F0: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
    /* 2216F3: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 2216F6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2216F9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2216FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2216FC: ret  */
    goto Lret;
L_2216FD: ;
    /* 2216FD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2216FE: mov ebp, dword ptr [ebx + 0x68] */
    ebp = U32((ebx + 0x68u), 0);
    /* 221701: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221703: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 221705: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221706: jge 0x221736 */
    if (CC_GE(fl)) goto L_221736;
    /* 221708: mov esi, ebp */
    esi = ebp;
    /* 22170A: lea ebx, [ebx] */
    ebx = (ebx);
L_221710: ;
    /* 221710: movzx edx, byte ptr [edi + eax + 0xa] */
    edx = U8((edi + eax + 0xAu), 0);
    /* 221715: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221717: mov ch, byte ptr [edi + eax + 8] */
    SET_HI8(ecx, U8((edi + eax + 0x8u), 0));
    /* 22171B: mov cl, byte ptr [edi + eax + 9] */
    SET_LO8(ecx, U8((edi + eax + 0x9u), 0));
    /* 22171F: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221722: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221724: movzx edx, byte ptr [edi + eax + 0xb] */
    edx = U8((edi + eax + 0xBu), 0);
    /* 221729: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22172C: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22172E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221730: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 221732: jl 0x221710 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_221710; }
    /* 221734: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
L_221736: ;
    /* 221736: jle 0x22173a */
    if (CC_LE(fl)) goto L_22173A;
    /* 221738: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_22173A: ;
    /* 22173A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22173C: jle 0x221764 */
    if (CC_LE(fl)) goto L_221764;
    /* 22173E: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 221741: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221743: mov edx, ecx */
    edx = ecx;
    /* 221745: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 221748: lea esi, [edi + eax] */
    esi = (edi + eax);
    /* 22174B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 22174D: mov ecx, edx */
    ecx = edx;
    /* 22174F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 221752: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 221754: mov edx, dword ptr [ebx + 0x64] */
    edx = U32((ebx + 0x64u), 0);
    /* 221757: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 22175A: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22175C: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22175E: mov dword ptr [ebx + 0x64], edx */
    U32((ebx + 0x64u), 0) = (uint32_t)(edx);
    /* 221761: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_221764: ;
    /* 221764: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 221767: mov edx, dword ptr [ebx + 0x6c] */
    edx = U32((ebx + 0x6Cu), 0);
    /* 22176A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22176E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221770: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221772: jle 0x2217c7 */
    if (CC_LE(fl)) goto L_2217C7;
    /* 221774: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 221778: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22177A: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22177C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22177D: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 221782: mov ebp, eax */
    ebp = eax;
    /* 221784: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221787: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 221789: jne 0x22178f */
    if (CC_NE(fl)) goto L_22178F;
    /* 22178B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22178C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22178D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22178E: ret  */
    goto Lret;
L_22178F: ;
    /* 22178F: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 221792: mov esi, dword ptr [ebx + 0x70] */
    esi = U32((ebx + 0x70u), 0);
    /* 221795: mov eax, ecx */
    eax = ecx;
    /* 221797: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22179A: mov edi, ebp */
    edi = ebp;
    /* 22179C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 22179E: mov ecx, eax */
    ecx = eax;
    /* 2217A0: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2217A3: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2217A5: mov ecx, dword ptr [ebx + 0x70] */
    ecx = U32((ebx + 0x70u), 0);
    /* 2217A8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2217A9: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 2217AE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2217B2: mov ecx, dword ptr [ebx + 0x64] */
    ecx = U32((ebx + 0x64u), 0);
    /* 2217B5: lea eax, [ecx + edx] */
    eax = (ecx + edx);
    /* 2217B8: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2217BC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2217BF: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2217C1: mov dword ptr [ebx + 0x70], ebp */
    U32((ebx + 0x70u), 0) = (uint32_t)(ebp);
    /* 2217C4: mov dword ptr [ebx + 0x6c], eax */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(eax);
L_2217C7: ;
    /* 2217C7: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 2217CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2217CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2217CC: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2217CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2217CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
