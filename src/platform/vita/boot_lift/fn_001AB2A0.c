#include "platform/vita/efectos_carrera.h"
/* 0x001AB2A0 — elevado automáticamente de 667 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_001AE340 @0x001AE49A -> FUN_001AAF00 (car pre-draw) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00031700(void);
extern void fn_000318A0(void);
extern void fn_00031A10(void);
extern void fn_00167F30(void);
extern void fn_0018E1A0(void);
extern void fn_0019D7A0(void);
extern void fn_001AD840(void);
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001AB2A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3755);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1AB2A0: ;
    /* 1AB2A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB2A1: mov ebp, esp */
    ebp = esp;
    /* 1AB2A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB2A6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB2A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB2AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB2AB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1AB2AE: mov ecx, dword ptr [esi + 0x12b79c] */
    ecx = U32((esi + 0x12B79Cu), 0);
    /* 1AB2B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB2B5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB2B7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB2B9: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1AB2BD: jle 0x1ab32b */
    if (CC_LE(fl)) goto L_1AB32B;
    /* 1AB2BF: lea eax, [esi + 0x12b7a8] */
    eax = (esi + 0x12B7A8u);
    /* 1AB2C5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1AB2C9: lea esp, [esp] */
    esp = (esp);
L_1AB2D0: ;
    /* 1AB2D0: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1AB2D4: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1AB2D6: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 1AB2DC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB2DE: je 0x1ab2e6 */
    if (CC_E(fl)) goto L_1AB2E6;
    /* 1AB2E0: mov dword ptr [esp + edi*8 + 0x30], ebx */
    U32((esp + edi * 8 + 0x30u), 0) = (uint32_t)(ebx);
    /* 1AB2E4: jmp 0x1ab31b */
    goto L_1AB31B;
