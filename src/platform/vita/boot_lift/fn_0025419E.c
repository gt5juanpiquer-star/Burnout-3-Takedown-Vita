/* 0x0025419E — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0025419E(uint32_t a_s0)
{
    XB_COV(6864);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_25419E: ;
    /* 25419E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2541A2: movzx ecx, word ptr [eax + 0x1e4] */
    ecx = U16((eax + 0x1E4u), 0);
    /* 2541A9: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2541AC: je 0x2541d3 */
    if (CC_E(fl)) goto L_2541D3;
    /* 2541AE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2541AF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2541B0: je 0x2541c2 */
    if (CC_E(fl)) goto L_2541C2;
    /* 2541B2: mov cx, word ptr [eax + 0x1ac] */
    SET_LO16(ecx, U16((eax + 0x1ACu), 0));
L_2541B9: ;
    /* 2541B9: mov word ptr [eax + 0x1ae], cx */
    U16((eax + 0x1AEu), 0) = (uint16_t)(LO16(ecx));
    /* 2541C0: jmp 0x2541db */
    goto L_2541DB;
L_2541C2: ;
    /* 2541C2: movzx ecx, word ptr [eax + 0xd0] */
    ecx = U16((eax + 0xD0u), 0);
    /* 2541C9: mov cx, word ptr [eax + ecx*2 + 0x1b4] */
    SET_LO16(ecx, U16((eax + ecx * 2 + 0x1B4u), 0));
    /* 2541D1: jmp 0x2541b9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2541B9; }
L_2541D3: ;
    /* 2541D3: and word ptr [eax + 0x1ae], 0 */
    U16((eax + 0x1AEu), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x1AEu), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_2541DB: ;
    /* 2541DB: mov cx, word ptr [eax + 0xd4] */
    SET_LO16(ecx, U16((eax + 0xD4u), 0));
    /* 2541E2: mov word ptr [eax + 0xd6], cx */
    U16((eax + 0xD6u), 0) = (uint16_t)(LO16(ecx));
    /* 2541E9: movzx ecx, word ptr [eax + 0x10c] */
    ecx = U16((eax + 0x10Cu), 0);
    /* 2541F0: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2541F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2541F4: mov esi, dword ptr [eax + 0x198] */
    esi = U32((eax + 0x198u), 0);
    /* 2541FA: mov edx, ecx */
    edx = ecx;
    /* 2541FC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2541FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254200: lea edi, [eax + 0x158] */
    edi = (eax + 0x158u);
    /* 254206: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 254208: mov ecx, edx */
    ecx = edx;
    /* 25420A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25420D: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 25420F: mov cx, word ptr [eax + 0x29a] */
    SET_LO16(ecx, U16((eax + 0x29Au), 0));
    /* 254216: mov word ptr [eax + 0x29c], cx */
    U16((eax + 0x29Cu), 0) = (uint16_t)(LO16(ecx));
    /* 25421D: lea ecx, [eax + 0x1fa] */
    ecx = (eax + 0x1FAu);
    /* 254223: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* 254226: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254227: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 254228: mov esi, 0xffff */
    esi = 0xFFFFu;
    /* 25422D: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 25422F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 254230: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 254231: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 254234: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
