extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016C7F0 — elevado automáticamente de 3378 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x440/+0x441/+0x442 | +0x6F0.. | | the CAR'S OWN FOOTPRINT: strip count / high / low. `FUN_00170100` sets them to `128 +- 5*half_extent` — this is **not** a road-wide band, and every aggregate in `FUN_0016C4B0` is taken over it (correcte */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011610(void);
extern void fn_00013CD0(void);
extern void fn_000199F0(void);
extern void fn_00023CB0(void);
extern void fn_0003B270(void);
extern void fn_00059A40(void);
extern void fn_0016C6B0(void);
extern void fn_0016C6D0(void);
extern void fn_0016F340(void);
typedef float (*lfs_float_f_f)(float, float);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_0016C7F0_elev(uint32_t esi)
{
    XB_COV(3461);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_16C7F0: ;
    /* 16C7F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C7F1: mov ebp, esp */
    ebp = esp;
    /* 16C7F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16C7F6: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 16C7F9: mov eax, dword ptr [esi + 0x4a4] */
    eax = U32((esi + 0x4A4u), 0);
    /* 16C7FF: mov ecx, dword ptr [eax + 0x1bfc] */
    ecx = U32((eax + 0x1BFCu), 0);
    /* 16C805: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16C807: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C808: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C809: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 16C811: jne 0x16c82d */
    if (CC_NE(fl)) goto L_16C82D;
    /* 16C813: mov ecx, dword ptr [eax + 0x1bf8] */
    ecx = U32((eax + 0x1BF8u), 0);
    /* 16C819: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16C81C: je 0x16c823 */
    if (CC_E(fl)) goto L_16C823;
    /* 16C81E: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16C821: jne 0x16c82d */
    if (CC_NE(fl)) goto L_16C82D;
L_16C823: ;
    /* 16C823: mov eax, dword ptr [eax + 0x1bf4] */
    eax = U32((eax + 0x1BF4u), 0);
    /* 16C829: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_16C82D: ;
    /* 16C82D: movzx eax, byte ptr [esi + 0x442] */
    eax = U8((esi + 0x442u), 0);
    /* 16C834: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 16C837: movss xmm3, dword ptr [0x3b1adc] */
    xm3.u[0] = U32(0x003B1ADCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16C83F: movss xmm4, dword ptr [0x3b1ae4] */
    xm4.u[0] = U32(0x003B1AE4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16C847: movss dword ptr [esi + 0x494], xmm5 */
    U32((esi + 0x494u), 0) = xm5.u[0];
    /* 16C84F: movss dword ptr [esi + 0x490], xmm5 */
    U32((esi + 0x490u), 0) = xm5.u[0];
    /* 16C857: mov byte ptr [esi + 0x4ac], 0x10 */
    U8((esi + 0x4ACu), 0) = (uint8_t)(0x10u);
    /* 16C85E: movzx ecx, byte ptr [eax + esi + 0x140] */
    ecx = U8((eax + esi + 0x140u), 0);
    /* 16C866: movsx edx, word ptr [esi + eax*2 + 0x240] */
    edx = SX16(U16((esi + eax * 2 + 0x240u), 0));
    /* 16C86E: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 16C872: movzx ecx, byte ptr [esi + 0x441] */
    ecx = U8((esi + 0x441u), 0);
    /* 16C879: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16C87A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16C87C: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 16C880: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 16C884: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 16C888: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 16C88E: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 16C894: jg 0x16c938 */
    if (CC_G(fl)) goto L_16C938;
    /* 16C89A: lea ecx, [esi + eax*2 + 0x240] */
    ecx = (esi + eax * 2 + 0x240u);
    /* 16C8A1: jmp 0x16c8b0 */
    goto L_16C8B0;
L_16C8A3: ;
    /* 16C8A3: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16C8A9: lea esp, [esp] */
    esp = (esp);
L_16C8B0: ;
    /* 16C8B0: movzx edx, byte ptr [esi + eax + 0x140] */
    edx = U8((esi + eax + 0x140u), 0);
    /* 16C8B8: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16C8BC: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 16C8C0: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 16C8C6: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 16C8CC: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16C8D2: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 16C8D8: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16C8DE: movsx edx, word ptr [ecx] */
    edx = SX16(U16((ecx), 0));
    /* 16C8E1: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16C8E7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16C8ED: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16C8F1: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 16C8F5: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16C8FB: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 16C901: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16C907: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16C90D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 16C913: movzx edx, byte ptr [esi + 0x441] */
    edx = U8((esi + 0x441u), 0);
    /* 16C91A: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16C920: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16C926: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16C927: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16C92A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16C92C: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 16C932: jle 0x16c8a3 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_16C8A3; }
L_16C938: ;
    /* 16C938: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16C940: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 16C943: jbe 0x16d0ee */
    if (CC_BE(fl)) goto L_16D0EE;
    /* 16C949: movzx edi, byte ptr [esi + 0x442] */
    edi = U8((esi + 0x442u), 0);
    /* 16C950: movss xmm7, dword ptr [0x3a6d74] */
    xm7.u[0] = U32(0x003A6D74u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16C958: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 16C95B: subss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] - xm7.f[0];
    /* 16C95F: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 16C962: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* 16C965: mov eax, edi */
    eax = edi;
    /* 16C967: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 16C96A: jbe 0x16c96f */
    if (CC_BE(fl)) goto L_16C96F;
    /* 16C96C: movaps xmm1, xmm5 */
    xm1 = xm5;
L_16C96F: ;
    /* 16C96F: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16C974: jg 0x16c9d0 */
    if (CC_G(fl)) goto L_16C9D0;
    /* 16C976: movzx ebx, byte ptr [esi + 0x440] */
    ebx = U8((esi + 0x440u), 0);
    /* 16C97D: movzx edx, byte ptr [esi + 0x441] */
    edx = U8((esi + 0x441u), 0);
    /* 16C984: mov ecx, eax */
    ecx = eax;
    /* 16C986: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16C988: jmp 0x16c990 */
    goto L_16C990;
L_16C990: ;
    /* 16C990: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16C992: movzx ebx, byte ptr [eax + esi + 0x140] */
    ebx = U8((eax + esi + 0x140u), 0);
    /* 16C99A: cvtsi2ss xmm0, ebx */
    xm0.f[0] = (float)(int32_t)ebx;
    /* 16C99E: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 16C9A2: jle 0x16c9c3 */
    if (CC_LE(fl)) goto L_16C9C3;
    /* 16C9A4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16C9A7: ja 0x16c9cf */
    if (CC_A(fl)) goto L_16C9CF;
L_16C9A9: ;
    /* 16C9A9: comiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* 16C9AC: jb 0x16c9b5 */
    if (CC_B(fl)) goto L_16C9B5;
    /* 16C9AE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16C9B1: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
L_16C9B5: ;
    /* 16C9B5: movaps xmm6, xmm0 */
    xm6 = xm0;
L_16C9B8: ;
    /* 16C9B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16C9B9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16C9BA: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16C9BF: jle 0x16c990 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_16C990; }
    /* 16C9C1: jmp 0x16c9d0 */
    goto L_16C9D0;
L_16C9C3: ;
    /* 16C9C3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16C9C6: jbe 0x16c9a9 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_16C9A9; }
    /* 16C9C8: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 16C9CB: jb 0x16c9d0 */
    if (CC_B(fl)) goto L_16C9D0;
    /* 16C9CD: jmp 0x16c9b8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_16C9B8; }
L_16C9CF: ;
    /* 16C9CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_16C9D0: ;
    /* 16C9D0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16C9D2: mov ecx, eax */
    ecx = eax;
    /* 16C9D4: jle 0x16ca04 */
    if (CC_LE(fl)) goto L_16CA04;
    /* 16C9D6: jmp 0x16c9e0 */
    goto L_16C9E0;
L_16C9E0: ;
    /* 16C9E0: movzx edx, byte ptr [esi + ecx + 0x140] */
    edx = U8((esi + ecx + 0x140u), 0);
    /* 16C9E8: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16C9EC: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 16C9F0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16C9F3: ja 0x16ca03 */
    if (CC_A(fl)) goto L_16CA03;
    /* 16C9F5: movzx edx, byte ptr [esi + 0x442] */
    edx = U8((esi + 0x442u), 0);
    /* 16C9FC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16C9FD: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16C9FF: jg 0x16c9e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_16C9E0; }
    /* 16CA01: jmp 0x16ca04 */
    goto L_16CA04;
L_16CA03: ;
    /* 16CA03: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_16CA04: ;
    /* 16CA04: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CA06: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16CA07: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CA09: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CA0B: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 16CA0F: mov dword ptr [esp + 0x28], 1 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x1u);
    /* 16CA17: movd mm0, dword ptr [esp + 0x28] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* 16CA1C: movd mm1, dword ptr [esp + 0x28] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* 16CA21: pcmpgtd mm0, qword ptr [esp + 0x48] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x48u), 0) | ((uint64_t)P_U32((esp + 0x48u), 4) << 32)));
    /* 16CA26: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 16CA29: pandn mm0, qword ptr [esp + 0x48] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x48u), 0) | ((uint64_t)P_U32((esp + 0x48u), 4) << 32));
    /* 16CA2E: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 16CA31: movd dword ptr [esp + 0x24], mm0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 16CA36: emms  */
    /* 16CA38: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 16CA3C: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 16CA40: mov dword ptr [esp + 0x28], 0xff */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0xFFu);
    /* 16CA48: movd mm0, dword ptr [esp + 0x50] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x50u), 0));
    /* 16CA4D: movd mm1, dword ptr [esp + 0x28] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* 16CA52: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 16CA55: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 16CA58: pandn mm0, qword ptr [esp + 0x50] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x50u), 0) | ((uint64_t)P_U32((esp + 0x50u), 4) << 32));
    /* 16CA5D: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 16CA60: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 16CA65: emms  */
    /* 16CA67: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 16CA6A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16CA6E: movzx edi, byte ptr [esi + 0x441] */
    edi = U8((esi + 0x441u), 0);
    /* 16CA75: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 16CA79: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 16CA7F: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 16CA85: jbe 0x16ca8d */
    if (CC_BE(fl)) goto L_16CA8D;
    /* 16CA87: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
L_16CA8D: ;
    /* 16CA8D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CA8F: jl 0x16cb23 */
    if (CC_L(fl)) goto L_16CB23;
    /* 16CA95: movzx ebx, byte ptr [esi + 0x440] */
    ebx = U8((esi + 0x440u), 0);
    /* 16CA9C: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CA9E: mov edi, edi */
    edi = edi;
L_16CAA0: ;
    /* 16CAA0: movzx eax, byte ptr [esi + 0x442] */
    eax = U8((esi + 0x442u), 0);
    /* 16CAA7: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CAA9: mov ecx, edi */
    ecx = edi;
    /* 16CAAB: mov eax, esi */
    eax = esi;
    /* 16CAAD: jge 0x16cafd */
    if (CC_GE(fl)) goto L_16CAFD;
    /* 16CAAF: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CAB4: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CABA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16CABD: ja 0x16cb1f */
    if (CC_A(fl)) goto L_16CB1F;
L_16CABF: ;
    /* 16CABF: mov ecx, edi */
    ecx = edi;
    /* 16CAC1: mov eax, esi */
    eax = esi;
    /* 16CAC3: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CAC8: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 16CACD: jb 0x16cae6 */
    if (CC_B(fl)) goto L_16CAE6;
    /* 16CACF: mov ecx, edi */
    ecx = edi;
    /* 16CAD1: mov eax, esi */
    eax = esi;
    /* 16CAD3: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CAD8: subss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] - F32(0x003A6D74u, 0);
    /* 16CAE0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_16CAE6: ;
    /* 16CAE6: mov ecx, edi */
    ecx = edi;
    /* 16CAE8: mov eax, esi */
    eax = esi;
    /* 16CAEA: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CAEF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_16CAF5: ;
    /* 16CAF5: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CAF6: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CAF7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CAF9: jge 0x16caa0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_16CAA0; }
    /* 16CAFB: jmp 0x16cb20 */
    goto L_16CB20;
L_16CAFD: ;
    /* 16CAFD: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CB02: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CB08: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16CB0B: jbe 0x16cabf */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_16CABF; }
    /* 16CB0D: mov ecx, edi */
    ecx = edi;
    /* 16CB0F: mov eax, esi */
    eax = esi;
    /* 16CB11: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CB16: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16CB1B: jb 0x16cb20 */
    if (CC_B(fl)) goto L_16CB20;
    /* 16CB1D: jmp 0x16caf5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_16CAF5; }
L_16CB1F: ;
    /* 16CB1F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_16CB20: ;
    /* 16CB20: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_16CB23: ;
    /* 16CB23: movzx eax, byte ptr [esi + 0x441] */
    eax = U8((esi + 0x441u), 0);
    /* 16CB2A: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CB2C: mov ebx, edi */
    ebx = edi;
    /* 16CB2E: jge 0x16cb56 */
    if (CC_GE(fl)) goto L_16CB56;
L_16CB30: ;
    /* 16CB30: mov ecx, ebx */
    ecx = ebx;
    /* 16CB32: mov eax, esi */
    eax = esi;
    /* 16CB34: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CB39: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CB3F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16CB42: ja 0x16cb52 */
    if (CC_A(fl)) goto L_16CB52;
    /* 16CB44: movzx edx, byte ptr [esi + 0x441] */
    edx = U8((esi + 0x441u), 0);
    /* 16CB4B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CB4C: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CB4E: jl 0x16cb30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16CB30; }
    /* 16CB50: jmp 0x16cb53 */
    goto L_16CB53;
L_16CB52: ;
    /* 16CB52: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_16CB53: ;
    /* 16CB53: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_16CB56: ;
    /* 16CB56: lea eax, [ebx + edi] */
    eax = (ebx + edi);
    /* 16CB59: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16CB5A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CB5C: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CB5E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CB60: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 16CB64: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 16CB68: movd mm0, dword ptr [esp + 0x28] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* 16CB6D: movd mm1, dword ptr [esp + 0x28] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* 16CB72: pcmpgtd mm0, qword ptr [esp + 0x50] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x50u), 0) | ((uint64_t)P_U32((esp + 0x50u), 4) << 32)));
    /* 16CB77: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 16CB7A: pandn mm0, qword ptr [esp + 0x50] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x50u), 0) | ((uint64_t)P_U32((esp + 0x50u), 4) << 32));
    /* 16CB7F: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 16CB82: movd dword ptr [esp + 0x24], mm0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 16CB87: emms  */
    /* 16CB89: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 16CB8D: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 16CB91: mov dword ptr [esp + 0x28], 0xfe */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0xFEu);
    /* 16CB99: movd mm0, dword ptr [esp + 0x30] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x30u), 0));
    /* 16CB9E: movd mm1, dword ptr [esp + 0x28] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* 16CBA3: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 16CBA6: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 16CBA9: pandn mm0, qword ptr [esp + 0x30] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x30u), 0) | ((uint64_t)P_U32((esp + 0x30u), 4) << 32));
    /* 16CBAE: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 16CBB1: movd dword ptr [esp + 0xc], mm0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 16CBB6: emms  */
    /* 16CBB8: movzx eax, byte ptr [esi + 0x440] */
    eax = U8((esi + 0x440u), 0);
    /* 16CBBF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CBC1: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16CBC5: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 16CBC9: movss dword ptr [esi + 0x490], xmm5 */
    U32((esi + 0x490u), 0) = xm5.u[0];
    /* 16CBD1: jle 0x16cc0c */
    if (CC_LE(fl)) goto L_16CC0C;
    /* 16CBD3: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_16CBD7: ;
    /* 16CBD7: mov ecx, ebx */
    ecx = ebx;
    /* 16CBD9: mov eax, esi */
    eax = esi;
    /* 16CBDB: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CBE0: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CBE8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16CBEC: addss xmm1, dword ptr [esi + 0x490] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x490u), 0);
    /* 16CBF4: movss dword ptr [esi + 0x490], xmm1 */
    U32((esi + 0x490u), 0) = xm1.u[0];
    /* 16CBFC: movzx edx, byte ptr [esi + 0x440] */
    edx = U8((esi + 0x440u), 0);
    /* 16CC03: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CC04: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CC05: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CC07: jl 0x16cbd7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16CBD7; }
    /* 16CC09: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_16CC0C: ;
    /* 16CC0C: movzx eax, byte ptr [esi + 0x440] */
    eax = U8((esi + 0x440u), 0);
    /* 16CC13: movzx edi, byte ptr [esi + 0x442] */
    edi = U8((esi + 0x442u), 0);
    /* 16CC1A: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16CC22: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 16CC26: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CC28: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 16CC2C: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 16CC30: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 16CC33: mulss xmm1, dword ptr [esi + 0x490] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x490u), 0);
    /* 16CC3B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 16CC41: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 16CC47: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 16CC4D: movss dword ptr [esi + 0x490], xmm1 */
    U32((esi + 0x490u), 0) = xm1.u[0];
    /* 16CC55: movss dword ptr [esi + 0x498], xmm5 */
    U32((esi + 0x498u), 0) = xm5.u[0];
    /* 16CC5D: jg 0x16ccaf */
    if (CC_G(fl)) goto L_16CCAF;
    /* 16CC5F: nop  */