L_1AB2E6: ;
    /* 1AB2E6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1AB2E9: cmp dword ptr [ebx + 0x27d0], eax */
    (void)lf_sub(&fl, U32((ebx + 0x27D0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB2EF: je 0x1ab2f7 */
    if (CC_E(fl)) goto L_1AB2F7;
    /* 1AB2F1: mov dword ptr [esp + edi*8 + 0x30], ebx */
    U32((esp + edi * 8 + 0x30u), 0) = (uint32_t)(ebx);
    /* 1AB2F5: jmp 0x1ab31b */
    goto L_1AB31B;
L_1AB2F7: ;
    /* 1AB2F7: mov esi, eax */
    esi = eax;
    /* 1AB2F9: imul esi, esi, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB2FF: add esi, 0x4cfee0 */
    esi = lf_add(&fl, esi, 0x4CFEE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB305: call 0x167f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00167F30)(esi);
    /* 1AB30A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1AB30E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1AB311: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1AB313: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB315: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB317: mov dword ptr [esp + edi*8 + 0x30], eax */
    U32((esp + edi * 8 + 0x30u), 0) = (uint32_t)(eax);
L_1AB31B: ;
    /* 1AB31B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1AB31F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB320: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB323: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB325: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1AB329: jl 0x1ab2d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB2D0; }
L_1AB32B: ;
    /* 1AB32B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB32D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB32F: jle 0x1ab3ac */
    if (CC_LE(fl)) goto L_1AB3AC;
L_1AB331: ;
    /* 1AB331: mov edi, dword ptr [esp + ebx*8 + 0x30] */
    edi = U32((esp + ebx * 8 + 0x30u), 0);
    /* 1AB335: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB337: je 0x1ab3a1 */
    if (CC_E(fl)) goto L_1AB3A1;
    /* 1AB339: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1AB33C: imul eax, eax, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB342: lea ecx, [edi + 0x40] */
    ecx = (edi + 0x40u);
    /* 1AB345: lea esi, [eax + esi + 0x12adc8] */
    esi = (eax + esi + 0x12ADC8u);
    /* 1AB34C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB34D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB34E: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AB353: mov byte ptr [edi + 0x6a], al */
    U8((edi + 0x6Au), 0) = (uint8_t)(LO8(eax));
    /* 1AB356: mov al, byte ptr [esi + 0x44] */
    SET_LO8(eax, U8((esi + 0x44u), 0));
    /* 1AB359: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AB35B: mov edx, dword ptr [esp + ebx*8 + 0x30] */
    edx = U32((esp + ebx * 8 + 0x30u), 0);
    /* 1AB35F: movsx ecx, byte ptr [edx + 0x6a] */
    ecx = SX8(U8((edx + 0x6Au), 0));
    /* 1AB363: je 0x1ab39e */
    if (CC_E(fl)) goto L_1AB39E;
    /* 1AB365: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB368: je 0x1ab396 */
    if (CC_E(fl)) goto L_1AB396;
    /* 1AB36A: mov edx, dword ptr [esi + ecx*4 + 0x17c] */
    edx = U32((esi + ecx * 4 + 0x17Cu), 0);
    /* 1AB371: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB373: lea ecx, [esi + 0xc4] */
    ecx = (esi + 0xC4u);
    /* 1AB379: lea esp, [esp] */
    esp = (esp);
L_1AB380: ;
    /* 1AB380: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB382: je 0x1ab38f */
    if (CC_E(fl)) goto L_1AB38F;
    /* 1AB384: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB385: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB388: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB38B: jl 0x1ab380 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB380; }
    /* 1AB38D: jmp 0x1ab39e */
    goto L_1AB39E;
L_1AB38F: ;
    /* 1AB38F: test byte ptr [esi + eax*2 + 0x58], 3 */
    (void)lf_logic(&fl, U8((esi + eax * 2 + 0x58u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 1AB394: jne 0x1ab39e */
    if (CC_NE(fl)) goto L_1AB39E;
L_1AB396: ;
    /* 1AB396: mov dword ptr [esp + ebx*8 + 0x30], 0 */
    U32((esp + ebx * 8 + 0x30u), 0) = (uint32_t)(0x0u);
L_1AB39E: ;
    /* 1AB39E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_1AB3A1: ;
    /* 1AB3A1: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB3A7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB3A8: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB3AA: jl 0x1ab331 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB331; }
L_1AB3AC: ;
    /* 1AB3AC: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB3B2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB3B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB3B6: jle 0x1ab3f7 */
    if (CC_LE(fl)) goto L_1AB3F7;
L_1AB3B8: ;
    /* 1AB3B8: mov eax, dword ptr [esp + ebx*8 + 0x30] */
    eax = U32((esp + ebx * 8 + 0x30u), 0);
    /* 1AB3BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB3BE: je 0x1ab3ec */
    if (CC_E(fl)) goto L_1AB3EC;
    /* 1AB3C0: lea ecx, [eax + 0x90] */
    ecx = (eax + 0x90u);
    /* 1AB3C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB3C7: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 1AB3CA: call 0x31700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00031700)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1AB3CF: mov eax, dword ptr [esp + ebx*8 + 0x30] */
    eax = U32((esp + ebx * 8 + 0x30u), 0);
    /* 1AB3D3: mov cl, byte ptr [eax + 0x6b] */
    SET_LO8(ecx, U8((eax + 0x6Bu), 0));
    /* 1AB3D6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AB3D8: jne 0x1ab3ec */
    if (CC_NE(fl)) goto L_1AB3EC;
    /* 1AB3DA: mov cl, byte ptr [eax + 0x10b2] */
    SET_LO8(ecx, U8((eax + 0x10B2u), 0));
    /* 1AB3E0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AB3E2: jne 0x1ab3ec */
    if (CC_NE(fl)) goto L_1AB3EC;
    /* 1AB3E4: mov dword ptr [esp + ebx*8 + 0x30], 0 */
    U32((esp + ebx * 8 + 0x30u), 0) = (uint32_t)(0x0u);
L_1AB3EC: ;
    /* 1AB3EC: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB3F2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB3F3: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB3F5: jl 0x1ab3b8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB3B8; }
L_1AB3F7: ;
    /* 1AB3F7: mov edx, dword ptr [0x4d68e0] */
    edx = U32(0x004D68E0u, 0);
    /* 1AB3FD: mov eax, dword ptr [edx + 0x68] */
    eax = U32((edx + 0x68u), 0);
    /* 1AB400: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB403: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1AB405: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1AB408: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1AB40C: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1AB40F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1AB413: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1AB416: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1AB41A: mov edx, dword ptr [esi + 0x12b79c] */
    edx = U32((esi + 0x12B79Cu), 0);
    /* 1AB420: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB422: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB424: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1AB428: jle 0x1ab47b */
    if (CC_LE(fl)) goto L_1AB47B;
    /* 1AB42A: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 1AB42F: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
L_1AB432: ;
    /* 1AB432: mov ecx, dword ptr [esp + eax*8 + 0x30] */
    ecx = U32((esp + eax * 8 + 0x30u), 0);
    /* 1AB436: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB438: je 0x1ab470 */
    if (CC_E(fl)) goto L_1AB470;
    /* 1AB43A: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 1AB43E: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1AB441: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1AB444: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AB447: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1AB44B: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1AB44E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1AB452: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1AB456: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1AB45A: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1AB45E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1AB462: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AB468: movss dword ptr [esp + eax*8 + 0x34], xmm0 */
    U32((esp + eax * 8 + 0x34u), 0) = xm0.u[0];
    /* 1AB46E: jmp 0x1ab476 */
    goto L_1AB476;
L_1AB470: ;
    /* 1AB470: movss dword ptr [esp + eax*8 + 0x34], xmm3 */
    U32((esp + eax * 8 + 0x34u), 0) = xm3.u[0];
L_1AB476: ;
    /* 1AB476: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB477: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB479: jl 0x1ab432 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB432; }
L_1AB47B: ;
    /* 1AB47B: push 0x1ab280 */
    esp -= 4;
    P_U32(esp, 0) = 0x1AB280u;
    /* 1AB480: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1AB482: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB483: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 1AB487: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB488: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1AB48D: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB493: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB496: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB498: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB49A: jle 0x1ab4f9 */
    if (CC_LE(fl)) goto L_1AB4F9;
    /* 1AB49C: lea esp, [esp] */
    esp = (esp);
L_1AB4A0: ;
    /* 1AB4A0: mov eax, dword ptr [esp + edi*8 + 0x30] */
    eax = U32((esp + edi * 8 + 0x30u), 0);
    /* 1AB4A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB4A6: je 0x1ab4ee */
    if (CC_E(fl)) goto L_1AB4EE;
    /* 1AB4A8: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1AB4AB: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB4B1: mov dl, byte ptr [ecx + esi + 0x12ae0c] */
    SET_LO8(edx, U8((ecx + esi + 0x12AE0Cu), 0));
    /* 1AB4B8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AB4BA: lea ecx, [ecx + esi + 0x12adc8] */
    ecx = (ecx + esi + 0x12ADC8u);
    /* 1AB4C1: je 0x1ab4ee */
    if (CC_E(fl)) goto L_1AB4EE;
    /* 1AB4C3: mov dl, byte ptr [eax + 0x6a] */
    SET_LO8(edx, U8((eax + 0x6Au), 0));
    /* 1AB4C6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AB4C8: jl 0x1ab4ee */
    if (CC_L(fl)) goto L_1AB4EE;
    /* 1AB4CA: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* 1AB4CD: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AB4D3: lea ebx, [eax + 0x6c] */
    ebx = (eax + 0x6Cu);
    /* 1AB4D6: push 0x41a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41A00000u;
    /* 1AB4DB: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB4DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB4DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB4E0: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 1AB4E3: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB4E9: call 0x19d7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0019D7A0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1AB4EE: ;
    /* 1AB4EE: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB4F4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB4F5: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB4F7: jl 0x1ab4a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB4A0; }
L_1AB4F9: ;
    /* 1AB4F9: mov edi, 0x4d7050 */
    edi = 0x4D7050u;
    /* 1AB4FE: call 0x318a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000318A0)(edi);
    /* 1AB503: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB509: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB50B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB50D: jle 0x1ab52d */
    if (CC_LE(fl)) goto L_1AB52D;
    /* 1AB50F: nop  */
L_1AB510: ;
    /* 1AB510: mov eax, dword ptr [esp + edi*8 + 0x30] */
    eax = U32((esp + edi * 8 + 0x30u), 0);
    /* 1AB514: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB516: je 0x1ab522 */
    if (CC_E(fl)) goto L_1AB522;
    { extern uint32_t xb_coche_jugador; if (eax != xb_coche_jugador && xb_coche_jugador && !xb_int(INT_RIV_DIBUJO)) goto L_1AB522; }      /* (17-dic) ablación: rivales sin dibujar */
    /* 1AB518: mov esi, eax */
    esi = eax;
    /* 1AB51A: call 0x18e1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E1A0)(esi);
    /* 1AB51F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_1AB522: ;
    /* 1AB522: mov eax, dword ptr [esi + 0x12b79c] */
    eax = U32((esi + 0x12B79Cu), 0);
    /* 1AB528: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB529: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB52B: jl 0x1ab510 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB510; }
L_1AB52D: ;
    /* 1AB52D: call 0x31a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00031A10)();
    /* 1AB532: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AB533: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AB534: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AB535: mov esp, ebp */
    esp = ebp;
    /* 1AB537: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AB538: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
