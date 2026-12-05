/* 0x00345AC6 — elevado automáticamente de 331 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00345AC6(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8318);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_345AC6: ;
    /* 345AC6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345AC7: mov ebp, esp */
    ebp = esp;
    /* 345AC9: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 345ACC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345ACD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345ACE: mov ebx, ecx */
    ebx = ecx;
    /* 345AD0: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 345AD6: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 345AD9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 345ADC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345ADE: jne 0x345af3 */
    if (CC_NE(fl)) goto L_345AF3;
    /* 345AE0: mov al, byte ptr [ebx + 0x8cc] */
    SET_LO8(eax, U8((ebx + 0x8CCu), 0));
    /* 345AE6: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 345AE9: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 345AEC: mov esi, eax */
    esi = eax;
    /* 345AEE: jmp 0x345c00 */
    goto L_345C00;
L_345AF3: ;
    /* 345AF3: and byte ptr [ebx + 0x8cc], 0xf7 */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0xF7u, 0xFFu, 0x80u));
    /* 345AFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345AFB: lea edi, [eax + 0x194] */
    edi = (eax + 0x194u);
    /* 345B01: lea esi, [ebx + 0xa54] */
    esi = (ebx + 0xA54u);
    /* 345B07: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345B08: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 345B0A: mov cx, word ptr [ebx + 0xa5a] */
    SET_LO16(ecx, U16((ebx + 0xA5Au), 0));
    /* 345B11: and dword ptr [eax + 0x154], 0 */
    U32((eax + 0x154u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x154u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 345B18: and dword ptr [eax + 0x158], 0 */
    U32((eax + 0x158u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x158u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 345B1F: mov word ptr [eax + 0x19a], cx */
    U16((eax + 0x19Au), 0) = (uint16_t)(LO16(ecx));
    /* 345B26: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 345B2C: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* 345B2E: je 0x345b3c */
    if (CC_E(fl)) goto L_345B3C;
    /* 345B30: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 345B32: je 0x345b3c */
    if (CC_E(fl)) goto L_345B3C;
    /* 345B34: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 345B36: jne 0x345bfc */
    if (CC_NE(fl)) goto L_345BFC;
L_345B3C: ;
    /* 345B3C: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 345B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345B40: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 345B46: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 345B49: cmp edi, dword ptr [0x34c554] */
    (void)lf_sub(&fl, edi, U32(0x0034C554u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 345B4F: jl 0x345bfc */
    if (CC_L(fl)) goto L_345BFC;
    /* 345B55: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 345B58: jg 0x345b66 */
    if (CC_G(fl)) goto L_345B66;
    /* 345B5A: cmp esi, dword ptr [0x34c550] */
    (void)lf_sub(&fl, esi, U32(0x0034C550u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 345B60: jb 0x345bfc */
    if (CC_B(fl)) goto L_345BFC;
L_345B66: ;
    /* 345B66: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 345B6C: sub eax, dword ptr [ebx + 0x920] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x920u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 345B72: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 345B74: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 345B76: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 345B77: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 345B79: mov edx, dword ptr [ebx + 0x92c] */
    edx = U32((ebx + 0x92Cu), 0);
    /* 345B7F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 345B81: ja 0x345bfc */
    if (CC_A(fl)) goto L_345BFC;
    /* 345B83: movzx ecx, byte ptr [ebx + 0x23] */
    ecx = U8((ebx + 0x23u), 0);
    /* 345B87: imul ecx, ecx, 0x15180 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x15180u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 345B8D: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345B8F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345B91: jae 0x345b95 */
    if (CC_AE(fl)) goto L_345B95;
    /* 345B93: mov ecx, edx */
    ecx = edx;
L_345B95: ;
    /* 345B95: movzx eax, byte ptr [ebx + 0x22] */
    eax = U8((ebx + 0x22u), 0);
    /* 345B99: imul eax, eax, 0xe10 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xE10u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 345B9F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345BA1: jb 0x345bfc */
    if (CC_B(fl)) goto L_345BFC;
    /* 345BA3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 345BA6: mov dword ptr [eax + 0x154], esi */
    U32((eax + 0x154u), 0) = (uint32_t)(esi);
    /* 345BAC: mov dword ptr [eax + 0x158], edi */
    U32((eax + 0x158u), 0) = (uint32_t)(edi);
    /* 345BB2: mov dword ptr [eax + 0x15c], ecx */
    U32((eax + 0x15Cu), 0) = (uint32_t)(ecx);
    /* 345BB8: mov ecx, dword ptr [ebx + 0x8f0] */
    ecx = U32((ebx + 0x8F0u), 0);
    /* 345BBE: mov dword ptr [eax + 0x160], ecx */
    U32((eax + 0x160u), 0) = (uint32_t)(ecx);
    /* 345BC4: mov ecx, dword ptr [ebx + 0x8f4] */
    ecx = U32((ebx + 0x8F4u), 0);
    /* 345BCA: mov dword ptr [eax + 0x164], ecx */
    U32((eax + 0x164u), 0) = (uint32_t)(ecx);
    /* 345BD0: mov ecx, dword ptr [ebx + 0x930] */
    ecx = U32((ebx + 0x930u), 0);
    /* 345BD6: mov dword ptr [eax + 0x168], ecx */
    U32((eax + 0x168u), 0) = (uint32_t)(ecx);
    /* 345BDC: lea esi, [ebx + 0x908] */
    esi = (ebx + 0x908u);
    /* 345BE2: lea edi, [eax + 0x16c] */
    edi = (eax + 0x16Cu);
    /* 345BE8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BE9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BEA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BEB: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BEC: lea esi, [ebx + 0x8f8] */
    esi = (ebx + 0x8F8u);
    /* 345BF2: lea edi, [eax + 0x17c] */
    edi = (eax + 0x17Cu);
    /* 345BF8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BF9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BFA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345BFB: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_345BFC: ;
    /* 345BFC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345BFE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345BFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_345C00: ;
    /* 345C00: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 345C03: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 345C09: mov eax, esi */
    eax = esi;
    /* 345C0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 345C0C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 345C0D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 345C0E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
