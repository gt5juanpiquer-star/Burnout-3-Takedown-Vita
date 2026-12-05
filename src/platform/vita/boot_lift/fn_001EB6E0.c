/* 0x001EB6E0 — elevado automáticamente de 967 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001EAE80(void);
extern void fn_001EAEF0(void);
extern void fn_001EB000(void);
extern void fn_001EB1D0(void);
extern void fn_001EB5D0(void);
extern void fn_001ED150(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001EB6E0(uint32_t a_s0)
{
    XB_COV(4739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EB6E0: ;
    /* 1EB6E0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB6E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB6E4: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1EB6E8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB6EA: je 0x1eba56 */
    if (CC_E(fl)) goto L_1EBA56;
    /* 1EB6F0: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB6F3: je 0x1eba80 */
    if (CC_E(fl)) goto L_1EBA80;
    /* 1EB6F9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB6FA: mov ebp, dword ptr [ebx + 4] */
    ebp = U32((ebx + 0x4u), 0);
    /* 1EB6FD: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB6FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB700: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB701: je 0x1eb9a2 */
    if (CC_E(fl)) goto L_1EB9A2;
    /* 1EB707: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 1EB70A: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB70C: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1EB714: jae 0x1eba2c */
    if (CC_AE(fl)) goto L_1EBA2C;
    /* 1EB71A: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB71D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1EB720: cmp dword ptr [ecx + eax*8], 0 */
    (void)lf_sub(&fl, U32((ecx + eax * 8), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB724: je 0x1eba2c */
    if (CC_E(fl)) goto L_1EBA2C;
    /* 1EB72A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB72B: call 0x1eae80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE80)(P_U32(esp, 0));
    /* 1EB730: mov ecx, dword ptr [0x759598] */
    ecx = U32(0x00759598u, 0);
    /* 1EB736: mov edi, dword ptr [ecx + 0x759698] */
    edi = U32((ecx + 0x759698u), 0);
    /* 1EB73C: mov esi, eax */
    esi = eax;
    /* 1EB73E: mov eax, edi */
    eax = edi;
    /* 1EB740: imul eax, eax, 0xb4 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xB4u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EB746: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1EB74A: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EB74D: lea edi, [edi + edi*2] */
    edi = (edi + edi * 2);
    /* 1EB750: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 1EB754: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB757: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB75A: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB75D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB75F: jbe 0x1eb76e */
    if (CC_BE(fl)) goto L_1EB76E;
    /* 1EB761: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB764: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1EB767: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EB76A: lea ebp, [ebp + edx*4] */
    ebp = (ebp + edx * 4);
L_1EB76E: ;
    /* 1EB76E: mov eax, esi */
    eax = esi;
    /* 1EB770: mov edx, ebx */
    edx = ebx;
    /* 1EB772: call 0x1eb1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EB1D0)(edx, eax);
    /* 1EB777: imul esi, esi, 0x34 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x34u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EB77A: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB77D: imul esi, dword ptr [ebx + 4] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ebx + 0x4u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EB781: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB783: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 1EB787: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB789: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB78B: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB78D: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 1EB791: jbe 0x1eb799 */
    if (CC_BE(fl)) goto L_1EB799;
    /* 1EB793: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1EB797: mov ebp, edi */
    ebp = edi;
L_1EB799: ;
    /* 1EB799: cmp ebp, dword ptr [ebx + 0x24] */
    (void)lf_sub(&fl, ebp, U32((ebx + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EB79C: jbe 0x1eb7af */
    if (CC_BE(fl)) goto L_1EB7AF;
    /* 1EB79E: mov eax, ebp */
    eax = ebp;
    /* 1EB7A0: mov esi, ebx */
    esi = ebx;
    /* 1EB7A2: call 0x1eaef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EAEF0)(eax, esi);
    /* 1EB7A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB7A9: je 0x1eba22 */
    if (CC_E(fl)) goto L_1EBA22;
L_1EB7AF: ;
    /* 1EB7AF: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 1EB7B2: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB7B4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB7B6: mov esi, ebx */
    esi = ebx;
    /* 1EB7B8: mov dword ptr [0x41b5c8], eax */
    U32(0x0041B5C8u, 0) = (uint32_t)(eax);
    /* 1EB7BD: mov dword ptr [0x41b5cc], edi */
    U32(0x0041B5CCu, 0) = (uint32_t)(edi);
    /* 1EB7C3: call 0x1eb5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EB5D0)(esi);
    /* 1EB7C8: mov ebx, eax */
    ebx = eax;
    /* 1EB7CA: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB7CC: je 0x1eba22 */
    if (CC_E(fl)) goto L_1EBA22;
    /* 1EB7D2: mov ecx, dword ptr [0x759598] */
    ecx = U32(0x00759598u, 0);
    /* 1EB7D8: mov eax, dword ptr [ecx + 0x759698] */
    eax = U32((ecx + 0x759698u), 0);
    /* 1EB7DE: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB7E1: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1EB7E4: lea ebp, [ecx + edx*8] */
    ebp = (ecx + edx * 8);
    /* 1EB7E7: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EB7EA: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB7ED: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB7EF: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 1EB7F2: lea eax, [eax + edx*4 - 0xc] */
    eax = (eax + edx * 4 + 0xFFFFFFF4u);
    /* 1EB7F6: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* 1EB7F9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EB7FD: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1EB801: lea eax, [eax + edx - 0xc] */
    eax = (eax + edx + 0xFFFFFFF4u);
    /* 1EB805: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 1EB808: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB80A: jl 0x1eb84c */
    if (CC_L(fl)) goto L_1EB84C;
    /* 1EB80C: lea ecx, [edx + edx*4] */
    ecx = (edx + edx * 4);
    /* 1EB80F: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB812: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB813: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
L_1EB817: ;
    /* 1EB817: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EB81B: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1EB81D: mov esi, eax */
    esi = eax;
    /* 1EB81F: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1EB821: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1EB824: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1EB827: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EB82A: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1EB82D: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1EB830: mov dword ptr [ecx + edx + 0x1c], eax */
    U32((ecx + edx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EB834: sub dword ptr [esp + 0x10], 0xc */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_sub(&fl, P_U32((esp + 0x10u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
    /* 1EB839: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EB83D: sub eax, 0xc */
    eax = lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB840: sub ecx, 0x28 */
    ecx = lf_sub(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB843: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB844: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1EB848: jne 0x1eb817 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EB817; }
    /* 1EB84A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1EB84C: ;
    /* 1EB84C: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EB84F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB851: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1EB854: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1EB857: lea edx, [edx + ecx*8] */
    edx = (edx + ecx * 8);
    /* 1EB85A: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1EB85E: jbe 0x1eb8b0 */
    if (CC_BE(fl)) goto L_1EB8B0;
    /* 1EB860: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EB862: ;
    /* 1EB862: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB865: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 1EB868: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EB86B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB86D: jne 0x1eb874 */
    if (CC_NE(fl)) goto L_1EB874;
    /* 1EB86F: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 1EB872: jmp 0x1eb883 */
    goto L_1EB883;
L_1EB874: ;
    /* 1EB874: mov esi, ebp */
    esi = ebp;
    /* 1EB876: mov edi, edx */
    edi = edx;
    /* 1EB878: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB87A: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB87D: mov dword ptr [eax + ecx + 8], edx */
    U32((eax + ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1EB881: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1EB883: ;
    /* 1EB883: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB886: mov ecx, dword ptr [eax + ecx + 4] */
    ecx = U32((eax + ecx + 0x4u), 0);
    /* 1EB88A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1EB88E: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB890: lea edx, [edx + ecx*4] */
    edx = (edx + ecx * 4);
    /* 1EB893: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1EB897: add ebp, 0x80 */
    ebp = lf_add(&fl, ebp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB89D: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1EB8A1: mov esi, dword ptr [ebx + 4] */
    esi = U32((ebx + 0x4u), 0);
    /* 1EB8A4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB8A5: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8A8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8AA: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EB8AE: jb 0x1eb862 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB862; }
L_1EB8B0: ;
    /* 1EB8B0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EB8B4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1EB8B8: lea eax, [ebp + edx*4] */
    eax = (ebp + edx * 4);
    /* 1EB8BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB8BD: mov dword ptr [0x41b5cc], eax */
    U32(0x0041B5CCu, 0) = (uint32_t)(eax);
    /* 1EB8C2: mov dword ptr [0x41b5c8], ecx */
    U32(0x0041B5C8u, 0) = (uint32_t)(ecx);
    /* 1EB8C8: call 0x1ed150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ED150)(P_U32(esp, 0));
    /* 1EB8CD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8D2: jne 0x1eba22 */
    if (CC_NE(fl)) goto L_1EBA22;
    /* 1EB8D8: mov eax, dword ptr [0x41b5cc] */
    eax = U32(0x0041B5CCu, 0);
    /* 1EB8DD: sub eax, dword ptr [ebx + 0x20] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8E0: mov esi, ebx */
    esi = ebx;
    /* 1EB8E2: call 0x1eaef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EAEF0)(eax, esi);
    /* 1EB8E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8E9: je 0x1eba18 */
    if (CC_E(fl)) goto L_1EBA18;
    /* 1EB8EF: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EB8F2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8F4: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8F6: jbe 0x1eb912 */
    if (CC_BE(fl)) goto L_1EB912;
    /* 1EB8F8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB8FA: lea ebx, [ebx] */
    ebx = (ebx);
L_1EB900: ;
    /* 1EB900: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1EB903: mov dword ptr [ecx + edx + 0x1c], edi */
    U32((ecx + edx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1EB907: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1EB90A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB90B: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB90E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB910: jb 0x1eb900 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB900; }
L_1EB912: ;
    /* 1EB912: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EB915: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB916: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EB91A: js 0x1eb96e */
    if (CC_S(fl)) goto L_1EB96E;
    /* 1EB91C: lea ebp, [ecx + ecx*4] */
    ebp = (ecx + ecx * 4);
    /* 1EB91F: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_1EB922: ;
    /* 1EB922: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EB925: mov esi, dword ptr [eax + ebp] */
    esi = U32((eax + ebp), 0);
    /* 1EB928: lea edi, [eax + ebp] */
    edi = (eax + ebp);
    /* 1EB92B: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 1EB92E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB930: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 1EB933: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1EB936: jne 0x1eb94d */
    if (CC_NE(fl)) goto L_1EB94D;
    /* 1EB938: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EB93B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB93D: je 0x1eb94d */
    if (CC_E(fl)) goto L_1EB94D;
    /* 1EB93F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB940: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1EB942: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB945: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB947: je 0x1eb9c4 */
    if (CC_E(fl)) goto L_1EB9C4;
    /* 1EB949: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
L_1EB94D: ;
    /* 1EB94D: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1EB950: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB952: je 0x1eb962 */
    if (CC_E(fl)) goto L_1EB962;
    /* 1EB954: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB955: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1EB957: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB95A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB95C: je 0x1eb9b2 */
    if (CC_E(fl)) goto L_1EB9B2;
    /* 1EB95E: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
L_1EB962: ;
    /* 1EB962: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB963: sub ebp, 0x28 */
    ebp = lf_sub(&fl, ebp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB966: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB968: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EB96C: jge 0x1eb922 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1EB922; }
L_1EB96E: ;
    /* 1EB96E: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 1EB971: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB972: js 0x1eb9a2 */
    if (CC_S(fl)) goto L_1EB9A2;
    /* 1EB974: lea esi, [edi + edi*4] */
    esi = (edi + edi * 4);
    /* 1EB977: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB97A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EB980: ;
    /* 1EB980: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EB983: mov ecx, dword ptr [eax + esi] */
    ecx = U32((eax + esi), 0);
    /* 1EB986: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 1EB989: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB98B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB98D: je 0x1eb99a */
    if (CC_E(fl)) goto L_1EB99A;
    /* 1EB98F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB990: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB991: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ecx)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EB993: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB996: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB998: je 0x1eb9d2 */
    if (CC_E(fl)) goto L_1EB9D2;
L_1EB99A: ;
    /* 1EB99A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB99B: sub esi, 0x28 */
    esi = lf_sub(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB99E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9A0: jge 0x1eb980 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1EB980; }
L_1EB9A2: ;
    /* 1EB9A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EB9A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EB9A4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EB9A5: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 1EB9AB: mov eax, ebx */
    eax = ebx;
    /* 1EB9AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EB9AE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9B1: ret  */
    goto Lret;
L_1EB9B2: ;
    /* 1EB9B2: dec dword ptr [esi + 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x3Cu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EB9B5: jne 0x1eb9c4 */
    if (CC_NE(fl)) goto L_1EB9C4;
    /* 1EB9B7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1EB9BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9BC: je 0x1eb9c4 */
    if (CC_E(fl)) goto L_1EB9C4;
    /* 1EB9BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB9BF: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1EB9C1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EB9C4: ;
    /* 1EB9C4: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EB9C7: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1EB9CB: mov eax, ecx */
    eax = ecx;
    /* 1EB9CD: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB9D0: jmp 0x1eb9d7 */
    goto L_1EB9D7;
L_1EB9D2: ;
    /* 1EB9D2: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EB9D5: mov eax, ecx */
    eax = ecx;
L_1EB9D7: ;
    /* 1EB9D7: mov edi, ecx */
    edi = ecx;
    /* 1EB9D9: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9DB: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9DD: jae 0x1eba18 */
    if (CC_AE(fl)) goto L_1EBA18;
    /* 1EB9DF: lea ebp, [edi + edi*4] */
    ebp = (edi + edi * 4);
    /* 1EB9E2: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_1EB9E5: ;
    /* 1EB9E5: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EB9E8: mov esi, dword ptr [ecx + ebp] */
    esi = U32((ecx + ebp), 0);
    /* 1EB9EB: lea eax, [ecx + ebp] */
    eax = (ecx + ebp);
    /* 1EB9EE: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1EB9F1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB9F3: je 0x1eb9fb */
    if (CC_E(fl)) goto L_1EB9FB;
    /* 1EB9F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB9F6: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ecx)(P_U32(esp, 0));
    /* 1EB9F8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EB9FB: ;
    /* 1EB9FB: dec dword ptr [esi + 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x3Cu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EB9FE: jne 0x1eba0d */
    if (CC_NE(fl)) goto L_1EBA0D;
    /* 1EBA00: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1EBA03: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA05: je 0x1eba0d */
    if (CC_E(fl)) goto L_1EBA0D;
    /* 1EBA07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBA08: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1EBA0A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EBA0D: ;
    /* 1EBA0D: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EBA10: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EBA11: add ebp, 0x28 */
    ebp = lf_add(&fl, ebp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA14: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA16: jb 0x1eb9e5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB9E5; }
L_1EBA18: ;
    /* 1EBA18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBA19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBA1A: call 0x1eb000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EB000)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EBA1F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1EBA22: ;
    /* 1EBA22: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBA23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBA24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBA25: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBA28: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA2B: ret  */
    goto Lret;
L_1EBA2C: ;
    /* 1EBA2C: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 1EBA2E: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 1EBA36: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EBA3B: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1EBA3F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBA40: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EBA44: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EBA49: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EBA4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EBA4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EBA4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBA52: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA55: ret  */
    goto Lret;
L_1EBA56: ;
    /* 1EBA56: push 0x80000016 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000016u;
    /* 1EBA5B: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1EBA63: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EBA68: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EBA6C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1EBA70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBA71: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EBA76: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA7B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBA7C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBA7F: ret  */
    goto Lret;
L_1EBA80: ;
    /* 1EBA80: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 1EBA82: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1EBA8A: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EBA8F: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1EBA93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBA94: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EBA98: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EBA9D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBAA0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBAA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EBAA3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBAA6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
