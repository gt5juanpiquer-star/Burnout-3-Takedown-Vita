/* 0x0033D2CF — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033D2CF(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8159);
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33D2CF: ;
    /* 33D2CF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D2D0: mov ebp, esp */
    ebp = esp;
    /* 33D2D2: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D2D6: mov esi, ecx */
    esi = ecx;
    /* 33D2D8: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33D2DE: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 33D2E1: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2E4: mov byte ptr [ebp - 0xc], al */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(eax));
    /* 33D2E7: jae 0x33d397 */
    if (CC_AE(fl)) goto L_33D397;
    /* 33D2ED: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33D2F0: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33D2F4: add edx, 0x16 */
    edx = lf_add(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2F7: shl edx, 7 */
    edx = lf_shl(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2FA: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D2FE: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 33D301: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 33D304: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 33D307: jbe 0x33d392 */
    if (CC_BE(fl)) goto L_33D392;
    /* 33D30D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D30E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D30F: jmp 0x33d314 */
    goto L_33D314;
L_33D311: ;
    /* 33D311: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_33D314: ;
    /* 33D314: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33D316: mov ecx, eax */
    ecx = eax;
    /* 33D318: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D31B: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D31E: mov ebx, eax */
    ebx = eax;
    /* 33D320: lea edi, [edx + ecx*4 + 8] */
    edi = (edx + ecx * 4 + 0x8u);
    /* 33D324: and ebx, 3 */
    ebx = lf_logic(&fl, ebx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D327: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 33D32A: mov edi, 0xffffff00 */
    edi = 0xFFFFFF00u;
    /* 33D32F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D330: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D332: cmp ebx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D335: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33D338: ja 0x33d36d */
    if (CC_A(fl)) goto L_33D36D;
    /* 33D33A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D33C: je 0x33d362 */
    if (CC_E(fl)) goto L_33D362;
    /* 33D33E: lea eax, [ebx + ecx] */
    eax = (ebx + ecx);
    /* 33D341: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D344: ja 0x33d362 */
    if (CC_A(fl)) goto L_33D362;
    /* 33D346: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D349: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33D34B: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D34D: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D350: jbe 0x33d362 */
    if (CC_BE(fl)) goto L_33D362;
    /* 33D352: mov ecx, ebx */
    ecx = ebx;
    /* 33D354: mov edi, eax */
    edi = eax;
    /* 33D356: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33D358: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33D35B: mov dword ptr [ebp + 0x10], 1 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x1u);
L_33D362: ;
    /* 33D362: sub dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 33D365: lea eax, [esi + ebx*4] */
    eax = (esi + ebx * 4);
    /* 33D368: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33D36B: jne 0x33d311 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33D311; }
L_33D36D: ;
    /* 33D36D: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D371: je 0x33d390 */
    if (CC_E(fl)) goto L_33D390;
    /* 33D373: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 33D375: lea esi, [edx + 0x48] */
    esi = (edx + 0x48u);
    /* 33D378: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33D379: ;
    /* 33D379: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33D37B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D37D: je 0x33d38a */
    if (CC_E(fl)) goto L_33D38A;
    /* 33D37F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33D381: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33D383: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D384: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_33D38A: ;
    /* 33D38A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D38D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D38E: jne 0x33d379 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33D379; }
L_33D390: ;
    /* 33D390: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D391: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33D392: ;
    /* 33D392: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D394: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D395: jmp 0x33d399 */
    goto L_33D399;
L_33D397: ;
    /* 33D397: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33D399: ;
    /* 33D399: mov cl, byte ptr [ebp - 0xc] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF4u), 0));
    /* 33D39C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33D3A2: mov eax, esi */
    eax = esi;
    /* 33D3A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D3A5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33D3A6: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