L_16CC60: ;
    /* 16CC60: mov ecx, edi */
    ecx = edi;
    /* 16CC62: mov eax, esi */
    eax = esi;
    /* 16CC64: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CC69: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CC71: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16CC74: jbe 0x16cc9b */
    if (CC_BE(fl)) goto L_16CC9B;
    /* 16CC76: mov ecx, edi */
    ecx = edi;
    /* 16CC78: mov eax, esi */
    eax = esi;
    /* 16CC7A: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CC7F: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CC87: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16CC8B: addss xmm1, dword ptr [esi + 0x498] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x498u), 0);
    /* 16CC93: movss dword ptr [esi + 0x498], xmm1 */
    U32((esi + 0x498u), 0) = xm1.u[0];
L_16CC9B: ;
    /* 16CC9B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CC9C: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CC9E: jle 0x16cc60 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_16CC60; }
    /* 16CCA0: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16CCA6: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CCAC: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_16CCAF: ;
    /* 16CCAF: movzx eax, byte ptr [esi + 0x440] */
    eax = U8((esi + 0x440u), 0);
    /* 16CCB6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CCB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CCBA: movss dword ptr [esi + 0x494], xmm5 */
    U32((esi + 0x494u), 0) = xm5.u[0];
    /* 16CCC2: jle 0x16cd09 */
    if (CC_LE(fl)) goto L_16CD09;
