/* 0x0001EC30 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E7C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001EC30(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1247);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EC30: ;
    /* 1EC30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC31: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1EC35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC37: mov edi, eax */
    edi = eax;
    /* 1EC39: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC3B: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* 1EC3E: mov edi, edi */
    edi = edi;
L_1EC40: ;
    /* 1EC40: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EC42: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC44: jle 0x1ec4d */
    if (CC_LE(fl)) goto L_1EC4D;
    /* 1EC46: mov eax, 3 */
    eax = 0x3u;
    /* 1EC4B: jmp 0x1ec56 */
    goto L_1EC56;
L_1EC4D: ;
    /* 1EC4D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4F: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC51: setge dl */
    SET_LO8(edx, (CC_GE(fl) ? 1u : 0u));
    /* 1EC54: mov eax, edx */
    eax = edx;
L_1EC56: ;
    /* 1EC56: cmp eax, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5A: je 0x1ec6b */
    if (CC_E(fl)) goto L_1EC6B;
    /* 1EC5C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC5D: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC60: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC63: jb 0x1ec40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC40; }
    /* 1EC65: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC67: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC68: ret 0xc */
    goto Lret;
L_1EC6B: ;
    /* 1EC6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC6C: lea ebx, [ecx + ecx*2] */
    ebx = (ecx + ecx * 2);
    /* 1EC6F: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC72: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC74: je 0x1eccd */
    if (CC_E(fl)) goto L_1ECCD;
    /* 1EC76: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC79: jae 0x1eca2 */
    if (CC_AE(fl)) goto L_1ECA2;
    /* 1EC7B: mov edx, 4 */
    edx = 0x4u;
    /* 1EC80: lea eax, [edi + 0xc0] */
    eax = (edi + 0xC0u);
    /* 1EC86: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC88: jmp 0x1ec90 */
    goto L_1EC90;
L_1EC90: ;
    /* 1EC90: lea esi, [eax - 0x30] */
    esi = (eax + 0xFFFFFFD0u);
    /* 1EC93: mov edi, eax */
    edi = eax;
    /* 1EC95: mov ecx, 0xc */
    ecx = 0xCu;
    /* 1EC9A: sub eax, 0x30 */
    eax = lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC9E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1ECA0: jne 0x1ec90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC90; }
L_1ECA2: ;
    /* 1ECA2: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1ECA5: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA7: jle 0x1ecb0 */
    if (CC_LE(fl)) goto L_1ECB0;
    /* 1ECA9: mov eax, 3 */
    eax = 0x3u;
    /* 1ECAE: jmp 0x1ecb9 */
    goto L_1ECB9;
L_1ECB0: ;
    /* 1ECB0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB2: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB4: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 1ECB7: mov eax, ecx */
    eax = ecx;
L_1ECB9: ;
    /* 1ECB9: cmp eax, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBD: jne 0x1eccd */
    if (CC_NE(fl)) goto L_1ECCD;
    /* 1ECBF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1ECC3: mov ecx, ebx */
    ecx = ebx;
    /* 1ECC5: call 0x1e7c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E7C0)(eax, ecx);
    /* 1ECCA: mov dword ptr [ebx + 0x18], ebp */
    U32((ebx + 0x18u), 0) = (uint32_t)(ebp);
L_1ECCD: ;
    /* 1ECCD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ECCE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ECCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ECD0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ECD1: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
