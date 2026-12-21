/* 0x0015D680 — elevado automáticamente de 876 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > `FUN_0015D170` / `FUN_0015D340` / `FUN_0015CDF0`)**. Ported 1:1 in || | 12 takedown director | **`FUN_0015EF20`, `FUN_0015F0A0`, `FUN_0015F270`, `FUN_0015CDF0`, `FUN_0015D340` executed** + image bytes | `DAT_004CFB20` listener wiring (`0x */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011570(void);
extern void fn_00013CD0(void);
extern void fn_000342F0(void);
extern void fn_0015D130(void);
extern void fn_0015DB00(void);
extern void fn_00167FD0(void);
extern void fn_00246290(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_0015D680(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3344);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_15D680: ;
    /* 15D680: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D681: mov ebp, esp */
    ebp = esp;
    /* 15D683: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D686: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D689: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D68A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D68B: mov ebx, ecx */
    ebx = ecx;
    /* 15D68D: mov eax, dword ptr [ebx + 0x184] */
    eax = U32((ebx + 0x184u), 0);
    /* 15D693: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D694: mov edi, 2 */
    edi = 0x2u;
    /* 15D699: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 15D69B: jne 0x15d6b2 */
    if (CC_NE(fl)) goto L_15D6B2;
    /* 15D69D: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D6A2: addss xmm0, dword ptr [ebx + 0x16c] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x16Cu), 0);
    /* 15D6AA: movss dword ptr [ebx + 0x16c], xmm0 */
    U32((ebx + 0x16Cu), 0) = xm0.u[0];
L_15D6B2: ;
    /* 15D6B2: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D6B5: je 0x15d6d7 */
    if (CC_E(fl)) goto L_15D6D7;
    /* 15D6B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15D6B8: je 0x15d6c7 */
    if (CC_E(fl)) goto L_15D6C7;
    /* 15D6BA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15D6BB: jne 0x15d6e7 */
    if (CC_NE(fl)) goto L_15D6E7;
    /* 15D6BD: movss xmm0, dword ptr [ebx + 0x16c] */
    xm0.u[0] = U32((ebx + 0x16Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D6C5: jmp 0x15d6ed */
    goto L_15D6ED;
L_15D6C7: ;
    /* 15D6C7: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 15D6CD: movss xmm0, dword ptr [eax + 0xc2c] */
    xm0.u[0] = U32((eax + 0xC2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D6D5: jmp 0x15d6ed */
    goto L_15D6ED;
L_15D6D7: ;
    /* 15D6D7: mov ecx, dword ptr [ebx + 0x160] */
    ecx = U32((ebx + 0x160u), 0);
    /* 15D6DD: movss xmm0, dword ptr [ecx + 0xc28] */
    xm0.u[0] = U32((ecx + 0xC28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D6E5: jmp 0x15d6ed */
    goto L_15D6ED;
L_15D6E7: ;
    /* 15D6E7: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_15D6ED: ;
    /* 15D6ED: mov edx, dword ptr [ebx + 0x174] */
    edx = U32((ebx + 0x174u), 0);
    /* 15D6F3: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 15D6F9: mov ecx, dword ptr [eax + edx*4 + 0x2a0] */
    ecx = U32((eax + edx * 4 + 0x2A0u), 0);
    /* 15D700: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 15D703: subss xmm0, dword ptr [ebx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x164u), 0);
    /* 15D70B: divss xmm0, dword ptr [ebx + 0x168] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x168u), 0);
    /* 15D713: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 15D715: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D716: lea eax, [ebx + 0x60] */
    eax = (ebx + 0x60u);
    /* 15D719: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D71A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15D720: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15D723: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15D729: comiss xmm2, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A4Cu, 0));
    /* 15D730: jb 0x15d8cb */
    if (CC_B(fl)) goto L_15D8CB;
    /* 15D736: cmp dword ptr [ebx + 0x180], edi */
    (void)lf_sub(&fl, U32((ebx + 0x180u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 15D73C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15D73F: jne 0x15d834 */
    if (CC_NE(fl)) goto L_15D834;
    /* 15D745: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15D748: movaps xmm1, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm1, (esi + 0x30u));
    /* 15D74C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15D752: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15D758: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 15D75E: movaps xmm0, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm0, (ebx + 0x90u));
    /* 15D765: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 15D768: movss xmm1, dword ptr [0x3f75d4] */
    xm1.u[0] = U32(0x003F75D4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D770: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15D776: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15D77A: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D77E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15D783: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15D787: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15D78A: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15D78E: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15D793: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 15D798: lea edi, [ebx + 0x150] */
    edi = (ebx + 0x150u);
    /* 15D79E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D79F: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 15D7A3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15D7A9: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15D7AE: movss xmm0, dword ptr [0x3f75d8] */
    xm0.u[0] = U32(0x003F75D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D7B6: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 15D7B9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15D7BF: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15D7C3: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D7C7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15D7CB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15D7CE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15D7D1: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 15D7D6: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 15D7DA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D7DE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15D7E2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15D7E5: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 15D7EA: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15D7ED: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 15D7F0: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15D7F5: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15D7FB: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15D7FF: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D803: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15D807: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15D80A: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 15D80D: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 15D810: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 15D813: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 15D816: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 15D81A: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15D820: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D824: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15D828: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15D82B: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15D82F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15D832: jmp 0x15d846 */
    goto L_15D846;
L_15D834: ;
    /* 15D834: movaps xmm0, xmmword ptr [ebx + 0x80] */
    lf_load_ps(&xm0, (ebx + 0x80u));
    /* 15D83B: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 15D83F: movaps xmm0, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm0, (ebx + 0x90u));
L_15D846: ;
    /* 15D846: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 15D84A: mov eax, dword ptr [ebx + 0x70] */
    eax = U32((ebx + 0x70u), 0);
    /* 15D84D: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 15D850: mov ecx, dword ptr [ebx + 0x174] */
    ecx = U32((ebx + 0x174u), 0);
    /* 15D856: mov esi, dword ptr [ebx + 0x160] */
    esi = U32((ebx + 0x160u), 0);
    /* 15D85C: mov eax, 1 */
    eax = 0x1u;
    /* 15D861: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15D863: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 15D868: mov ecx, dword ptr [esi + 0xc20] */
    ecx = U32((esi + 0xC20u), 0);
    /* 15D86E: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15D870: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 15D876: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15D878: mov dword ptr [esi + 0xc20], ecx */
    U32((esi + 0xC20u), 0) = (uint32_t)(ecx);
    /* 15D87E: mov dword ptr [esi + 0xc24], eax */
    U32((esi + 0xC24u), 0) = (uint32_t)(eax);
    /* 15D884: mov esi, dword ptr [ebx + 0x160] */
    esi = U32((ebx + 0x160u), 0);
    /* 15D88A: mov edi, 0xa */
    edi = 0xAu;
    /* 15D88F: call 0x167fd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00167FD0)(esi, edi);
    /* 15D894: mov ecx, dword ptr [ebx + 0x170] */
    ecx = U32((ebx + 0x170u), 0);
    /* 15D89A: mov edx, dword ptr [ebx + 0x160] */
    edx = U32((ebx + 0x160u), 0);
    /* 15D8A0: mov eax, dword ptr [edx + ecx*4 + 0x2a0] */
    eax = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15D8A7: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 15D8AB: mov ecx, dword ptr [ebx + 0x174] */
    ecx = U32((ebx + 0x174u), 0);
    /* 15D8B1: mov edx, dword ptr [ebx + 0x160] */
    edx = U32((ebx + 0x160u), 0);
    /* 15D8B7: mov eax, dword ptr [edx + ecx*4 + 0x2a0] */
    eax = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15D8BE: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 15D8C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15D8C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15D8C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15D8C5: mov esp, ebp */
    esp = ebp;
    /* 15D8C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15D8C8: ret 8 */
    goto Lret;
L_15D8CB: ;
    /* 15D8CB: mov eax, dword ptr [ebx + 0x180] */
    eax = U32((ebx + 0x180u), 0);
    /* 15D8D1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D8D4: ja 0x15d94b */
    if (CC_A(fl)) goto L_15D94B;
    /* 15D8D6: jmp dword ptr [eax*4 + 0x15d9ec] */
    switch (eax) {
    case 0: goto L_15D8DD;
    case 1: goto L_15D8E5;
    case 2: goto L_15D8DD;
    case 3: goto L_15D926;
    default: goto Lret;
    }
L_15D8DD: ;
    /* 15D8DD: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 15D8E3: jmp 0x15d94b */
    goto L_15D94B;
L_15D8E5: ;
    /* 15D8E5: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15D8ED: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D8F5: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 15D8F8: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15D8FB: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 15D8FF: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 15D903: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 15D907: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 15D90B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15D90E: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 15D912: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 15D916: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D91A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15D91E: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15D924: jmp 0x15d94b */
    goto L_15D94B;
L_15D926: ;
    /* 15D926: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D92E: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 15D931: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 15D939: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15D93D: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 15D941: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 15D945: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_15D94B: ;
    /* 15D94B: mov edx, dword ptr [ebx + 0x160] */
    edx = U32((ebx + 0x160u), 0);
    /* 15D951: mov ecx, dword ptr [ebx + 0x170] */
    ecx = U32((ebx + 0x170u), 0);
    /* 15D957: mov ecx, dword ptr [edx + ecx*4 + 0x2a0] */
    ecx = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15D95E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 15D960: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D961: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 15D964: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D965: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15D968: cmp dword ptr [ebx + 0x180], edi */
    (void)lf_sub(&fl, U32((ebx + 0x180u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 15D96E: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 15D972: jne 0x15d985 */
    if (CC_NE(fl)) goto L_15D985;
    /* 15D974: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D975: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15D978: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 15D97B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D97C: mov eax, ebx */
    eax = ebx;
    /* 15D97E: call 0x15db00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0015DB00)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15D983: jmp 0x15d9a7 */
    goto L_15D9A7;
L_15D985: ;
    /* 15D985: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D986: lea ecx, [ebx + 0x90] */
    ecx = (ebx + 0x90u);
    /* 15D98C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D98D: lea edx, [ebx + 0x40] */
    edx = (ebx + 0x40u);
    /* 15D990: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D991: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 15D995: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 15D99A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15D99D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15D9A0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15D9A3: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
L_15D9A7: ;
    /* 15D9A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D9A8: lea eax, [ebx + 0x80] */
    eax = (ebx + 0x80u);
    /* 15D9AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D9AF: lea ecx, [ebx + 0x30] */
    ecx = (ebx + 0x30u);
    /* 15D9B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D9B3: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 15D9B7: call 0x15d130 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_0015D130)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_0015D130 no escribe EAX en x86 (17-nov) */
    /* 15D9BC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15D9BF: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 15D9C3: movss xmm0, dword ptr [ebx + 0x20] */
    xm0.u[0] = U32((ebx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D9C8: movss xmm1, dword ptr [ebx + 0x70] */
    xm1.u[0] = U32((ebx + 0x70u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D9CD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15D9D0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 15D9D4: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 15D9DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15D9DB: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15D9DF: movss dword ptr [esi + 0x10], xmm1 */
    U32((esi + 0x10u), 0) = xm1.u[0];
    /* 15D9E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15D9E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15D9E6: mov esp, ebp */
    esp = ebp;
    /* 15D9E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15D9E9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
