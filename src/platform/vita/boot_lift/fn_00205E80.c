/* 0x00205E80 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FF180(void);
extern void fn_002052A0(void);
extern void fn_002055A0(void);
extern void fn_00205910(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00205E80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_205E80: ;
    /* 205E80: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 205E83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205E84: mov ebx, dword ptr [esp + 0x58] */
    ebx = P_U32((esp + 0x58u), 0);
    /* 205E88: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205E89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205E8A: mov esi, dword ptr [esp + 0x50] */
    esi = P_U32((esp + 0x50u), 0);
    /* 205E8E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 205E91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205E92: mov ecx, 7 */
    ecx = 0x7u;
    /* 205E97: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 205E9B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 205E9D: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 205EA1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205EA3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 205EA7: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 205EAB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 205EAF: mov dword ptr [esp + 0x54], 0 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0x0u);
    /* 205EB7: mov dword ptr [esp + 0x64], ebx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebx);
    /* 205EBB: jne 0x205ec9 */
    if (CC_NE(fl)) goto L_205EC9;
    /* 205EBD: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 205EC1: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 205EC5: mov esi, ecx */
    esi = ecx;
    /* 205EC7: jmp 0x205ecb */
    goto L_205ECB;
L_205EC9: ;
    /* 205EC9: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_205ECB: ;
    /* 205ECB: mov ebp, dword ptr [esp + 0x60] */
    ebp = P_U32((esp + 0x60u), 0);
    /* 205ECF: mov dl, byte ptr [esp + 0x24] */
    SET_LO8(edx, P_U8((esp + 0x24u), 0));
    /* 205ED3: cmp dl, byte ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO8(edx), U8((ebp + 0xCu), 0), 0xFFu, 0x80u);
    /* 205ED6: je 0x205f2d */
    if (CC_E(fl)) goto L_205F2D;
    /* 205ED8: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 205EDB: cmp dword ptr [esp + 0x18], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205EDF: je 0x205f2d */
    if (CC_E(fl)) goto L_205F2D;
    /* 205EE1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205EE3: je 0x205f2d */
    if (CC_E(fl)) goto L_205F2D;
    /* 205EE5: mov ecx, 7 */
    ecx = 0x7u;
    /* 205EEA: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 205EEE: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* 205EF2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 205EF4: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 205EF8: mov edx, ebp */
    edx = ebp;
    /* 205EFA: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 205EFE: call 0x2052a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002052A0)(eax, edx);
    /* 205F03: push 0x10806 */
    esp -= 4;
    P_U32(esp, 0) = 0x10806u;
    /* 205F08: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 205F0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F0B: call 0x1ff180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF180)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 205F10: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 205F13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205F15: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 205F19: jne 0x205f23 */
    if (CC_NE(fl)) goto L_205F23;
    /* 205F1B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205F1C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205F1D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205F1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205F1F: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 205F22: ret  */
    goto Lret;
L_205F23: ;
    /* 205F23: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 205F27: mov ebx, eax */
    ebx = eax;
    /* 205F29: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
L_205F2D: ;
    /* 205F2D: mov cl, byte ptr [esp + 0x24] */
    SET_LO8(ecx, P_U8((esp + 0x24u), 0));
    /* 205F31: cmp cl, byte ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebp + 0xCu), 0), 0xFFu, 0x80u);
    /* 205F34: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
    /* 205F38: jne 0x205f46 */
    if (CC_NE(fl)) goto L_205F46;
    /* 205F3A: mov dl, byte ptr [ebp + 0x18] */
    SET_LO8(edx, U8((ebp + 0x18u), 0));
    /* 205F3D: xor dl, byte ptr [esp + 0x30] */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ P_U8((esp + 0x30u), 0), 0xFFu, 0x80u));
    /* 205F41: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 205F44: je 0x205f71 */
    if (CC_E(fl)) goto L_205F71;
L_205F46: ;
    /* 205F46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F49: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 205F4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F4E: mov eax, ebx */
    eax = ebx;
    /* 205F50: mov ecx, edi */
    ecx = edi;
    /* 205F52: call 0x205910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00205910)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 205F57: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 205F59: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 205F5C: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 205F60: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 205F64: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 205F67: mov byte ptr [esp + 0x24], cl */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(ecx));
    /* 205F6B: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 205F6F: mov eax, edx */
    eax = edx;
L_205F71: ;
    /* 205F71: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 205F75: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205F77: je 0x205f7f */
    if (CC_E(fl)) goto L_205F7F;
    /* 205F79: mov ebx, dword ptr [esp + 0x64] */
    ebx = P_U32((esp + 0x64u), 0);
    /* 205F7D: mov edi, ecx */
    edi = ecx;
L_205F7F: ;
    /* 205F7F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 205F83: cmp ecx, dword ptr [ebp] */
    (void)lf_sub(&fl, ecx, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 205F86: je 0x205f9e */
    if (CC_E(fl)) goto L_205F9E;
    /* 205F88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F89: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F8A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F8C: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 205F90: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F91: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205F92: call 0x2055a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002055A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108));
    /* 205F97: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 205F9A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_205F9E: ;
    /* 205F9E: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 205FA2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205FA4: je 0x205faf */
    if (CC_E(fl)) goto L_205FAF;
    /* 205FA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205FA7: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 205FAC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_205FAF: ;
    /* 205FAF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 205FB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205FB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205FB5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205FB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205FB7: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 205FBA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
