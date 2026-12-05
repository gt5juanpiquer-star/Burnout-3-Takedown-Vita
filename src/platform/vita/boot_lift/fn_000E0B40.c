/* 0x000E0B40 — elevado automáticamente de 677 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D6A70(void);
extern void fn_00141350(void);
extern void fn_00157E80(void);
extern void fn_00158280(void);
extern void fn_001585A0(void);
extern void fn_00158980(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E0B40(uint32_t ebx)
{
    XB_COV(2768);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_E0B40: ;
    /* E0B40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0B41: mov ebp, esp */
    ebp = esp;
    /* E0B43: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* E0B46: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* E0B4A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E0B4D: lea ecx, [eax + 0xa] */
    ecx = (eax + 0xAu);
    /* E0B50: lea edx, [eax + 0xd] */
    edx = (eax + 0xDu);
    /* E0B53: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* E0B56: lea ecx, [eax + 0xb] */
    ecx = (eax + 0xBu);
    /* E0B59: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* E0B5C: mov edx, dword ptr [ebx + 0x300] */
    edx = U32((ebx + 0x300u), 0);
    /* E0B62: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E0B65: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* E0B68: mov ecx, dword ptr [edx*8 + 0x39e2f8] */
    ecx = U32((edx * 8 + 0x39E2F8u), 0);
    /* E0B6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0B70: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* E0B76: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* E0B79: mov eax, dword ptr [edx*8 + 0x39e2fc] */
    eax = U32((edx * 8 + 0x39E2FCu), 0);
    /* E0B80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E0B82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0B83: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* E0B86: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* E0B8B: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* E0B90: ja 0xe0baa */
    if (CC_A(fl)) goto L_E0BAA;
    /* E0B92: jb 0xe0b99 */
    if (CC_B(fl)) goto L_E0B99;
    /* E0B94: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E0B97: jae 0xe0baa */
    if (CC_AE(fl)) goto L_E0BAA;
L_E0B99: ;
    /* E0B99: mov eax, dword ptr [ecx*4 + 0x3ed4c8] */
    eax = U32((ecx * 4 + 0x3ED4C8u), 0);
    /* E0BA0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0BA2: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E0BA5: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* E0BA8: jmp 0xe0bad */
    goto L_E0BAD;
