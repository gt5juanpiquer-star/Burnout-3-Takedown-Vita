/* 0x0001E930 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E700(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001E930(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1243);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E930: ;
    /* 1E930: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E931: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E932: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E933: mov edi, eax */
    edi = eax;
    /* 1E935: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E937: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* 1E93A: lea ebx, [ebx] */
    ebx = (ebx);
L_1E940: ;
    /* 1E940: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E942: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1E946: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E948: jle 0x1e951 */
    if (CC_LE(fl)) goto L_1E951;
    /* 1E94A: mov eax, 3 */
    eax = 0x3u;
    /* 1E94F: jmp 0x1e95a */
    goto L_1E95A;
L_1E951: ;
    /* 1E951: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E953: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E955: setge dl */
    SET_LO8(edx, (CC_GE(fl) ? 1u : 0u));
    /* 1E958: mov eax, edx */
    eax = edx;
L_1E95A: ;
    /* 1E95A: cmp eax, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E95E: je 0x1e96f */
    if (CC_E(fl)) goto L_1E96F;
    /* 1E960: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E961: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E964: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E967: jb 0x1e940 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E940; }
    /* 1E969: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E96A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E96B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E96C: ret 0xc */
    goto Lret;
L_1E96F: ;
    /* 1E96F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E970: mov ebp, ecx */
    ebp = ecx;
    /* 1E972: imul ebp, ebp, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E975: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E977: je 0x1e9d1 */
    if (CC_E(fl)) goto L_1E9D1;
    /* 1E979: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E97C: jae 0x1e9a2 */
    if (CC_AE(fl)) goto L_1E9A2;
    /* 1E97E: mov edx, 4 */
    edx = 0x4u;
    /* 1E983: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* 1E986: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E988: jmp 0x1e990 */
    goto L_1E990;
L_1E990: ;
    /* 1E990: lea esi, [eax - 0x1c] */
    esi = (eax + 0xFFFFFFE4u);
    /* 1E993: mov edi, eax */
    edi = eax;
    /* 1E995: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E99A: sub eax, 0x1c */
    eax = lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E99D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E99E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E9A0: jne 0x1e990 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E990; }
L_1E9A2: ;
    /* 1E9A2: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1E9A5: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9A7: jle 0x1e9b0 */
    if (CC_LE(fl)) goto L_1E9B0;
    /* 1E9A9: mov eax, 3 */
    eax = 0x3u;
    /* 1E9AE: jmp 0x1e9b9 */
    goto L_1E9B9;
L_1E9B0: ;
    /* 1E9B0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9B2: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9B4: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 1E9B7: mov eax, ecx */
    eax = ecx;
L_1E9B9: ;
    /* 1E9B9: cmp eax, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9BD: jne 0x1e9d1 */
    if (CC_NE(fl)) goto L_1E9D1;
    /* 1E9BF: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1E9C3: mov esi, ebp */
    esi = ebp;
    /* 1E9C5: call 0x1e700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E700)(ebx, esi);
    /* 1E9CA: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1E9CE: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
L_1E9D1: ;
    /* 1E9D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9D4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E9D5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
