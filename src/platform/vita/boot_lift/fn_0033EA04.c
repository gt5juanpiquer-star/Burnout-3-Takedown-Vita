/* 0x0033EA04 — elevado automáticamente de 847 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033C486(void);
extern void fn_0033C8EF(void);
extern void fn_0033D052(void);
extern void fn_0033D5E7(void);
extern void fn_0033DF31(void);
extern void fn_003416F5(void);
extern void fn_00341A80(void);
extern void fn_00341ADC(void);
extern void fn_00341E24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033EA04(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8182);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33EA04: ;
    /* 33EA04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA05: mov ebp, esp */
    ebp = esp;
    /* 33EA07: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA0A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA0B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA0C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33EA0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA10: mov edi, ecx */
    edi = ecx;
    /* 33EA12: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA14: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 33EA16: shr cl, 1 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 33EA18: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 33EA1B: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA1E: je 0x33ea2d */
    if (CC_E(fl)) goto L_33EA2D;
    /* 33EA20: cmp dword ptr [edi + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((edi + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA27: jb 0x33ed4c */
    if (CC_B(fl)) goto L_33ED4C;
L_33EA2D: ;
    /* 33EA2D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA2F: cmp cx, bx */
    (void)lf_sub(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 33EA32: mov eax, 0x98 */
    eax = 0x98u;
    /* 33EA37: jne 0x33ea3c */
    if (CC_NE(fl)) goto L_33EA3C;
    /* 33EA39: add eax, 0x64 */
    eax = lf_add(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
L_33EA3C: ;
    /* 33EA3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA3D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA3E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA3F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA43: push 0x40003 */
    esp -= 4;
    P_U32(esp, 0) = 0x40003u;
    /* 33EA48: push 0x7154454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7154454Eu;
    /* 33EA4D: mov ecx, edi */
    ecx = edi;
    /* 33EA4F: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33EA54: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA56: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33EA59: je 0x33ed4c */
    if (CC_E(fl)) goto L_33ED4C;
    /* 33EA5F: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 33EA61: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33EA63: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA64: mov ecx, esp */
    ecx = esp;
    /* 33EA66: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33EA69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EA6A: mov ecx, edi */
    ecx = edi;
    /* 33EA6C: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33EA71: test byte ptr [esi], 2 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33EA74: je 0x33ebb7 */
    if (CC_E(fl)) goto L_33EBB7;
    /* 33EA7A: mov eax, dword ptr [edi + 0x268] */
    eax = U32((edi + 0x268u), 0);
    /* 33EA80: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 33EA83: mov ax, word ptr [edi + 0x8ce] */
    SET_LO16(eax, U16((edi + 0x8CEu), 0));
    /* 33EA8A: mov word ptr [ebx + 0x14], ax */
    U16((ebx + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 33EA8E: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 33EA94: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EA96: je 0x33eaa4 */
    if (CC_E(fl)) goto L_33EAA4;
    /* 33EA98: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33EA9B: mov ax, word ptr [esi + 0xbc] */
    SET_LO16(eax, U16((esi + 0xBCu), 0));
    /* 33EAA2: jmp 0x33ead3 */
    goto L_33EAD3;
L_33EAA4: ;
    /* 33EAA4: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 33EAAA: mov ecx, dword ptr [edi + 0xaf4] */
    ecx = U32((edi + 0xAF4u), 0);
    /* 33EAB0: cmp eax, dword ptr [ecx + 0xd8] */
    (void)lf_sub(&fl, eax, U32((ecx + 0xD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33EAB6: jne 0x33eac9 */
    if (CC_NE(fl)) goto L_33EAC9;
    /* 33EAB8: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 33EABE: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33EAC1: mov word ptr [ebx + 0x16], 0x20c */
    U16((ebx + 0x16u), 0) = (uint16_t)(0x20Cu);
    /* 33EAC7: jmp 0x33ead7 */
    goto L_33EAD7;
L_33EAC9: ;
    /* 33EAC9: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33EACC: mov ax, word ptr [esi + 0xcc] */
    SET_LO16(eax, U16((esi + 0xCCu), 0));
L_33EAD3: ;
    /* 33EAD3: mov word ptr [ebx + 0x16], ax */
    U16((ebx + 0x16u), 0) = (uint16_t)(LO16(eax));
L_33EAD7: ;
    /* 33EAD7: cmp byte ptr [esi + 2], 3 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 33EADB: jne 0x33ebfa */
    if (CC_NE(fl)) goto L_33EBFA;
    /* 33EAE1: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 33EAE4: cmp al, byte ptr [edi + 0x3c] */
    (void)lf_sub(&fl, LO8(eax), U8((edi + 0x3Cu), 0), 0xFFu, 0x80u);
    /* 33EAE7: jae 0x33ebfa */
    if (CC_AE(fl)) goto L_33EBFA;
    /* 33EAED: mov ecx, dword ptr [edi + 0xaf4] */
    ecx = U32((edi + 0xAF4u), 0);
    /* 33EAF3: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 33EAF9: cmp eax, dword ptr [ecx + 0xd8] */
    (void)lf_sub(&fl, eax, U32((ecx + 0xD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33EAFF: je 0x33ebfa */
    if (CC_E(fl)) goto L_33EBFA;
    /* 33EB05: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EB09: jne 0x33ebfa */
    if (CC_NE(fl)) goto L_33EBFA;
    /* 33EB0F: and word ptr [ebp - 0x34], 0 */
    U16((ebp + 0xFFFFFFCCu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFCCu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33EB14: mov eax, dword ptr [esi + 0xc0] */
    eax = U32((esi + 0xC0u), 0);
    /* 33EB1A: mov word ptr [ebp - 0x38], 0x5804 */
    U16((ebp + 0xFFFFFFC8u), 0) = (uint16_t)(0x5804u);
    /* 33EB20: mov word ptr [ebp - 0x36], 0x2e */
    U16((ebp + 0xFFFFFFCAu), 0) = (uint16_t)(0x2Eu);
    /* 33EB26: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 33EB28: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* 33EB2B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 33EB2E: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 33EB31: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 33EB34: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 33EB37: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 33EB3A: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* 33EB3D: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 33EB40: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 33EB43: mov edx, dword ptr [ecx + 0xd8] */
    edx = U32((ecx + 0xD8u), 0);
    /* 33EB49: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 33EB4C: lea edx, [edi + 0x91e] */
    edx = (edi + 0x91Eu);
    /* 33EB52: cmp word ptr [edx], 0 */
    (void)lf_sub(&fl, U16((edx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33EB56: je 0x33eb61 */
    if (CC_E(fl)) goto L_33EB61;
    /* 33EB58: test byte ptr [edi + 0x8cd], 1 */
    (void)lf_logic(&fl, U8((edi + 0x8CDu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33EB5F: jne 0x33eb67 */
    if (CC_NE(fl)) goto L_33EB67;
L_33EB61: ;
    /* 33EB61: lea edx, [ecx + 0xdc] */
    edx = (ecx + 0xDCu);
L_33EB67: ;
    /* 33EB67: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* 33EB6A: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33EB6C: mov word ptr [ebp - 0x18], cx */
    U16((ebp + 0xFFFFFFE8u), 0) = (uint16_t)(LO16(ecx));
    /* 33EB70: lea ecx, [ebp - 0x16] */
    ecx = (ebp + 0xFFFFFFEAu);
    /* 33EB73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EB74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33EB76: lea ecx, [ebp - 0xa] */
    ecx = (ebp + 0xFFFFFFF6u);
    /* 33EB79: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EB7A: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 33EB7C: lea ecx, [ebp - 0x38] */
    ecx = (ebp + 0xFFFFFFC8u);
    /* 33EB7F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EB80: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33EB82: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EB85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EB86: mov word ptr [ebp - 0x32], 1 */
    U16((ebp + 0xFFFFFFCEu), 0) = (uint16_t)(0x1u);
    /* 33EB8C: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33EB91: movzx eax, word ptr [ebp - 0x36] */
    eax = U16((ebp + 0xFFFFFFCAu), 0);
    /* 33EB95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EB96: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 33EB99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EB9A: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33EB9C: add esi, 0xd4 */
    esi = lf_add(&fl, esi, 0xD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EBA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EBA3: push 0x5304 */
    esp -= 4;
    P_U32(esp, 0) = 0x5304u;
    /* 33EBA8: push dword ptr [edi + 0xaf4] */
    { uint32_t lf_v = U32((edi + 0xAF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EBAE: mov ecx, edi */
    ecx = edi;
    /* 33EBB0: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33EBB5: jmp 0x33ebfa */
    goto L_33EBFA;
L_33EBB7: ;
    /* 33EBB7: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33EBBA: or byte ptr [ecx + 0xb], 4 */
    U8((ecx + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 33EBBE: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 33EBC3: add esi, 0xce */
    esi = lf_add(&fl, esi, 0xCEu, 0xFFFFFFFFu, 0x80000000u);
    /* 33EBC9: mov edi, eax */
    edi = eax;
    /* 33EBCB: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33EBCC: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33EBCE: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33EBD1: add esi, 0x1e0 */
    esi = lf_add(&fl, esi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EBD7: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 33EBDA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33EBDB: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33EBDD: mov word ptr [eax + 0xc], 8 */
    U16((eax + 0xCu), 0) = (uint16_t)(0x8u);
    /* 33EBE3: mov eax, 0x1000000 */
    eax = 0x1000000u;
    /* 33EBE8: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 33EBEB: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33EBEE: mov word ptr [ebx + 0x14], 0x20c */
    U16((ebx + 0x14u), 0) = (uint16_t)(0x20Cu);
    /* 33EBF4: mov word ptr [ebx + 0x16], 0x20c */
    U16((ebx + 0x16u), 0) = (uint16_t)(0x20Cu);
L_33EBFA: ;
    /* 33EBFA: and dword ptr [ebx + 0x1c], 0 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33EBFE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33EC01: mov edx, dword ptr [esi + 0xc0] */
    edx = U32((esi + 0xC0u), 0);
    /* 33EC07: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EC0A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33EC0C: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 33EC0E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33EC0F: mov edi, ebx */
    edi = ebx;
    /* 33EC11: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33EC13: and word ptr [ebx + 4], ax */
    U16((ebx + 0x4u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x4u), 0) & LO16(eax), 0xFFFFu, 0x8000u));
    /* 33EC17: mov word ptr [ebx + 2], 0x80 */
    U16((ebx + 0x2u), 0) = (uint16_t)(0x80u);
    /* 33EC1D: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 33EC1F: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 33EC22: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 33EC25: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 33EC28: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 33EC2B: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33EC2E: lea eax, [edx + 0xae0] */
    eax = (edx + 0xAE0u);
    /* 33EC34: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33EC36: mov dword ptr [ebx + 0x28], ecx */
    U32((ebx + 0x28u), 0) = (uint32_t)(ecx);
    /* 33EC39: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 33EC3C: mov dword ptr [ebx + 0x2c], ecx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 33EC3F: add dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 33EC42: adc dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((eax + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33EC46: cmp byte ptr [esi + 2], 3 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 33EC4A: jne 0x33ec7e */
    if (CC_NE(fl)) goto L_33EC7E;
    /* 33EC4C: mov word ptr [ebx], 0x5800 */
    U16((ebx), 0) = (uint16_t)(0x5800u);
    /* 33EC51: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 33EC54: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33EC57: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 33EC5A: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 33EC5D: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 33EC60: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 33EC63: lea eax, [ebx + 0x38] */
    eax = (ebx + 0x38u);
    /* 33EC66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EC67: mov ecx, edx */
    ecx = edx;
    /* 33EC69: call 0x33d052 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033D052)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33EC6E: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33EC70: add esi, 0xc4 */
    esi = lf_add(&fl, esi, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EC76: lea edi, [ebx + 0x5c] */
    edi = (ebx + 0x5Cu);
    /* 33EC79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33EC7A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33EC7C: jmp 0x33ecc0 */
    goto L_33ECC0;
L_33EC7E: ;
    /* 33EC7E: mov word ptr [ebx], 0x5801 */
    U16((ebx), 0) = (uint16_t)(0x5801u);
    /* 33EC83: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 33EC86: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33EC89: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 33EC8C: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 33EC8F: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 33EC92: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 33EC95: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 33EC98: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 33EC9B: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 33EC9E: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 33ECA1: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 33ECA4: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33ECA6: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 33ECA9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33ECAA: add esi, 0xc4 */
    esi = lf_add(&fl, esi, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33ECB0: lea edi, [ebx + 0x38] */
    edi = (ebx + 0x38u);
    /* 33ECB3: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 33ECB6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33ECB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ECB9: mov ecx, edx */
    ecx = edx;
    /* 33ECBB: call 0x33d052 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033D052)(ecx, P_U32(esp, 0));
    esp += 4;
L_33ECC0: ;
    /* 33ECC0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33ECC3: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 33ECC5: lea esi, [ebx + 0x30] */
    esi = (ebx + 0x30u);
    /* 33ECC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ECC9: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33ECCE: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33ECD1: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 33ECD3: lea eax, [ebx + 0x38] */
    eax = (ebx + 0x38u);
    /* 33ECD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ECD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ECD8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 33ECDB: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33ECDD: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 33ECE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ECE1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33ECE3: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33ECE8: movzx edx, word ptr [ebx + 2] */
    edx = U16((ebx + 0x2u), 0);
    /* 33ECEC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33ECEF: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ECF1: test byte ptr [eax], 2 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33ECF4: je 0x33ecfa */
    if (CC_E(fl)) goto L_33ECFA;
    /* 33ECF6: mov edx, ebx */
    edx = ebx;
    /* 33ECF8: jmp 0x33ed16 */
    goto L_33ED16;
L_33ECFA: ;
    /* 33ECFA: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33ECFC: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED02: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 33ED05: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33ED06: mov word ptr [edx], 0x5880 */
    U16((edx), 0) = (uint16_t)(0x5880u);
    /* 33ED0B: mov word ptr [edx + 2], 0x64 */
    U16((edx + 0x2u), 0) = (uint16_t)(0x64u);
    /* 33ED11: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33ED13: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_33ED16: ;
    /* 33ED16: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* 33ED1A: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33ED1C: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED1E: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 33ED21: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED22: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED26: mov word ptr [eax], 0x5881 */
    U16((eax), 0) = (uint16_t)(0x5881u);
    /* 33ED2B: mov word ptr [eax + 2], 0x18 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x18u);
    /* 33ED31: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED34: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED35: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33ED37: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED3B: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33ED40: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33ED43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED44: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED47: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33ED4C: ;
    /* 33ED4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33ED4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33ED4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33ED4F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33ED50: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
