/* 0x0004B050 — elevado automáticamente de 896 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0004AE40` draws, in order: the bar plate (FUN_000488A0), the two || ### 6.7.2 What FUN_0004AE40 does with them [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_000173D0(void);
extern void fn_00048AB0(void);
extern void fn_00048E10(void);
extern void fn_000498F0(void);
extern void fn_00049CE0(void);
extern void fn_0004A050(void);
extern void fn_0004A1E0(void);
extern void fn_0004A680(void);
extern void fn_0004A950(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C86A0(void);
extern void fn_001C8830(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_f_u_u_u)(float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004B050(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1600);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_4B050: ;
    /* 4B050: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B051: mov ebp, esp */
    ebp = esp;
    /* 4B053: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B056: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 4B059: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4B05C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B05D: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 4B05F: mov cl, byte ptr [ebx + 0x51b] */
    SET_LO8(ecx, U8((ebx + 0x51Bu), 0));
    /* 4B065: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B066: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 4B06B: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B073: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B074: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 4B079: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 4B07E: mov byte ptr [ebp - 0x10], cl */
    U8((ebp + 0xFFFFFFF0u), 0) = (uint8_t)(LO8(ecx));
    /* 4B081: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 4B086: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4B088: je 0x4b0a3 */
    if (CC_E(fl)) goto L_4B0A3;
    /* 4B08A: movss xmm0, dword ptr [ebx + 0x508] */
    xm0.u[0] = U32((ebx + 0x508u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B092: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 4B099: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 4B09A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 4B09D: jnp 0x4b3c9 */
    if (CC_NP(fl)) goto L_4B3C9;
L_4B0A3: ;
    /* 4B0A3: movzx edx, byte ptr [ebx + 0x518] */
    edx = U8((ebx + 0x518u), 0);
    /* 4B0AA: mov al, byte ptr [ebp - 0x10] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF0u), 0));
    /* 4B0AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4B0AF: movss xmm0, dword ptr [ebx + 0x504] */
    xm0.u[0] = U32((ebx + 0x504u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B0B7: movss xmm1, dword ptr [ebx + 0x508] */
    xm1.u[0] = U32((ebx + 0x508u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B0BF: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 4B0C4: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 4B0C9: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 4B0CC: je 0x4b0f8 */
    if (CC_E(fl)) goto L_4B0F8;
    /* 4B0CE: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4B0D1: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B0D9: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 4B0DD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4B0E1: movss xmm0, dword ptr [0x3b1ae8] */
    xm0.u[0] = U32(0x003B1AE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B0E9: movss dword ptr [ebp + 0xc], xmm2 */
    U32((ebp + 0xCu), 0) = xm2.u[0];
    /* 4B0EE: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 4B0F3: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
L_4B0F8: ;
    /* 4B0F8: mov esi, dword ptr [0x460cf8] */
    esi = U32(0x00460CF8u, 0);
    /* 4B0FE: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4B104: je 0x4b12f */
    if (CC_E(fl)) goto L_4B12F;
    /* 4B106: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 4B10B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4B10D: jbe 0x4b114 */
    if (CC_BE(fl)) goto L_4B114;
    /* 4B10F: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_4B114: ;
    /* 4B114: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 4B117: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4B119: je 0x4b123 */
    if (CC_E(fl)) goto L_4B123;
    /* 4B11B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B11C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4B11E: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_4B123: ;
    /* 4B123: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 4B129: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_4B12F: ;
    /* 4B12F: mov esi, 1 */
    esi = 0x1u;
    /* 4B134: call 0x1c8830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8830)(esi);
    /* 4B139: movzx eax, byte ptr [ebx + 0x51a] */
    eax = U8((ebx + 0x51Au), 0);
    /* 4B140: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B141: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 4B144: je 0x4b252 */
    if (CC_E(fl)) goto L_4B252;
    /* 4B14A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B14B: jne 0x4b2d8 */
    if (CC_NE(fl)) goto L_4B2D8;
    /* 4B151: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 4B156: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 4B158: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 4B15A: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 4B15D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B15E: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 4B163: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 4B168: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 4B16A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 4B16C: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 4B16F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B170: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 4B175: movss xmm3, dword ptr [ebx + 0x514] */
    xm3.u[0] = U32((ebx + 0x514u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B17D: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B185: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 4B188: jbe 0x4b22b */
    if (CC_BE(fl)) goto L_4B22B;
    /* 4B18E: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B193: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B198: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4B19B: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 4B19F: mulss xmm0, dword ptr [0x3b2480] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2480u, 0);
    /* 4B1A7: movss xmm3, dword ptr [edi + 8] */
    xm3.u[0] = U32((edi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B1AC: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 4B1B0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 4B1B4: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 4B1B9: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* 4B1BE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 4B1C2: mulss xmm1, dword ptr [0x3b1be4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1BE4u, 0);
    /* 4B1CA: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 4B1CE: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B1D3: lea edx, [ebp - 0x28] */
    edx = (ebp + 0xFFFFFFD8u);
    /* 4B1D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B1D7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B1D8: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* 4B1DD: movss xmm0, dword ptr [0x388740] */
    xm0.u[0] = U32(0x00388740u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B1E5: movss dword ptr [ebp + 0xc], xmm2 */
    U32((ebp + 0xCu), 0) = xm2.u[0];
    /* 4B1EA: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 4B1ED: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 4B1F0: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 4B1F5: movss xmm0, dword ptr [0x388744] */
    xm0.u[0] = U32(0x00388744u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B1FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B1FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B1FF: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 4B202: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 4B205: movss dword ptr [ebp - 0x34], xmm2 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm2.u[0];
    /* 4B20A: movss dword ptr [ebp - 0x30], xmm3 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm3.u[0];
    /* 4B20F: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* 4B214: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* 4B219: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 4B21E: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B223: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B226: jmp 0x4b2d8 */
    goto L_4B2D8;
L_4B22B: ;
    /* 4B22B: movss xmm0, dword ptr [0x39d424] */
    xm0.u[0] = U32(0x0039D424u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B233: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 4B236: jbe 0x4b2d8 */
    if (CC_BE(fl)) goto L_4B2D8;
    /* 4B23C: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 4B240: mulss xmm0, dword ptr [0x3b1e70] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E70u, 0);
    /* 4B248: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 4B24D: jmp 0x4b2d8 */
    goto L_4B2D8;
L_4B252: ;
    /* 4B252: movss xmm0, dword ptr [ebx + 0x514] */
    xm0.u[0] = U32((ebx + 0x514u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B25A: movss xmm1, dword ptr [0x3b1c70] */
    xm1.u[0] = U32(0x003B1C70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B262: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4B265: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 4B26A: jbe 0x4b2d8 */
    if (CC_BE(fl)) goto L_4B2D8;
    /* 4B26C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 4B26F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4B272: jb 0x4b2a3 */
    if (CC_B(fl)) goto L_4B2A3;
    /* 4B274: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4B277: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B27C: mulss xmm0, dword ptr [0x3b247c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B247Cu, 0);
    /* 4B284: addss xmm1, dword ptr [ebp - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 4B289: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B28A: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 4B28E: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 4B290: movss dword ptr [ebp + 0xc], xmm1 */
    U32((ebp + 0xCu), 0) = xm1.u[0];
    /* 4B295: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 4B298: je 0x4b2d8 */
    if (CC_E(fl)) goto L_4B2D8;
    /* 4B29A: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* 4B2A1: jmp 0x4b2d8 */
    goto L_4B2D8;
L_4B2A3: ;
    /* 4B2A3: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 4B2A6: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4B2A9: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B2AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2B1: call 0x48e10 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx, xb_ho_edi, xb_ho_esi; xb_ho_ebx = ebx; xb_ho_edi = edi; xb_ho_esi = esi; }
    eax = ((lfs_uint32_t_f_u_u_u)fn_00048E10)(xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    { extern uint32_t xb_ho_ebx, xb_ho_edi, xb_ho_esi; ebx = xb_ho_ebx; edi = xb_ho_edi; esi = xb_ho_esi; } /*HIDOUT*/
    /* 4B2B6: mov edx, dword ptr [ebx + 0x514] */
    edx = U32((ebx + 0x514u), 0);
    /* 4B2BC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B2BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2C1: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 4B2C3: lea eax, [ebx + 0x280] */
    eax = (ebx + 0x280u);
    /* 4B2C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2CB: push 0x3fcf30 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FCF30u;
    /* 4B2D0: call 0x4a950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0004A950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 4B2D5: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_4B2D8: ;
    /* 4B2D8: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 4B2DB: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B2E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B2E1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4B2E4: mov esi, edi */
    esi = edi;
    /* 4B2E6: call 0x48ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_00048AB0)(ecx, esi, xm2.f[0], P_U32(esp, 0));
    /* 4B2EB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B2EE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4B2F0: call 0x1c8830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8830)(esi);
    /* 4B2F5: mov esi, 1 */
    esi = 0x1u;
    /* 4B2FA: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 4B2FF: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 4B302: mov eax, dword ptr [ebx + 0x500] */
    eax = U32((ebx + 0x500u), 0);
    /* 4B308: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B309: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B30A: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 4B30C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B30D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B30E: push 0x3fcee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FCEE0u;
    /* 4B313: call 0x4a950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0004A950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 4B318: movss xmm0, dword ptr [ebx + 0x50c] */
    xm0.u[0] = U32((ebx + 0x50Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B320: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B323: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 4B32A: jbe 0x4b343 */
    if (CC_BE(fl)) goto L_4B343;
    /* 4B32C: mov ecx, dword ptr [ebx + 0x50c] */
    ecx = U32((ebx + 0x50Cu), 0);
    /* 4B332: mov al, byte ptr [ebx + 0x519] */
    SET_LO8(eax, U8((ebx + 0x519u), 0));
    /* 4B338: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B339: mov esi, edi */
    esi = edi;
    /* 4B33B: call 0x4a050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0004A050)(eax, esi, P_U32(esp, 0));
    /* 4B340: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_4B343: ;
    /* 4B343: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B348: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 4B34F: jbe 0x4b3c2 */
    if (CC_BE(fl)) goto L_4B3C2;
    /* 4B351: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B356: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4B359: jbe 0x4b374 */
    if (CC_BE(fl)) goto L_4B374;
    /* 4B35B: mulss xmm1, dword ptr [0x3995ec] */
    xm1.f[0] = xm1.f[0] * F32(0x003995ECu, 0);
    /* 4B363: mulss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE8u, 0);
    /* 4B36B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 4B36F: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
L_4B374: ;
    /* 4B374: mov edx, dword ptr [ebx + 0x500] */
    edx = U32((ebx + 0x500u), 0);
    /* 4B37A: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4B37D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B37E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B37F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B380: call 0x498f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000498F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B385: mov eax, dword ptr [ebx + 0x500] */
    eax = U32((ebx + 0x500u), 0);
    /* 4B38B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B38E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B38F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B390: call 0x49ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00049CE0)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 4B395: mov ecx, dword ptr [ebx + 0x500] */
    ecx = U32((ebx + 0x500u), 0);
    /* 4B39B: mov edx, dword ptr [ebx + 0x510] */
    edx = U32((ebx + 0x510u), 0);
    /* 4B3A1: movss xmm5, dword ptr [ebp - 8] */
    xm5.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B3A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3A7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3A9: call 0x4a1e0 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_0004A1E0 */
    eax = ((lfs_uint32_t_u_u_u)fn_0004A1E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B3AE: mov eax, dword ptr [ebx + 0x500] */
    eax = U32((ebx + 0x500u), 0);
    /* 4B3B4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B3B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3BA: call 0x4a680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0004A680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B3BF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_4B3C2: ;
    /* 4B3C2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4B3C4: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
L_4B3C9: ;
    /* 4B3C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4B3CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4B3CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4B3CC: mov esp, ebp */
    esp = ebp;
    /* 4B3CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4B3CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
