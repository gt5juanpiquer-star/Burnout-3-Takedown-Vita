/* 0x00344A39 — elevado automáticamente de 779 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C486(void);
extern void fn_00341735(void);
extern void fn_00343494(void);
extern void fn_003434E6(void);
extern void fn_00343506(void);
extern void fn_0034457F(void);
extern void fn_0034480B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00344A39(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8304);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_344A39: ;
    /* 344A39: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344A3A: mov ebp, esp */
    ebp = esp;
    /* 344A3C: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 344A3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344A40: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 344A43: mov esi, ecx */
    esi = ecx;
    /* 344A45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344A46: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 344A49: call 0x3434e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003434E6)(P_U32(esp, 0));
    esp += 4;
    /* 344A4E: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 344A51: cmp word ptr [edx + 2], 0x27 */
    (void)lf_sub(&fl, U16((edx + 0x2u), 0), 0x27u, 0xFFFFu, 0x8000u);
    /* 344A56: jb 0x344d3f */
    if (CC_B(fl)) goto L_344D3F;
    /* 344A5C: mov eax, dword ptr [esi + 0xa94] */
    eax = U32((esi + 0xA94u), 0);
    /* 344A62: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344A64: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 344A67: je 0x344d3f */
    if (CC_E(fl)) goto L_344D3F;
    /* 344A6D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344A6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_344A6F: ;
    /* 344A6F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 344A71: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 344A72: lea edi, [edx + 6] */
    edi = (edx + 0x6u);
    /* 344A75: lea esi, [eax + 4] */
    esi = (eax + 0x4u);
    /* 344A78: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344A7A: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 344A7C: je 0x344a87 */
    if (CC_E(fl)) goto L_344A87;
    /* 344A7E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 344A80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344A82: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 344A85: jne 0x344a6f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_344A6F; }
L_344A87: ;
    /* 344A87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344A89: je 0x344d3d */
    if (CC_E(fl)) goto L_344D3D;
    /* 344A8F: movzx edi, word ptr [edx + 0xe] */
    edi = U16((edx + 0xEu), 0);
    /* 344A93: cmp edi, dword ptr [eax + 0x48] */
    (void)lf_sub(&fl, edi, U32((eax + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344A96: jae 0x344d3d */
    if (CC_AE(fl)) goto L_344D3D;
    /* 344A9C: imul edi, edi, 0xac */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xACu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 344AA2: add edi, dword ptr [eax + 0x4c] */
    edi = lf_add(&fl, edi, U32((eax + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344AA5: mov cl, byte ptr [edi + 0xc] */
    SET_LO8(ecx, U8((edi + 0xCu), 0));
    /* 344AA8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 344AAA: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 344AAD: je 0x344d3d */
    if (CC_E(fl)) goto L_344D3D;
    /* 344AB3: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 344AB6: je 0x344d3d */
    if (CC_E(fl)) goto L_344D3D;
    /* 344ABC: cmp dword ptr [edi + 0x14], 0 */
    (void)lf_sub(&fl, U32((edi + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344AC0: jne 0x344d3d */
    if (CC_NE(fl)) goto L_344D3D;
    /* 344AC6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344AC8: mov cl, byte ptr [edx + 0x11] */
    SET_LO8(ecx, U8((edx + 0x11u), 0));
    /* 344ACB: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 344ACE: cmp dword ptr [eax + 0x54], 0 */
    (void)lf_sub(&fl, U32((eax + 0x54u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344AD2: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 344AD5: jne 0x344adf */
    if (CC_NE(fl)) goto L_344ADF;
    /* 344AD7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344AD9: je 0x344d3d */
    if (CC_E(fl)) goto L_344D3D;
L_344ADF: ;
    /* 344ADF: movzx eax, byte ptr [edx + 0x1a] */
    eax = U8((edx + 0x1Au), 0);
    /* 344AE3: mov esi, ecx */
    esi = ecx;
    /* 344AE5: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344AE7: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344AE9: and esi, 7 */
    esi = lf_logic(&fl, esi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 344AEC: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344AEE: jg 0x344d3d */
    if (CC_G(fl)) goto L_344D3D;
    /* 344AF4: movzx ebx, word ptr [edx + 2] */
    ebx = U16((edx + 0x2u), 0);
    /* 344AF8: sub ebx, 0x27 */
    ebx = lf_sub(&fl, ebx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 344AFB: mov esi, ebx */
    esi = ebx;
    /* 344AFD: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344AFF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344B01: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 344B04: jne 0x344b0a */
    if (CC_NE(fl)) goto L_344B0A;
    /* 344B06: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344B08: jmp 0x344b27 */
    goto L_344B27;
L_344B0A: ;
    /* 344B0A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344B0C: ja 0x344d3d */
    if (CC_A(fl)) goto L_344D3D;
    /* 344B12: test bl, 7 */
    (void)lf_logic(&fl, LO8(ebx) & 0x7u, 0xFFu, 0x80u);
    /* 344B15: jne 0x344d3d */
    if (CC_NE(fl)) goto L_344D3D;
    /* 344B1B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344B1E: movzx eax, byte ptr [eax + 0xf] */
    eax = U8((eax + 0xFu), 0);
    /* 344B22: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344B25: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_344B27: ;
    /* 344B27: ja 0x344d3d */
    if (CC_A(fl)) goto L_344D3D;
    /* 344B2D: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 344B2F: lea ecx, [edx + 0x1b] */
    ecx = (edx + 0x1Bu);
    /* 344B32: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B34: lea eax, [edx + 0x27] */
    eax = (edx + 0x27u);
    /* 344B37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B38: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 344B3A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B3B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 344B3E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 344B40: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 344B43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B44: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 344B49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344B4B: je 0x344d3d */
    if (CC_E(fl)) goto L_344D3D;
    /* 344B51: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344B53: jbe 0x344b70 */
    if (CC_BE(fl)) goto L_344B70;
    /* 344B55: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 344B58: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344B5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B5C: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B5F: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 344B62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B63: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 344B65: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* 344B68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344B69: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 344B6B: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_344B70: ;
    /* 344B70: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344B74: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 344B77: movzx eax, word ptr [eax + 0xe] */
    eax = U16((eax + 0xEu), 0);
    /* 344B7B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344B7E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 344B81: lea ebx, [ecx + eax*8 + 0x68] */
    ebx = (ecx + eax * 8 + 0x68u);
    /* 344B85: je 0x344bea */
    if (CC_E(fl)) goto L_344BEA;
    /* 344B87: or byte ptr [ebx], 2 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x2u, 0xFFu, 0x80u));
    /* 344B8A: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 344B8D: test byte ptr [ecx + 0x11], 0x10 */
    (void)lf_logic(&fl, U8((ecx + 0x11u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 344B91: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 344B93: je 0x344b99 */
    if (CC_E(fl)) goto L_344B99;
    /* 344B95: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 344B97: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
L_344B99: ;
    /* 344B99: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344B9B: jbe 0x344bbf */
    if (CC_BE(fl)) goto L_344BBF;
    /* 344B9D: mov edi, dword ptr [edi + 0x9c] */
    edi = U32((edi + 0x9Cu), 0);
    /* 344BA3: mov ecx, esi */
    ecx = esi;
    /* 344BA5: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 344BA8: mov eax, ecx */
    eax = ecx;
    /* 344BAA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344BAD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 344BAF: mov ecx, eax */
    ecx = eax;
    /* 344BB1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 344BB4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 344BB6: or byte ptr [ebx], 8 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x8u, 0xFFu, 0x80u));
    /* 344BB9: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 344BBC: mov esi, dword ptr [ebp - 0x18] */
    esi = U32((ebp + 0xFFFFFFE8u), 0);
L_344BBF: ;
    /* 344BBF: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344BC2: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344BC5: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
    /* 344BCA: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 344BD0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344BD3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 344BD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344BD6: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344BD9: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 344BDC: mov word ptr [ebx + 6], si */
    U16((ebx + 0x6u), 0) = (uint16_t)(LO16(esi));
    /* 344BE0: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 344BE5: jmp 0x344d3d */
    goto L_344D3D;
L_344BEA: ;
    /* 344BEA: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344BED: mov eax, dword ptr [eax + 0x54] */
    eax = U32((eax + 0x54u), 0);
    /* 344BF0: mov ecx, dword ptr [edi + 0xa0] */
    ecx = U32((edi + 0xA0u), 0);
    /* 344BF6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344BF8: mov edx, eax */
    edx = eax;
    /* 344BFA: jb 0x344bfe */
    if (CC_B(fl)) goto L_344BFE;
    /* 344BFC: mov edx, ecx */
    edx = ecx;
L_344BFE: ;
    /* 344BFE: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 344C01: movzx eax, byte ptr [ecx + 0x10] */
    eax = U8((ecx + 0x10u), 0);
    /* 344C05: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344C07: jae 0x344d3d */
    if (CC_AE(fl)) goto L_344D3D;
    /* 344C0D: test byte ptr [ecx + 0x11], 1 */
    (void)lf_logic(&fl, U8((ecx + 0x11u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 344C11: mov edx, dword ptr [edi + 0xa8] */
    edx = U32((edi + 0xA8u), 0);
    /* 344C17: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 344C1A: lea esi, [edx + eax*8] */
    esi = (edx + eax * 8);
    /* 344C1D: je 0x344d00 */
    if (CC_E(fl)) goto L_344D00;
    /* 344C23: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 344C26: or eax, dword ptr [esi + 0x14] */
    eax = lf_logic(&fl, eax | U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344C29: jne 0x344d3d */
    if (CC_NE(fl)) goto L_344D3D;
    /* 344C2F: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 344C32: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344C35: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 344C38: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 344C3B: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 344C3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344C3F: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 344C42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344C43: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344C48: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 344C4B: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344C4E: mov edx, dword ptr [ecx + 0x12] */
    edx = U32((ecx + 0x12u), 0);
    /* 344C51: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344C53: jae 0x344c57 */
    if (CC_AE(fl)) goto L_344C57;
    /* 344C55: mov edx, eax */
    edx = eax;
L_344C57: ;
    /* 344C57: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344C59: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344C5C: mov ecx, dword ptr [ecx + 0x16] */
    ecx = U32((ecx + 0x16u), 0);
    /* 344C5F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344C61: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 344C64: jae 0x344c68 */
    if (CC_AE(fl)) goto L_344C68;
    /* 344C66: mov ecx, eax */
    ecx = eax;
L_344C68: ;
    /* 344C68: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344C6A: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344C6D: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 344C70: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 344C72: or ecx, dword ptr [eax + 4] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344C75: je 0x344d3d */
    if (CC_E(fl)) goto L_344D3D;
    /* 344C7B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344C7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344C7F: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 344C82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344C83: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344C88: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 344C8B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344C8D: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 344C90: jae 0x344c94 */
    if (CC_AE(fl)) goto L_344C94;
    /* 344C92: mov eax, ecx */
    eax = ecx;
L_344C94: ;
    /* 344C94: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344C97: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344C99: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 344C9C: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 344C9F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344CA2: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 344CA5: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 344CA9: lea esi, [edi + 0xa4] */
    esi = (edi + 0xA4u);
    /* 344CAF: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 344CB1: mov word ptr [edi + 0xe], ax */
    U16((edi + 0xEu), 0) = (uint16_t)(LO16(eax));
    /* 344CB5: or byte ptr [ebx], 2 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x2u, 0xFFu, 0x80u));
    /* 344CB8: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
    /* 344CBD: movzx ax, byte ptr [esi] */
    SET_LO16(eax, U8((esi), 0));
    /* 344CC1: mov word ptr [ebx + 4], ax */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 344CC5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 344CC7: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344CCA: cmp eax, dword ptr [esi + 0x50] */
    (void)lf_sub(&fl, eax, U32((esi + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344CCD: jae 0x344cde */
    if (CC_AE(fl)) goto L_344CDE;
    /* 344CCF: mov eax, dword ptr [edi + 0xa0] */
    eax = U32((edi + 0xA0u), 0);
    /* 344CD5: cmp eax, dword ptr [esi + 0x54] */
    (void)lf_sub(&fl, eax, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344CD8: jae 0x344cde */
    if (CC_AE(fl)) goto L_344CDE;
    /* 344CDA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 344CDC: jmp 0x344ceb */
    goto L_344CEB;
L_344CDE: ;
    /* 344CDE: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 344CE1: test byte ptr [eax + 0x11], 8 */
    (void)lf_logic(&fl, U8((eax + 0x11u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 344CE5: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 344CE8: add al, 5 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 344CEA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_344CEB: ;
    /* 344CEB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344CEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344CEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344CF0: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 344CF5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344CF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344CF9: call 0x34480b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034480B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344CFE: jmp 0x344d3d */
    goto L_344D3D;
L_344D00: ;
    /* 344D00: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 344D03: or eax, dword ptr [esi + 0xc] */
    eax = lf_logic(&fl, eax | U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344D06: jne 0x344d3d */
    if (CC_NE(fl)) goto L_344D3D;
    /* 344D08: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 344D0B: or eax, dword ptr [esi + 0x14] */
    eax = lf_logic(&fl, eax | U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344D0E: jne 0x344d3d */
    if (CC_NE(fl)) goto L_344D3D;
    /* 344D10: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 344D13: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344D16: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 344D19: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 344D1C: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 344D1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D20: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 344D23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D24: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344D29: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 344D2C: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 344D2F: mov ecx, dword ptr [ecx + 0x12] */
    ecx = U32((ecx + 0x12u), 0);
    /* 344D32: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344D34: jae 0x344d38 */
    if (CC_AE(fl)) goto L_344D38;
    /* 344D36: mov ecx, eax */
    ecx = eax;
L_344D38: ;
    /* 344D38: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344D3A: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
L_344D3D: ;
    /* 344D3D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 344D3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_344D3F: ;
    /* 344D3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 344D40: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 344D41: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
