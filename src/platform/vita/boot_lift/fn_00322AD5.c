/* 0x00322AD5 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003229D5(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00322AD5(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7723);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_322AD5: ;
    /* 322AD5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322AD6: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 322ADA: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 322AE0: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 322AE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322AE5: mov dword ptr [ebp + 0x70], ecx */
    U32((ebp + 0x70u), 0) = (uint32_t)(ecx);
    /* 322AE8: je 0x322be8 */
    if (CC_E(fl)) goto L_322BE8;
    /* 322AEE: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 322AF1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 322AF3: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 322AF6: je 0x322be8 */
    if (CC_E(fl)) goto L_322BE8;
    /* 322AFC: mov ax, word ptr [eax + 0xc] */
    SET_LO16(eax, U16((eax + 0xCu), 0));
    /* 322B00: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 322B03: jbe 0x322be8 */
    if (CC_BE(fl)) goto L_322BE8;
    /* 322B09: cmp ax, 0x64 */
    (void)lf_sub(&fl, LO16(eax), 0x64u, 0xFFFFu, 0x8000u);
    /* 322B0D: ja 0x322be8 */
    if (CC_A(fl)) goto L_322BE8;
    /* 322B13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B16: movzx edi, ax */
    edi = LO16(eax);
    /* 322B19: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 322B1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322B1E: mov dword ptr [ebp + 0x64], edi */
    U32((ebp + 0x64u), 0) = (uint32_t)(edi);
    /* 322B21: jbe 0x322b68 */
    if (CC_BE(fl)) goto L_322B68;
    /* 322B23: mov ebx, eax */
    ebx = eax;
    /* 322B25: imul ebx, ebx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322B28: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 322B2A: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
L_322B2D: ;
    /* 322B2D: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 322B30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B31: lea esi, [ebx - 0x74] */
    esi = (ebx + 0xFFFFFF8Cu);
    /* 322B34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B35: call 0x3229d5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003229D5)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322B3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322B3C: jle 0x322b5d */
    if (CC_LE(fl)) goto L_322B5D;
    /* 322B3E: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322B40: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322B41: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322B43: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* 322B46: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322B48: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322B49: mov esi, ebx */
    esi = ebx;
    /* 322B4B: lea edi, [ebx - 0x74] */
    edi = (ebx + 0xFFFFFF8Cu);
    /* 322B4E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322B50: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322B52: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322B53: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 322B56: mov edi, ebx */
    edi = ebx;
    /* 322B58: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322B5A: mov edi, dword ptr [ebp + 0x64] */
    edi = U32((ebp + 0x64u), 0);
L_322B5D: ;
    /* 322B5D: sub ebx, 0x74 */
    ebx = lf_sub(&fl, ebx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 322B60: dec dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 322B63: jne 0x322b2d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_322B2D; }
    /* 322B65: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
L_322B68: ;
    /* 322B68: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 322B6A: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 322B6B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322B6D: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 322B70: jbe 0x322be5 */
    if (CC_BE(fl)) goto L_322BE5;
    /* 322B72: lea ebx, [ecx + 0x74] */
    ebx = (ecx + 0x74u);
    /* 322B75: mov dword ptr [ebp + 0x60], ebx */
    U32((ebp + 0x60u), 0) = (uint32_t)(ebx);
L_322B78: ;
    /* 322B78: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 322B7B: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322B7D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322B7E: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 322B81: lea esi, [ebx + 0x74] */
    esi = (ebx + 0x74u);
    /* 322B84: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* 322B87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B88: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 322B8B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322B8D: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 322B90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322B91: call 0x3229d5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003229D5)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322B96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322B98: jge 0x322bc3 */
    if (CC_GE(fl)) goto L_322BC3;
    /* 322B9A: mov esi, ebx */
    esi = ebx;
    /* 322B9C: lea edi, [ebx + 0x74] */
    edi = (ebx + 0x74u);
L_322B9F: ;
    /* 322B9F: dec dword ptr [ebp + 0x6c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 322BA2: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322BA4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322BA5: sub ebx, 0x74 */
    ebx = lf_sub(&fl, ebx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 322BA8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322BAA: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 322BAD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322BAE: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 322BB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322BB2: lea edi, [ebx + 0x74] */
    edi = (ebx + 0x74u);
    /* 322BB5: mov esi, ebx */
    esi = ebx;
    /* 322BB7: call 0x3229d5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003229D5)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322BBC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322BBE: jl 0x322b9f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_322B9F; }
    /* 322BC0: mov ebx, dword ptr [ebp + 0x60] */
    ebx = U32((ebp + 0x60u), 0);
L_322BC3: ;
    /* 322BC3: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
    /* 322BC6: imul edi, edi, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322BC9: add edi, dword ptr [ebp + 0x68] */
    edi = lf_add(&fl, edi, U32((ebp + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322BCC: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 322BCF: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 322BD2: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322BD4: add ebx, 0x74 */
    ebx = lf_add(&fl, ebx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 322BD7: cmp eax, dword ptr [ebp + 0x64] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322BDA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322BDB: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 322BDE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322BE0: mov dword ptr [ebp + 0x60], ebx */
    U32((ebp + 0x60u), 0) = (uint32_t)(ebx);
    /* 322BE3: jb 0x322b78 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_322B78; }
L_322BE5: ;
    /* 322BE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322BE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322BE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_322BE8: ;
    /* 322BE8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322BEA: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 322BED: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 322BEE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
