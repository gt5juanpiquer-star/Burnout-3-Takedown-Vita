/* 0x0001E870 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0001E700(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001E870(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1242);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1E870: ;
    /* 1E870: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E871: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E872: mov esi, ecx */
    esi = ecx;
    /* 1E874: mov ebx, eax */
    ebx = eax;
    /* 1E876: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E878: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* 1E87B: jmp 0x1e880 */
    goto L_1E880;
L_1E880: ;
    /* 1E880: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E886: comiss xmm0, dword ptr [edx] */
    lf_comiss(&fl, xm0.f[0], F32((edx), 0));
    /* 1E889: jbe 0x1e892 */
    if (CC_BE(fl)) goto L_1E892;
    /* 1E88B: mov eax, 3 */
    eax = 0x3u;
    /* 1E890: jmp 0x1e8a4 */
    goto L_1E8A4;
L_1E892: ;
    /* 1E892: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E896: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E899: jbe 0x1e89f */
    if (CC_BE(fl)) goto L_1E89F;
    /* 1E89B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E89D: jmp 0x1e8a4 */
    goto L_1E8A4;
L_1E89F: ;
    /* 1E89F: mov eax, 1 */
    eax = 0x1u;
L_1E8A4: ;
    /* 1E8A4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8A6: je 0x1e8b6 */
    if (CC_E(fl)) goto L_1E8B6;
    /* 1E8A8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8A9: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8AC: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8AF: jb 0x1e880 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E880; }
    /* 1E8B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E8B3: ret 8 */
    goto Lret;
L_1E8B6: ;
    /* 1E8B6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8B7: mov ebp, ecx */
    ebp = ecx;
    /* 1E8B9: imul ebp, ebp, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E8BC: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BE: je 0x1e91d */
    if (CC_E(fl)) goto L_1E91D;
    /* 1E8C0: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8C3: jae 0x1e8e3 */
    if (CC_AE(fl)) goto L_1E8E3;
    /* 1E8C5: mov edx, 4 */
    edx = 0x4u;
    /* 1E8CA: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 1E8CD: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1E8D0: ;
    /* 1E8D0: lea esi, [eax - 0x1c] */
    esi = (eax + 0xFFFFFFE4u);
    /* 1E8D3: mov edi, eax */
    edi = eax;
    /* 1E8D5: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E8DA: sub eax, 0x1c */
    eax = lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8DD: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8DE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E8E0: jne 0x1e8d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E8D0; }
    /* 1E8E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1E8E3: ;
    /* 1E8E3: comiss xmm0, dword ptr [ebp + 0x18] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x18u), 0));
    /* 1E8E7: jbe 0x1e8f0 */
    if (CC_BE(fl)) goto L_1E8F0;
    /* 1E8E9: mov eax, 3 */
    eax = 0x3u;
    /* 1E8EE: jmp 0x1e903 */
    goto L_1E903;
L_1E8F0: ;
    /* 1E8F0: movss xmm1, dword ptr [ebp + 0x18] */
    xm1.u[0] = U32((ebp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E8F5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E8F8: jbe 0x1e8fe */
    if (CC_BE(fl)) goto L_1E8FE;
    /* 1E8FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8FC: jmp 0x1e903 */
    goto L_1E903;
L_1E8FE: ;
    /* 1E8FE: mov eax, 1 */
    eax = 0x1u;
L_1E903: ;
    /* 1E903: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E905: jne 0x1e91d */
    if (CC_NE(fl)) goto L_1E91D;
    /* 1E907: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1E90B: mov esi, ebp */
    esi = ebp;
    /* 1E90D: call 0x1e700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E700)(ebx, esi);
    /* 1E912: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E918: movss dword ptr [ebp + 0x18], xmm0 */
    U32((ebp + 0x18u), 0) = xm0.u[0];
L_1E91D: ;
    /* 1E91D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E91E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E91F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E920: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
