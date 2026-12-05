/* 0x00349873 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341957(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00349873(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8372);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_349873: ;
    /* 349873: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349874: mov ebp, esp */
    ebp = esp;
    /* 349876: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 349879: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34987D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34987E: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 349881: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349882: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 349885: mov byte ptr [ebp - 1], 0 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 349889: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34988A: ;
    /* 34988A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34988D: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 349890: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 349892: mov eax, edx */
    eax = edx;
    /* 349894: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349896: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349898: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34989A: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34989C: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 34989F: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 3498A2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3498A4: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3498A7: jb 0x3498ac */
    if (CC_B(fl)) goto L_3498AC;
    /* 3498A9: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
L_3498AC: ;
    /* 3498AC: movzx esi, word ptr [eax + 0x10] */
    esi = U16((eax + 0x10u), 0);
    /* 3498B0: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3498B3: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 3498B6: mov edx, ecx */
    edx = ecx;
    /* 3498B8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3498BB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3498BD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3498BF: mov ecx, edx */
    ecx = edx;
    /* 3498C1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3498C4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3498C6: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3498C9: mov esi, edx */
    esi = edx;
    /* 3498CB: sub dword ptr [edi + 0x2c], esi */
    U32((edi + 0x2Cu), 0) = (uint32_t)(lf_sub(&fl, U32((edi + 0x2Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 3498CE: add dword ptr [ebx + 0x10], esi */
    U32((ebx + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x10u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 3498D1: sub dword ptr [ebx + 0x14], esi */
    U32((ebx + 0x14u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 3498D4: mov cl, byte ptr [eax + 0x12] */
    SET_LO8(ecx, U8((eax + 0x12u), 0));
    /* 3498D7: or byte ptr [ebp - 1], cl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFFu), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 3498DA: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 3498DD: add dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 3498E0: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3498E2: jne 0x3498f9 */
    if (CC_NE(fl)) goto L_3498F9;
    /* 3498E4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3498E6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 3498E9: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 3498EB: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 3498EE: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3498F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3498F2: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3498F7: jmp 0x349902 */
    goto L_349902;
L_3498F9: ;
    /* 3498F9: add word ptr [eax + 0x10], si */
    U16((eax + 0x10u), 0) = (uint16_t)(lf_add(&fl, U16((eax + 0x10u), 0), LO16(esi), 0xFFFFu, 0x8000u));
    /* 3498FD: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3498FF: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_349902: ;
    /* 349902: cmp dword ptr [ebx + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 349906: je 0x349912 */
    if (CC_E(fl)) goto L_349912;
    /* 349908: cmp dword ptr [edi + 0x2c], 0 */
    (void)lf_sub(&fl, U32((edi + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34990C: jne 0x34988a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34988A; }
L_349912: ;
    /* 349912: test byte ptr [ebp - 1], 0x28 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFFu), 0) & 0x28u, 0xFFu, 0x80u);
    /* 349916: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349917: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349918: je 0x34991e */
    if (CC_E(fl)) goto L_34991E;
    /* 34991A: and dword ptr [ebx + 0x14], 0 */
    U32((ebx + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_34991E: ;
    /* 34991E: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 349921: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349922: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 349923: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
