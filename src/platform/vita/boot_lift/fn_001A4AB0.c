/* 0x001A4AB0 — elevado automáticamente de 3744 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `0x001A74C5 .. 0x001A755A` | `[ecx+0xCC .. +0xEC]` | the `FUN_001A4710` instance (`obj+0x70`) | || `FUN_001A4710` passes `obj+0x70`, so `+0xCC` is too.) */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern void fn_000116E0(void);
extern void fn_00013D60(void);
extern void fn_000305E0(void);
extern void fn_00031700(void);
extern void fn_000318A0(void);
extern void fn_00031A10(void);
extern void fn_00040CF0(void);
extern void fn_00188010(void);
extern void fn_0019D7A0(void);
extern void fn_0019DAB0(void);
extern void fn_001A4830(void);
extern void fn_001A48E0(void);
extern void fn_001A5970(void);
extern void fn_001B0A80(void);
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001A4AB0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3746);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4016), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 4016 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1A4AB0: ;
    /* 1A4AB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4AB1: mov ebp, esp */
    ebp = esp;
    /* 1A4AB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4AB6: sub esp, 0xe74 */
    esp = lf_sub(&fl, esp, 0xE74u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4ABC: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 1A4AC1: mov ecx, dword ptr [eax + 0x68] */
    ecx = U32((eax + 0x68u), 0);
    /* 1A4AC4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A4AC7: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A4ACF: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1A4AD2: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1A4AD6: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4AD9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4ADA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4ADB: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1A4ADD: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 1A4AE1: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1A4AE4: mov dword ptr [esp + 0x50], esi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(esi);
    /* 1A4AE8: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 1A4AEB: mov dword ptr [esp + 0x54], esi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(esi);
    /* 1A4AEF: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 1A4AF2: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 1A4AF6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1A4AF9: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1A4AFB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4AFD: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4AFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4B00: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 1A4B09: movss dword ptr [esp + 0x84], xmm1 */
    P_U32((esp + 0x84u), 0) = xm1.u[0];
    /* 1A4B12: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 1A4B1B: je 0x1a5965 */
    if (CC_E(fl)) goto L_1A5965;
    /* 1A4B21: mov cl, byte ptr [0x4d658d] */
    SET_LO8(ecx, U8(0x004D658Du, 0));
    /* 1A4B27: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A4B29: je 0x1a5965 */
    if (CC_E(fl)) goto L_1A5965;
    /* 1A4B2F: movss xmm0, dword ptr [0x4d65a8] */
    xm0.u[0] = lf_f2u(xb_pf(22, xb_u2f(U32(0x004D65A8u, 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 1A4B37: mulss xmm0, dword ptr [eax + 0x90] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x90u), 0);
    /* 1A4B3F: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1A4B43: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1A4B49: movss xmm0, dword ptr [0x4d65a4] */
    xm0.u[0] = lf_f2u(xb_pf(23, xb_u2f(U32(0x004D65A4u, 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 1A4B51: mulss xmm0, dword ptr [eax + 0x90] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x90u), 0);
    /* 1A4B59: mov eax, edx */
    eax = edx;
    /* 1A4B5B: imul edx, edx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A4B61: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A4B67: movsx ecx, byte ptr [eax + 0x73bf3c] */
    ecx = SX8(U8((eax + 0x73BF3Cu), 0));
    /* 1A4B6E: lea edi, [edx + 0x739b78] */
    edi = (edx + 0x739B78u);
    /* 1A4B74: lea edx, [esp + 0x180] */
    edx = (esp + 0x180u);
    /* 1A4B7B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4B7C: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1A4B80: push 0x1a47c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A47C0u;
    /* 1A4B85: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1A4B8B: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A4B8F: mov dword ptr [esp + 0xb38], ebx */
    P_U32((esp + 0xB38u), 0) = (uint32_t)(ebx);
    /* 1A4B96: mov dword ptr [esp + 0x488], ebx */
    P_U32((esp + 0x488u), 0) = (uint32_t)(ebx);
    /* 1A4B9D: mov dword ptr [esp + 0x54c], ebx */
    P_U32((esp + 0x54Cu), 0) = (uint32_t)(ebx);
    /* 1A4BA4: mov dword ptr [esp + 0x950], ebx */
    P_U32((esp + 0x950u), 0) = (uint32_t)(ebx);
    /* 1A4BAB: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1A4BAF: call 0x19dab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0019DAB0)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1A4BB4: mov eax, dword ptr [esp + 0xb30] */
    eax = P_U32((esp + 0xB30u), 0);
    /* 1A4BBB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4BBD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4BBF: jle 0x1a4c26 */
    if (CC_LE(fl)) goto L_1A4C26;
    /* 1A4BC1: lea eax, [esp + 0xb00] */
    eax = (esp + 0xB00u);
    /* 1A4BC8: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A4BCC: lea esp, [esp] */
    esp = (esp);
L_1A4BD0: ;
    /* 1A4BD0: mov al, byte ptr [edi + 0x44] */
    SET_LO8(eax, U8((edi + 0x44u), 0));
    /* 1A4BD3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A4BD5: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1A4BD9: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1A4BDB: je 0x1a4c06 */
    if (CC_E(fl)) goto L_1A4C06;
    /* 1A4BDD: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4BE0: jne 0x1a4be6 */
    if (CC_NE(fl)) goto L_1A4BE6;
    /* 1A4BE2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1A4BE4: jmp 0x1a4c08 */
    goto L_1A4C08;
L_1A4BE6: ;
    /* 1A4BE6: mov edx, dword ptr [edi + ecx*4 + 0x17c] */
    edx = U32((edi + ecx * 4 + 0x17Cu), 0);
    /* 1A4BED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4BEF: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
L_1A4BF5: ;
    /* 1A4BF5: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4BF7: je 0x1a4cd0 */
    if (CC_E(fl)) goto L_1A4CD0;
    /* 1A4BFD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A4BFE: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4C01: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4C04: jl 0x1a4bf5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A4BF5; }
L_1A4C06: ;
    /* 1A4C06: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1A4C08: ;
    /* 1A4C08: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1A4C0C: mov byte ptr [esp + esi + 0xb24], al */
    U8((esp + esi + 0xB24u), 0) = (uint8_t)(LO8(eax));
    /* 1A4C13: mov eax, dword ptr [esp + 0xb30] */
    eax = P_U32((esp + 0xB30u), 0);
    /* 1A4C1A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A4C1B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4C1E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4C20: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1A4C24: jl 0x1a4bd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A4BD0; }
L_1A4C26: ;
    /* 1A4C26: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A4C2A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1A4C2D: mov dl, byte ptr [eax + ecx + 0x36350] */
    SET_LO8(edx, U8((eax + ecx + 0x36350u), 0));
    /* 1A4C34: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1A4C36: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 1A4C3A: jbe 0x1a4fd2 */
    if (CC_BE(fl)) goto L_1A4FD2;
    /* 1A4C40: imul eax, eax, 0xfe */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFEu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A4C46: lea edx, [eax + ecx + 0x35c24] */
    edx = (eax + ecx + 0x35C24u);
    /* 1A4C4D: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_1A4C51: ;
    /* 1A4C51: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A4C55: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1A4C59: movzx eax, byte ptr [eax + ecx] */
    eax = U8((eax + ecx), 0);
    /* 1A4C5D: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1A4C60: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1A4C63: shl edx, 7 */
    edx = lf_shl(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4C66: lea edi, [edx + eax + 0x127d0] */
    edi = (edx + eax + 0x127D0u);
    /* 1A4C6D: mov al, byte ptr [edi + 0x174] */
    SET_LO8(eax, U8((edi + 0x174u), 0));
    /* 1A4C73: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1A4C75: je 0x1a4fb0 */
    if (CC_E(fl)) goto L_1A4FB0;
    /* 1A4C7B: movaps xmm0, xmmword ptr [edi + 0xa0] */
    lf_load_ps(&xm0, (edi + 0xA0u));
    /* 1A4C82: subps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A4C87: lea ecx, [edi + 0xa0] */
    ecx = (edi + 0xA0u);
    /* 1A4C8D: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1A4C90: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1A4C93: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1A4C97: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1A4C9A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1A4C9E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1A4CA2: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1A4CA6: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1A4CAA: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1A4CAE: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1A4CB4: comiss xmm6, dword ptr [0x60ecf4] */
    lf_comiss(&fl, xm6.f[0], F32(0x0060ECF4u, 0));
    /* 1A4CBB: jbe 0x1a4cc5 */
    if (CC_BE(fl)) goto L_1A4CC5;
    /* 1A4CBD: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1A4CBF: je 0x1a4fb0 */
    if (CC_E(fl)) goto L_1A4FB0;
L_1A4CC5: ;
    /* 1A4CC5: comiss xmm6, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm6.f[0], P_F32((esp + 0x24u), 0));
    /* 1A4CCA: jbe 0x1a4cdd */
    if (CC_BE(fl)) goto L_1A4CDD;
    /* 1A4CCC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4CCE: jmp 0x1a4cee */
    goto L_1A4CEE;
L_1A4CD0: ;
    /* 1A4CD0: test byte ptr [edi + eax*2 + 0x58], 3 */
    (void)lf_logic(&fl, U8((edi + eax * 2 + 0x58u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 1A4CD5: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1A4CD8: jmp 0x1a4c08 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1A4C08; }
L_1A4CDD: ;
    /* 1A4CDD: comiss xmm6, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm6.f[0], P_F32((esp + 0x20u), 0));
    /* 1A4CE2: mov ebx, 1 */
    ebx = 0x1u;
    /* 1A4CE7: ja 0x1a4cee */
    if (CC_A(fl)) goto L_1A4CEE;
    /* 1A4CE9: mov ebx, 2 */
    ebx = 0x2u;
L_1A4CEE: ;
    /* 1A4CEE: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1A4CF0: lea esi, [esp + 0x180] */
    esi = (esp + 0x180u);
    /* 1A4CF7: je 0x1a4d06 */
    if (CC_E(fl)) goto L_1A4D06;
    /* 1A4CF9: call 0x1a4830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001A4830)(ecx, esi);
    /* 1A4CFE: mov byte ptr [edi + 0xca], al */
    U8((edi + 0xCAu), 0) = (uint8_t)(LO8(eax));
    /* 1A4D04: jmp 0x1a4d50 */
    goto L_1A4D50;
L_1A4D06: ;
    /* 1A4D06: call 0x1a4830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001A4830)(ecx, esi);
    /* 1A4D0B: mov byte ptr [edi + 0xca], al */
    U8((edi + 0xCAu), 0) = (uint8_t)(LO8(eax));
    /* 1A4D11: mov edx, dword ptr [esp + 0xb30] */
    edx = P_U32((esp + 0xB30u), 0);
    /* 1A4D18: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4D1A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4D1C: jle 0x1a4fb0 */
    if (CC_LE(fl)) goto L_1A4FB0;
    /* 1A4D22: movsx esi, al */
    esi = SX8(LO8(eax));
    /* 1A4D25: lea eax, [esp + 0xb00] */
    eax = (esp + 0xB00u);
    /* 1A4D2C: lea esp, [esp] */
    esp = (esp);
L_1A4D30: ;
    /* 1A4D30: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4D32: je 0x1a4d41 */
    if (CC_E(fl)) goto L_1A4D41;
    /* 1A4D34: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A4D35: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4D38: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4D3A: jl 0x1a4d30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A4D30; }
    /* 1A4D3C: jmp 0x1a4fb0 */
    goto L_1A4FB0;
L_1A4D41: ;
    /* 1A4D41: mov al, byte ptr [esp + ecx + 0xb24] */
    SET_LO8(eax, U8((esp + ecx + 0xB24u), 0));
    /* 1A4D48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A4D4A: je 0x1a4fb0 */
    if (CC_E(fl)) goto L_1A4FB0;
L_1A4D50: ;
    /* 1A4D50: movss xmm0, dword ptr [edi + 0xa0] */
    xm0.u[0] = U32((edi + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4D58: mov eax, dword ptr [edi + 0xb0] */
    eax = U32((edi + 0xB0u), 0);
    /* 1A4D5E: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1A4D64: movss xmm0, dword ptr [edi + 0xa4] */
    xm0.u[0] = U32((edi + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4D6C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1A4D72: movss xmm0, dword ptr [edi + 0xa8] */
    xm0.u[0] = U32((edi + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4D7A: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1A4D80: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4D85: mov esi, 0x4d6bb0 */
    esi = 0x4D6BB0u;
    /* 1A4D8A: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1A4D8E: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1A4D94: call 0x1b0a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B0A80)(eax, esi);
    /* 1A4D99: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 1A4D9B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1A4D9D: mov byte ptr [edi + 0xcb], al */
    U8((edi + 0xCBu), 0) = (uint8_t)(LO8(eax));
    /* 1A4DA3: je 0x1a4fb0 */
    if (CC_E(fl)) goto L_1A4FB0;
    /* 1A4DA9: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1A4DAC: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A4DB2: mov eax, dword ptr [ecx + 0x4d0b00] */
    eax = U32((ecx + 0x4D0B00u), 0);
    /* 1A4DB8: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4DBB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4DBD: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4DBF: je 0x1a4ed1 */
    if (CC_E(fl)) goto L_1A4ED1;
    /* 1A4DC5: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 1A4DC8: jne 0x1a4ed1 */
    if (CC_NE(fl)) goto L_1A4ED1;
    /* 1A4DCE: mov edx, dword ptr [edi + 0xb0] */
    edx = U32((edi + 0xB0u), 0);
    /* 1A4DD4: movss xmm0, dword ptr [edx + 0x14] */
    xm0.u[0] = U32((edx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4DD9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1A4DDC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1A4DE0: comiss xmm1, xmm6 */
    lf_comiss(&fl, xm1.f[0], xm6.f[0]);
    /* 1A4DE3: jbe 0x1a4ed1 */
    if (CC_BE(fl)) goto L_1A4ED1;
    /* 1A4DE9: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 1A4DED: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps((esp + 0xA0u), &xm0);
    /* 1A4DF5: movaps xmm0, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm0, (edi + 0x80u));
    /* 1A4DFC: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps((esp + 0xB0u), &xm0);
    /* 1A4E04: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 1A4E0B: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1A4E12: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps((esp + 0xC0u), &xm0);
    /* 1A4E1A: movaps xmm0, xmmword ptr [edi + 0xa0] */
    lf_load_ps(&xm0, (edi + 0xA0u));
    /* 1A4E21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4E22: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps((esp + 0xD4u), &xm0);
    /* 1A4E2A: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 1A4E2F: mov eax, dword ptr [edi + 0xb0] */
    eax = U32((edi + 0xB0u), 0);
    /* 1A4E35: movaps xmm0, xmmword ptr [eax + 0xe80] */
    lf_load_ps(&xm0, (eax + 0xE80u));
    /* 1A4E3C: add eax, 0xe80 */
    eax = lf_add(&fl, eax, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4E41: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1A4E45: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 1A4E4A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1A4E4E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4E4F: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 1A4E56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4E57: lea eax, [esp + 0x128] */
    eax = (esp + 0x128u);
    /* 1A4E5E: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps((esp + 0x78u), &xm0);
    /* 1A4E63: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1A4E68: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A4E6B: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps((esp + 0x98u), &xm0);
    /* 1A4E73: movss xmm2, dword ptr [esp + 0x98] */
    xm2.u[0] = P_U32((esp + 0x98u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A4E7C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4E7F: comiss xmm2, dword ptr [esp + 0x70] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0x70u), 0));
    /* 1A4E84: jb 0x1a4ecb */
    if (CC_B(fl)) goto L_1A4ECB;
    /* 1A4E86: movss xmm1, dword ptr [esp + 0x94] */
    xm1.u[0] = P_U32((esp + 0x94u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A4E8F: comiss xmm1, dword ptr [esp + 0x74] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x74u), 0));
    /* 1A4E94: jb 0x1a4ecb */
    if (CC_B(fl)) goto L_1A4ECB;
    /* 1A4E96: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4E9F: comiss xmm0, dword ptr [esp + 0x78] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x78u), 0));
    /* 1A4EA4: jb 0x1a4ecb */
    if (CC_B(fl)) goto L_1A4ECB;
    /* 1A4EA6: movss xmm3, dword ptr [esp + 0x60] */
    xm3.u[0] = P_U32((esp + 0x60u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1A4EAC: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 1A4EAF: jb 0x1a4ecb */
    if (CC_B(fl)) goto L_1A4ECB;
    /* 1A4EB1: movss xmm2, dword ptr [esp + 0x64] */
    xm2.u[0] = P_U32((esp + 0x64u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A4EB7: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1A4EBA: jb 0x1a4ecb */
    if (CC_B(fl)) goto L_1A4ECB;
    /* 1A4EBC: movss xmm1, dword ptr [esp + 0x68] */
    xm1.u[0] = P_U32((esp + 0x68u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A4EC2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1A4EC5: jae 0x1a4fa2 */
    if (CC_AE(fl)) goto L_1A4FA2;
L_1A4ECB: ;
    /* 1A4ECB: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_1A4ED1: ;
    /* 1A4ED1: test byte ptr [edi + 0x174], 4 */
    (void)lf_logic(&fl, U8((edi + 0x174u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1A4ED8: je 0x1a4f40 */
    if (CC_E(fl)) goto L_1A4F40;
    /* 1A4EDA: mov eax, dword ptr [esp + 0x544] */
    eax = P_U32((esp + 0x544u), 0);
    /* 1A4EE1: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4EE4: jge 0x1a4f98 */
    if (CC_GE(fl)) goto L_1A4F98;
    /* 1A4EEA: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1A4EED: mov byte ptr [esp + eax*4 + 0x48c], bl */
    U8((esp + eax * 4 + 0x48Cu), 0) = (uint8_t)(LO8(ebx));
    /* 1A4EF4: mov eax, dword ptr [esp + 0x544] */
    eax = P_U32((esp + 0x544u), 0);
    /* 1A4EFB: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1A4EFE: mov dword ptr [esp + ecx*4 + 0x484], edi */
    U32((esp + ecx * 4 + 0x484u), 0) = (uint32_t)(edi);
    /* 1A4F05: mov eax, dword ptr [esp + 0x544] */
    eax = P_U32((esp + 0x544u), 0);
    /* 1A4F0C: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1A4F0F: movss dword ptr [esp + edx*4 + 0x488], xmm6 */
    U32((esp + edx * 4 + 0x488u), 0) = xm6.u[0];
    /* 1A4F18: mov eax, dword ptr [esp + 0x544] */
    eax = P_U32((esp + 0x544u), 0);
    /* 1A4F1F: mov cl, byte ptr [edi + 0x176] */
    SET_LO8(ecx, U8((edi + 0x176u), 0));
    /* 1A4F25: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1A4F28: mov byte ptr [esp + eax*4 + 0x48d], cl */
    U8((esp + eax * 4 + 0x48Du), 0) = (uint8_t)(LO8(ecx));
    /* 1A4F2F: inc dword ptr [esp + 0x544] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x544u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x544u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1A4F36: mov al, byte ptr [edi + 0x17a] */
    SET_LO8(eax, U8((edi + 0x17Au), 0));
    /* 1A4F3C: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* 1A4F3E: jmp 0x1a4faa */
    goto L_1A4FAA;
L_1A4F40: ;
    /* 1A4F40: mov eax, dword ptr [esp + 0x480] */
    eax = P_U32((esp + 0x480u), 0);
    /* 1A4F47: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4F4A: jge 0x1a4f98 */
    if (CC_GE(fl)) goto L_1A4F98;
    /* 1A4F4C: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1A4F4F: mov byte ptr [esp + edx*4 + 0x188], bl */
    U8((esp + edx * 4 + 0x188u), 0) = (uint8_t)(LO8(ebx));
    /* 1A4F56: mov eax, dword ptr [esp + 0x480] */
    eax = P_U32((esp + 0x480u), 0);
    /* 1A4F5D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1A4F60: mov dword ptr [esp + eax*4 + 0x180], edi */
    U32((esp + eax * 4 + 0x180u), 0) = (uint32_t)(edi);
    /* 1A4F67: mov eax, dword ptr [esp + 0x480] */
    eax = P_U32((esp + 0x480u), 0);
    /* 1A4F6E: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1A4F71: movss dword ptr [esp + ecx*4 + 0x184], xmm6 */
    U32((esp + ecx * 4 + 0x184u), 0) = xm6.u[0];
    /* 1A4F7A: mov eax, dword ptr [esp + 0x480] */
    eax = P_U32((esp + 0x480u), 0);
    /* 1A4F81: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1A4F84: mov al, byte ptr [edi + 0x176] */
    SET_LO8(eax, U8((edi + 0x176u), 0));
    /* 1A4F8A: mov byte ptr [esp + edx*4 + 0x189], al */
    U8((esp + edx * 4 + 0x189u), 0) = (uint8_t)(LO8(eax));
    /* 1A4F91: inc dword ptr [esp + 0x480] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x480u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x480u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1A4F98: ;
    /* 1A4F98: mov al, byte ptr [edi + 0x17a] */
    SET_LO8(eax, U8((edi + 0x17Au), 0));
    /* 1A4F9E: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* 1A4FA0: jmp 0x1a4faa */
    goto L_1A4FAA;
L_1A4FA2: ;
    /* 1A4FA2: mov al, byte ptr [edi + 0x17a] */
    SET_LO8(eax, U8((edi + 0x17Au), 0));
    /* 1A4FA8: or al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x2u, 0xFFu, 0x80u));
L_1A4FAA: ;
    /* 1A4FAA: mov byte ptr [edi + 0x17a], al */
    U8((edi + 0x17Au), 0) = (uint8_t)(LO8(eax));
L_1A4FB0: ;
    /* 1A4FB0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1A4FB4: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1A4FB7: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1A4FBB: movzx ecx, byte ptr [ecx + edx + 0x36350] */
    ecx = U8((ecx + edx + 0x36350u), 0);
    /* 1A4FC3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A4FC4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4FC6: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A4FCA: jl 0x1a4c51 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A4C51; }
    /* 1A4FD0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1A4FD2: ;
    /* 1A4FD2: cmp dword ptr [0x73234c], ebx */
    (void)lf_sub(&fl, U32(0x0073234Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4FD8: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 1A4FDC: jle 0x1a512b */
    if (CC_LE(fl)) goto L_1A512B;
L_1A4FE2: ;
    /* 1A4FE2: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1A4FE6: mov ebx, dword ptr [edx*4 + 0x732240] */
    ebx = U32((edx * 4 + 0x732240u), 0);
    /* 1A4FED: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 1A4FF3: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1A4FF7: subps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A4FFC: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1A4FFF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1A5002: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1A5006: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1A5009: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1A500D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1A5011: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1A5015: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1A5019: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1A501D: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1A5023: comiss xmm6, dword ptr [0x60ecf4] */
    lf_comiss(&fl, xm6.f[0], F32(0x0060ECF4u, 0));
    /* 1A502A: ja 0x1a5114 */
    if (CC_A(fl)) goto L_1A5114;
    /* 1A5030: comiss xmm6, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm6.f[0], P_F32((esp + 0x24u), 0));
    /* 1A5035: jbe 0x1a5041 */
    if (CC_BE(fl)) goto L_1A5041;
    /* 1A5037: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1A503F: jmp 0x1a5058 */
    goto L_1A5058;
L_1A5041: ;
    /* 1A5041: comiss xmm6, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm6.f[0], P_F32((esp + 0x20u), 0));
    /* 1A5046: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1A504E: ja 0x1a5058 */
    if (CC_A(fl)) goto L_1A5058;
    /* 1A5050: mov dword ptr [esp + 0x10], 2 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x2u);
L_1A5058: ;
    /* 1A5058: lea ecx, [ebx + 0x1390] */
    ecx = (ebx + 0x1390u);
    /* 1A505E: lea esi, [esp + 0x180] */
    esi = (esp + 0x180u);
    /* 1A5065: call 0x1a4830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001A4830)(ecx, esi);
    /* 1A506A: mov byte ptr [ebx + 0x13ba], al */
    U8((ebx + 0x13BAu), 0) = (uint8_t)(LO8(eax));
    /* 1A5070: mov edx, dword ptr [esp + 0xb30] */
    edx = P_U32((esp + 0xB30u), 0);
    /* 1A5077: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5079: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A507B: jle 0x1a5114 */
    if (CC_LE(fl)) goto L_1A5114;
    /* 1A5081: movsx esi, al */
    esi = SX8(LO8(eax));
    /* 1A5084: lea eax, [esp + 0xb00] */
    eax = (esp + 0xB00u);
    /* 1A508B: jmp 0x1a5090 */
    goto L_1A5090;
L_1A5090: ;
    /* 1A5090: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5092: je 0x1a509e */
    if (CC_E(fl)) goto L_1A509E;
    /* 1A5094: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A5095: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5098: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A509A: jl 0x1a5090 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5090; }
    /* 1A509C: jmp 0x1a5114 */
    goto L_1A5114;
L_1A509E: ;
    /* 1A509E: mov al, byte ptr [esp + ecx + 0xb24] */
    SET_LO8(eax, U8((esp + ecx + 0xB24u), 0));
    /* 1A50A5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A50A7: je 0x1a5114 */
    if (CC_E(fl)) goto L_1A5114;
    /* 1A50A9: lea edx, [ebx + 0x13e0] */
    edx = (ebx + 0x13E0u);
    /* 1A50AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A50B0: lea edi, [ebx + 0x1360] */
    edi = (ebx + 0x1360u);
    /* 1A50B6: call 0x31700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00031700)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1A50BB: mov al, byte ptr [ebx + 0x13bb] */
    SET_LO8(eax, U8((ebx + 0x13BBu), 0));
    /* 1A50C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A50C3: jne 0x1a50cf */
    if (CC_NE(fl)) goto L_1A50CF;
    /* 1A50C5: mov al, byte ptr [ebx + 0x2402] */
    SET_LO8(eax, U8((ebx + 0x2402u), 0));
    /* 1A50CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A50CD: je 0x1a5114 */
    if (CC_E(fl)) goto L_1A5114;
L_1A50CF: ;
    /* 1A50CF: mov eax, dword ptr [esp + 0x948] */
    eax = P_U32((esp + 0x948u), 0);
    /* 1A50D6: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A50D9: jge 0x1a5114 */
    if (CC_GE(fl)) goto L_1A5114;
    /* 1A50DB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1A50DF: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A50E2: mov dword ptr [esp + eax + 0x550], ecx */
    U32((esp + eax + 0x550u), 0) = (uint32_t)(ecx);
    /* 1A50E9: mov edx, dword ptr [esp + 0x948] */
    edx = P_U32((esp + 0x948u), 0);
    /* 1A50F0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A50F3: mov dword ptr [esp + edx + 0x548], ebx */
    U32((esp + edx + 0x548u), 0) = (uint32_t)(ebx);
    /* 1A50FA: mov eax, dword ptr [esp + 0x948] */
    eax = P_U32((esp + 0x948u), 0);
    /* 1A5101: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5104: movss dword ptr [esp + eax + 0x54c], xmm6 */
    U32((esp + eax + 0x54Cu), 0) = xm6.u[0];
    /* 1A510D: inc dword ptr [esp + 0x948] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x948u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x948u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1A5114: ;
    /* 1A5114: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1A5118: mov ecx, dword ptr [0x73234c] */
    ecx = U32(0x0073234Cu, 0);
    /* 1A511E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A511F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5121: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A5125: jl 0x1a4fe2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A4FE2; }
L_1A512B: ;
    /* 1A512B: mov ecx, dword ptr [esp + 0x544] */
    ecx = P_U32((esp + 0x544u), 0);
    /* 1A5132: push 0x1a4a50 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A4A50u;
    /* 1A5137: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1A5139: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A513A: lea edx, [esp + 0x490] */
    edx = (esp + 0x490u);
    /* 1A5141: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5142: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1A5147: mov eax, dword ptr [esp + 0x490] */
    eax = P_U32((esp + 0x490u), 0);
    /* 1A514E: push 0x1a4a50 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A4A50u;
    /* 1A5153: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1A5155: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5156: lea ecx, [esp + 0x19c] */
    ecx = (esp + 0x19Cu);
    /* 1A515D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A515E: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1A5163: mov edx, dword ptr [esp + 0x968] */
    edx = P_U32((esp + 0x968u), 0);
    /* 1A516A: push 0x1a4a50 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A4A50u;
    /* 1A516F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1A5171: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5172: lea eax, [esp + 0x574] */
    eax = (esp + 0x574u);
    /* 1A5179: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A517A: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1A517F: mov ecx, dword ptr [esp + 0x574] */
    ecx = P_U32((esp + 0x574u), 0);
    /* 1A5186: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5189: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A518C: jle 0x1a519a */
    if (CC_LE(fl)) goto L_1A519A;
    /* 1A518E: mov ecx, 8 */
    ecx = 0x8u;
    /* 1A5193: mov dword ptr [esp + 0x544], ecx */
    P_U32((esp + 0x544u), 0) = (uint32_t)(ecx);
L_1A519A: ;
    /* 1A519A: mov esi, dword ptr [esp + 0x480] */
    esi = P_U32((esp + 0x480u), 0);
    /* 1A51A1: mov edx, 0x20 */
    edx = 0x20u;
    /* 1A51A6: mov eax, edx */
    eax = edx;
    /* 1A51A8: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A51AA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A51AC: jle 0x1a51b5 */
    if (CC_LE(fl)) goto L_1A51B5;
    /* 1A51AE: mov dword ptr [esp + 0x480], eax */
    P_U32((esp + 0x480u), 0) = (uint32_t)(eax);
L_1A51B5: ;
    /* 1A51B5: cmp dword ptr [esp + 0x948], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x948u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A51BC: jle 0x1a51c5 */
    if (CC_LE(fl)) goto L_1A51C5;
    /* 1A51BE: mov dword ptr [esp + 0x948], edx */
    P_U32((esp + 0x948u), 0) = (uint32_t)(edx);
L_1A51C5: ;
    /* 1A51C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A51C7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A51C9: jle 0x1a5206 */
    if (CC_LE(fl)) goto L_1A5206;
    /* 1A51CB: lea edx, [esp + 0x484] */
    edx = (esp + 0x484u);
L_1A51D2: ;
    /* 1A51D2: mov ecx, dword ptr [esp + 0x480] */
    ecx = P_U32((esp + 0x480u), 0);
    /* 1A51D9: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A51DB: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1A51DE: mov esi, edx */
    esi = edx;
    /* 1A51E0: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1A51E2: lea ecx, [esp + ecx*4 + 0x180] */
    ecx = (esp + ecx * 4 + 0x180u);
    /* 1A51E9: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 1A51EB: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1A51EE: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1A51F1: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1A51F4: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 1A51F7: mov ecx, dword ptr [esp + 0x544] */
    ecx = P_U32((esp + 0x544u), 0);
    /* 1A51FE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A51FF: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5202: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5204: jl 0x1a51d2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A51D2; }
L_1A5206: ;
    /* 1A5206: mov eax, dword ptr [esp + 0x480] */
    eax = P_U32((esp + 0x480u), 0);
    /* 1A520D: push 0x1a4a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A4A70u;
    /* 1A5212: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5214: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1A5216: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5217: lea edx, [esp + 0x18c] */
    edx = (esp + 0x18Cu);
    /* 1A521E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A521F: mov dword ptr [esp + 0x490], eax */
    P_U32((esp + 0x490u), 0) = (uint32_t)(eax);
    /* 1A5226: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1A522B: mov eax, dword ptr [esp + 0x958] */
    eax = P_U32((esp + 0x958u), 0);
    /* 1A5232: push 0x1a4a90 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A4A90u;
    /* 1A5237: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1A5239: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A523A: lea ecx, [esp + 0x564] */
    ecx = (esp + 0x564u);
    /* 1A5241: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5242: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1A5247: mov ebx, dword ptr [esp + 0x4a0] */
    ebx = P_U32((esp + 0x4A0u), 0);
    /* 1A524E: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5251: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5253: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5255: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1A5259: jle 0x1a52a2 */
    if (CC_LE(fl)) goto L_1A52A2;
    /* 1A525B: lea edi, [esp + 0x180] */
    edi = (esp + 0x180u);
L_1A5262: ;
    /* 1A5262: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1A5264: mov dl, byte ptr [edi + 8] */
    SET_LO8(edx, U8((edi + 0x8u), 0));
    /* 1A5267: mov ecx, dword ptr [eax + 0xb0] */
    ecx = U32((eax + 0xB0u), 0);
    /* 1A526D: mov byte ptr [esp + esi + 0x60], dl */
    U8((esp + esi + 0x60u), 0) = (uint8_t)(LO8(edx));
    /* 1A5271: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1A5274: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5275: lea ecx, [eax + 0xcc] */
    ecx = (eax + 0xCCu);
    /* 1A527B: lea edx, [eax + 0xa0] */
    edx = (eax + 0xA0u);
    /* 1A5281: mov dword ptr [esp + esi*4 + 0xb44], eax */
    U32((esp + esi * 4 + 0xB44u), 0) = (uint32_t)(eax);
    /* 1A5288: movsx eax, byte ptr [eax + 0xca] */
    eax = SX8(U8((eax + 0xCAu), 0));
    /* 1A528F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5290: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1A5294: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5295: call 0x19d7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0019D7A0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A529A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A529B: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A529E: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52A0: jl 0x1a5262 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5262; }
L_1A52A2: ;
    /* 1A52A2: mov esi, dword ptr [esp + 0x948] */
    esi = P_U32((esp + 0x948u), 0);
    /* 1A52A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52AB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52AD: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1A52B1: jle 0x1a52db */
    if (CC_LE(fl)) goto L_1A52DB;
    /* 1A52B3: lea ecx, [esp + 0x550] */
    ecx = (esp + 0x550u);
    /* 1A52BA: lea ebx, [ebx] */
    ebx = (ebx);
L_1A52C0: ;
    /* 1A52C0: mov edx, dword ptr [ecx - 8] */
    edx = U32((ecx + 0xFFFFFFF8u), 0);
    /* 1A52C3: mov dword ptr [esp + eax*4 + 0xbc0], edx */
    U32((esp + eax * 4 + 0xBC0u), 0) = (uint32_t)(edx);
    /* 1A52CA: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1A52CC: mov byte ptr [esp + eax + 0x120], dl */
    U8((esp + eax + 0x120u), 0) = (uint8_t)(LO8(edx));
    /* 1A52D3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A52D4: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52D7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52D9: jl 0x1a52c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A52C0; }
L_1A52DB: ;
    /* 1A52DB: mov edi, 0x4d7050 */
    edi = 0x4D7050u;
    /* 1A52E0: call 0x318a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000318A0)(edi);
    /* 1A52E5: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1A52E8: add edi, 0x363c0 */
    edi = lf_add(&fl, edi, 0x363C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52EE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A52F0: mov ecx, 0x410 */
    ecx = 0x410u;
    /* 1A52F5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A52F6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1A52F8: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 1A52FC: js 0x1a5609 */
    if (CC_S(fl)) goto L_1A5609;
    /* 1A5302: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1A5305: mov esi, ebx */
    esi = ebx;
    /* 1A5307: jmp 0x1a5310 */
    goto L_1A5310;
L_1A5310: ;
    /* 1A5310: mov ebx, dword ptr [esp + esi*4 + 0xb40] */
    ebx = U32((esp + esi * 4 + 0xB40u), 0);
    /* 1A5317: movzx eax, byte ptr [ebx + 0x176] */
    eax = U8((ebx + 0x176u), 0);
    /* 1A531E: mov esi, dword ptr [edi + eax*4 + 0x343f0] */
    esi = U32((edi + eax * 4 + 0x343F0u), 0);
    /* 1A5325: mov cl, byte ptr [esi + 0xd] */
    SET_LO8(ecx, U8((esi + 0xDu), 0));
    /* 1A5328: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1A5330: divss xmm5, dword ptr [esi + 0x18] */
    xm5.f[0] = xm5.f[0] / F32((esi + 0x18u), 0);
    /* 1A5335: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5337: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A5339: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 1A533F: jle 0x1a5358 */
    if (CC_LE(fl)) goto L_1A5358;
    /* 1A5341: lea ecx, [edi + 0x36890] */
    ecx = (edi + 0x36890u);
L_1A5347: ;
    /* 1A5347: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 1A534A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1A534C: movsx edx, byte ptr [esi + 0xd] */
    edx = SX8(U8((esi + 0xDu), 0));
    /* 1A5350: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A5351: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5354: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5356: jl 0x1a5347 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5347; }
L_1A5358: ;
    /* 1A5358: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 1A535B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A535D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A535F: jle 0x1a539d */
    if (CC_LE(fl)) goto L_1A539D;
    /* 1A5361: lea ecx, [edi + 0x36560] */
    ecx = (edi + 0x36560u);
    /* 1A5367: lea eax, [esi + 0xd20] */
    eax = (esi + 0xD20u);
    /* 1A536D: lea ecx, [ecx] */
    ecx = (ecx);
L_1A5370: ;
    /* 1A5370: movaps xmm0, xmmword ptr [eax - 0x20] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFE0u));
    /* 1A5374: movaps xmmword ptr [ecx - 0x20], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm0);
    /* 1A5378: movaps xmm0, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFF0u));
    /* 1A537C: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 1A5380: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A5383: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 1A5386: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1A538A: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 1A538E: movsx edi, byte ptr [esi + 0xc] */
    edi = SX8(U8((esi + 0xCu), 0));
    /* 1A5392: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A5393: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5396: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5399: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A539B: jl 0x1a5370 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5370; }
L_1A539D: ;
    /* 1A539D: mov eax, dword ptr [ebx + 0x128] */
    eax = U32((ebx + 0x128u), 0);
    /* 1A53A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A53A4: push 0x4179c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4179C0u;
    /* 1A53A9: lea eax, [esp + 0xd88] */
    eax = (esp + 0xD88u);
    /* 1A53B0: call 0x1a48e0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001A48E0)(eax, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_001A48E0 no escribe EAX en x86 (17-nov) */
    /* 1A53B5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A53B8: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 1A53BB: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps((esp + 0xE8u), &xm0);
    /* 1A53C3: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1A53C7: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps((esp + 0xF8u), &xm0);
    /* 1A53CF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1A53D3: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps((esp + 0x108u), &xm0);
    /* 1A53DB: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1A53DF: movaps xmmword ptr [esp + 0x118], xmm0 */
    lf_store_ps((esp + 0x118u), &xm0);
    /* 1A53E7: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1A53EA: subss xmm0, dword ptr [ebx + 0x128] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x128u), 0);
    /* 1A53F2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A53F5: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1A53FA: push 0x4179c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4179C0u;
    /* 1A53FF: lea eax, [esp + 0xd48] */
    eax = (esp + 0xD48u);
    /* 1A5406: call 0x1a48e0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001A48E0)(eax, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_001A48E0 no escribe EAX en x86 (17-nov) */
    /* 1A540B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A540E: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps((esp + 0xA8u), &xm0);
    /* 1A5416: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1A541A: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps((esp + 0xB8u), &xm0);
    /* 1A5422: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1A5426: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps((esp + 0xC8u), &xm0);
    /* 1A542E: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1A5432: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps((esp + 0xD8u), &xm0);
    /* 1A543A: subss xmm6, dword ptr [ebx + 0x130] */
    xm6.f[0] = xm6.f[0] - F32((ebx + 0x130u), 0);
    /* 1A5442: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5445: movss dword ptr [esp], xmm6 */
    U32((esp), 0) = xm6.u[0];
    /* 1A544A: push 0x4179d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4179D0u;
    /* 1A544F: lea eax, [esp + 0xdc8] */
    eax = (esp + 0xDC8u);
    /* 1A5456: call 0x1a48e0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001A48E0)(eax, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_001A48E0 no escribe EAX en x86 (17-nov) */
    /* 1A545B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A545E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1A5461: movaps xmmword ptr [esp + 0x148], xmm0 */
    lf_store_ps((esp + 0x148u), &xm0);
    /* 1A5469: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1A546D: movaps xmmword ptr [esp + 0x158], xmm0 */
    lf_store_ps((esp + 0x158u), &xm0);
    /* 1A5475: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1A5479: movaps xmmword ptr [esp + 0x168], xmm0 */
    lf_store_ps((esp + 0x168u), &xm0);
    /* 1A5481: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1A5485: movaps xmmword ptr [esp + 0x178], xmm0 */
    lf_store_ps((esp + 0x178u), &xm0);
    /* 1A548D: mov al, byte ptr [esi + 0xd] */
    SET_LO8(eax, U8((esi + 0xDu), 0));
    /* 1A5490: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5493: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5495: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A5497: jle 0x1a55a7 */
    if (CC_LE(fl)) goto L_1A55A7;
    /* 1A549D: jmp 0x1a54b0 */
    goto L_1A54B0;
L_1A549F: ;
    /* 1A549F: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1A54A5: jmp 0x1a54b0 */
    goto L_1A54B0;
L_1A54B0: ;
    /* 1A54B0: movss xmm0, dword ptr [ebx + 0xc4] */
    xm0.u[0] = U32((ebx + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A54B8: mov eax, edi */
    eax = edi;
    /* 1A54BA: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A54BD: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1A54C1: movss dword ptr [ecx + edi*4 + 0x368a8], xmm0 */
    U32((ecx + edi * 4 + 0x368A8u), 0) = xm0.u[0];
    /* 1A54CA: je 0x1a553c */
    if (CC_E(fl)) goto L_1A553C;
    /* 1A54CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A54CD: je 0x1a5514 */
    if (CC_E(fl)) goto L_1A5514;
    /* 1A54CF: mov ecx, edi */
    ecx = edi;
    /* 1A54D1: and ecx, 0x80000001 */
    ecx = lf_logic(&fl, ecx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A54D7: jns 0x1a54de */
    if (CC_NS(fl)) goto L_1A54DE;
    /* 1A54D9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A54DA: or ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A54DD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A54DE: ;
    /* 1A54DE: jne 0x1a54fa */
    if (CC_NE(fl)) goto L_1A54FA;
    /* 1A54E0: lea edx, [edi + 0x2e] */
    edx = (edi + 0x2Eu);
    /* 1A54E3: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A54E6: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A54E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A54E9: lea eax, [esp + 0xe44] */
    eax = (esp + 0xE44u);
    /* 1A54F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A54F1: lea ecx, [esp + 0xe8] */
    ecx = (esp + 0xE8u);
    /* 1A54F8: jmp 0x1a5569 */
    goto L_1A5569;
L_1A54FA: ;
    /* 1A54FA: lea ecx, [edi + 0x2e] */
    ecx = (edi + 0x2Eu);
    /* 1A54FD: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5500: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5502: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5503: lea edx, [esp + 0xc44] */
    edx = (esp + 0xC44u);
    /* 1A550A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A550B: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* 1A5512: jmp 0x1a5569 */
    goto L_1A5569;
L_1A5514: ;
    /* 1A5514: lea eax, [esi + 0xbc0] */
    eax = (esi + 0xBC0u);
    /* 1A551A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A551B: lea ecx, [esp + 0xd04] */
    ecx = (esp + 0xD04u);
    /* 1A5522: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5523: lea edx, [esp + 0x148] */
    edx = (esp + 0x148u);
    /* 1A552A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A552B: lea eax, [esp + 0xe0c] */
    eax = (esp + 0xE0Cu);
    /* 1A5532: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5533: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* 1A553A: jmp 0x1a5562 */
    goto L_1A5562;
L_1A553C: ;
    /* 1A553C: lea ecx, [esi + 0xb80] */
    ecx = (esi + 0xB80u);
    /* 1A5542: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5543: lea edx, [esp + 0xc84] */
    edx = (esp + 0xC84u);
    /* 1A554A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A554B: lea eax, [esp + 0x148] */
    eax = (esp + 0x148u);
    /* 1A5552: lea ecx, [esp + 0xcc8] */
    ecx = (esp + 0xCC8u);
    /* 1A5559: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A555A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A555B: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
L_1A5562: ;
    /* 1A5562: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1A5567: mov ecx, eax */
    ecx = eax;
L_1A5569: ;
    /* 1A5569: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1A556E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A5571: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 1A5575: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 1A5579: movaps xmm3, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm3, (eax + 0x30u));
    /* 1A557D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1A5580: lea eax, [edi + 0xd8f] */
    eax = (edi + 0xD8Fu);
    /* 1A5586: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5589: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A558B: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1A558E: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 1A5592: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 1A5596: movaps xmmword ptr [eax + 0x30], xmm3 */
    lf_store_ps((eax + 0x30u), &xm3);
    /* 1A559A: movsx edx, byte ptr [esi + 0xd] */
    edx = SX8(U8((esi + 0xDu), 0));
    /* 1A559E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A559F: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A55A1: jl 0x1a549f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A549F; }
L_1A55A7: ;
    /* 1A55A7: mov byte ptr [ecx + 0x373e3], 0 */
    U8((ecx + 0x373E3u), 0) = (uint8_t)(0x0u);
    /* 1A55AE: mov al, byte ptr [esi + 0x16c8] */
    SET_LO8(eax, U8((esi + 0x16C8u), 0));
    /* 1A55B4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A55B6: jle 0x1a55d3 */
    if (CC_LE(fl)) goto L_1A55D3;
    /* 1A55B8: movzx eax, byte ptr [ebx + 0x171] */
    eax = U8((ebx + 0x171u), 0);
    /* 1A55BF: mov edx, dword ptr [esi + 0x16c0] */
    edx = U32((esi + 0x16C0u), 0);
    /* 1A55C5: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1A55C8: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 1A55CB: mov dword ptr [ecx + 0x373e4], eax */
    U32((ecx + 0x373E4u), 0) = (uint32_t)(eax);
    /* 1A55D1: jmp 0x1a55dd */
    goto L_1A55DD;
L_1A55D3: ;
    /* 1A55D3: mov dword ptr [ecx + 0x373e4], 0 */
    U32((ecx + 0x373E4u), 0) = (uint32_t)(0x0u);
L_1A55DD: ;
    /* 1A55DD: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1A55E0: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1A55E4: movsx eax, byte ptr [esp + esi + 0x60] */
    eax = SX8(U8((esp + esi + 0x60u), 0));
    /* 1A55E9: lea ecx, [edi + 0x363c0] */
    ecx = (edi + 0x363C0u);
    /* 1A55EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A55F0: add ebx, 0x70 */
    ebx = lf_add(&fl, ebx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A55F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A55F4: push 0x4d7050 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D7050u;
    /* 1A55F9: call 0x305e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000305E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A55FE: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A55FF: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 1A5603: jns 0x1a5310 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_1A5310; }
L_1A5609: ;
    /* 1A5609: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A560D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A560E: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1A5612: mov esi, edi */
    esi = edi;
    /* 1A5614: js 0x1a564a */
    if (CC_S(fl)) goto L_1A564A;
    /* 1A5616: jmp 0x1a5620 */
    goto L_1A5620;
L_1A5620: ;
    /* 1A5620: mov ecx, dword ptr [esp + esi*4 + 0xbc0] */
    ecx = U32((esp + esi * 4 + 0xBC0u), 0);
    /* 1A5627: movsx eax, byte ptr [esp + esi + 0x120] */
    eax = SX8(U8((esp + esi + 0x120u), 0));
    /* 1A562F: lea edx, [ecx + 0x13e0] */
    edx = (ecx + 0x13E0u);
    /* 1A5635: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5636: add ecx, 0x1360 */
    ecx = lf_add(&fl, ecx, 0x1360u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A563C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A563D: push 0x4d7050 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D7050u;
    /* 1A5642: call 0x305e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000305E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A5647: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A5648: jns 0x1a5620 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_1A5620; }
L_1A564A: ;
    /* 1A564A: call 0x31a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00031A10)();
    /* 1A564F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1A5653: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5655: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5657: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A565B: jle 0x1a5695 */
    if (CC_LE(fl)) goto L_1A5695;
    /* 1A565D: lea ecx, [ecx] */
    ecx = (ecx);
L_1A5660: ;
    /* 1A5660: mov esi, dword ptr [esp + eax*4 + 0xb40] */
    esi = U32((esp + eax * 4 + 0xB40u), 0);
    /* 1A5667: mov cl, byte ptr [esi + 0xc8] */
    SET_LO8(ecx, U8((esi + 0xC8u), 0));
    /* 1A566D: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5670: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A5672: je 0x1a5684 */
    if (CC_E(fl)) goto L_1A5684;
    /* 1A5674: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1A5676: mov edi, 0x5a9db0 */
    edi = 0x5A9DB0u;
    /* 1A567B: call 0x188010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00188010)(ebx, esi, edi);
    /* 1A5680: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_1A5684: ;
    /* 1A5684: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1A5688: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A5689: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A568B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A568F: jl 0x1a5660 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5660; }
    /* 1A5691: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_1A5695: ;
    /* 1A5695: mov eax, edi */
    eax = edi;
    /* 1A5697: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5699: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A569D: jl 0x1a56ce */
    if (CC_L(fl)) goto L_1A56CE;
    /* 1A569F: nop  */
L_1A56A0: ;
    /* 1A56A0: mov esi, dword ptr [esp + eax*4 + 0xbc0] */
    esi = U32((esp + eax * 4 + 0xBC0u), 0);
    /* 1A56A7: mov cl, byte ptr [esi + 0x13b8] */
    SET_LO8(ecx, U8((esi + 0x13B8u), 0));
    /* 1A56AD: add esi, 0x1360 */
    esi = lf_add(&fl, esi, 0x1360u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A56B3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A56B5: je 0x1a56c7 */
    if (CC_E(fl)) goto L_1A56C7;
    /* 1A56B7: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1A56B9: mov edi, 0x5a9db0 */
    edi = 0x5A9DB0u;
    /* 1A56BE: call 0x188010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00188010)(ebx, esi, edi);
    /* 1A56C3: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_1A56C7: ;
    /* 1A56C7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A56C8: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1A56CC: jns 0x1a56a0 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_1A56A0; }
L_1A56CE: ;
    /* 1A56CE: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1A56D1: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1A56D3: mov ecx, dword ptr [eax + 0x38] */
    ecx = U32((eax + 0x38u), 0);
    /* 1A56D6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A56D8: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1A56E0: jle 0x1a583f */
    if (CC_LE(fl)) goto L_1A583F;
    /* 1A56E6: lea ebx, [edi + 0x117cc] */
    ebx = (edi + 0x117CCu);
    /* 1A56EC: lea esp, [esp] */
    esp = (esp);
L_1A56F0: ;
    /* 1A56F0: movzx eax, byte ptr [ebx + 0x14] */
    eax = U8((ebx + 0x14u), 0);
    /* 1A56F4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A56F7: je 0x1a5724 */
    if (CC_E(fl)) goto L_1A5724;
    /* 1A56F9: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A56FC: je 0x1a570f */
    if (CC_E(fl)) goto L_1A570F;
    /* 1A56FE: movaps xmm0, xmmword ptr [0x417a00] */
    lf_load_ps(&xm0, 0x00417A00u);
    /* 1A5705: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1A570A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A570D: jmp 0x1a5737 */
    goto L_1A5737;
L_1A570F: ;
    /* 1A570F: movaps xmm0, xmmword ptr [0x4179f0] */
    lf_load_ps(&xm0, 0x004179F0u);
    /* 1A5716: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1A571B: movaps xmm0, xmmword ptr [0x417a20] */
    lf_load_ps(&xm0, 0x00417A20u);
    /* 1A5722: jmp 0x1a5737 */
    goto L_1A5737;
L_1A5724: ;
    /* 1A5724: movaps xmm0, xmmword ptr [0x417a10] */
    lf_load_ps(&xm0, 0x00417A10u);
    /* 1A572B: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1A5730: movaps xmm0, xmmword ptr [0x417a30] */
    lf_load_ps(&xm0, 0x00417A30u);
L_1A5737: ;
    /* 1A5737: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1A5739: mov cl, byte ptr [eax + 0x14] */
    SET_LO8(ecx, U8((eax + 0x14u), 0));
    /* 1A573C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A573E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A5740: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1A5745: jbe 0x1a5826 */
    if (CC_BE(fl)) goto L_1A5826;
    /* 1A574B: jmp 0x1a5750 */
    goto L_1A5750;
L_1A5750: ;
    /* 1A5750: mov cl, byte ptr [edi + 0x363ba] */
    SET_LO8(ecx, U8((edi + 0x363BAu), 0));
    /* 1A5756: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A5758: movzx eax, byte ptr [esi + eax + 0x10] */
    eax = U8((esi + eax + 0x10u), 0);
    /* 1A575D: jne 0x1a5801 */
    if (CC_NE(fl)) goto L_1A5801;
    /* 1A5763: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A576B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A5771: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1A5775: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A5779: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1A577B: mov ecx, dword ptr [ecx + 0xac] */
    ecx = U32((ecx + 0xACu), 0);
    /* 1A5781: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1A5785: mov edx, eax */
    edx = eax;
    /* 1A5787: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A578A: movaps xmm1, xmmword ptr [edx + ecx + 0x10] */
    lf_load_ps(&xm1, (edx + ecx + 0x10u));
    /* 1A578F: movzx ecx, byte ptr [ebx + 0x14] */
    ecx = U8((ebx + 0x14u), 0);
    /* 1A5793: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5796: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1A5799: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm0, (esp + 0x80u));
    /* 1A57A1: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1A57A5: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1A57A9: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1A57AC: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1A57B0: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1A57B3: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1A57B7: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1A57BA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A57BD: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1A57C0: je 0x1a57df */
    if (CC_E(fl)) goto L_1A57DF;
    /* 1A57C2: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A57C5: jne 0x1a5801 */
    if (CC_NE(fl)) goto L_1A5801;
    /* 1A57C7: movss xmm1, dword ptr [0x3b1a64] */
    xm1.u[0] = U32(0x003B1A64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A57CF: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1A57D3: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1A57D9: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A57DD: jmp 0x1a57f5 */
    goto L_1A57F5;
L_1A57DF: ;
    /* 1A57DF: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A57E7: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1A57EB: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1A57F1: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_1A57F5: ;
    /* 1A57F5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A57F9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A57FC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
L_1A5801: ;
    /* 1A5801: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1A5805: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5806: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 1A580A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A580B: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 1A580F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5810: mov ecx, edi */
    ecx = edi;
    /* 1A5812: call 0x1a5970 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001A5970)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A5817: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1A5819: movzx ecx, byte ptr [eax + 0x14] */
    ecx = U8((eax + 0x14u), 0);
    /* 1A581D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A581E: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5820: jl 0x1a5750 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5750; }
L_1A5826: ;
    /* 1A5826: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A582A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1A582C: mov ecx, dword ptr [edx + 0x38] */
    ecx = U32((edx + 0x38u), 0);
    /* 1A582F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A5830: add ebx, 0x18 */
    ebx = lf_add(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5833: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5835: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1A5839: jl 0x1a56f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A56F0; }
L_1A583F: ;
    /* 1A583F: mov ecx, dword ptr [edi + 0x36320] */
    ecx = U32((edi + 0x36320u), 0);
    /* 1A5845: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1A5847: movaps xmm0, xmmword ptr [0x417a10] */
    lf_load_ps(&xm0, 0x00417A10u);
    /* 1A584E: lea eax, [edi + 0x36320] */
    eax = (edi + 0x36320u);
    /* 1A5854: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1A5858: mov ecx, dword ptr [edx + 0xb0] */
    ecx = U32((edx + 0xB0u), 0);
    /* 1A585E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5860: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5862: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1A5867: movaps xmm0, xmmword ptr [0x417a30] */
    lf_load_ps(&xm0, 0x00417A30u);
    /* 1A586E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1A5873: mov esi, 1 */
    esi = 0x1u;
    /* 1A5878: jle 0x1a5965 */
    if (CC_LE(fl)) goto L_1A5965;
    /* 1A587E: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1A5882: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_1A5886: ;
    /* 1A5886: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1A588A: not eax */
    eax = ~eax;
    /* 1A588C: test esi, eax */
    (void)lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A588E: je 0x1a592d */
    if (CC_E(fl)) goto L_1A592D;
    /* 1A5894: mov al, byte ptr [edi + 0x363ba] */
    SET_LO8(eax, U8((edi + 0x363BAu), 0));
    /* 1A589A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A589C: jne 0x1a5915 */
    if (CC_NE(fl)) goto L_1A5915;
    /* 1A589E: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A58A6: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1A58A8: mov eax, dword ptr [edx + 0xac] */
    eax = U32((edx + 0xACu), 0);
    /* 1A58AE: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A58B6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A58BC: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1A58C0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A58C4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1A58C8: movaps xmm1, xmmword ptr [eax + ecx + 0x10] */
    lf_load_ps(&xm1, (eax + ecx + 0x10u));
    /* 1A58CD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1A58D1: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1A58D4: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm0, (esp + 0x80u));
    /* 1A58DC: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1A58E0: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1A58E4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1A58E7: shufps xmm4, xmm0, 0xc9 */
    lf_shufps(&xm4, &xm0, 0xC9);
    /* 1A58EB: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1A58F1: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1A58F5: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A58F9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1A58FC: shufps xmm3, xmm1, 0xd2 */
    lf_shufps(&xm3, &xm1, 0xD2);
    /* 1A5900: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A5903: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 1A5906: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1A590A: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 1A590D: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1A5910: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
L_1A5915: ;
    /* 1A5915: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1A5919: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A591A: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 1A591E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A591F: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 1A5923: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5924: mov eax, ebx */
    eax = ebx;
    /* 1A5926: mov ecx, edi */
    ecx = edi;
    /* 1A5928: call 0x1a5970 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001A5970)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1A592D: ;
    /* 1A592D: cmp esi, 0x7f000000 */
    (void)lf_sub(&fl, esi, 0x7F000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5933: jae 0x1a5939 */
    if (CC_AE(fl)) goto L_1A5939;
    /* 1A5935: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5937: jmp 0x1a594f */
    goto L_1A594F;
L_1A5939: ;
    /* 1A5939: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A593D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5940: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1A5944: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1A5946: mov esi, 1 */
    esi = 0x1u;
    /* 1A594B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_1A594F: ;
    /* 1A594F: add dword ptr [esp + 0x10], 0x20 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x10u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 1A5954: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1A5956: mov eax, dword ptr [ecx + 0xb0] */
    eax = U32((ecx + 0xB0u), 0);
    /* 1A595C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A595D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A595F: jl 0x1a5886 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A5886; }
L_1A5965: ;
    /* 1A5965: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A5966: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A5967: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
