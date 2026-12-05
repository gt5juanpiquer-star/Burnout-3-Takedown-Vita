/* 0x00345903 — elevado automáticamente de 240 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00345903(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8316);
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
L_345903: ;
    /* 345903: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345904: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345905: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 345909: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34590A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34590B: mov ebx, ecx */
    ebx = ecx;
    /* 34590D: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 34590F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 345910: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345912: mov edi, ebp */
    edi = ebp;
    /* 345914: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 345916: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 345918: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34591E: mov byte ptr [esp + 0x14], al */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 345922: mov eax, dword ptr [ebx + 0xa78] */
    eax = U32((ebx + 0xA78u), 0);
    /* 345928: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 34592B: mov eax, dword ptr [ebx + 0x268] */
    eax = U32((ebx + 0x268u), 0);
    /* 345931: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 345934: mov eax, dword ptr [ebx + 0x26c] */
    eax = U32((ebx + 0x26Cu), 0);
    /* 34593A: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 34593D: lea esi, [ebx + 0x8d0] */
    esi = (ebx + 0x8D0u);
    /* 345943: lea edi, [ebp + 0xc] */
    edi = (ebp + 0xCu);
    /* 345946: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345947: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345948: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345949: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 34594A: lea esi, [ebx + 0x8e0] */
    esi = (ebx + 0x8E0u);
    /* 345950: lea edi, [ebp + 0x1c] */
    edi = (ebp + 0x1Cu);
    /* 345953: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345954: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345955: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345956: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345957: test byte ptr [ebx + 0x8cc], 4 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 34595E: je 0x345975 */
    if (CC_E(fl)) goto L_345975;
    /* 345960: lea ecx, [ebx + 0xa34] */
    ecx = (ebx + 0xA34u);
    /* 345966: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 345968: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34596A: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 34596D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34596F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 345972: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
L_345975: ;
    /* 345975: mov cl, byte ptr [ebx + 0x8c8] */
    SET_LO8(ecx, U8((ebx + 0x8C8u), 0));
    /* 34597B: cmp cl, 0xc */
    (void)lf_sub(&fl, LO8(ecx), 0xCu, 0xFFu, 0x80u);
    /* 34597E: jb 0x3459e0 */
    if (CC_B(fl)) goto L_3459E0;
    /* 345980: cmp cl, 0xe */
    (void)lf_sub(&fl, LO8(ecx), 0xEu, 0xFFu, 0x80u);
    /* 345983: ja 0x3459e0 */
    if (CC_A(fl)) goto L_3459E0;
    /* 345985: lea esi, [ebx + 0x934] */
    esi = (ebx + 0x934u);
    /* 34598B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34598D: cmp dword ptr [esi], edx */
    (void)lf_sub(&fl, U32((esi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34598F: jne 0x345997 */
    if (CC_NE(fl)) goto L_345997;
    /* 345991: cmp word ptr [esi + 4], dx */
    (void)lf_sub(&fl, U16((esi + 0x4u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 345995: je 0x3459e0 */
    if (CC_E(fl)) goto L_3459E0;
L_345997: ;
    /* 345997: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345999: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 34599B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34599C: lea edi, [ebx + 0x918] */
    edi = (ebx + 0x918u);
    /* 3459A2: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 3459A5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 3459A8: mov ecx, eax */
    ecx = eax;
    /* 3459AA: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3459AC: je 0x3459c0 */
    if (CC_E(fl)) goto L_3459C0;
    /* 3459AE: cmp word ptr [ebx + 0x91e], dx */
    (void)lf_sub(&fl, U16((ebx + 0x91Eu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 3459B5: je 0x3459e0 */
    if (CC_E(fl)) goto L_3459E0;
    /* 3459B7: test byte ptr [ebx + 0x8cd], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8CDu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 3459BE: jne 0x3459e0 */
    if (CC_NE(fl)) goto L_3459E0;
L_3459C0: ;
    /* 3459C0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3459C2: mov dword ptr [ebp + 0x34], 1 */
    U32((ebp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 3459C9: je 0x3459d4 */
    if (CC_E(fl)) goto L_3459D4;
    /* 3459CB: mov ax, word ptr [ebx + 0x91e] */
    SET_LO16(eax, U16((ebx + 0x91Eu), 0));
    /* 3459D2: jmp 0x3459d8 */
    goto L_3459D8;
L_3459D4: ;
    /* 3459D4: mov ax, 0x20c */
    SET_LO16(eax, 0x20Cu);
L_3459D8: ;
    /* 3459D8: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 3459DA: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 3459DC: mov word ptr [ebp + 0x38], cx */
    U16((ebp + 0x38u), 0) = (uint16_t)(LO16(ecx));
L_3459E0: ;
    /* 3459E0: mov cl, byte ptr [esp + 0x14] */
    SET_LO8(ecx, P_U8((esp + 0x14u), 0));
    /* 3459E4: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 3459EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3459EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3459EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3459ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3459EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3459F0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
