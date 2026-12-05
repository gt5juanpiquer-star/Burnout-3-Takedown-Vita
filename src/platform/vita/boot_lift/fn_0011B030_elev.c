/* 0x0011B030 — elevado automáticamente de 703 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0011AC30`'s `n.y > 0.7` (0x3B17D8). 11.8% of the track's structure faces || ground-collision/crash response — per-poly FUN_0011AC30 tests, a */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_0011AFB0(void);
extern void fn_001B0FA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0011B030_elev(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 800 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_11B030: ;
    /* 11B030: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B031: mov ebx, esp */
    ebx = esp;
    /* 11B033: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B034: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B037: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B03A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B03B: mov ebp, esp */
    ebp = esp;
    /* 11B03D: sub esp, 0x158 */
    esp = lf_sub(&fl, esp, 0x158u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B043: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B044: mov esi, eax */
    esi = eax;
    /* 11B046: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B047: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 11B04C: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 11B051: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11B053: je 0x11b086 */
    if (CC_E(fl)) goto L_11B086;
    /* 11B055: cmp byte ptr [ebx + 0xc], 0x26 */
    (void)lf_sub(&fl, U8((ebx + 0xCu), 0), 0x26u, 0xFFu, 0x80u);
    /* 11B059: je 0x11b2e4 */
    if (CC_E(fl)) goto L_11B2E4;
    /* 11B05F: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 11B066: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11B068: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B06A: jle 0x11b086 */
    if (CC_LE(fl)) goto L_11B086;
    /* 11B06C: lea ecx, [esi + 0x8d0] */
    ecx = (esi + 0x8D0u);
L_11B072: ;
    /* 11B072: cmp byte ptr [ecx], 0x26 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x26u, 0xFFu, 0x80u);
    /* 11B075: je 0x11b2e4 */
    if (CC_E(fl)) goto L_11B2E4;
    /* 11B07B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11B07C: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B082: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B084: jl 0x11b072 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11B072; }
L_11B086: ;
    /* 11B086: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 11B089: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 11B08C: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 11B08F: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 11B092: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 11B096: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 11B09A: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 11B09E: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 11B0A1: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 11B0A4: mov ecx, 3 */
    ecx = 0x3u;
L_11B0A9: ;
    /* 11B0A9: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B0AD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11B0B1: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 11B0B4: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 11B0B7: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B0BC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11B0C0: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 11B0C3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11B0C6: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B0CB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11B0CF: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 11B0D2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11B0D5: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 11B0D8: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B0DB: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B0DE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11B0DF: jne 0x11b0a9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11B0A9; }
    /* 11B0E1: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 11B0E4: movss xmm0, dword ptr [ecx + 0x34] */
    xm0.u[0] = U32((ecx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B0E9: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 11B0EE: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 11B0F1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B0F3: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B0F6: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B0FE: comiss xmm1, dword ptr [ebp - 4] */
    lf_comiss(&fl, xm1.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 11B102: jbe 0x11b17e */
    if (CC_BE(fl)) goto L_11B17E;
    /* 11B104: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 11B108: movaps xmm2, xmmword ptr [ebp - 0x60] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFFA0u));
    /* 11B10C: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 11B10F: movaps xmmword ptr [ebp - 0x20], xmm2 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm2);
    /* 11B113: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B118: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 11B11D: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 11B120: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11B122: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11B125: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B12D: comiss xmm0, dword ptr [ebp - 4] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 11B131: jbe 0x11b158 */
    if (CC_BE(fl)) goto L_11B158;
    /* 11B133: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B138: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11B13B: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11B13F: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B144: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 11B147: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 11B14B: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 11B14F: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 11B152: ja 0x11b2e4 */
    if (CC_A(fl)) goto L_11B2E4;
L_11B158: ;
    /* 11B158: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 11B15B: lea ecx, [ebp - 0x60] */
    ecx = (ebp + 0xFFFFFFA0u);
    /* 11B15E: call 0x11afb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011AFB0)(eax, ecx);
    /* 11B163: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11B165: jne 0x11b2e4 */
    if (CC_NE(fl)) goto L_11B2E4;
    /* 11B16B: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 11B16E: lea ecx, [ebp - 0x50] */
    ecx = (ebp + 0xFFFFFFB0u);
    /* 11B171: call 0x11afb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011AFB0)(eax, ecx);
    /* 11B176: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11B178: jne 0x11b2e4 */
    if (CC_NE(fl)) goto L_11B2E4;
L_11B17E: ;
    /* 11B17E: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 11B181: add esi, 0xb0 */
    esi = lf_add(&fl, esi, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B187: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 11B18A: lea edi, [ebp - 0x150] */
    edi = (ebp + 0xFFFFFEB0u);
    /* 11B190: call 0x1b0fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B0FA0)(eax, esi, edi);
    /* 11B195: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B198: jl 0x11b2e4 */
    if (CC_L(fl)) goto L_11B2E4;
    /* 11B19E: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 11B1A1: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B1A6: comiss xmm0, dword ptr [0x3b1b98] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B98u, 0));
    /* 11B1AD: jbe 0x11b1b6 */
    if (CC_BE(fl)) goto L_11B1B6;
    /* 11B1AF: mov edi, 1 */
    edi = 0x1u;
    /* 11B1B4: jmp 0x11b1b8 */
    goto L_11B1B8;
L_11B1B6: ;
    /* 11B1B6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_11B1B8: ;
    /* 11B1B8: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B1BB: mov edx, dword ptr [ebp - 0x150] */
    edx = U32((ebp + 0xFFFFFEB0u), 0);
    /* 11B1C1: mov ecx, dword ptr [ebp - 0x14c] */
    ecx = U32((ebp + 0xFFFFFEB4u), 0);
    /* 11B1C7: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 11B1CA: mov edx, dword ptr [ebp - 0x148] */
    edx = U32((ebp + 0xFFFFFEB8u), 0);
    /* 11B1D0: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 11B1D3: mov ecx, dword ptr [ebp - 0x144] */
    ecx = U32((ebp + 0xFFFFFEBCu), 0);
    /* 11B1D9: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 11B1DC: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 11B1DF: movaps xmm0, xmmword ptr [ebp - 0x20] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFE0u));
    /* 11B1E3: jle 0x11b1fc */
    if (CC_LE(fl)) goto L_11B1FC;
    /* 11B1E5: lea ecx, [ebp - 0x140] */
    ecx = (ebp + 0xFFFFFEC0u);
    /* 11B1EB: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* 11B1EE: mov edi, edi */
    edi = edi;
L_11B1F0: ;
    /* 11B1F0: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 11B1F3: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B1F6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11B1F7: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11B1FA: jne 0x11b1f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11B1F0; }
L_11B1FC: ;
    /* 11B1FC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11B1FE: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11B206: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 11B20A: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 11B20E: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* 11B211: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 11B216: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B21A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11B21E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11B221: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11B224: movaps xmmword ptr [ebp - 0x20], xmm1 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm1);
    /* 11B228: je 0x11b261 */
    if (CC_E(fl)) goto L_11B261;
    /* 11B22A: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B22F: comiss xmm0, dword ptr [0x39b670] */
    lf_comiss(&fl, xm0.f[0], F32(0x0039B670u, 0));
    /* 11B236: ja 0x11b2e4 */
    if (CC_A(fl)) goto L_11B2E4;
    /* 11B23C: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 11B23F: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 11B243: movaps xmm2, xmmword ptr [eax + 0x60] */
    lf_load_ps(&xm2, (eax + 0x60u));
    /* 11B247: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 11B24A: movaps xmmword ptr [eax + 0x60], xmm2 */
    lf_store_ps((eax + 0x60u), &xm2);
    /* 11B24E: movaps xmm0, xmmword ptr [eax + 0x50] */
    lf_load_ps(&xm0, (eax + 0x50u));
    /* 11B252: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11B255: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 11B259: inc dword ptr [eax + 0xd4] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xD4u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0xD4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 11B25F: jmp 0x11b2bb */
    goto L_11B2BB;
L_11B261: ;
    /* 11B261: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 11B264: lea ecx, [esi + 0x30] */
    ecx = (esi + 0x30u);
    /* 11B267: lea edx, [eax + 0x70] */
    edx = (eax + 0x70u);
    /* 11B26A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 11B26D: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 11B270: mov esi, dword ptr [ebp - 0x24] */
    esi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 11B273: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 11B276: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 11B279: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 11B27C: movaps xmmword ptr [ebp - 0x20], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm0);
    /* 11B280: movaps xmm0, xmmword ptr [ebp - 0x20] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFE0u));
    /* 11B284: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 11B287: lea ecx, [eax + 0x80] */
    ecx = (eax + 0x80u);
    /* 11B28D: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 11B290: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 11B293: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 11B296: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 11B299: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 11B29C: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 11B29F: movaps xmmword ptr [ebp - 0x20], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm0);
    /* 11B2A3: movaps xmm0, xmmword ptr [ebp - 0x20] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFE0u));
    /* 11B2A7: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 11B2AA: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 11B2AE: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11B2B1: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* 11B2B5: inc dword ptr [eax + 0xd0] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xD0u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0xD0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_11B2BB: ;
    /* 11B2BB: mov si, word ptr [eax + 0xdc] */
    SET_LO16(esi, U16((eax + 0xDCu), 0));
    /* 11B2C2: and si, 0xff */
    SET_LO16(esi, lf_logic(&fl, LO16(esi) & 0xFFu, 0xFFFFu, 0x8000u));
    /* 11B2C7: je 0x11b2d9 */
    if (CC_E(fl)) goto L_11B2D9;
    /* 11B2C9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11B2CB: mov cl, byte ptr [ebx + 0xc] */
    SET_LO8(ecx, U8((ebx + 0xCu), 0));
    /* 11B2CE: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11B2D4: cmp si, cx */
    (void)lf_sub(&fl, LO16(esi), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 11B2D7: jbe 0x11b2e4 */
    if (CC_BE(fl)) goto L_11B2E4;
L_11B2D9: ;
    /* 11B2D9: mov dx, word ptr [ebx + 0xc] */
    SET_LO16(edx, U16((ebx + 0xCu), 0));
    /* 11B2DD: mov word ptr [eax + 0xdc], dx */
    U16((eax + 0xDCu), 0) = (uint16_t)(LO16(edx));
L_11B2E4: ;
    /* 11B2E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11B2E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11B2E6: mov esp, ebp */
    esp = ebp;
    /* 11B2E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11B2E9: mov esp, ebx */
    esp = ebx;
    /* 11B2EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11B2EC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