L_16CCC4: ;
    /* 16CCC4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 16CCC8: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 16CCCB: mov eax, esi */
    eax = esi;
    /* 16CCCD: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CCD2: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CCDA: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16CCDE: addss xmm1, dword ptr [esi + 0x494] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x494u), 0);
    /* 16CCE6: movss dword ptr [esi + 0x494], xmm1 */
    U32((esi + 0x494u), 0) = xm1.u[0];
    /* 16CCEE: movzx ecx, byte ptr [esi + 0x440] */
    ecx = U8((esi + 0x440u), 0);
    /* 16CCF5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CCF6: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CCF8: jl 0x16ccc4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16CCC4; }
    /* 16CCFA: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16CD00: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CD06: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_16CD09: ;
    /* 16CD09: movzx edi, byte ptr [esi + 0x441] */
    edi = U8((esi + 0x441u), 0);
    /* 16CD10: movss xmm0, dword ptr [esi + 0x494] */
    xm0.u[0] = U32((esi + 0x494u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16CD18: cmp edi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16CD1C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16CD20: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 16CD26: movss dword ptr [esi + 0x494], xmm0 */
    U32((esi + 0x494u), 0) = xm0.u[0];
    /* 16CD2E: movss dword ptr [esi + 0x49c], xmm5 */
    U32((esi + 0x49Cu), 0) = xm5.u[0];
    /* 16CD36: jl 0x16cd93 */
    if (CC_L(fl)) goto L_16CD93;
    /* 16CD38: jmp 0x16cd40 */
    goto L_16CD40;
L_16CD40: ;
    /* 16CD40: mov ecx, edi */
    ecx = edi;
    /* 16CD42: mov eax, esi */
    eax = esi;
    /* 16CD44: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CD49: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CD51: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16CD54: jbe 0x16cd7b */
    if (CC_BE(fl)) goto L_16CD7B;
    /* 16CD56: mov ecx, edi */
    ecx = edi;
    /* 16CD58: mov eax, esi */
    eax = esi;
    /* 16CD5A: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CD5F: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CD67: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16CD6B: addss xmm1, dword ptr [esi + 0x49c] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x49Cu), 0);
    /* 16CD73: movss dword ptr [esi + 0x49c], xmm1 */
    U32((esi + 0x49Cu), 0) = xm1.u[0];
L_16CD7B: ;
    /* 16CD7B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 16CD7F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CD80: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CD82: jge 0x16cd40 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_16CD40; }
    /* 16CD84: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CD8A: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16CD90: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_16CD93: ;
    /* 16CD93: movzx eax, byte ptr [esi + 0x440] */
    eax = U8((esi + 0x440u), 0);
    /* 16CD9A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CD9C: movss xmm3, dword ptr [esi + 0x498] */
    xm3.u[0] = U32((esi + 0x498u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16CDA4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 16CDA7: addss xmm4, dword ptr [esi + 0x49c] */
    xm4.f[0] = xm4.f[0] + F32((esi + 0x49Cu), 0);
    /* 16CDAF: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 16CDB3: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 16CDB6: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 16CDBC: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 16CDC2: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 16CDC8: jle 0x16ce3a */
    if (CC_LE(fl)) goto L_16CE3A;
    /* 16CDCA: movzx edi, byte ptr [esi + 0x442] */
    edi = U8((esi + 0x442u), 0);
    /* 16CDD1: movzx edx, byte ptr [esi + 0x440] */
    edx = U8((esi + 0x440u), 0);
    /* 16CDD8: mov ebx, 0xffffffc0 */
    ebx = 0xFFFFFFC0u;
    /* 16CDDD: lea edi, [edi + esi + 0x40] */
    edi = (edi + esi + 0x40u);
    /* 16CDE1: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CDE3: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
L_16CDE7: ;
    /* 16CDE7: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 16CDE9: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 16CDEB: jle 0x16ce2e */
    if (CC_LE(fl)) goto L_16CE2E;
    /* 16CDED: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 16CDEF: jge 0x16ce2e */
    if (CC_GE(fl)) goto L_16CE2E;
    /* 16CDF1: lea ecx, [ebx + edi] */
    ecx = (ebx + edi);
    /* 16CDF4: mov eax, esi */
    eax = esi;
    /* 16CDF6: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16CDFB: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CE03: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16CE09: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16CE0F: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16CE13: addss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x14u), 0);
    /* 16CE19: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16CE1F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 16CE25: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16CE28: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_16CE2E: ;
    /* 16CE2E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 16CE32: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CE33: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16CE34: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 16CE38: jne 0x16cde7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16CDE7; }
L_16CE3A: ;
    /* 16CE3A: movss xmm5, dword ptr [0x3b1a70] */
    xm5.u[0] = U32(0x003B1A70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 16CE42: movss xmm6, dword ptr [esp + 0x30] */
    xm6.u[0] = P_U32((esp + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16CE48: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 16CE4B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16CE4C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16CE4F: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 16CE53: divss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] / xm6.f[0];
    /* 16CE57: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 16CE5D: jnp 0x16ce73 */
    if (CC_NP(fl)) goto L_16CE73;
    /* 16CE5F: cmp dword ptr [esp + 0x1c], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CE64: je 0x16ceee */
    if (CC_E(fl)) goto L_16CEEE;
    /* 16CE6A: ucomiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 16CE6D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16CE6E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16CE71: jnp 0x16ceee */
    if (CC_NP(fl)) goto L_16CEEE;
L_16CE73: ;
    /* 16CE73: movzx eax, byte ptr [esi + 0x441] */
    eax = U8((esi + 0x441u), 0);
    /* 16CE7A: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16CE7E: je 0x16ceee */
    if (CC_E(fl)) goto L_16CEEE;
    /* 16CE80: ucomiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 16CE83: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16CE84: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16CE87: jnp 0x16ce99 */
    if (CC_NP(fl)) goto L_16CE99;
    /* 16CE89: cmp dword ptr [esp + 0x1c], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CE8E: je 0x16cead */
    if (CC_E(fl)) goto L_16CEAD;
    /* 16CE90: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 16CE93: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16CE94: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16CE97: jnp 0x16cead */
    if (CC_NP(fl)) goto L_16CEAD;
L_16CE99: ;
    /* 16CE99: movzx eax, byte ptr [esi + 0x442] */
    eax = U8((esi + 0x442u), 0);
    /* 16CEA0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16CEA4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CEA6: je 0x16cead */
    if (CC_E(fl)) goto L_16CEAD;
    /* 16CEA8: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 16CEAB: jbe 0x16cef2 */
    if (CC_BE(fl)) goto L_16CEF2;
L_16CEAD: ;
    /* 16CEAD: movzx ecx, byte ptr [esi + 0x441] */
    ecx = U8((esi + 0x441u), 0);
    /* 16CEB4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16CEB8: mov edx, dword ptr [esi + 0x4a4] */
    edx = U32((esi + 0x4A4u), 0);
    /* 16CEBE: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CEC0: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 16CEC4: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* 16CECC: add edx, 0x1ae0 */
    edx = lf_add(&fl, edx, 0x1AE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CED2: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 16CED6: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16CEDB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16CEDE: movaps xmmword ptr [esi + 0x460], xmm0 */
    lf_store_ps((esi + 0x460u), &xm0);
    /* 16CEE5: mov byte ptr [esi + 0x4ac], 1 */
    U8((esi + 0x4ACu), 0) = (uint8_t)(0x1u);
    /* 16CEEC: jmp 0x16cf2d */
    goto L_16CF2D;
L_16CEEE: ;
    /* 16CEEE: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
L_16CEF2: ;
    /* 16CEF2: movzx eax, byte ptr [esi + 0x442] */
    eax = U8((esi + 0x442u), 0);
    /* 16CEF9: mov edx, dword ptr [esi + 0x4a4] */
    edx = U32((esi + 0x4A4u), 0);
    /* 16CEFF: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CF01: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16CF05: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* 16CF0D: add edx, 0x1ae0 */
    edx = lf_add(&fl, edx, 0x1AE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CF13: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 16CF17: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16CF1C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16CF1F: movaps xmmword ptr [esi + 0x460], xmm0 */
    lf_store_ps((esi + 0x460u), &xm0);
    /* 16CF26: mov byte ptr [esi + 0x4ac], 2 */
    U8((esi + 0x4ACu), 0) = (uint8_t)(0x2u);
L_16CF2D: ;
    /* 16CF2D: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16CF33: divss xmm0, dword ptr [0x47a570] */
    xm0.f[0] = xm0.f[0] / F32(0x0047A570u, 0);
    /* 16CF3B: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 16CF43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16CF44: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 16CF49: push 0x40a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40A00000u;
    /* 16CF4E: call 0x199f0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_f_f)fn_000199F0)(P_F32(esp, 0), P_F32(esp, 4));
    /* 16CF53: mov eax, dword ptr [esi + 0x4a4] */
    eax = U32((esi + 0x4A4u), 0);
    /* 16CF59: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 16CF5F: mov ecx, dword ptr [ecx + 0x204] */
    ecx = U32((ecx + 0x204u), 0);
    /* 16CF65: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CF68: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 16CF6A: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 16CF6E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 16CF71: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 16CF75: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16CF78: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 16CF7B: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 16CF7F: lea edx, [eax + 0x1ad0] */
    edx = (eax + 0x1AD0u);
    /* 16CF85: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CF88: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 16CF8C: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 16CF90: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16CF95: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16CF98: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 16CF9D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 16CFA0: movaps xmm1, xmmword ptr [esi + 0x460] */
    lf_load_ps(&xm1, (esi + 0x460u));
    /* 16CFA7: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 16CFAA: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16CFB2: movaps xmmword ptr [esi + 0x460], xmm1 */
    lf_store_ps((esi + 0x460u), &xm1);
    /* 16CFB9: movzx ecx, byte ptr [esi + 0x441] */
    ecx = U8((esi + 0x441u), 0);
    /* 16CFC0: movzx edi, byte ptr [esi + 0x442] */
    edi = U8((esi + 0x442u), 0);
    /* 16CFC7: mov eax, ecx */
    eax = ecx;
    /* 16CFC9: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFCB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16CFCC: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFCF: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFD1: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFD4: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFD6: mov ebx, ecx */
    ebx = ecx;
    /* 16CFD8: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFDA: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16CFDC: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 16CFE2: jge 0x16d095 */
    if (CC_GE(fl)) goto L_16D095;
    /* 16CFE8: jmp 0x16cff0 */
    goto L_16CFF0;
L_16CFF0: ;
    /* 16CFF0: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16CFF8: comiss xmm1, dword ptr [esi + 0x48c] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x48Cu), 0));
    /* 16CFFF: ja 0x16d008 */
    if (CC_A(fl)) goto L_16D008;
    /* 16D001: cmp byte ptr [edi + esi + 0x40], 6 */
    (void)lf_sub(&fl, U8((edi + esi + 0x40u), 0), 0x6u, 0xFFu, 0x80u);
    /* 16D006: je 0x16d02a */
    if (CC_E(fl)) goto L_16D02A;
L_16D008: ;
    /* 16D008: mov ecx, edi */
    ecx = edi;
    /* 16D00A: mov eax, esi */
    eax = esi;
    /* 16D00C: call 0x16c6d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6D0)(eax, ecx);
    /* 16D011: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 16D015: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D016: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 16D01B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D01C: call 0x23cb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00023CB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 16D021: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D024: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_16D02A: ;
    /* 16D02A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D02B: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D02D: jl 0x16cff0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16CFF0; }
    /* 16D02F: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D037: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D03A: jbe 0x16d051 */
    if (CC_BE(fl)) goto L_16D051;
L_16D03C: ;
    /* 16D03C: movss xmm0, dword ptr [0x47a55c] */
    xm0.u[0] = U32(0x0047A55Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D044: movss dword ptr [esi + 0x488], xmm0 */
    U32((esi + 0x488u), 0) = xm0.u[0];
    /* 16D04C: jmp 0x16d414 */
    goto L_16D414;
L_16D051: ;
    /* 16D051: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D059: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D05C: jbe 0x16d073 */
    if (CC_BE(fl)) goto L_16D073;
L_16D05E: ;
    /* 16D05E: movss xmm0, dword ptr [0x47a560] */
    xm0.u[0] = U32(0x0047A560u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D066: movss dword ptr [esi + 0x488], xmm0 */
    U32((esi + 0x488u), 0) = xm0.u[0];
    /* 16D06E: jmp 0x16d414 */
    goto L_16D414;
L_16D073: ;
    /* 16D073: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D07B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D07E: jbe 0x16d095 */
    if (CC_BE(fl)) goto L_16D095;
L_16D080: ;
    /* 16D080: movss xmm0, dword ptr [0x47a564] */
    xm0.u[0] = U32(0x0047A564u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D088: movss dword ptr [esi + 0x488], xmm0 */
    U32((esi + 0x488u), 0) = xm0.u[0];
    /* 16D090: jmp 0x16d414 */
    goto L_16D414;
L_16D095: ;
    /* 16D095: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D09B: comiss xmm0, dword ptr [0x3a6d80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D80u, 0));
    /* 16D0A2: jbe 0x16d0d7 */
    if (CC_BE(fl)) goto L_16D0D7;
    /* 16D0A4: comiss xmm0, dword ptr [0x3a6d78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D78u, 0));
    /* 16D0AB: jbe 0x16d0c2 */
    if (CC_BE(fl)) goto L_16D0C2;
    /* 16D0AD: movss xmm0, dword ptr [0x47a568] */
    xm0.u[0] = U32(0x0047A568u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D0B5: movss dword ptr [esi + 0x488], xmm0 */
    U32((esi + 0x488u), 0) = xm0.u[0];
    /* 16D0BD: jmp 0x16d414 */
    goto L_16D414;
L_16D0C2: ;
    /* 16D0C2: movss xmm0, dword ptr [0x47a56c] */
    xm0.u[0] = U32(0x0047A56Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D0CA: movss dword ptr [esi + 0x488], xmm0 */
    U32((esi + 0x488u), 0) = xm0.u[0];
    /* 16D0D2: jmp 0x16d414 */
    goto L_16D414;
L_16D0D7: ;
    /* 16D0D7: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 16D0DD: mov ecx, dword ptr [eax + 0x1d0] */
    ecx = U32((eax + 0x1D0u), 0);
    /* 16D0E3: mov dword ptr [esi + 0x488], ecx */
    U32((esi + 0x488u), 0) = (uint32_t)(ecx);
    /* 16D0E9: jmp 0x16d414 */
    goto L_16D414;
L_16D0EE: ;
    /* 16D0EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D0EF: call 0x16f340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016F340)(P_U32(esp, 0));
    esp += 4;
    /* 16D0F4: mov edx, dword ptr [esi + 0x4a4] */
    edx = U32((esi + 0x4A4u), 0);
    /* 16D0FA: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16D0FE: add eax, -0x80 */
    eax = lf_add(&fl, eax, 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D101: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 16D105: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* 16D10D: add edx, 0x1ae0 */
    edx = lf_add(&fl, edx, 0x1AE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D113: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 16D117: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16D11C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16D11F: movaps xmmword ptr [esi + 0x460], xmm0 */
    lf_store_ps((esi + 0x460u), &xm0);
    /* 16D126: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 16D12C: mov ecx, dword ptr [eax + 0x1fc] */
    ecx = U32((eax + 0x1FCu), 0);
    /* 16D132: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D134: jne 0x16d159 */
    if (CC_NE(fl)) goto L_16D159;
    /* 16D136: mov ecx, dword ptr [eax + 0x1f8] */
    ecx = U32((eax + 0x1F8u), 0);
    /* 16D13C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D13E: je 0x16d159 */
    if (CC_E(fl)) goto L_16D159;
    /* 16D140: mov ebx, dword ptr [esi + 0x4a4] */
    ebx = U32((esi + 0x4A4u), 0);
    /* 16D146: mov eax, dword ptr [ebx + 0x2440] */
    eax = U32((ebx + 0x2440u), 0);
    /* 16D14C: lea edi, [ebx + 0x2440] */
    edi = (ebx + 0x2440u);
    /* 16D152: call 0x59a40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00059A40)(eax);
    /* 16D157: jmp 0x16d178 */
    goto L_16D178;
L_16D159: ;
    /* 16D159: mov ebx, dword ptr [esi + 0x4a4] */
    ebx = U32((esi + 0x4A4u), 0);
    /* 16D15F: mov eax, dword ptr [ebx + 0x2440] */
    eax = U32((ebx + 0x2440u), 0);
    /* 16D165: lea edi, [ebx + 0x2440] */
    edi = (ebx + 0x2440u);
    /* 16D16B: call 0x59a40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00059A40)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 16D170: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
L_16D178: ;
    /* 16D178: lea edx, [ebx + 0x1ad0] */
    edx = (ebx + 0x1AD0u);
    /* 16D17E: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 16D182: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16D187: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 16D189: mov edx, dword ptr [edi + 0x204] */
    edx = U32((edi + 0x204u), 0);
    /* 16D18F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16D192: movaps xmm1, xmmword ptr [esi + 0x460] */
    lf_load_ps(&xm1, (esi + 0x460u));
    /* 16D199: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D19C: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 16D19E: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 16D1A1: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 16D1A5: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16D1A8: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 16D1AC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 16D1AF: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 16D1B2: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 16D1B6: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 16D1BA: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 16D1BF: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 16D1C2: movaps xmmword ptr [esi + 0x460], xmm1 */
    lf_store_ps((esi + 0x460u), &xm1);
    /* 16D1C9: movzx edi, byte ptr [esi + 0x442] */
    edi = U8((esi + 0x442u), 0);
    /* 16D1D0: lea edx, [edi - 4] */
    edx = (edi + 0xFFFFFFFCu);
    /* 16D1D3: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D1D5: jl 0x16d287 */
    if (CC_L(fl)) goto L_16D287;
    /* 16D1DB: jmp 0x16d1e0 */
    goto L_16D1E0;
L_16D1E0: ;
    /* 16D1E0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16D1E2: jl 0x16d274 */
    if (CC_L(fl)) goto L_16D274;
    /* 16D1E8: mov ecx, edi */
    ecx = edi;
    /* 16D1EA: mov eax, esi */
    eax = esi;
    /* 16D1EC: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16D1F1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16D1F4: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D1FC: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16D1FF: jbe 0x16d274 */
    if (CC_BE(fl)) goto L_16D274;
    /* 16D201: movzx eax, byte ptr [esi + 0x442] */
    eax = U8((esi + 0x442u), 0);
    /* 16D208: cmp dword ptr [esp + 0x1c], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D20C: movss dword ptr [esi + 0x494], xmm0 */
    U32((esi + 0x494u), 0) = xm0.u[0];
    /* 16D214: jge 0x16d274 */
    if (CC_GE(fl)) goto L_16D274;
    /* 16D216: mov ebx, dword ptr [esi + 0x4a4] */
    ebx = U32((esi + 0x4A4u), 0);
    /* 16D21C: mov eax, dword ptr [ebx + 0x2440] */
    eax = U32((ebx + 0x2440u), 0);
    /* 16D222: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 16D228: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D22B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 16D22D: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 16D231: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 16D234: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 16D238: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16D23B: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 16D23E: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 16D242: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 16D246: call 0x59a40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00059A40)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 16D24B: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 16D253: lea edx, [ebx + 0x1ad0] */
    edx = (ebx + 0x1AD0u);
    /* 16D259: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 16D25D: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16D262: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16D265: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 16D26A: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 16D26D: movaps xmmword ptr [esi + 0x460], xmm1 */
    lf_store_ps((esi + 0x460u), &xm1);
L_16D274: ;
    /* 16D274: movzx edx, byte ptr [esi + 0x442] */
    edx = U8((esi + 0x442u), 0);
    /* 16D27B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D27C: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D27F: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D281: jge 0x16d1e0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_16D1E0; }
L_16D287: ;
    /* 16D287: movzx ebx, byte ptr [esi + 0x441] */
    ebx = U8((esi + 0x441u), 0);
    /* 16D28E: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 16D291: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D293: jl 0x16d34b */
    if (CC_L(fl)) goto L_16D34B;
    /* 16D299: lea esp, [esp] */
    esp = (esp);
L_16D2A0: ;
    /* 16D2A0: cmp ebx, 0x100 */
    (void)lf_sub(&fl, ebx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D2A6: jge 0x16d338 */
    if (CC_GE(fl)) goto L_16D338;
    /* 16D2AC: mov ecx, ebx */
    ecx = ebx;
    /* 16D2AE: mov eax, esi */
    eax = esi;
    /* 16D2B0: call 0x16c6b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6B0)(eax, ecx);
    /* 16D2B5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16D2B8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D2C0: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16D2C3: jbe 0x16d338 */
    if (CC_BE(fl)) goto L_16D338;
    /* 16D2C5: movzx ecx, byte ptr [esi + 0x441] */
    ecx = U8((esi + 0x441u), 0);
    /* 16D2CC: cmp dword ptr [esp + 0x1c], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D2D0: movss dword ptr [esi + 0x490], xmm0 */
    U32((esi + 0x490u), 0) = xm0.u[0];
    /* 16D2D8: jle 0x16d338 */
    if (CC_LE(fl)) goto L_16D338;
    /* 16D2DA: mov edi, dword ptr [esi + 0x4a4] */
    edi = U32((esi + 0x4A4u), 0);
    /* 16D2E0: mov eax, dword ptr [edi + 0x2440] */
    eax = U32((edi + 0x2440u), 0);
    /* 16D2E6: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 16D2EC: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D2EF: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 16D2F1: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 16D2F5: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 16D2F8: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 16D2FC: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 16D2FF: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 16D302: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 16D306: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 16D30A: call 0x59a40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00059A40)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 16D30F: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 16D317: lea edx, [edi + 0x1ad0] */
    edx = (edi + 0x1AD0u);
    /* 16D31D: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 16D321: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 16D326: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16D329: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 16D32E: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 16D331: movaps xmmword ptr [esi + 0x460], xmm1 */
    lf_store_ps((esi + 0x460u), &xm1);
L_16D338: ;
    /* 16D338: movzx eax, byte ptr [esi + 0x441] */
    eax = U8((esi + 0x441u), 0);
    /* 16D33F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D340: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D343: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D345: jge 0x16d2a0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_16D2A0; }
L_16D34B: ;
    /* 16D34B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 16D34F: movzx ecx, byte ptr [esi + 0x441] */
    ecx = U8((esi + 0x441u), 0);
    /* 16D356: movzx edi, byte ptr [esi + 0x442] */
    edi = U8((esi + 0x442u), 0);
    /* 16D35D: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D365: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 16D369: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 16D36D: mov eax, ecx */
    eax = ecx;
    /* 16D36F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16D371: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16D372: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D375: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D377: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D37A: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D37C: mov ebx, ecx */
    ebx = ecx;
    /* 16D37E: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D380: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D382: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 16D388: jge 0x16d402 */
    if (CC_GE(fl)) goto L_16D402;
    /* 16D38A: lea ebx, [ebx] */
    ebx = (ebx);
L_16D390: ;
    /* 16D390: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D398: comiss xmm1, dword ptr [esi + 0x48c] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x48Cu), 0));
    /* 16D39F: ja 0x16d3a8 */
    if (CC_A(fl)) goto L_16D3A8;
    /* 16D3A1: cmp byte ptr [edi + esi + 0x40], 6 */
    (void)lf_sub(&fl, U8((edi + esi + 0x40u), 0), 0x6u, 0xFFu, 0x80u);
    /* 16D3A6: je 0x16d3ca */
    if (CC_E(fl)) goto L_16D3CA;
L_16D3A8: ;
    /* 16D3A8: mov ecx, edi */
    ecx = edi;
    /* 16D3AA: mov eax, esi */
    eax = esi;
    /* 16D3AC: call 0x16c6d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_0016C6D0)(eax, ecx);
    /* 16D3B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D3B2: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16D3B6: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 16D3BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D3BC: call 0x23cb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00023CB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 16D3C1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D3C4: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_16D3CA: ;
    /* 16D3CA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D3CB: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D3CD: jl 0x16d390 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16D390; }
    /* 16D3CF: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D3D7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D3DA: ja 0x16d03c */
    if (CC_A(fl)) { XB_PUNTO(); goto L_16D03C; }
    /* 16D3E0: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D3E8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D3EB: ja 0x16d05e */
    if (CC_A(fl)) { XB_PUNTO(); goto L_16D05E; }
    /* 16D3F1: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D3F9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D3FC: ja 0x16d080 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_16D080; }
L_16D402: ;
    /* 16D402: mov edx, dword ptr [esi + 0x4a0] */
    edx = U32((esi + 0x4A0u), 0);
    /* 16D408: mov eax, dword ptr [edx + 0x1d0] */
    eax = U32((edx + 0x1D0u), 0);
    /* 16D40E: mov dword ptr [esi + 0x488], eax */
    U32((esi + 0x488u), 0) = (uint32_t)(eax);
L_16D414: ;
    /* 16D414: mov ecx, dword ptr [esi + 0x4a4] */
    ecx = U32((esi + 0x4A4u), 0);
    /* 16D41A: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 16D420: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 16D426: movaps xmm0, xmmword ptr [esi + 0x460] */
    lf_load_ps(&xm0, (esi + 0x460u));
    /* 16D42D: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D430: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 16D432: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 16D435: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 16D439: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16D43C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 16D440: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 16D443: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 16D447: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 16D44B: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 16D450: lea edi, [esi + 0x470] */
    edi = (esi + 0x470u);
    /* 16D456: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16D459: mov eax, edi */
    eax = edi;
    /* 16D45B: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 16D45E: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 16D463: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16D465: je 0x16d480 */
    if (CC_E(fl)) goto L_16D480;
    /* 16D467: mov edx, dword ptr [esi + 0x4a4] */
    edx = U32((esi + 0x4A4u), 0);
    /* 16D46D: mov eax, dword ptr [edx + 0x2440] */
    eax = U32((edx + 0x2440u), 0);
    /* 16D473: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 16D479: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 16D47D: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
L_16D480: ;
    /* 16D480: mov edx, dword ptr [esi + 0x4a4] */
    edx = U32((esi + 0x4A4u), 0);
    /* 16D486: mov ebx, dword ptr [edx + 0x2440] */
    ebx = U32((edx + 0x2440u), 0);
    /* 16D48C: mov eax, ebx */
    eax = ebx;
    /* 16D48E: call 0x59a40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00059A40)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 16D493: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 16D49A: mov eax, edi */
    eax = edi;
    /* 16D49C: jbe 0x16d4c4 */
    if (CC_BE(fl)) goto L_16D4C4;
    /* 16D49E: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 16D4A3: mov eax, ebx */
    eax = ebx;
    /* 16D4A5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 16D4AB: call 0x59a40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00059A40)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 16D4B0: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D4B6: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 16D4BA: movss dword ptr [esi + 0x484], xmm1 */
    U32((esi + 0x484u), 0) = xm1.u[0];
    /* 16D4C2: jmp 0x16d4d1 */
    goto L_16D4D1;
L_16D4C4: ;
    /* 16D4C4: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 16D4C9: movss dword ptr [esi + 0x484], xmm0 */
    U32((esi + 0x484u), 0) = xm0.u[0];
L_16D4D1: ;
    /* 16D4D1: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 16D4D4: mov cl, byte ptr [esp + 0x48] */
    SET_LO8(ecx, P_U8((esp + 0x48u), 0));
    /* 16D4D8: mov dl, byte ptr [esp + 0x50] */
    SET_LO8(edx, P_U8((esp + 0x50u), 0));
    /* 16D4DC: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 16D4DF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16D4E2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16D4E5: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 16D4E9: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16D4ED: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 16D4F0: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 16D4F4: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 16D4F8: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 16D4FD: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 16D501: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 16D507: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 16D50C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16D50F: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 16D514: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D518: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16D51C: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 16D520: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16D523: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 16D527: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 16D52A: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 16D52D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16D52E: mov byte ptr [esi + 0x4ae], cl */
    U8((esi + 0x4AEu), 0) = (uint8_t)(LO8(ecx));
    /* 16D534: mov byte ptr [esi + 0x4ad], dl */
    U8((esi + 0x4ADu), 0) = (uint8_t)(LO8(edx));
Lret:
    xk_cr(18, "0016C7F0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y esi[1200]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016C7F0_nat(uint32_t esi);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016C7F0(uint32_t esi)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016C7F0U)) return fn_0016C7F0_elev(esi); 
    if (!cmp_on_()) return fn_0016C7F0_nat(esi);
    {
        uint8_t a_[1200], e_[1200]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(esi), 0), 1200);
        uint32_t re_, rn_;
        re_ = fn_0016C7F0_elev(esi);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(esi), 0), 1200); memcpy((void *)&U8((uint32_t)(esi), 0), a_ + 0, 1200);
        rn_ = fn_0016C7F0_nat(esi); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16C7F0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(esi), 0), e_ + 0, 1200)) { mal_ = 1; if (d_ < 20) { int k_; for (k_ = 0; k_ < 0x4B0 && ((uint8_t *)&U8((uint32_t)(esi), 0))[k_] == e_[k_]; k_++) ; boot_log("CMPNAT 16C7F0 zona 0 distinta en +%X: elev=%08X nat=%08X", k_ & ~3, *(uint32_t *)(e_ + (k_ & ~3)), *(uint32_t *)((uint8_t *)&U8((uint32_t)(esi), 0) + (k_ & ~3))); } }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(esi), 0), e_ + 0, 1200);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16C7F0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
