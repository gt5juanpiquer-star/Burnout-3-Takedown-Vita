/* 0x001E6B70 — elevado automáticamente de 675 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbNativeTextureWrite [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD290(void);
extern void fn_001DEA90(void);
extern void fn_001DEAB0(void);
extern void fn_001DEB40(void);
extern void fn_001DEB70(void);
extern void fn_001DECC0(void);
extern void fn_001DEFA0(void);
extern void fn_001E1560(void);
extern void fn_001E6AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E6B70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4677);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_1E6B70: ;
    /* 1E6B70: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B74: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B75: mov ebp, dword ptr [esp + 0x70] */
    ebp = P_U32((esp + 0x70u), 0);
    /* 1E6B79: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E6B7B: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1E6B7F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B81: call 0x1e6ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E6AD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E6B86: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1E6B8A: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 1E6B8E: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 1E6B93: push 0x36003 */
    esp -= 4;
    P_U32(esp, 0) = 0x36003u;
    /* 1E6B98: sub ebx, 0xc */
    ebx = lf_sub(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B9B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B9C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E6B9E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B9F: call 0x1e1560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E1560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1E6BA4: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BA9: jne 0x1e6bb1 */
    if (CC_NE(fl)) goto L_1E6BB1;
    /* 1E6BAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6BAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E6BAD: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BB0: ret  */
    goto Lret;
L_1E6BB1: ;
    /* 1E6BB1: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 1E6BB4: mov edx, eax */
    edx = eax;
    /* 1E6BB6: shr edx, 0xc */
    edx = lf_shr(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BB9: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BBC: mov ecx, eax */
    ecx = eax;
    /* 1E6BBE: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BC1: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BC4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BC7: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6BCA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6BCB: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BCE: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BD3: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6BD5: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 1E6BD9: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1E6BDD: mov dword ptr [esp + 0x28], 5 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x5u);
    /* 1E6BE5: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 1E6BE7: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1E6BEB: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 1E6BEE: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E6BF3: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* 1E6BF7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E6BF9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6BFA: lea esi, [ebp + 0x30] */
    esi = (ebp + 0x30u);
    /* 1E6BFD: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E6C02: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* 1E6C06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6C07: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E6C09: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1E6C0E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C13: je 0x1e6e09 */
    if (CC_E(fl)) goto L_1E6E09;
    /* 1E6C19: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 1E6C1C: mov dx, word ptr [esi + 0xc] */
    SET_LO16(edx, U16((esi + 0xCu), 0));
    /* 1E6C20: mov ecx, dword ptr [0x759648] */
    ecx = U32(0x00759648u, 0);
    /* 1E6C26: mov word ptr [esp + 0x1c], dx */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(edx));
    /* 1E6C2B: mov ax, word ptr [esi + 0x10] */
    SET_LO16(eax, U16((esi + 0x10u), 0));
    /* 1E6C2F: lea ebp, [ecx + esi] */
    ebp = (ecx + esi);
    /* 1E6C32: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C34: mov word ptr [esp + 0x1e], ax */
    P_U16((esp + 0x1Eu), 0) = (uint16_t)(LO16(eax));
    /* 1E6C39: mov ch, byte ptr [esi + 0x23] */
    SET_HI8(ecx, U8((esi + 0x23u), 0));
    /* 1E6C3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6C3D: sub ebx, 0x48 */
    ebx = lf_sub(&fl, ebx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C40: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1E6C44: mov dl, byte ptr [esi + 0x14] */
    SET_LO8(edx, U8((esi + 0x14u), 0));
    /* 1E6C47: mov byte ptr [esp + 0x24], dl */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 1E6C4B: call 0x1deb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001DEB70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1E6C50: mov byte ptr [esp + 0x25], al */
    P_U8((esp + 0x25u), 0) = (uint8_t)(LO8(eax));
    /* 1E6C54: mov cl, byte ptr [esi + 0x20] */
    SET_LO8(ecx, U8((esi + 0x20u), 0));
    /* 1E6C57: mov byte ptr [esp + 0x26], cl */
    P_U8((esp + 0x26u), 0) = (uint8_t)(LO8(ecx));
    /* 1E6C5B: mov dl, byte ptr [ebp + 0x11] */
    SET_LO8(edx, U8((ebp + 0x11u), 0));
    /* 1E6C5E: mov byte ptr [esp + 0x27], dl */
    P_U8((esp + 0x27u), 0) = (uint8_t)(LO8(edx));
    /* 1E6C62: movzx cx, byte ptr [ebp + 0x12] */
    SET_LO16(ecx, U8((ebp + 0x12u), 0));
    /* 1E6C67: mov word ptr [esp + 0x1c], cx */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(ecx));
    /* 1E6C6C: movzx dx, byte ptr [ebp + 0x14] */
    SET_LO16(edx, U8((ebp + 0x14u), 0));
    /* 1E6C71: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C73: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C76: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E6C7A: mov word ptr [esp + 0x1a], dx */
    P_U16((esp + 0x1Au), 0) = (uint16_t)(LO16(edx));
    /* 1E6C7F: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* 1E6C83: jbe 0x1e6ca6 */
    if (CC_BE(fl)) goto L_1E6CA6;
L_1E6C85: ;
    /* 1E6C85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6C86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6C87: call 0x1dd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DD290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E6C8C: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 1E6C93: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C95: movzx eax, byte ptr [esp + 0x29] */
    eax = P_U8((esp + 0x29u), 0);
    /* 1E6C9A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6C9D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6C9E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CA0: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* 1E6CA4: jl 0x1e6c85 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E6C85; }
L_1E6CA6: ;
    /* 1E6CA6: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* 1E6CA9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E6CAB: je 0x1e6cb2 */
    if (CC_E(fl)) goto L_1E6CB2;
    /* 1E6CAD: lea edi, [edi + edi*2] */
    edi = (edi + edi * 2);
    /* 1E6CB0: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1E6CB2: ;
    /* 1E6CB2: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CB5: and edi, 0xfffffffc */
    edi = lf_logic(&fl, edi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CB8: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1E6CBA: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1E6CBE: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1E6CC2: mov edi, dword ptr [esp + 0x78] */
    edi = P_U32((esp + 0x78u), 0);
    /* 1E6CC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6CC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6CC8: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1E6CCD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CD2: je 0x1e6e09 */
    if (CC_E(fl)) goto L_1E6E09;
    /* 1E6CD8: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E6CDC: sub ebx, 0x14 */
    ebx = lf_sub(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CDF: test ah, 0x40 */
    (void)lf_logic(&fl, HI8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1E6CE2: je 0x1e6d14 */
    if (CC_E(fl)) goto L_1E6D14;
    /* 1E6CE4: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E6CE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6CE7: call 0x1deb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DEB40)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E6CEC: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1E6CF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6CF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6CF3: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1E6CF8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6CFD: je 0x1e6e09 */
    if (CC_E(fl)) goto L_1E6E09;
    /* 1E6D03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D04: call 0x1deab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAB0)(P_U32(esp, 0));
    /* 1E6D09: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D0C: sub ebx, 0x80 */
    ebx = lf_sub(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D12: jmp 0x1e6d47 */
    goto L_1E6D47;
L_1E6D14: ;
    /* 1E6D14: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1E6D17: je 0x1e6d47 */
    if (CC_E(fl)) goto L_1E6D47;
    /* 1E6D19: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E6D1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D1C: call 0x1deb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DEB40)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E6D21: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1E6D26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D28: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1E6D2D: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D32: je 0x1e6e09 */
    if (CC_E(fl)) goto L_1E6E09;
    /* 1E6D38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D39: call 0x1deab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAB0)(P_U32(esp, 0));
    /* 1E6D3E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D41: sub ebx, 0x400 */
    ebx = lf_sub(&fl, ebx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
L_1E6D47: ;
    /* 1E6D47: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1E6D4F: mov byte ptr [ebp + 0x15], 0 */
    U8((ebp + 0x15u), 0) = (uint8_t)(0x0u);
L_1E6D53: ;
    /* 1E6D53: mov cl, byte ptr [esp + 0x21] */
    SET_LO8(ecx, P_U8((esp + 0x21u), 0));
    /* 1E6D57: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D59: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E6D5B: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 1E6D5F: jbe 0x1e6dbb */
    if (CC_BE(fl)) goto L_1E6DBB;
L_1E6D61: ;
    /* 1E6D61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D63: call 0x1dd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DD290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E6D68: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* 1E6D6F: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1E6D71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D73: mov edi, eax */
    edi = eax;
    /* 1E6D75: call 0x1decc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001DECC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1E6D7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D7C: mov eax, dword ptr [esp + 0x90] */
    eax = P_U32((esp + 0x90u), 0);
    /* 1E6D83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D84: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1E6D89: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D8C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6D8E: je 0x1e6e09 */
    if (CC_E(fl)) goto L_1E6E09;
    /* 1E6D90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6D91: call 0x1dea90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEA90)(P_U32(esp, 0));
    /* 1E6D96: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E6D9A: movzx ecx, byte ptr [esp + 0x25] */
    ecx = P_U8((esp + 0x25u), 0);
    /* 1E6D9F: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6DA1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E6DA5: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* 1E6DA9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6DAC: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6DAE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6DAF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6DB1: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 1E6DB5: jl 0x1e6d61 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E6D61; }
    /* 1E6DB7: mov edi, dword ptr [esp + 0x74] */
    edi = P_U32((esp + 0x74u), 0);
L_1E6DBB: ;
    /* 1E6DBB: mov dl, byte ptr [ebp + 0x15] */
    SET_LO8(edx, U8((ebp + 0x15u), 0));
    /* 1E6DBE: mov cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, U8((ebp + 0x14u), 0));
    /* 1E6DC1: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1E6DC3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E6DC5: mov byte ptr [ebp + 0x15], dl */
    U8((ebp + 0x15u), 0) = (uint8_t)(LO8(edx));
    /* 1E6DC8: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 1E6DCA: je 0x1e6dd0 */
    if (CC_E(fl)) goto L_1E6DD0;
    /* 1E6DCC: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 1E6DCE: jb 0x1e6d53 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E6D53; }
L_1E6DD0: ;
    /* 1E6DD0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E6DD4: mov byte ptr [ebp + 0x15], 0 */
    U8((ebp + 0x15u), 0) = (uint8_t)(0x0u);
    /* 1E6DD8: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1E6DDC: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6DDE: jae 0x1e6dfc */
    if (CC_AE(fl)) goto L_1E6DFC;
    /* 1E6DE0: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6DE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6DE3: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* 1E6DE7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6DE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6DE9: mov dword ptr [esp + 0x84], 0 */
    P_U32((esp + 0x84u), 0) = (uint32_t)(0x0u);
    /* 1E6DF4: call 0x1defa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001DEFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1E6DF9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1E6DFC: ;
    /* 1E6DFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6DFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6DFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6DFF: mov eax, 1 */
    eax = 0x1u;
    /* 1E6E04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E6E05: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E08: ret  */
    goto Lret;
L_1E6E09: ;
    /* 1E6E09: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6E0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6E0B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6E0C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E6E0F: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E12: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
