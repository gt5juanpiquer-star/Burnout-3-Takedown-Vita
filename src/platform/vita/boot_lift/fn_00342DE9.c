/* 0x00342DE9 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00342DE9(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8270);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_342DE9: ;
    /* 342DE9: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 342DED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342DEE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342DEF: mov edx, ecx */
    edx = ecx;
    /* 342DF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342DF2: mov ebp, edx */
    ebp = edx;
    /* 342DF4: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 342DF7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_342DF9: ;
    /* 342DF9: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 342DFB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342DFC: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 342DFE: jne 0x342df9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342DF9; }
    /* 342E00: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 342E02: lea ecx, [eax + 2] */
    ecx = (eax + 0x2u);
    /* 342E05: cmp ecx, 0xff */
    (void)lf_sub(&fl, ecx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 342E0B: ja 0x342e5c */
    if (CC_A(fl)) goto L_342E5C;
    /* 342E0D: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 342E11: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342E12: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 342E15: mov eax, ecx */
    eax = ecx;
    /* 342E17: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 342E1A: mov byte ptr [edx], 0x2e */
    U8((edx), 0) = (uint8_t)(0x2Eu);
    /* 342E1D: lea edi, [edx + 1] */
    edi = (edx + 0x1u);
    /* 342E20: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 342E22: mov ecx, eax */
    ecx = eax;
    /* 342E24: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 342E27: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 342E29: cmp byte ptr [edx], bl */
    (void)lf_sub(&fl, U8((edx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 342E2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342E2C: je 0x342e5c */
    if (CC_E(fl)) goto L_342E5C;
L_342E2E: ;
    /* 342E2E: lea eax, [ebp + 1] */
    eax = (ebp + 0x1u);
    /* 342E31: jmp 0x342e39 */
    goto L_342E39;
L_342E33: ;
    /* 342E33: cmp byte ptr [eax], 0x2e */
    (void)lf_sub(&fl, U8((eax), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 342E36: je 0x342e3d */
    if (CC_E(fl)) goto L_342E3D;
    /* 342E38: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_342E39: ;
    /* 342E39: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 342E3B: jne 0x342e33 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342E33; }
L_342E3D: ;
    /* 342E3D: mov ecx, eax */
    ecx = eax;
    /* 342E3F: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 342E41: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342E42: cmp ecx, 0x3f */
    (void)lf_sub(&fl, ecx, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 342E45: ja 0x342e62 */
    if (CC_A(fl)) goto L_342E62;
    /* 342E47: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 342E49: jne 0x342e4f */
    if (CC_NE(fl)) goto L_342E4F;
    /* 342E4B: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 342E4D: jne 0x342e5c */
    if (CC_NE(fl)) goto L_342E5C;
L_342E4F: ;
    /* 342E4F: mov byte ptr [ebp], cl */
    U8((ebp), 0) = (uint8_t)(LO8(ecx));
    /* 342E52: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 342E54: mov ebp, eax */
    ebp = eax;
    /* 342E56: jne 0x342e2e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342E2E; }
    /* 342E58: cmp byte ptr [edx], bl */
    (void)lf_sub(&fl, U8((edx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 342E5A: jne 0x342e66 */
    if (CC_NE(fl)) goto L_342E66;
L_342E5C: ;
    /* 342E5C: mov byte ptr [edx], bl */
    U8((edx), 0) = (uint8_t)(LO8(ebx));
    /* 342E5E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342E60: jmp 0x342e69 */
    goto L_342E69;
L_342E62: ;
    /* 342E62: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 342E64: jmp 0x342e5c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_342E5C; }
L_342E66: ;
    /* 342E66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342E68: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_342E69: ;
    /* 342E69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342E6A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 342E6B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 342E6C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
