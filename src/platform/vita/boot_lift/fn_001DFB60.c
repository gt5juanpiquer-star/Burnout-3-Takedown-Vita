/* 0x001DFB60 — elevado automáticamente de 276 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DFB60(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4548);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1DFB60: ;
    /* 1DFB60: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFB63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFB64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFB65: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1DFB69: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 1DFB6C: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1DFB6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFB70: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1DFB74: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1DFB77: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1DFB7A: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFB7D: or eax, dword ptr [ebp + 0xc] */
    eax = lf_logic(&fl, eax | U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DFB80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFB81: cmp eax, 0x808 */
    (void)lf_sub(&fl, eax, 0x808u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFB86: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 1DFB89: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1DFB8D: ja 0x1dfc38 */
    if (CC_A(fl)) goto L_1DFC38;
    /* 1DFB93: je 0x1dfbdf */
    if (CC_E(fl)) goto L_1DFBDF;
    /* 1DFB95: sub eax, 0x404 */
    eax = lf_sub(&fl, eax, 0x404u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFB9A: je 0x1dfbdf */
    if (CC_E(fl)) goto L_1DFBDF;
    /* 1DFB9C: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFB9F: je 0x1dfbec */
    if (CC_E(fl)) goto L_1DFBEC;
    /* 1DFBA1: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBA4: jne 0x1dfc4a */
    if (CC_NE(fl)) goto L_1DFC4A;
L_1DFBAA: ;
    /* 1DFBAA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1DFBAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBAF: jle 0x1dfbdf */
    if (CC_LE(fl)) goto L_1DFBDF;
    /* 1DFBB1: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_1DFBB5: ;
    /* 1DFBB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBB7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBB9: jle 0x1dfbd3 */
    if (CC_LE(fl)) goto L_1DFBD3;
    /* 1DFBBB: jmp 0x1dfbc0 */
    goto L_1DFBC0;
L_1DFBC0: ;
    /* 1DFBC0: movzx esi, byte ptr [eax + edx] */
    esi = U8((eax + edx), 0);
    /* 1DFBC4: mov esi, dword ptr [edi + esi*4] */
    esi = U32((edi + esi * 4), 0);
    /* 1DFBC7: mov dword ptr [ebx + eax*4], esi */
    U32((ebx + eax * 4), 0) = (uint32_t)(esi);
    /* 1DFBCA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DFBCB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBCD: jl 0x1dfbc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1DFBC0; }
    /* 1DFBCF: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
L_1DFBD3: ;
    /* 1DFBD3: add edx, dword ptr [esi + 0x10] */
    edx = lf_add(&fl, edx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBD6: add ebx, dword ptr [ebp + 0x10] */
    ebx = lf_add(&fl, ebx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBD9: dec dword ptr [esp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1DFBDD: jne 0x1dfbb5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DFBB5; }
L_1DFBDF: ;
    /* 1DFBDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFBE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFBE1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DFBE2: mov eax, 1 */
    eax = 0x1u;
    /* 1DFBE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFBE8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBEB: ret  */
    goto Lret;
L_1DFBEC: ;
    /* 1DFBEC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1DFBEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFBF1: jle 0x1dfbdf */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1DFBDF; }
    /* 1DFBF3: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1DFBF7: jmp 0x1dfc00 */
    goto L_1DFC00;
L_1DFBF9: ;
    /* 1DFBF9: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1DFBFD: lea ecx, [ecx] */
    ecx = (ecx);
L_1DFC00: ;
    /* 1DFC00: mov eax, ecx */
    eax = ecx;
    /* 1DFC02: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC05: mov esi, edx */
    esi = edx;
    /* 1DFC07: mov edi, ebx */
    edi = ebx;
    /* 1DFC09: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1DFC0B: mov ecx, eax */
    ecx = eax;
    /* 1DFC0D: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1DFC11: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC14: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1DFC16: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1DFC1A: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* 1DFC1D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1DFC20: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC22: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC24: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DFC25: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1DFC29: jne 0x1dfbf9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DFBF9; }
    /* 1DFC2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFC2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFC2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DFC2E: mov eax, 1 */
    eax = 0x1u;
    /* 1DFC33: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFC34: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC37: ret  */
    goto Lret;
L_1DFC38: ;
    /* 1DFC38: cmp eax, 0x820 */
    (void)lf_sub(&fl, eax, 0x820u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC3D: je 0x1dfbaa */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1DFBAA; }
    /* 1DFC43: cmp eax, 0x2020 */
    (void)lf_sub(&fl, eax, 0x2020u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC48: je 0x1dfbdf */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1DFBDF; }
L_1DFC4A: ;
    /* 1DFC4A: push 0x80000009 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000009u;
    /* 1DFC4F: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1DFC57: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DFC5C: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1DFC60: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFC61: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1DFC65: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DFC6A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFC6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFC6F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DFC70: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC72: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFC73: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFC76: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
