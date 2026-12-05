/* 0x0033D052 — elevado automáticamente de 270 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0033D052(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8157);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33D052: ;
    /* 33D052: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D053: mov ebp, esp */
    ebp = esp;
    /* 33D055: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D056: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D057: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D058: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D059: mov ebx, ecx */
    ebx = ecx;
    /* 33D05B: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33D061: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 33D064: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 33D067: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33D069: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D06B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33D06C: mov edi, edx */
    edi = edx;
    /* 33D06E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33D070: mov eax, dword ptr [ebx + 0x268] */
    eax = U32((ebx + 0x268u), 0);
    /* 33D076: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 33D078: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 33D07E: lea edi, [edx + 0xa] */
    edi = (edx + 0xAu);
    /* 33D081: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33D082: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33D084: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D086: test byte ptr [ebx + 0xa78], 1 */
    (void)lf_logic(&fl, U8((ebx + 0xA78u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33D08D: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 33D090: je 0x33d14d */
    if (CC_E(fl)) goto L_33D14D;
    /* 33D096: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 33D09C: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 33D09E: jne 0x33d0a9 */
    if (CC_NE(fl)) goto L_33D0A9;
    /* 33D0A0: mov dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4u);
    /* 33D0A7: jmp 0x33d0ce */
    goto L_33D0CE;
L_33D0A9: ;
    /* 33D0A9: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* 33D0AB: je 0x33d0c7 */
    if (CC_E(fl)) goto L_33D0C7;
    /* 33D0AD: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 33D0AF: je 0x33d0c7 */
    if (CC_E(fl)) goto L_33D0C7;
    /* 33D0B1: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 33D0B3: je 0x33d0c7 */
    if (CC_E(fl)) goto L_33D0C7;
    /* 33D0B5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D0B7: cmp al, 0x16 */
    (void)lf_sub(&fl, LO8(eax), 0x16u, 0xFFu, 0x80u);
    /* 33D0B9: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 33D0BC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D0BD: and ecx, 0x2e */
    ecx = lf_logic(&fl, ecx & 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D0C0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D0C1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D0C2: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 33D0C5: jmp 0x33d0ce */
    goto L_33D0CE;
L_33D0C7: ;
    /* 33D0C7: mov dword ptr [ebp + 8], 8 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8u);
L_33D0CE: ;
    /* 33D0CE: cmp dword ptr [ebx + 0x8d0], esi */
    (void)lf_sub(&fl, U32((ebx + 0x8D0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D0D4: je 0x33d0da */
    if (CC_E(fl)) goto L_33D0DA;
    /* 33D0D6: or dword ptr [ebp + 8], 0x20 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
L_33D0DA: ;
    /* 33D0DA: cmp dword ptr [ebx + 0x8e0], esi */
    (void)lf_sub(&fl, U32((ebx + 0x8E0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D0E0: je 0x33d0e6 */
    if (CC_E(fl)) goto L_33D0E6;
    /* 33D0E2: or dword ptr [ebp + 8], 0x40 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_33D0E6: ;
    /* 33D0E6: cmp dword ptr [ebx + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((ebx + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D0ED: jb 0x33d140 */
    if (CC_B(fl)) goto L_33D140;
    /* 33D0EF: mov eax, dword ptr [ebx + 0xaf4] */
    eax = U32((ebx + 0xAF4u), 0);
    /* 33D0F5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D0F7: je 0x33d140 */
    if (CC_E(fl)) goto L_33D140;
    /* 33D0F9: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 33D0FF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 33D102: lea eax, [ebx + 0x91e] */
    eax = (ebx + 0x91Eu);
    /* 33D108: cmp word ptr [eax], si */
    (void)lf_sub(&fl, U16((eax), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 33D10B: je 0x33d116 */
    if (CC_E(fl)) goto L_33D116;
    /* 33D10D: test byte ptr [ebx + 0x8cd], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8CDu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33D114: jne 0x33d121 */
    if (CC_NE(fl)) goto L_33D121;
L_33D116: ;
    /* 33D116: mov eax, dword ptr [ebx + 0xaf4] */
    eax = U32((ebx + 0xAF4u), 0);
    /* 33D11C: add eax, 0xdc */
    eax = lf_add(&fl, eax, 0xDCu, 0xFFFFFFFFu, 0x80000000u);
L_33D121: ;
    /* 33D121: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 33D124: mov word ptr [edx + 8], ax */
    U16((edx + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 33D128: mov esi, dword ptr [ebx + 0xaf4] */
    esi = U32((ebx + 0xAF4u), 0);
    /* 33D12E: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 33D130: add esi, 0xc4 */
    esi = lf_add(&fl, esi, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D136: or byte ptr [ebp + 8], 0x80 */
    U8((ebp + 0x8u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x8u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 33D13A: lea edi, [edx + 0x10] */
    edi = (edx + 0x10u);
    /* 33D13D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33D13E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_33D140: ;
    /* 33D140: test byte ptr [ebx + 0xa7b], 0x80 */
    (void)lf_logic(&fl, U8((ebx + 0xA7Bu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 33D147: je 0x33d14d */
    if (CC_E(fl)) goto L_33D14D;
    /* 33D149: or byte ptr [ebp + 9], 0x80 */
    U8((ebp + 0x9u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x9u), 0) | 0x80u, 0xFFu, 0x80u));
L_33D14D: ;
    /* 33D14D: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 33D150: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33D156: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33D159: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D15A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D15B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33D15C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33D15D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
