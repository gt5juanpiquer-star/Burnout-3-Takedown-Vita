/* 0x00251A44 — elevado automáticamente de 367 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255A7F(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00251A44(uint32_t a_s0)
{
    XB_COV(6827);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_251A44: ;
    /* 251A44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A45: mov ebp, esp */
    ebp = esp;
    /* 251A47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A48: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 251A4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A4B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 251A4E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251A50: cmp word ptr [esi + 0x10c], bx */
    (void)lf_sub(&fl, U16((esi + 0x10Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 251A57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251A58: mov dword ptr [esi + 0x28], 3 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x3u);
    /* 251A5F: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 251A62: mov word ptr [esi + 0x9e], bx */
    U16((esi + 0x9Eu), 0) = (uint16_t)(LO16(ebx));
    /* 251A69: mov dword ptr [esi + 0xbc], ebx */
    U32((esi + 0xBCu), 0) = (uint32_t)(ebx);
    /* 251A6F: mov dword ptr [esi + 0x54], ebx */
    U32((esi + 0x54u), 0) = (uint32_t)(ebx);
    /* 251A72: mov dword ptr [esi + 0x58], ebx */
    U32((esi + 0x58u), 0) = (uint32_t)(ebx);
    /* 251A75: mov dword ptr [esi + 0x94], ebx */
    U32((esi + 0x94u), 0) = (uint32_t)(ebx);
    /* 251A7B: jbe 0x251aab */
    if (CC_BE(fl)) goto L_251AAB;
L_251A7D: ;
    /* 251A7D: movzx eax, cx */
    eax = LO16(ecx);
    /* 251A80: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 251A83: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 251A86: movzx edx, word ptr [esi + 0x10c] */
    edx = U16((esi + 0x10Cu), 0);
    /* 251A8D: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 251A90: lea edx, [edx + edx + 2] */
    edx = (edx + edx + 0x2u);
    /* 251A94: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 251A97: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251A98: fidiv dword ptr [ebp + 8] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)U32((ebp + 0x8u), 0)));
    /* 251A9B: fstp dword ptr [esi + eax*4 + 0x118] */
    U32((esi + eax * 4 + 0x118u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 251AA2: cmp cx, word ptr [esi + 0x10c] */
    (void)lf_sub(&fl, LO16(ecx), U16((esi + 0x10Cu), 0), 0xFFFFu, 0x8000u);
    /* 251AA9: jb 0x251a7d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_251A7D; }
L_251AAB: ;
    /* 251AAB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251AAD: mov ax, word ptr [esi + 0x1e0] */
    SET_LO16(eax, U16((esi + 0x1E0u), 0));
    /* 251AB4: mov word ptr [esi + 0x1fa], bx */
    U16((esi + 0x1FAu), 0) = (uint16_t)(LO16(ebx));
    /* 251ABB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251ABC: push dword ptr [esi + 0x1dc] */
    { uint32_t lf_v = U32((esi + 0x1DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251AC2: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 251AC7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251AC9: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 251AD0: mov word ptr [esi + 0xd6], 1 */
    U16((esi + 0xD6u), 0) = (uint16_t)(0x1u);
    /* 251AD9: mov word ptr [esi + 0x1ae], 0x28 */
    U16((esi + 0x1AEu), 0) = (uint16_t)(0x28u);
    /* 251AE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251AE3: lea eax, [esi + 0x21c] */
    eax = (esi + 0x21Cu);
    /* 251AE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251AEA: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 251AEF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 251AF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251AF4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 251AF6: lea edi, [esi + 0x2a0] */
    edi = (esi + 0x2A0u);
    /* 251AFC: mov ecx, 0x307 */
    ecx = 0x307u;
    /* 251B01: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 251B03: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251B04: mov word ptr [esi + 0x298], bx */
    U16((esi + 0x298u), 0) = (uint16_t)(LO16(ebx));
    /* 251B0B: lea edi, [esi + 0x1fc] */
    edi = (esi + 0x1FCu);
    /* 251B11: mov eax, 0x3f800000 */
    eax = 0x3F800000u;
    /* 251B16: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 251B18: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251B1A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251B1B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251B1C: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
    /* 251B1F: mov dword ptr [esi + 0x7c], ebx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 251B22: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 251B28: mov dword ptr [esi + 0x84], ebx */
    U32((esi + 0x84u), 0) = (uint32_t)(ebx);
    /* 251B2E: mov dword ptr [esi + 0x74], ebx */
    U32((esi + 0x74u), 0) = (uint32_t)(ebx);
    /* 251B31: mov dword ptr [esi + 0x88], ebx */
    U32((esi + 0x88u), 0) = (uint32_t)(ebx);
    /* 251B37: mov dword ptr [esi + 0xf80], ebx */
    U32((esi + 0xF80u), 0) = (uint32_t)(ebx);
    /* 251B3D: mov dword ptr [esi + 0xf84], ebx */
    U32((esi + 0xF84u), 0) = (uint32_t)(ebx);
    /* 251B43: mov dword ptr [esi + 0xf88], ebx */
    U32((esi + 0xF88u), 0) = (uint32_t)(ebx);
    /* 251B49: mov dword ptr [esi + 0xf8c], ebx */
    U32((esi + 0xF8Cu), 0) = (uint32_t)(ebx);
    /* 251B4F: mov dword ptr [esi + 0xf90], ebx */
    U32((esi + 0xF90u), 0) = (uint32_t)(ebx);
    /* 251B55: mov dword ptr [esi + 0xf94], ebx */
    U32((esi + 0xF94u), 0) = (uint32_t)(ebx);
    /* 251B5B: mov dword ptr [esi + 0xf98], ebx */
    U32((esi + 0xF98u), 0) = (uint32_t)(ebx);
    /* 251B61: mov dword ptr [esi + 0xf9c], ebx */
    U32((esi + 0xF9Cu), 0) = (uint32_t)(ebx);
    /* 251B67: mov dword ptr [esi + 0xfa0], ebx */
    U32((esi + 0xFA0u), 0) = (uint32_t)(ebx);
    /* 251B6D: mov dword ptr [esi + 0xf60], ebx */
    U32((esi + 0xF60u), 0) = (uint32_t)(ebx);
    /* 251B73: mov dword ptr [esi + 0xf64], ebx */
    U32((esi + 0xF64u), 0) = (uint32_t)(ebx);
    /* 251B79: mov dword ptr [esi + 0x27c], ebx */
    U32((esi + 0x27Cu), 0) = (uint32_t)(ebx);
    /* 251B7F: mov dword ptr [esi + 0x280], ebx */
    U32((esi + 0x280u), 0) = (uint32_t)(ebx);
    /* 251B85: mov dword ptr [esi + 0x26c], ebx */
    U32((esi + 0x26Cu), 0) = (uint32_t)(ebx);
    /* 251B8B: mov dword ptr [esi + 0x270], ebx */
    U32((esi + 0x270u), 0) = (uint32_t)(ebx);
    /* 251B91: mov dword ptr [esi + 0x268], ebx */
    U32((esi + 0x268u), 0) = (uint32_t)(ebx);
    /* 251B97: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* 251B9A: mov dword ptr [esi + 0xc4], ebx */
    U32((esi + 0xC4u), 0) = (uint32_t)(ebx);
    /* 251BA0: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 251BA3: mov dword ptr [esi + 0x5c], ebx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 251BA6: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 251BAC: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 251BAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251BB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 251BB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 251BB2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
