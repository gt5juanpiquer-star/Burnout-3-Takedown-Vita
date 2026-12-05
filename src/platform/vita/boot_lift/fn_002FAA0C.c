/* 0x002FAA0C — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F8801(void);
extern void fn_002FA868(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FAA0C(uint32_t ecx)
{
    XB_COV(7280);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_2FAA0C: ;
    /* 2FAA0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAA0D: mov ebp, esp */
    ebp = esp;
    /* 2FAA0F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA12: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAA16: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAA17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAA18: mov esi, ecx */
    esi = ecx;
    /* 2FAA1A: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FAA1D: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FAA22: lea ebx, [esi + 0x12] */
    ebx = (esi + 0x12u);
    /* 2FAA25: test byte ptr [ebx], 1 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FAA28: je 0x2faa88 */
    if (CC_E(fl)) goto L_2FAA88;
    /* 2FAA2A: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAA2E: cmp byte ptr [esi + 0x64], 0 */
    (void)lf_sub(&fl, U8((esi + 0x64u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2FAA32: jbe 0x2faa6c */
    if (CC_BE(fl)) goto L_2FAA6C;
    /* 2FAA34: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
    /* 2FAA37: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2FAA38: ;
    /* 2FAA38: movzx edi, word ptr [edx] */
    edi = U16((edx), 0);
    /* 2FAA3B: shl edi, 7 */
    edi = lf_shl(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA3E: add edi, dword ptr [0x300fc8] */
    edi = lf_add(&fl, edi, U32(0x00300FC8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA46: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2FAA48: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2FAA49: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2FAA4B: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 2FAA4E: mov edi, dword ptr [0x300fc8] */
    edi = U32(0x00300FC8u, 0);
    /* 2FAA54: mov ecx, eax */
    ecx = eax;
    /* 2FAA56: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA59: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FAA5C: mov dword ptr [ecx + edi + 0x7c], eax */
    U32((ecx + edi + 0x7Cu), 0) = (uint32_t)(eax);
    /* 2FAA60: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FAA64: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAA65: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAA66: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA69: jb 0x2faa38 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAA38; }
    /* 2FAA6B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FAA6C: ;
    /* 2FAA6C: and dword ptr [esi + 0x68], 0 */
    U32((esi + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x68u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAA70: and dword ptr [esi + 0x6c], 0 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAA74: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FAA77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAA78: call 0x2f8801 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8801)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FAA7D: mov dx, 0x10 */
    SET_LO16(edx, 0x10u);
    /* 2FAA81: mov ecx, ebx */
    ecx = ebx;
    /* 2FAA83: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
L_2FAA88: ;
    /* 2FAA88: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FAA8B: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FAA90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FAA91: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FAA92: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FAA93: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
