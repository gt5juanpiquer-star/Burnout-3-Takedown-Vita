/* 0x003029EF — elevado automáticamente de 606 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003033A0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003029EF(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7479);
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3029EF: ;
    /* 3029EF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3029F0: mov ebp, esp */
    ebp = esp;
    /* 3029F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3029F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3029F4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3029F7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3029F9: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3029FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3029FC: je 0x302c43 */
    if (CC_E(fl)) goto L_302C43;
    /* 302A02: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 302A05: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302A07: je 0x302c43 */
    if (CC_E(fl)) goto L_302C43;
    /* 302A0D: cmp dword ptr [esi + 0x98], ebx */
    (void)lf_sub(&fl, U32((esi + 0x98u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302A13: jne 0x302a2d */
    if (CC_NE(fl)) goto L_302A2D;
    /* 302A15: mov word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(LO16(ebx));
    /* 302A18: mov word ptr [edi + 2], bx */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(ebx));
    /* 302A1C: mov word ptr [edi + 4], bx */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 302A20: mov word ptr [edi + 6], bx */
    U16((edi + 0x6u), 0) = (uint16_t)(LO16(ebx));
    /* 302A24: mov word ptr [edi + 8], bx */
    U16((edi + 0x8u), 0) = (uint16_t)(LO16(ebx));
    /* 302A28: jmp 0x302c3f */
    goto L_302C3F;
L_302A2D: ;
    /* 302A2D: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 302A30: cmp cx, bx */
    (void)lf_sub(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 302A33: jle 0x302a81 */
    if (CC_LE(fl)) goto L_302A81;
    /* 302A35: mov edx, dword ptr [edi + 0xa] */
    edx = U32((edi + 0xAu), 0);
    /* 302A38: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302A3A: je 0x302a77 */
    if (CC_E(fl)) goto L_302A77;
    /* 302A3C: mov ax, word ptr [esi + 0x9c] */
    SET_LO16(eax, U16((esi + 0x9Cu), 0));
    /* 302A43: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 302A46: jbe 0x302a6d */
    if (CC_BE(fl)) goto L_302A6D;
    /* 302A48: movzx eax, ax */
    eax = LO16(eax);
    /* 302A4B: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 302A4E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 302A50: mov ebx, eax */
    ebx = eax;
    /* 302A52: jl 0x302a56 */
    if (CC_L(fl)) goto L_302A56;
    /* 302A54: mov ebx, ecx */
    ebx = ecx;
L_302A56: ;
    /* 302A56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302A57: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302A58: push dword ptr [esi + 0x98] */
    { uint32_t lf_v = U32((esi + 0x98u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302A5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302A5F: call 0x3033a0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003033A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 302A64: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302A66: je 0x302a77 */
    if (CC_E(fl)) goto L_302A77;
    /* 302A68: jmp 0x302c26 */
    goto L_302C26;
L_302A6D: ;
    /* 302A6D: mov byte ptr [edx + 1], 0 */
    U8((edx + 0x1u), 0) = (uint8_t)(0x0u);
    /* 302A71: mov eax, dword ptr [edi + 0xa] */
    eax = U32((edi + 0xAu), 0);
    /* 302A74: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_302A77: ;
    /* 302A77: mov ax, word ptr [esi + 0x9c] */
    SET_LO16(eax, U16((esi + 0x9Cu), 0));
    /* 302A7E: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
L_302A81: ;
    /* 302A81: mov dx, word ptr [edi + 2] */
    SET_LO16(edx, U16((edi + 0x2u), 0));
    /* 302A85: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 302A88: jle 0x302ae4 */
    if (CC_LE(fl)) goto L_302AE4;
    /* 302A8A: mov eax, dword ptr [edi + 0xe] */
    eax = U32((edi + 0xEu), 0);
    /* 302A8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302A8F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 302A92: je 0x302ad9 */
    if (CC_E(fl)) goto L_302AD9;
    /* 302A94: mov cx, word ptr [esi + 0x9e] */
    SET_LO16(ecx, U16((esi + 0x9Eu), 0));
    /* 302A9B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 302A9E: jbe 0x302acf */
    if (CC_BE(fl)) goto L_302ACF;
    /* 302AA0: movzx eax, word ptr [esi + 0x9c] */
    eax = U16((esi + 0x9Cu), 0);
    /* 302AA7: add eax, dword ptr [esi + 0x98] */
    eax = lf_add(&fl, eax, U32((esi + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302AAD: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 302AB0: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 302AB3: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302AB5: mov ebx, ecx */
    ebx = ecx;
    /* 302AB7: jl 0x302abb */
    if (CC_L(fl)) goto L_302ABB;
    /* 302AB9: mov ebx, edx */
    ebx = edx;
L_302ABB: ;
    /* 302ABB: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302ABE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302ABF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302AC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302AC1: call 0x3033a0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003033A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 302AC6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302AC8: je 0x302ad9 */
    if (CC_E(fl)) goto L_302AD9;
    /* 302ACA: jmp 0x302c26 */
    goto L_302C26;
L_302ACF: ;
    /* 302ACF: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 302AD3: mov eax, dword ptr [edi + 0xe] */
    eax = U32((edi + 0xEu), 0);
    /* 302AD6: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_302AD9: ;
    /* 302AD9: mov ax, word ptr [esi + 0x9e] */
    SET_LO16(eax, U16((esi + 0x9Eu), 0));
    /* 302AE0: mov word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(eax));
L_302AE4: ;
    /* 302AE4: mov dx, word ptr [edi + 4] */
    SET_LO16(edx, U16((edi + 0x4u), 0));
    /* 302AE8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 302AEB: jle 0x302b50 */
    if (CC_LE(fl)) goto L_302B50;
    /* 302AED: mov eax, dword ptr [edi + 0x12] */
    eax = U32((edi + 0x12u), 0);
    /* 302AF0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302AF2: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 302AF5: je 0x302b45 */
    if (CC_E(fl)) goto L_302B45;
    /* 302AF7: mov cx, word ptr [esi + 0xa0] */
    SET_LO16(ecx, U16((esi + 0xA0u), 0));
    /* 302AFE: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 302B01: jbe 0x302b3b */
    if (CC_BE(fl)) goto L_302B3B;
    /* 302B03: movzx ebx, word ptr [esi + 0x9c] */
    ebx = U16((esi + 0x9Cu), 0);
    /* 302B0A: movzx eax, word ptr [esi + 0x9e] */
    eax = U16((esi + 0x9Eu), 0);
    /* 302B11: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302B13: add eax, dword ptr [esi + 0x98] */
    eax = lf_add(&fl, eax, U32((esi + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302B19: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 302B1C: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 302B1F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302B21: mov ebx, ecx */
    ebx = ecx;
    /* 302B23: jl 0x302b27 */
    if (CC_L(fl)) goto L_302B27;
    /* 302B25: mov ebx, edx */
    ebx = edx;
L_302B27: ;
    /* 302B27: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302B2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302B2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302B2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302B2D: call 0x3033a0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003033A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 302B32: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302B34: je 0x302b45 */
    if (CC_E(fl)) goto L_302B45;
    /* 302B36: jmp 0x302c26 */
    goto L_302C26;
L_302B3B: ;
    /* 302B3B: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 302B3F: mov eax, dword ptr [edi + 0x12] */
    eax = U32((edi + 0x12u), 0);
    /* 302B42: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_302B45: ;
    /* 302B45: mov ax, word ptr [esi + 0xa0] */
    SET_LO16(eax, U16((esi + 0xA0u), 0));
    /* 302B4C: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
L_302B50: ;
    /* 302B50: mov dx, word ptr [edi + 6] */
    SET_LO16(edx, U16((edi + 0x6u), 0));
    /* 302B54: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 302B57: jle 0x302bc2 */
    if (CC_LE(fl)) goto L_302BC2;
    /* 302B59: mov eax, dword ptr [edi + 0x16] */
    eax = U32((edi + 0x16u), 0);
    /* 302B5C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302B5E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 302B61: je 0x302bb7 */
    if (CC_E(fl)) goto L_302BB7;
    /* 302B63: mov cx, word ptr [esi + 0xa2] */
    SET_LO16(ecx, U16((esi + 0xA2u), 0));
    /* 302B6A: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 302B6D: jbe 0x302bad */
    if (CC_BE(fl)) goto L_302BAD;
    /* 302B6F: movzx ebx, word ptr [esi + 0x9e] */
    ebx = U16((esi + 0x9Eu), 0);
    /* 302B76: movzx eax, word ptr [esi + 0xa0] */
    eax = U16((esi + 0xA0u), 0);
    /* 302B7D: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302B7F: movzx ebx, word ptr [esi + 0x9c] */
    ebx = U16((esi + 0x9Cu), 0);
    /* 302B86: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302B88: add eax, dword ptr [esi + 0x98] */
    eax = lf_add(&fl, eax, U32((esi + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302B8E: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 302B91: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 302B94: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302B96: mov ebx, ecx */
    ebx = ecx;
    /* 302B98: jl 0x302b9c */
    if (CC_L(fl)) goto L_302B9C;
    /* 302B9A: mov ebx, edx */
    ebx = edx;
L_302B9C: ;
    /* 302B9C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302B9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302BA0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302BA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302BA2: call 0x3033a0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003033A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 302BA7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302BA9: je 0x302bb7 */
    if (CC_E(fl)) goto L_302BB7;
    /* 302BAB: jmp 0x302c26 */
    goto L_302C26;
L_302BAD: ;
    /* 302BAD: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 302BB1: mov eax, dword ptr [edi + 0x16] */
    eax = U32((edi + 0x16u), 0);
    /* 302BB4: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_302BB7: ;
    /* 302BB7: mov ax, word ptr [esi + 0xa2] */
    SET_LO16(eax, U16((esi + 0xA2u), 0));
    /* 302BBE: mov word ptr [edi + 6], ax */
    U16((edi + 0x6u), 0) = (uint16_t)(LO16(eax));
L_302BC2: ;
    /* 302BC2: mov dx, word ptr [edi + 8] */
    SET_LO16(edx, U16((edi + 0x8u), 0));
    /* 302BC6: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 302BC9: jle 0x302c3f */
    if (CC_LE(fl)) goto L_302C3F;
    /* 302BCB: mov eax, dword ptr [edi + 0x1a] */
    eax = U32((edi + 0x1Au), 0);
    /* 302BCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302BD0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 302BD3: je 0x302c34 */
    if (CC_E(fl)) goto L_302C34;
    /* 302BD5: mov cx, word ptr [esi + 0xa4] */
    SET_LO16(ecx, U16((esi + 0xA4u), 0));
    /* 302BDC: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 302BDF: jbe 0x302c2a */
    if (CC_BE(fl)) goto L_302C2A;
    /* 302BE1: movzx ebx, word ptr [esi + 0xa0] */
    ebx = U16((esi + 0xA0u), 0);
    /* 302BE8: movzx eax, word ptr [esi + 0xa2] */
    eax = U16((esi + 0xA2u), 0);
    /* 302BEF: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302BF1: movzx ebx, word ptr [esi + 0x9e] */
    ebx = U16((esi + 0x9Eu), 0);
    /* 302BF8: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302BFA: movzx ebx, word ptr [esi + 0x9c] */
    ebx = U16((esi + 0x9Cu), 0);
    /* 302C01: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302C03: add eax, dword ptr [esi + 0x98] */
    eax = lf_add(&fl, eax, U32((esi + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302C09: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 302C0C: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 302C0F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302C11: mov ebx, ecx */
    ebx = ecx;
    /* 302C13: jl 0x302c17 */
    if (CC_L(fl)) goto L_302C17;
    /* 302C15: mov ebx, edx */
    ebx = edx;
L_302C17: ;
    /* 302C17: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302C1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302C1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302C1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302C1D: call 0x3033a0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003033A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 302C22: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302C24: je 0x302c34 */
    if (CC_E(fl)) goto L_302C34;
L_302C26: ;
    /* 302C26: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 302C28: jmp 0x302c45 */
    goto L_302C45;
L_302C2A: ;
    /* 302C2A: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 302C2E: mov eax, dword ptr [edi + 0x1a] */
    eax = U32((edi + 0x1Au), 0);
    /* 302C31: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_302C34: ;
    /* 302C34: mov ax, word ptr [esi + 0xa4] */
    SET_LO16(eax, U16((esi + 0xA4u), 0));
    /* 302C3B: mov word ptr [edi + 8], ax */
    U16((edi + 0x8u), 0) = (uint16_t)(LO16(eax));
L_302C3F: ;
    /* 302C3F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302C41: jmp 0x302c46 */
    goto L_302C46;
L_302C43: ;
    /* 302C43: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_302C45: ;
    /* 302C45: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_302C46: ;
    /* 302C46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 302C47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302C48: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 302C49: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 302C4A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
