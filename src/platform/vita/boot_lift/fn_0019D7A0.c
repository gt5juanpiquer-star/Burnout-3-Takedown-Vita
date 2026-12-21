/* 0x0019D7A0 — elevado automáticamente de 777 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — SH coefficients are a **per-position light probe**: `FUN_0019D400` samples || > track") is **wrong**. A fourth writer, `FUN_0019D400`, rewrites the same */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0019C9E0(void);
extern void fn_0019D700(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0019D7A0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3736);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_19D7A0: ;
    /* 19D7A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D7A1: mov ebp, esp */
    ebp = esp;
    /* 19D7A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7A6: sub esp, 0x118 */
    esp = lf_sub(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D7AD: mov esi, eax */
    esi = eax;
    /* 19D7AF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D7B2: jl 0x19daa1 */
    if (CC_L(fl)) goto L_19DAA1;
    /* 19D7B8: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 19D7BB: cmp eax, dword ptr [ecx + 0x2c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D7BE: je 0x19d7c8 */
    if (CC_E(fl)) goto L_19D7C8;
    /* 19D7C0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D7C1: idiv dword ptr [ecx + 0xc] */
    { int32_t lf_d = (int32_t)U32((ecx + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D7C4: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7C6: je 0x19d7e5 */
    if (CC_E(fl)) goto L_19D7E5;
L_19D7C8: ;
    /* 19D7C8: cmp esi, dword ptr [ecx + 0xc] */
    (void)lf_sub(&fl, esi, U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D7CB: jge 0x19d7e5 */
    if (CC_GE(fl)) goto L_19D7E5;
    /* 19D7CD: mov eax, dword ptr [ecx + esi*4 + 0x17c] */
    eax = U32((ecx + esi * 4 + 0x17Cu), 0);
    /* 19D7D4: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 19D7D6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7D8: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7DB: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 19D7DE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19D7DF: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D7E1: mov edi, edx */
    edi = edx;
    /* 19D7E3: jmp 0x19d7e7 */
    goto L_19D7E7;
L_19D7E5: ;
    /* 19D7E5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_19D7E7: ;
    /* 19D7E7: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* 19D7EA: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 19D7ED: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19D7F3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 19D7F6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 19D7F9: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19D7FC: subss xmm2, dword ptr [ebp + 0x10] */
    xm2.f[0] = xm2.f[0] - F32((ebp + 0x10u), 0);
    /* 19D801: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* 19D808: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 19D811: movss dword ptr [esp + 0x84], xmm2 */
    P_U32((esp + 0x84u), 0) = xm2.u[0];
    /* 19D81A: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* 19D823: movaps xmm1, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm1, (esp + 0x80u));
    /* 19D82B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D82C: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 19D833: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 19D83B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 19D83E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D83F: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D845: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps_p((esp + 0xA8u), &xm0);
    /* 19D84D: call 0x19d700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019D700)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 19D852: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19D854: je 0x19daa1 */
    if (CC_E(fl)) goto L_19DAA1;
    /* 19D85A: mov eax, dword ptr [esp + 0x114] */
    eax = P_U32((esp + 0x114u), 0);
    /* 19D861: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D863: mov esi, dword ptr [edi + 0xa4] */
    esi = U32((edi + 0xA4u), 0);
    /* 19D869: mov edi, dword ptr [esp + 0x110] */
    edi = P_U32((esp + 0x110u), 0);
    /* 19D870: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 19D874: jne 0x19d89c */
    if (CC_NE(fl)) goto L_19D89C;
    /* 19D876: movzx eax, word ptr [edi + 6] */
    eax = U16((edi + 0x6u), 0);
    /* 19D87A: lea edx, [esi + eax*8] */
    edx = (esi + eax * 8);
    /* 19D87D: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D87F: call 0x19c9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019C9E0)(ecx, edx);
    /* 19D884: movzx eax, word ptr [edi + 8] */
    eax = U16((edi + 0x8u), 0);
    /* 19D888: lea edx, [esi + eax*8] */
    edx = (esi + eax * 8);
    /* 19D88B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D88D: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 19D891: call 0x19c9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019C9E0)(ecx, edx);
    /* 19D896: movzx eax, word ptr [edi + 0xa] */
    eax = U16((edi + 0xAu), 0);
    /* 19D89A: jmp 0x19d8c0 */
    goto L_19D8C0;
L_19D89C: ;
    /* 19D89C: movzx eax, word ptr [edi + 0xa] */
    eax = U16((edi + 0xAu), 0);
    /* 19D8A0: lea edx, [esi + eax*8] */
    edx = (esi + eax * 8);
    /* 19D8A3: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D8A5: call 0x19c9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019C9E0)(ecx, edx);
    /* 19D8AA: movzx eax, word ptr [edi + 8] */
    eax = U16((edi + 0x8u), 0);
    /* 19D8AE: lea edx, [esi + eax*8] */
    edx = (esi + eax * 8);
    /* 19D8B1: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D8B3: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 19D8B7: call 0x19c9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019C9E0)(ecx, edx);
    /* 19D8BC: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
L_19D8C0: ;
    /* 19D8C0: lea edx, [esi + eax*8] */
    edx = (esi + eax * 8);
    /* 19D8C3: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D8C5: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 19D8C9: call 0x19c9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019C9E0)(ecx, edx);
    /* 19D8CE: movss xmm0, dword ptr [esp + 0x104] */
    xm0.u[0] = P_U32((esp + 0x104u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19D8D7: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19D8DD: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19D8E3: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D8E9: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 19D8ED: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 19D8F1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 19D8F5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 19D8F8: movss xmm1, dword ptr [esp + 0x108] */
    xm1.u[0] = P_U32((esp + 0x108u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19D901: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19D905: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19D90B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19D90F: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 19D913: movss xmm3, dword ptr [esp + 0x60] */
    xm3.u[0] = P_U32((esp + 0x60u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19D919: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19D91D: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 19D923: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D929: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19D92D: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19D931: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19D935: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19D939: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19D93D: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19D943: movss xmm2, dword ptr [esp + 0x40] */
    xm2.u[0] = P_U32((esp + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D949: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19D94D: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 19D953: movss xmm3, dword ptr [esp + 0x64] */
    xm3.u[0] = P_U32((esp + 0x64u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19D959: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19D95D: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19D961: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19D965: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19D969: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D96F: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19D973: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19D979: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19D97D: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 19D983: movss xmm3, dword ptr [esp + 0x68] */
    xm3.u[0] = P_U32((esp + 0x68u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19D989: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19D98D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19D991: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19D995: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D99B: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19D99F: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19D9A3: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19D9A9: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19D9AD: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 19D9B3: movss xmm3, dword ptr [esp + 0x6c] */
    xm3.u[0] = P_U32((esp + 0x6Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19D9B9: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19D9BD: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19D9C1: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19D9C5: movss xmm2, dword ptr [esp + 0x4c] */
    xm2.u[0] = P_U32((esp + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D9CB: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19D9CF: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19D9D3: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19D9D9: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19D9DD: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 19D9E3: movss xmm3, dword ptr [esp + 0x70] */
    xm3.u[0] = P_U32((esp + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19D9E9: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19D9ED: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19D9F1: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19D9F5: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19D9FB: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19D9FF: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19DA03: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19DA09: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19DA0D: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 19DA13: movss xmm3, dword ptr [esp + 0x74] */
    xm3.u[0] = P_U32((esp + 0x74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19DA19: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19DA1D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19DA21: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19DA25: movss xmm2, dword ptr [esp + 0x54] */
    xm2.u[0] = P_U32((esp + 0x54u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19DA2B: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19DA2F: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 19DA33: movss xmm3, dword ptr [esp + 0x78] */
    xm3.u[0] = P_U32((esp + 0x78u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19DA39: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 19DA3F: movss xmm4, dword ptr [esp + 0x30] */
    xm4.u[0] = P_U32((esp + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19DA45: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19DA49: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 19DA4C: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19DA50: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19DA54: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19DA58: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19DA5E: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19DA62: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19DA66: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19DA6C: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 19DA72: movss xmm3, dword ptr [esp + 0x7c] */
    xm3.u[0] = P_U32((esp + 0x7Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19DA78: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 19DA7C: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 19DA80: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19DA84: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 19DA88: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 19DA8C: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 19DA90: mov ecx, 9 */
    ecx = 0x9u;
    /* 19DA95: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 19DA99: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 19DA9F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_19DAA1: ;
    /* 19DAA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19DAA2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19DAA3: mov esp, ebp */
    esp = ebp;
    /* 19DAA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19DAA6: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
