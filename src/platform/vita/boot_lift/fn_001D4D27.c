/* 0x001D4D27 — elevado automáticamente de 1022 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpGrowBlockInPlace [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4720(void);
extern void fn_001D48DD(void);
extern void fn_001D4B82(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D4D27(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4378);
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
    esp = lf_base + 192 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1D4D27: ;
    /* 1D4D27: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D28: mov ebp, esp */
    ebp = esp;
    /* 1D4D2A: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D2D: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1D4D30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D31: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D4D34: cmp edx, dword ptr [ebx + 0x1c] */
    (void)lf_sub(&fl, edx, U32((ebx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D37: jbe 0x1d4d40 */
    if (CC_BE(fl)) goto L_1D4D40;
    /* 1D4D39: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1D4D3B: jmp 0x1d5120 */
    goto L_1D5120;
L_1D4D40: ;
    /* 1D4D40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D42: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1D4D45: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D4D48: mov cl, byte ptr [edi + 5] */
    SET_LO8(ecx, U8((edi + 0x5u), 0));
    /* 1D4D4B: mov esi, eax */
    esi = eax;
    /* 1D4D4D: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D50: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D52: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1D4D55: mov byte ptr [ebp - 2], cl */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(ecx));
    /* 1D4D58: je 0x1d4dc1 */
    if (CC_E(fl)) goto L_1D4DC1;
    /* 1D4D5A: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D5D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D60: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D4D63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D64: movzx eax, byte ptr [edi + 4] */
    eax = U8((edi + 0x4u), 0);
    /* 1D4D68: add edx, 0xfff */
    edx = lf_add(&fl, edx, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D6E: and edx, 0xfffff000 */
    edx = lf_logic(&fl, edx & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D74: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 1D4D77: push dword ptr [ebx + eax*4 + 0x60] */
    { uint32_t lf_v = U32((ebx + eax * 4 + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D7B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D7C: call 0x1d4720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D4720)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 16;
    /* 1D4D81: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D83: je 0x1d4dd8 */
    if (CC_E(fl)) goto L_1D4DD8;
    /* 1D4D85: shr dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4D89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D4D8B: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 1D4D8E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D91: call 0x1d48dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D48DD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D4D96: movzx edx, word ptr [edi] */
    edx = U16((edi), 0);
    /* 1D4D99: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4D9C: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1D4D9F: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4DA1: cmp edx, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D4DA4: jae 0x1d4db6 */
    if (CC_AE(fl)) goto L_1D4DB6;
    /* 1D4DA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4DA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4DA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4DA9: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D4DAE: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4DB1: add dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4DB4: jmp 0x1d4dd8 */
    goto L_1D4DD8;
L_1D4DB6: ;
    /* 1D4DB6: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 1D4DB9: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1D4DBC: jmp 0x1d4e51 */
    goto L_1D4E51;
L_1D4DC1: ;
    /* 1D4DC1: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1D4DC4: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1D4DC7: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 1D4DCA: jne 0x1d4dd8 */
    if (CC_NE(fl)) goto L_1D4DD8;
    /* 1D4DCC: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4DCF: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4DD1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4DD3: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1D4DD6: jae 0x1d4ddf */
    if (CC_AE(fl)) goto L_1D4DDF;
L_1D4DD8: ;
    /* 1D4DD8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1D4DDA: jmp 0x1d511e */
    goto L_1D511E;
L_1D4DDF: ;
    /* 1D4DDF: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1D4DE2: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1D4DE5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4DE7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D4DE9: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D4DEC: jne 0x1d4e17 */
    if (CC_NE(fl)) goto L_1D4E17;
    /* 1D4DEE: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 1D4DF1: cmp ax, 0x80 */
    (void)lf_sub(&fl, LO16(eax), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D4DF5: jae 0x1d4e17 */
    if (CC_AE(fl)) goto L_1D4E17;
    /* 1D4DF7: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1D4DFA: mov eax, ecx */
    eax = ecx;
    /* 1D4DFC: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4DFF: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D4E06: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D4E09: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E0C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1D4E0E: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1D4E10: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1D4E12: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D4E15: xor byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(ecx), 0xFFu, 0x80u));
L_1D4E17: ;
    /* 1D4E17: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1D4E1A: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D4E1D: je 0x1d4e48 */
    if (CC_E(fl)) goto L_1D4E48;
    /* 1D4E1F: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 1D4E22: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E25: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E28: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D4E2B: je 0x1d4e35 */
    if (CC_E(fl)) goto L_1D4E35;
    /* 1D4E2D: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E30: jbe 0x1d4e35 */
    if (CC_BE(fl)) goto L_1D4E35;
    /* 1D4E32: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1D4E35: ;
    /* 1D4E35: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D4E3A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4E3B: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 1D4E3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4E3F: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D4E45: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
L_1D4E48: ;
    /* 1D4E48: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 1D4E4B: sub dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4E4E: mov cl, byte ptr [ebp + 0xb] */
    SET_LO8(ecx, U8((ebp + 0xBu), 0));
L_1D4E51: ;
    /* 1D4E51: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D4E54: movzx esi, byte ptr [edi + 6] */
    esi = U8((edi + 0x6u), 0);
    /* 1D4E58: sub dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4E5B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E5E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E60: cmp dword ptr [ebp - 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E64: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D4E67: ja 0x1d4e70 */
    if (CC_A(fl)) goto L_1D4E70;
    /* 1D4E69: add edx, dword ptr [ebp - 8] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E6C: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D4E70: ;
    /* 1D4E70: test byte ptr [ebp - 2], 2 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFEu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D4E74: je 0x1d4e90 */
    if (CC_E(fl)) goto L_1D4E90;
    /* 1D4E76: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D4E79: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E7C: lea esi, [eax + edi - 0x10] */
    esi = (eax + edi + 0xFFFFFFF0u);
    /* 1D4E80: mov eax, edx */
    eax = edx;
    /* 1D4E82: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E85: lea edi, [eax + edi - 0x10] */
    edi = (eax + edi + 0xFFFFFFF0u);
    /* 1D4E89: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D4E8A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D4E8B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D4E8C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D4E8D: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_1D4E90: ;
    /* 1D4E90: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 1D4E92: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 1D4E95: sub al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), U8((ebp + 0x14u), 0), 0xFFu, 0x80u));
    /* 1D4E98: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E9C: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 1D4E9F: mov byte ptr [edi + 6], al */
    U8((edi + 0x6u), 0) = (uint8_t)(LO8(eax));
    /* 1D4EA2: jne 0x1d4ed1 */
    if (CC_NE(fl)) goto L_1D4ED1;
    /* 1D4EA4: and cl, 0x10 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u));
    /* 1D4EA7: or byte ptr [edi + 5], cl */
    U8((edi + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((edi + 0x5u), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 1D4EAA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D4EAC: mov byte ptr [ebp + 0x1b], cl */
    U8((ebp + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1D4EAF: jne 0x1d4ec1 */
    if (CC_NE(fl)) goto L_1D4EC1;
    /* 1D4EB1: movzx eax, dx */
    eax = LO16(edx);
    /* 1D4EB4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4EB7: mov word ptr [eax + edi + 2], dx */
    U16((eax + edi + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1D4EBC: jmp 0x1d50df */
    goto L_1D50DF;
L_1D4EC1: ;
    /* 1D4EC1: movzx eax, byte ptr [edi + 4] */
    eax = U8((edi + 0x4u), 0);
    /* 1D4EC5: mov eax, dword ptr [ebx + eax*4 + 0x60] */
    eax = U32((ebx + eax * 4 + 0x60u), 0);
    /* 1D4EC9: mov dword ptr [eax + 0x40], edi */
    U32((eax + 0x40u), 0) = (uint32_t)(edi);
    /* 1D4ECC: jmp 0x1d50df */
    goto L_1D50DF;
L_1D4ED1: ;
    /* 1D4ED1: mov esi, edx */
    esi = edx;
    /* 1D4ED3: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4ED6: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4ED8: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1D4EDB: mov word ptr [esi + 2], dx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1D4EDF: mov al, byte ptr [edi + 4] */
    SET_LO8(eax, U8((edi + 0x4u), 0));
    /* 1D4EE2: mov byte ptr [esi + 4], al */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 1D4EE5: je 0x1d4f70 */
    if (CC_E(fl)) goto L_1D4F70;
    /* 1D4EEB: movzx eax, al */
    eax = LO8(eax);
    /* 1D4EEE: mov eax, dword ptr [ebx + eax*4 + 0x60] */
    eax = U32((ebx + eax * 4 + 0x60u), 0);
    /* 1D4EF2: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
    /* 1D4EF5: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D4EF8: mov ax, word ptr [ebp - 8] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF8u), 0));
    /* 1D4EFC: and cl, 0xf8 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF8u, 0xFFu, 0x80u));
    /* 1D4EFF: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 1D4F02: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D4F05: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4F08: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D4F0D: jae 0x1d4f3f */
    if (CC_AE(fl)) goto L_1D4F3F;
    /* 1D4F0F: movzx eax, cx */
    eax = LO16(ecx);
    /* 1D4F12: lea edx, [ebx + eax*8 + 0x180] */
    edx = (ebx + eax * 8 + 0x180u);
    /* 1D4F19: cmp dword ptr [edx], edx */
    (void)lf_sub(&fl, U32((edx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F1B: jne 0x1d4f55 */
    if (CC_NE(fl)) goto L_1D4F55;
    /* 1D4F1D: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4F20: mov eax, ecx */
    eax = ecx;
    /* 1D4F22: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F25: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D4F2C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D4F2F: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F32: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1D4F34: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1D4F36: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1D4F38: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D4F3B: or byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 1D4F3D: jmp 0x1d4f55 */
    goto L_1D4F55;
L_1D4F3F: ;
    /* 1D4F3F: lea eax, [ebx + 0x180] */
    eax = (ebx + 0x180u);
    /* 1D4F45: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1D4F47: jmp 0x1d4f51 */
    goto L_1D4F51;
L_1D4F49: ;
    /* 1D4F49: cmp cx, word ptr [edx - 8] */
    (void)lf_sub(&fl, LO16(ecx), U16((edx + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 1D4F4D: jbe 0x1d4f55 */
    if (CC_BE(fl)) goto L_1D4F55;
    /* 1D4F4F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
L_1D4F51: ;
    /* 1D4F51: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F53: jne 0x1d4f49 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4F49; }
L_1D4F55: ;
    /* 1D4F55: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1D4F58: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1D4F5B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1D4F5D: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D4F60: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D4F62: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1D4F65: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4F68: add dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4F6B: jmp 0x1d50df */
    goto L_1D50DF;
L_1D4F70: ;
    /* 1D4F70: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4F73: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F76: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F78: mov al, byte ptr [edi + 5] */
    SET_LO8(eax, U8((edi + 0x5u), 0));
    /* 1D4F7B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1D4F7D: je 0x1d4ff5 */
    if (CC_E(fl)) goto L_1D4FF5;
    /* 1D4F7F: and cl, 0xef */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xEFu, 0xFFu, 0x80u));
    /* 1D4F82: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D4F85: mov ax, word ptr [ebp - 8] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF8u), 0));
    /* 1D4F89: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 1D4F8C: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4F8F: mov ecx, eax */
    ecx = eax;
    /* 1D4F91: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4F94: mov word ptr [ecx + esi + 2], ax */
    U16((ecx + esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1D4F99: and byte ptr [esi + 5], 0xf8 */
    U8((esi + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x5u), 0) & 0xF8u, 0xFFu, 0x80u));
    /* 1D4F9D: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4FA0: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D4FA5: jae 0x1d4fd6 */
    if (CC_AE(fl)) goto L_1D4FD6;
L_1D4FA7: ;
    /* 1D4FA7: movzx eax, cx */
    eax = LO16(ecx);
    /* 1D4FAA: lea edi, [ebx + eax*8 + 0x180] */
    edi = (ebx + eax * 8 + 0x180u);
    /* 1D4FB1: cmp dword ptr [edi], edi */
    (void)lf_sub(&fl, U32((edi), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4FB3: jne 0x1d50bc */
    if (CC_NE(fl)) goto L_1D50BC;
    /* 1D4FB9: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D4FBC: mov eax, ecx */
    eax = ecx;
    /* 1D4FBE: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4FC1: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D4FC3: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4FC6: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D4FC8: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D4FCF: or byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 1D4FD1: jmp 0x1d50bc */
    goto L_1D50BC;
L_1D4FD6: ;
    /* 1D4FD6: lea eax, [ebx + 0x180] */
    eax = (ebx + 0x180u);
    /* 1D4FDC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1D4FDE: jmp 0x1d4fec */
    goto L_1D4FEC;
L_1D4FE0: ;
    /* 1D4FE0: cmp cx, word ptr [edi - 8] */
    (void)lf_sub(&fl, LO16(ecx), U16((edi + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 1D4FE4: jbe 0x1d50bc */
    if (CC_BE(fl)) goto L_1D50BC;
    /* 1D4FEA: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
L_1D4FEC: ;
    /* 1D4FEC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4FEE: jne 0x1d4fe0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4FE0; }
    /* 1D4FF0: jmp 0x1d50bc */
    goto L_1D50BC;
L_1D4FF5: ;
    /* 1D4FF5: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1D4FF8: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 1D4FFB: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1D4FFE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5000: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D5002: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D5005: jne 0x1d5028 */
    if (CC_NE(fl)) goto L_1D5028;
    /* 1D5007: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 1D500A: cmp ax, 0x80 */
    (void)lf_sub(&fl, LO16(eax), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D500E: jae 0x1d5028 */
    if (CC_AE(fl)) goto L_1D5028;
    /* 1D5010: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1D5013: mov eax, ecx */
    eax = ecx;
    /* 1D5015: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5018: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D501A: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D501D: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D501F: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D5026: xor byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(edx), 0xFFu, 0x80u));
L_1D5028: ;
    /* 1D5028: mov cl, byte ptr [edi + 5] */
    SET_LO8(ecx, U8((edi + 0x5u), 0));
    /* 1D502B: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D502E: je 0x1d5056 */
    if (CC_E(fl)) goto L_1D5056;
    /* 1D5030: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D5033: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5036: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5039: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D503C: je 0x1d5046 */
    if (CC_E(fl)) goto L_1D5046;
    /* 1D503E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5041: jbe 0x1d5046 */
    if (CC_BE(fl)) goto L_1D5046;
    /* 1D5043: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1D5046: ;
    /* 1D5046: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D504B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D504C: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* 1D504F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5050: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D5056: ;
    /* 1D5056: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D5059: sub dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D505C: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D505F: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5062: mov cl, byte ptr [ebp + 0xb] */
    SET_LO8(ecx, U8((ebp + 0xBu), 0));
    /* 1D5065: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5068: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D506B: cmp eax, 0xff00 */
    (void)lf_sub(&fl, eax, 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5070: ja 0x1d50d4 */
    if (CC_A(fl)) goto L_1D50D4;
    /* 1D5072: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1D5075: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 1D5078: jne 0x1d5089 */
    if (CC_NE(fl)) goto L_1D5089;
    /* 1D507A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D507D: mov ecx, eax */
    ecx = eax;
    /* 1D507F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5082: mov word ptr [ecx + esi + 2], ax */
    U16((ecx + esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1D5087: jmp 0x1d5094 */
    goto L_1D5094;
L_1D5089: ;
    /* 1D5089: movzx eax, byte ptr [esi + 4] */
    eax = U8((esi + 0x4u), 0);
    /* 1D508D: mov eax, dword ptr [ebx + eax*4 + 0x60] */
    eax = U32((ebx + eax * 4 + 0x60u), 0);
    /* 1D5091: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
L_1D5094: ;
    /* 1D5094: and byte ptr [esi + 5], 0xf8 */
    U8((esi + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x5u), 0) & 0xF8u, 0xFFu, 0x80u));
    /* 1D5098: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D509B: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D50A0: jb 0x1d4fa7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D4FA7; }
    /* 1D50A6: lea eax, [ebx + 0x180] */
    eax = (ebx + 0x180u);
    /* 1D50AC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1D50AE: jmp 0x1d50b8 */
    goto L_1D50B8;
L_1D50B0: ;
    /* 1D50B0: cmp cx, word ptr [edi - 8] */
    (void)lf_sub(&fl, LO16(ecx), U16((edi + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 1D50B4: jbe 0x1d50bc */
    if (CC_BE(fl)) goto L_1D50BC;
    /* 1D50B6: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
L_1D50B8: ;
    /* 1D50B8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D50BA: jne 0x1d50b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D50B0; }
L_1D50BC: ;
    /* 1D50BC: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1D50BF: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1D50C2: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1D50C4: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D50C7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D50C9: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1D50CC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D50CF: add dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D50D2: jmp 0x1d50dc */
    goto L_1D50DC;
L_1D50D4: ;
    /* 1D50D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D50D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D50D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D50D7: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D50DC: ;
    /* 1D50DC: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_1D50DF: ;
    /* 1D50DF: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1D50E2: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* 1D50E5: je 0x1d510a */
    if (CC_E(fl)) goto L_1D510A;
    /* 1D50E7: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D50EA: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1D50ED: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D50EF: jbe 0x1d510a */
    if (CC_BE(fl)) goto L_1D510A;
    /* 1D50F1: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D50F3: lea edi, [esi + edi + 0x10] */
    edi = (esi + edi + 0x10u);
    /* 1D50F7: mov esi, ecx */
    esi = ecx;
    /* 1D50F9: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D50FC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D50FE: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D5100: mov ecx, esi */
    ecx = esi;
    /* 1D5102: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5105: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D5107: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_1D510A: ;
    /* 1D510A: mov eax, edx */
    eax = edx;
    /* 1D510C: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D510F: xor al, byte ptr [edi + 5] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ U8((edi + 0x5u), 0), 0xFFu, 0x80u));
    /* 1D5112: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5115: and al, 0x1f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1Fu, 0xFFu, 0x80u));
    /* 1D5117: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1D5119: mov byte ptr [edi + 5], al */
    U8((edi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D511C: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1D511E: ;
    /* 1D511E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D511F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1D5120: ;
    /* 1D5120: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D5121: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D5122: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
