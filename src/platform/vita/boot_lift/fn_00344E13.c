/* 0x00344E13 — elevado automáticamente de 735 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00343494(void);
extern void fn_003434E6(void);
extern void fn_00343506(void);
extern void fn_00344091(void);
extern void fn_0034457F(void);
extern void fn_0034480B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00344E13(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8306);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_344E13: ;
    /* 344E13: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344E14: mov ebp, esp */
    ebp = esp;
    /* 344E16: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 344E19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344E1A: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 344E1D: mov esi, ecx */
    esi = ecx;
    /* 344E1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344E20: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 344E23: call 0x3434e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003434E6)(P_U32(esp, 0));
    esp += 4;
    /* 344E28: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 344E2B: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* 344E2F: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344E32: jne 0x3450ed */
    if (CC_NE(fl)) goto L_3450ED;
    /* 344E38: cmp dword ptr [ebp + 0x14], 0x18 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 344E3C: jb 0x3450ed */
    if (CC_B(fl)) goto L_3450ED;
    /* 344E42: mov eax, dword ptr [esi + 0xa94] */
    eax = U32((esi + 0xA94u), 0);
    /* 344E48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344E4A: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 344E4D: je 0x3450ed */
    if (CC_E(fl)) goto L_3450ED;
    /* 344E53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344E54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_344E55: ;
    /* 344E55: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 344E57: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 344E58: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 344E5B: lea esi, [eax + 4] */
    esi = (eax + 0x4u);
    /* 344E5E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344E60: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 344E62: je 0x344e6d */
    if (CC_E(fl)) goto L_344E6D;
    /* 344E64: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 344E66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344E68: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 344E6B: jne 0x344e55 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_344E55; }
L_344E6D: ;
    /* 344E6D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344E6F: je 0x3450eb */
    if (CC_E(fl)) goto L_3450EB;
    /* 344E75: movzx edi, word ptr [edx + 0xc] */
    edi = U16((edx + 0xCu), 0);
    /* 344E79: cmp edi, dword ptr [eax + 0x48] */
    (void)lf_sub(&fl, edi, U32((eax + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344E7C: jae 0x3450eb */
    if (CC_AE(fl)) goto L_3450EB;
    /* 344E82: mov ebx, edi */
    ebx = edi;
    /* 344E84: imul ebx, ebx, 0xac */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xACu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 344E8A: add ebx, dword ptr [eax + 0x4c] */
    ebx = lf_add(&fl, ebx, U32((eax + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344E8D: cmp dword ptr [ebx + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344E91: je 0x3450eb */
    if (CC_E(fl)) goto L_3450EB;
    /* 344E97: mov ecx, dword ptr [ebx + 0x94] */
    ecx = U32((ebx + 0x94u), 0);
    /* 344E9D: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344EA0: jne 0x3450eb */
    if (CC_NE(fl)) goto L_3450EB;
    /* 344EA6: mov cl, byte ptr [ebx + 0xc] */
    SET_LO8(ecx, U8((ebx + 0xCu), 0));
    /* 344EA9: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 344EAC: je 0x344eb7 */
    if (CC_E(fl)) goto L_344EB7;
    /* 344EAE: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 344EB1: jne 0x3450eb */
    if (CC_NE(fl)) goto L_3450EB;
L_344EB7: ;
    /* 344EB7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344EB9: mov cl, byte ptr [edx + 0xf] */
    SET_LO8(ecx, U8((edx + 0xFu), 0));
    /* 344EBC: mov byte ptr [ebp + 0xf], cl */
    U8((ebp + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 344EBF: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 344EC2: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 344EC5: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 344EC8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344ECA: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 344ECD: jne 0x344ed8 */
    if (CC_NE(fl)) goto L_344ED8;
    /* 344ECF: cmp dword ptr [ebp - 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344ED2: je 0x3450eb */
    if (CC_E(fl)) goto L_3450EB;
L_344ED8: ;
    /* 344ED8: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 344EDB: add esi, -0x18 */
    esi = lf_add(&fl, esi, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 344EDE: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344EE2: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 344EE5: jne 0x344eeb */
    if (CC_NE(fl)) goto L_344EEB;
    /* 344EE7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344EE9: jmp 0x344ef7 */
    goto L_344EF7;
L_344EEB: ;
    /* 344EEB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344EEE: movzx ecx, byte ptr [ecx + 0xf] */
    ecx = U8((ecx + 0xFu), 0);
    /* 344EF2: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344EF5: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_344EF7: ;
    /* 344EF7: ja 0x3450eb */
    if (CC_A(fl)) goto L_3450EB;
    /* 344EFD: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344F01: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 344F04: lea edi, [eax + ecx*8 + 0x68] */
    edi = (eax + ecx * 8 + 0x68u);
    /* 344F08: mov dword ptr [ebp + 0x14], edi */
    U32((ebp + 0x14u), 0) = (uint32_t)(edi);
    /* 344F0B: je 0x344f7a */
    if (CC_E(fl)) goto L_344F7A;
    /* 344F0D: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 344F0F: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 344F12: jne 0x344f28 */
    if (CC_NE(fl)) goto L_344F28;
    /* 344F14: or cl, 2 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x2u, 0xFFu, 0x80u));
    /* 344F17: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 344F19: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344F1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344F1D: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
    /* 344F22: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344F25: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
L_344F28: ;
    /* 344F28: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344F2A: jbe 0x344f53 */
    if (CC_BE(fl)) goto L_344F53;
    /* 344F2C: mov edi, dword ptr [ebx + 0x9c] */
    edi = U32((ebx + 0x9Cu), 0);
    /* 344F32: mov ecx, esi */
    ecx = esi;
    /* 344F34: lea esi, [edx + 0x18] */
    esi = (edx + 0x18u);
    /* 344F37: mov edx, ecx */
    edx = ecx;
    /* 344F39: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344F3C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 344F3E: mov ecx, edx */
    ecx = edx;
    /* 344F40: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 344F43: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 344F46: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 344F48: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 344F4B: or byte ptr [ecx], 8 */
    U8((ecx), 0) = (uint8_t)(lf_logic(&fl, U8((ecx), 0) | 0x8u, 0xFFu, 0x80u));
    /* 344F4E: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 344F51: mov edi, ecx */
    edi = ecx;
L_344F53: ;
    /* 344F53: test byte ptr [edx + 0xf], 0x10 */
    (void)lf_logic(&fl, U8((edx + 0xFu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 344F57: je 0x344f5c */
    if (CC_E(fl)) goto L_344F5C;
    /* 344F59: or byte ptr [edi], 4 */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | 0x4u, 0xFFu, 0x80u));
L_344F5C: ;
    /* 344F5C: mov ecx, dword ptr [ebx + 0x9c] */
    ecx = U32((ebx + 0x9Cu), 0);
    /* 344F62: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 344F64: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344F65: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 344F68: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344F6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344F6C: mov word ptr [edi + 6], si */
    U16((edi + 0x6u), 0) = (uint16_t)(LO16(esi));
    /* 344F70: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 344F75: jmp 0x3450eb */
    goto L_3450EB;
L_344F7A: ;
    /* 344F7A: mov eax, dword ptr [ebx + 0xa0] */
    eax = U32((ebx + 0xA0u), 0);
    /* 344F80: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 344F83: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344F85: jb 0x344f89 */
    if (CC_B(fl)) goto L_344F89;
    /* 344F87: mov ecx, eax */
    ecx = eax;
L_344F89: ;
    /* 344F89: movzx eax, byte ptr [edx + 0xe] */
    eax = U8((edx + 0xEu), 0);
    /* 344F8D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344F8F: jae 0x3450eb */
    if (CC_AE(fl)) goto L_3450EB;
    /* 344F95: test byte ptr [ebp + 0xf], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 344F99: mov ecx, dword ptr [ebx + 0xa8] */
    ecx = U32((ebx + 0xA8u), 0);
    /* 344F9F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 344FA2: lea esi, [ecx + eax*8] */
    esi = (ecx + eax * 8);
    /* 344FA5: je 0x3450ae */
    if (CC_E(fl)) goto L_3450AE;
    /* 344FAB: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 344FAE: or eax, dword ptr [esi + 0x14] */
    eax = lf_logic(&fl, eax | U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344FB1: jne 0x3450eb */
    if (CC_NE(fl)) goto L_3450EB;
    /* 344FB7: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 344FBA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344FBD: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 344FC0: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 344FC3: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 344FC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344FC7: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 344FCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344FCB: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344FD0: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 344FD3: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344FD6: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 344FD9: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344FDB: jae 0x344fdf */
    if (CC_AE(fl)) goto L_344FDF;
    /* 344FDD: mov edx, eax */
    edx = eax;
L_344FDF: ;
    /* 344FDF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344FE1: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344FE4: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 344FE7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344FE9: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 344FEC: jae 0x344ff0 */
    if (CC_AE(fl)) goto L_344FF0;
    /* 344FEE: mov ecx, eax */
    ecx = eax;
L_344FF0: ;
    /* 344FF0: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344FF2: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344FF5: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 344FF8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 344FFA: or ecx, dword ptr [eax + 4] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344FFD: je 0x3450eb */
    if (CC_E(fl)) goto L_3450EB;
    /* 345003: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345006: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345007: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 34500A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34500B: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 345010: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 345013: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345015: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 345018: jae 0x34501c */
    if (CC_AE(fl)) goto L_34501C;
    /* 34501A: mov eax, ecx */
    eax = ecx;
L_34501C: ;
    /* 34501C: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34501E: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 345021: inc dword ptr [ebx + 0xa4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 345027: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 345029: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 34502B: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34502E: jne 0x34503d */
    if (CC_NE(fl)) goto L_34503D;
    /* 345030: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345033: or al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x2u, 0xFFu, 0x80u));
    /* 345035: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345036: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 345038: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
L_34503D: ;
    /* 34503D: movzx ax, byte ptr [ebx + 0xa4] */
    SET_LO16(eax, U8((ebx + 0xA4u), 0));
    /* 345045: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 345049: test byte ptr [esi + 0x13], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0x13u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 34504D: je 0x345072 */
    if (CC_E(fl)) goto L_345072;
    /* 34504F: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 345052: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 345054: cmp dword ptr [ebx + 0xa4], eax */
    (void)lf_sub(&fl, U32((ebx + 0xA4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34505A: jne 0x345072 */
    if (CC_NE(fl)) goto L_345072;
    /* 34505C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34505F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345060: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345061: call 0x344091 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00344091)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 345066: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345069: or byte ptr [edi], 0x10 */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | 0x10u, 0xFFu, 0x80u));
    /* 34506C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34506D: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
L_345072: ;
    /* 345072: mov eax, dword ptr [ebx + 0xa4] */
    eax = U32((ebx + 0xA4u), 0);
    /* 345078: cmp eax, dword ptr [esi + 0x50] */
    (void)lf_sub(&fl, eax, U32((esi + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34507B: jae 0x34508c */
    if (CC_AE(fl)) goto L_34508C;
    /* 34507D: mov eax, dword ptr [ebx + 0xa0] */
    eax = U32((ebx + 0xA0u), 0);
    /* 345083: cmp eax, dword ptr [esi + 0x54] */
    (void)lf_sub(&fl, eax, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 345086: jae 0x34508c */
    if (CC_AE(fl)) goto L_34508C;
    /* 345088: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 34508A: jmp 0x345099 */
    goto L_345099;
L_34508C: ;
    /* 34508C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 34508F: test byte ptr [eax + 0xf], 8 */
    (void)lf_logic(&fl, U8((eax + 0xFu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 345093: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 345096: add al, 5 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 345098: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_345099: ;
    /* 345099: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34509C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34509D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34509E: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3450A3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3450A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3450A7: call 0x34480b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034480B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3450AC: jmp 0x3450eb */
    goto L_3450EB;
L_3450AE: ;
    /* 3450AE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3450B1: or eax, dword ptr [esi + 0xc] */
    eax = lf_logic(&fl, eax | U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3450B4: jne 0x3450eb */
    if (CC_NE(fl)) goto L_3450EB;
    /* 3450B6: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 3450B9: or eax, dword ptr [esi + 0x14] */
    eax = lf_logic(&fl, eax | U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3450BC: jne 0x3450eb */
    if (CC_NE(fl)) goto L_3450EB;
    /* 3450BE: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 3450C1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3450C4: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 3450C7: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 3450CA: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 3450CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3450CE: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 3450D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3450D2: call 0x343506 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343506)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3450D7: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3450DA: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 3450DD: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 3450E0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3450E2: jae 0x3450e6 */
    if (CC_AE(fl)) goto L_3450E6;
    /* 3450E4: mov ecx, eax */
    ecx = eax;
L_3450E6: ;
    /* 3450E6: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3450E8: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
L_3450EB: ;
    /* 3450EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3450EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3450ED: ;
    /* 3450ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3450EE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3450EF: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