L_E0BAA: ;
    /* E0BAA: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
L_E0BAD: ;
    /* E0BAD: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E0BB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E0BB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E0BB6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E0BBB: push 0x3e23d70a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E23D70Au;
    /* E0BC0: push 0xbcdf4d7a */
    esp -= 4;
    P_U32(esp, 0) = 0xBCDF4D7Au;
    /* E0BC5: push 0x44ac0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x44AC0000u;
    /* E0BCA: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* E0BCD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E0BD2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* E0BD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0BD6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E0BDB: lea edi, [ebx + 0x40] */
    edi = (ebx + 0x40u);
    /* E0BDE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E0BE3: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* E0BE5: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E0BE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0BE9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E0BEE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E0BF3: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* E0BF6: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* E0BF9: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* E0BFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0BFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0BFE: mov byte ptr [edi + 0xc], 0 */
    U8((edi + 0xCu), 0) = (uint8_t)(0x0u);
    /* E0C02: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E0C07: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0C08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0C09: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* E0C0E: mov dl, byte ptr [0x754ba8] */
    SET_LO8(edx, U8(0x00754BA8u, 0));
    /* E0C14: mov ecx, 1 */
    ecx = 0x1u;
    /* E0C19: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0C1C: test cl, dl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(edx), 0xFFu, 0x80u);
    /* E0C1E: jne 0xe0c26 */
    if (CC_NE(fl)) goto L_E0C26;
    /* E0C20: or dword ptr [0x754ba8], ecx */
    U32(0x00754BA8u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00754BA8u, 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
L_E0C26: ;
    /* E0C26: movss xmm0, dword ptr [eax*8 + 0x39f980] */
    xm0.u[0] = U32((eax * 8 + 0x39F980u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0C2F: movzx ecx, word ptr [0x5505b0] */
    ecx = U16(0x005505B0u, 0);
    /* E0C36: movss dword ptr [0x754ba0], xmm0 */
    U32(0x00754BA0u, 0) = xm0.u[0];
    /* E0C3E: movss xmm0, dword ptr [eax*8 + 0x39f984] */
    xm0.u[0] = U32((eax * 8 + 0x39F984u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0C47: mov edx, dword ptr [0x754ba0] */
    edx = U32(0x00754BA0u, 0);
    /* E0C4D: movss dword ptr [0x754ba4], xmm0 */
    U32(0x00754BA4u, 0) = xm0.u[0];
    /* E0C55: mov eax, dword ptr [0x754ba4] */
    eax = U32(0x00754BA4u, 0);
    /* E0C5A: add ecx, 0xb */
    ecx = lf_add(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* E0C5D: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* E0C60: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0C63: mov eax, dword ptr [ecx + ebx] */
    eax = U32((ecx + ebx), 0);
    /* E0C66: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* E0C6B: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* E0C6E: call 0x1585a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001585A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* E0C73: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E0C79: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* E0C7C: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* E0C7F: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* E0C82: movss xmm2, dword ptr [0x3b1c40] */
    xm2.u[0] = U32(0x003B1C40u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E0C8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0C8B: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E0C90: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* E0C93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0C94: mov ecx, eax */
    ecx = eax;
    /* E0C96: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E0C9B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0C9C: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E0CA1: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* E0CA4: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* E0CA7: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* E0CAA: call 0xd6a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000D6A70)(ecx, edi, xm0.f[0]);
    /* E0CAF: movzx edx, word ptr [0x5505b0] */
    edx = U16(0x005505B0u, 0);
    /* E0CB6: add edx, 0xb */
    edx = lf_add(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* E0CB9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0CBC: mov esi, dword ptr [edx + ebx] */
    esi = U32((edx + ebx), 0);
    /* E0CBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0CC0: call 0x158280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158280)(P_U32(esp, 0));
    /* E0CC5: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* E0CCB: mov dl, byte ptr [0x550c46] */
    SET_LO8(edx, U8(0x00550C46u, 0));
    /* E0CD1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0CD4: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E0CD7: jne 0xe0ce0 */
    if (CC_NE(fl)) goto L_E0CE0;
    /* E0CD9: mov edi, 3 */
    edi = 0x3u;
    /* E0CDE: jmp 0xe0cf6 */
    goto L_E0CF6;
L_E0CE0: ;
    /* E0CE0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E0CE2: jne 0xe0cee */
    if (CC_NE(fl)) goto L_E0CEE;
    /* E0CE4: movsx edi, byte ptr [esi + ecx + 0x386] */
    edi = SX8(U8((esi + ecx + 0x386u), 0));
    /* E0CEC: jmp 0xe0cf6 */
    goto L_E0CF6;
L_E0CEE: ;
    /* E0CEE: movsx edi, byte ptr [esi + ecx + 0x3cf] */
    edi = SX8(U8((esi + ecx + 0x3CFu), 0));
L_E0CF6: ;
    /* E0CF6: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E0CF9: jne 0xe0cff */
    if (CC_NE(fl)) goto L_E0CFF;
    /* E0CFB: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* E0CFD: jmp 0xe0d1b */
    goto L_E0D1B;
L_E0CFF: ;
    /* E0CFF: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E0D01: jne 0xe0d10 */
    if (CC_NE(fl)) goto L_E0D10;
    /* E0D03: mov cl, byte ptr [esi + 0x44d3df] */
    SET_LO8(ecx, U8((esi + 0x44D3DFu), 0));
    /* E0D09: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E0D0B: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* E0D0E: jmp 0xe0d23 */
    goto L_E0D23;
L_E0D10: ;
    /* E0D10: mov cl, byte ptr [esi + 0x44d428] */
    SET_LO8(ecx, U8((esi + 0x44D428u), 0));
    /* E0D16: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E0D18: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
L_E0D1B: ;
    /* E0D1B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E0D1D: jne 0xe0ddf */
    if (CC_NE(fl)) goto L_E0DDF;
L_E0D23: ;
    /* E0D23: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E0D25: je 0xe0ddf */
    if (CC_E(fl)) goto L_E0DDF;
    /* E0D2B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E0D2D: jne 0xe0ddf */
    if (CC_NE(fl)) goto L_E0DDF;
    /* E0D33: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* E0D36: or ecx, dword ptr [eax + 0x14] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E0D39: je 0xe0d40 */
    if (CC_E(fl)) goto L_E0D40;
    /* E0D3B: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E0D3E: jne 0xe0d52 */
    if (CC_NE(fl)) goto L_E0D52;
L_E0D40: ;
    /* E0D40: cmp dword ptr [eax + 0x30], 2 */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E0D44: jne 0xe0ddf */
    if (CC_NE(fl)) goto L_E0DDF;
    /* E0D4A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E0D4C: jg 0xe0ddf */
    if (CC_G(fl)) goto L_E0DDF;
L_E0D52: ;
    /* E0D52: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* E0D55: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* E0D58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0D59: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E0D5E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E0D63: mov dword ptr [ebx + 0x84], eax */
    U32((ebx + 0x84u), 0) = (uint32_t)(eax);
    /* E0D69: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* E0D6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0D6D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E0D72: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E0D77: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0D7F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E0D81: lea edx, [ebp - 0x28] */
    edx = (ebp + 0xFFFFFFD8u);
    /* E0D84: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0D85: mov dword ptr [ebx + 0x80], eax */
    U32((ebx + 0x80u), 0) = (uint32_t)(eax);
    /* E0D8B: mov byte ptr [ebx + 0xa2], 0 */
    U8((ebx + 0xA2u), 0) = (uint8_t)(0x0u);
    /* E0D92: mov ecx, dword ptr [0x4648d4] */
    ecx = U32(0x004648D4u, 0);
    /* E0D98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0D99: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E0D9E: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* E0DA3: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* E0DA8: movss xmm0, dword ptr [0x38a078] */
    xm0.u[0] = U32(0x0038A078u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0DB0: lea edx, [ebp - 0x30] */
    edx = (ebp + 0xFFFFFFD0u);
    /* E0DB3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0DB4: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* E0DB9: movss xmm0, dword ptr [0x3b241c] */
    xm0.u[0] = U32(0x003B241Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0DC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0DC2: lea edx, [ebp - 0x20] */
    edx = (ebp + 0xFFFFFFE0u);
    /* E0DC5: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* E0DC8: lea edi, [ebp - 0x30] */
    edi = (ebp + 0xFFFFFFD0u);
    /* E0DCB: movss dword ptr [ebp - 0x28], xmm7 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm7.u[0];
    /* E0DD0: movss dword ptr [ebp - 0x24], xmm7 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm7.u[0];
    /* E0DD5: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* E0DDA: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_E0DDF: ;
    /* E0DDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E0DE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E0DE1: mov esp, ebp */
    esp = ebp;
    /* E0DE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E0DE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
