/* 0x0015E890 — elevado automáticamente de 2480 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Chase camera = director mode 2 (`FUN_0015E550`): offset (0, 0.95, −6.8), || That is decisive, because `FUN_0015E550`'s blend exponent is */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include <stdio.h>
extern int dg_camdiag_on(void); extern void boot_log(const char *, ...);
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013DD0(void);
extern void fn_00162DD0(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0015E890(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3354);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 640 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    {   /* DIAG cámara (18-nov): entrada de la ley de cámara de persecución (también la del choque): coche y posición de su matriz */
        static unsigned nd_; if (dg_camdiag_on() && (nd_++ % 8u) == 0u) { uint32_t ix_ = U32(ecx, 0x20), car_ = U32(ix_ * 0x30u + 0x64B73Cu, 0), m_ = car_ >= 0x10000u && car_ < 0x4000000u ? U32(car_, 0x204) : 0;
            { char b_[400]; int o_ = 0, q_; for (q_ = 0; q_ < 0x60; q_ += 4) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %X:%.4g", q_, (double)F32(ecx, q_)); boot_log("CAMOBJ%s", b_); } boot_log("CAMLEY obj=%X a0=%X dt=%g jug=%u coche=%X pos=(%.1f %.1f %.1f) vel=%.1f", ecx, a_s0, (double)xb_u2f(a_s1), ix_, car_, m_ ? (double)F32(m_, 0x30) : 0.0, m_ ? (double)F32(m_, 0x34) : 0.0, m_ ? (double)F32(m_, 0x38) : 0.0, car_ >= 0x10000u && car_ < 0x4000000u ? (double)F32(car_, 0xBC) : 0.0); } }
L_15E890: ;
    /* 15E890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E891: mov ebp, esp */
    ebp = esp;
    /* 15E893: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E896: sub esp, 0x1e4 */
    esp = lf_sub(&fl, esp, 0x1E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E89C: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15E8A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E8A5: mov ebx, ecx */
    ebx = ecx;
    /* 15E8A7: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 15E8AA: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 15E8B1: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 15E8B4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E8B7: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* 15E8BB: mov ecx, dword ptr [edx + 0x64b73c] */
    ecx = U32((edx + 0x64B73Cu), 0);
    /* 15E8C1: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* 15E8C7: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E8CA: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 15E8D2: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15E8D6: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 15E8DE: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15E8E2: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 15E8EA: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15E8EE: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* 15E8F6: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E8FE: mulss xmm1, dword ptr [0x389d0c] */
    xm1.f[0] = xm1.f[0] * F32(0x00389D0Cu, 0);
    /* 15E906: mulss xmm1, dword ptr [0x3b1dc8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DC8u, 0);
    /* 15E90E: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 15E911: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E912: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E913: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 15E917: jbe 0x15e91c */
    if (CC_BE(fl)) goto L_15E91C;
    /* 15E919: movaps xmm1, xmm2 */
    xm1 = xm2;
L_15E91C: ;
    /* 15E91C: movss xmm0, dword ptr [0x3f75dc] */
    xm0.u[0] = U32(0x003F75DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E924: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 15E929: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 15E931: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15E937: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15E93B: fist dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 15E93F: fisub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ild((int32_t)P_U32((esp + 0x18u), 0)));
    /* 15E943: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15E947: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 15E94B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 15E94F: add edx, 0x7fffffff */
    edx = lf_add(&fl, edx, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 15E955: sbb eax, 0 */
    eax = lf_sbb(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E958: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 15E95C: cvtsi2ss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x18u), 0);
    /* 15E962: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 15E965: mov al, byte ptr [0x45bd80] */
    SET_LO8(eax, U8(0x0045BD80u, 0));
    /* 15E96A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15E96C: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 15E970: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 15E973: subss xmm0, dword ptr [edi + 0x20] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x20u), 0);
    /* 15E978: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15E97C: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 15E97F: subss xmm1, dword ptr [edi + 0x24] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x24u), 0);
    /* 15E984: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15E98A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15E990: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 15E996: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 15E99C: je 0x15e9d8 */
    if (CC_E(fl)) goto L_15E9D8;
    /* 15E99E: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15E9A2: fld qword ptr [0x3b2178] */
    fp[1] = lf_ldd(0x003B2178u);
    /* 15E9A8: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 15E9AD: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15E9B1: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15E9B5: fld qword ptr [0x3b2178] */
    fp[1] = lf_ldd(0x003B2178u);
    /* 15E9BB: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 15E9C0: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E9C6: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15E9CE: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15E9D2: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_15E9D8: ;
    /* 15E9D8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15E9DA: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E9DD: jl 0x15ea4b */
    if (CC_L(fl)) goto L_15EA4B;
    /* 15E9DF: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* 15E9E2: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E9E5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15E9E6: lea ecx, [eax*8] */
    ecx = (eax * 8);
    /* 15E9ED: lea ecx, [ecx] */
    ecx = (ecx);
L_15E9F0: ;
    /* 15E9F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15E9F1: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15E9F7: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15E9FB: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15E9FF: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA03: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA07: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA0B: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA0F: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA13: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA17: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 15EA1D: movss xmm3, dword ptr [esp + 0x28] */
    xm3.u[0] = P_U32((esp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15EA23: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA27: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA2B: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA2F: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA33: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA37: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA3B: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA3F: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA43: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 15EA49: jne 0x15e9f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_15E9F0; }
L_15EA4B: ;
    /* 15EA4B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 15EA4D: jge 0x15ea74 */
    if (CC_GE(fl)) goto L_15EA74;
    /* 15EA4F: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_15EA51: ;
    /* 15EA51: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15EA52: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15EA58: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15EA5C: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 15EA62: movss xmm3, dword ptr [esp + 0x28] */
    xm3.u[0] = P_U32((esp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15EA68: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 15EA6C: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 15EA72: jne 0x15ea51 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_15EA51; }
L_15EA74: ;
    /* 15EA74: mov al, byte ptr [ebx + 0x26] */
    SET_LO8(eax, U8((ebx + 0x26u), 0));
    /* 15EA77: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15EA79: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 15EA7C: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* 15EA82: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 15EA85: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 15EA8B: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 15EA91: je 0x15eae5 */
    if (CC_E(fl)) goto L_15EAE5;
    /* 15EA93: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EA9B: movaps xmm4, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm4, (esp + 0xF0u));
    /* 15EAA3: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15EAA9: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 15EAAD: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EAB1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15EAB5: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 15EAB8: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15EABE: movaps xmm1, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm1, (esp + 0xD0u));
    /* 15EAC6: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15EACA: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EACE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15EAD2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15EAD5: movaps xmmword ptr [esp + 0xf0], xmm4 */
    lf_store_ps_p((esp + 0xF0u), &xm4);
    /* 15EADD: movaps xmmword ptr [esp + 0xd0], xmm1 */
    lf_store_ps_p((esp + 0xD0u), &xm1);
L_15EAE5: ;
    /* 15EAE5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15EAE8: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 15EAEF: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 15EAF3: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 15EAF7: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 15EAFB: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 15EAFF: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EB03: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15EB07: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 15EB0A: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 15EB0E: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EB13: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15EB17: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 15EB1B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15EB1E: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EB23: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15EB27: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 15EB2B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15EB2E: movaps xmmword ptr [esp + 0x160], xmm0 */
    lf_store_ps_p((esp + 0x160u), &xm0);
    /* 15EB36: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 15EB3D: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 15EB40: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15EB45: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 15EB4C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15EB51: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 15EB58: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15EB5D: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 15EB64: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15EB69: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15EB6C: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15EB71: movss xmm0, dword ptr [esp + 0xf4] */
    xm0.u[0] = P_U32((esp + 0xF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EB7A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15EB7D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15EB81: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 15EB85: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15EB8B: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 15EB91: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 15EB97: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15EB9D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EBA3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15EBA9: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 15EBAD: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15EBB1: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15EBB3: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15EBB7: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EBBD: mulss xmm1, dword ptr [0x396138] */
    xm1.f[0] = xm1.f[0] * F32(0x00396138u, 0);
    /* 15EBC5: subss xmm1, dword ptr [ebx + 0x1c] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x1Cu), 0);
    /* 15EBCA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15EBCD: lea ecx, [esp + 0x170] */
    ecx = (esp + 0x170u);
    /* 15EBD4: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 15EBD8: addss xmm1, dword ptr [ebx + 0x1c] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x1Cu), 0);
    /* 15EBDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EBDE: mov eax, 0x414ea0 */
    eax = 0x414EA0u;
    /* 15EBE3: movss dword ptr [ebx + 0x1c], xmm1 */
    U32((ebx + 0x1Cu), 0) = xm1.u[0];
    /* 15EBE8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15EBEC: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15EBF1: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15EBF4: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 15EBFC: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15EC00: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 15EC08: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15EC0C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15EC0F: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 15EC17: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15EC1B: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 15EC22: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EC23: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 15EC2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EC2B: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15EC2F: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 15EC37: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15EC3C: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15EC44: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15EC49: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15EC51: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15EC56: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 15EC5E: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15EC63: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 15EC6B: lea ecx, [esp + 0x1b0] */
    ecx = (esp + 0x1B0u);
    /* 15EC72: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15EC77: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EC7C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EC7D: mov eax, 0x414eb0 */
    eax = 0x414EB0u;
    /* 15EC82: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15EC87: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15EC8A: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 15EC92: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15EC96: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 15EC9E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15ECA2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15ECA5: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 15ECAD: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15ECB1: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 15ECB8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15ECB9: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 15ECC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15ECC1: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15ECC5: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 15ECCD: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15ECD2: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15ECDA: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15ECDF: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15ECE7: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15ECEC: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 15ECF4: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 15ECF7: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15ECFC: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 15ED04: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15ED09: movss xmm0, dword ptr [esp + 0xf0] */
    xm0.u[0] = P_U32((esp + 0xF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15ED12: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 15ED1B: movss xmm0, dword ptr [esp + 0xf8] */
    xm0.u[0] = P_U32((esp + 0xF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15ED24: movss dword ptr [esp + 0x118], xmm0 */
    P_U32((esp + 0x118u), 0) = xm0.u[0];
    /* 15ED2D: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15ED33: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 15ED3C: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15ED42: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 15ED4B: movss dword ptr [esp + 0x114], xmm5 */
    P_U32((esp + 0x114u), 0) = xm5.u[0];
    /* 15ED54: movaps xmm3, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm3, (esp + 0x110u));
    /* 15ED5C: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 15ED5F: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 15ED62: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15ED65: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 15ED69: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15ED6D: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 15ED70: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 15ED74: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 15ED78: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 15ED80: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15ED84: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 15ED8D: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 15ED95: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15ED98: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 15ED9D: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EDA1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15EDA5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15EDA8: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 15EDAC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15EDAF: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 15EDB3: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 15EDB6: movss dword ptr [esp + 0x84], xmm5 */
    P_U32((esp + 0x84u), 0) = xm5.u[0];
    /* 15EDBF: movaps xmm4, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm4, (esp + 0x80u));
    /* 15EDC7: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 15EDCA: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 15EDCD: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15EDD0: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 15EDD4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15EDD8: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 15EDDB: shufps xmm6, xmm2, 0x39 */
    lf_shufps(&xm6, &xm2, 0x39);
    /* 15EDDF: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 15EDE3: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 15EDEB: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15EDEF: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 15EDF8: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15EE00: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 15EE04: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15EE07: shufps xmm0, xmm1, 0 */
    lf_shufps(&xm0, &xm1, 0x0);
    /* 15EE0B: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 15EE0E: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 15EE11: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 15EE14: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15EE1C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15EE1F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15EE23: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15EE26: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15EE2A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15EE2E: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EE36: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15EE3A: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15EE3E: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 15EE42: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EE48: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 15EE4E: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 15EE54: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15EE5A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EE60: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 15EE66: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 15EE6C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15EE72: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EE78: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15EE7B: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 15EE7F: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 15EE83: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15EE89: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 15EE8F: sqrtss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x20u), 0));
    /* 15EE95: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15EE9B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EEA1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15EEA7: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15EEAB: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 15EEAF: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15EEB1: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15EEB5: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 15EEBA: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 15EEC2: movss xmm2, dword ptr [0x39a61c] */
    xm2.u[0] = U32(0x0039A61Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15EECA: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* 15EED0: mulss xmm2, dword ptr [0x396138] */
    xm2.f[0] = xm2.f[0] * F32(0x00396138u, 0);
    /* 15EED8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15EEDB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15EEDE: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15EEE2: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 15EEE5: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 15EEE9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15EEED: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15EEF1: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 15EEF5: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15EEF9: comiss xmm5, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm5.f[0], P_F32((esp + 0x20u), 0));
    /* 15EEFE: jbe 0x15ef04 */
    if (CC_BE(fl)) goto L_15EF04;
    /* 15EF00: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
L_15EF04: ;
    /* 15EF04: mov al, byte ptr [ebx + 0x24] */
    SET_LO8(eax, U8((ebx + 0x24u), 0));
    /* 15EF07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15EF09: mulss xmm2, dword ptr [esp + 0x28] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x28u), 0);
    /* 15EF0F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 15EF12: je 0x15ef22 */
    if (CC_E(fl)) goto L_15EF22;
    /* 15EF14: movss xmm1, dword ptr [ebx + 0x18] */
    xm1.u[0] = U32((ebx + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15EF19: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15EF1D: movss dword ptr [ebx + 0x18], xmm1 */
    U32((ebx + 0x18u), 0) = xm1.u[0];
L_15EF22: ;
    /* 15EF22: lea ecx, [esp + 0x1b0] */
    ecx = (esp + 0x1B0u);
    /* 15EF29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EF2A: mov eax, 0x414eb0 */
    eax = 0x414EB0u;
    /* 15EF2F: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15EF34: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15EF37: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 15EF3F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15EF43: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 15EF4B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15EF4F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15EF52: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 15EF5A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15EF5E: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 15EF65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EF66: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 15EF6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EF6E: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15EF72: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 15EF7A: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15EF7F: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15EF87: movaps xmm1, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm1, (esp + 0x150u));
    /* 15EF8F: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 15EF92: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15EF97: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15EF9F: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15EFA4: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 15EFAC: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15EFB1: movaps xmm0, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm0, (esp + 0x160u));
    /* 15EFB9: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 15EFBC: lea edx, [esp + 0x170] */
    edx = (esp + 0x170u);
    /* 15EFC3: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 15EFC8: movss xmm0, dword ptr [ecx + 0x30] */
    xm0.u[0] = U32((ecx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15EFCD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15EFCE: mov eax, 0x414ea0 */
    eax = 0x414EA0u;
    /* 15EFD3: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15EFD8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15EFDB: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 15EFE3: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15EFE7: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 15EFEF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15EFF3: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 15EFFB: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15EFFF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F002: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15F006: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F007: lea ecx, [esp + 0x124] */
    ecx = (esp + 0x124u);
    /* 15F00E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F00F: lea ecx, [esp + 0x98] */
    ecx = (esp + 0x98u);
    /* 15F016: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 15F01E: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15F023: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15F02B: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 15F02F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15F037: movss xmm3, dword ptr [0x3f75e0] */
    xm3.u[0] = U32(0x003F75E0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15F03F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 15F042: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15F047: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15F04F: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15F054: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 15F05C: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15F061: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 15F069: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15F06E: movss xmm0, dword ptr [edx + 0x11ac] */
    xm0.u[0] = U32((edx + 0x11ACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F076: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15F07A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15F07D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 15F081: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15F084: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 15F088: movss xmm2, dword ptr [0x3f75e4] */
    xm2.u[0] = U32(0x003F75E4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15F090: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 15F094: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 15F098: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15F09C: movss dword ptr [ebx + 0x10], xmm0 */
    U32((ebx + 0x10u), 0) = xm0.u[0];
    /* 15F0A1: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 15F0A9: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* 15F0B1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15F0B7: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 15F0BB: fptan  */
    fp[0] = x87_r24(tan(fp[0]));
    fp[1] = 1.0;
    /* 15F0BD: ffree st(0) */
    /* 15F0BF: fincstp  */
    /* 15F0C1: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15F0C5: movss xmm0, dword ptr [0x3f75e8] */
    xm0.u[0] = U32(0x003F75E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F0CD: divss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] / P_F32((esp + 0x18u), 0);
    /* 15F0D3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15F0D7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15F0DB: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 15F0E0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15F0E6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15F0EA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F0EE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15F0F2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15F0F5: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15F0FA: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 15F0FD: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15F100: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15F104: mov ecx, esi */
    ecx = esi;
    /* 15F106: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    { extern void b3_cam_orbita(uint32_t m, uint32_t coche); b3_cam_orbita(esp + 0x30u, P_U32((esp + 0x2Cu), 0)); }      /* (19-dic) cámara orbital con el stick derecho */
    /* 15F10B: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15F110: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15F115: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 15F119: movss xmm1, dword ptr [0x3f75ec] */
    xm1.u[0] = U32(0x003F75ECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15F121: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15F125: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F12D: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 15F135: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15F138: jbe 0x15f237 */
    if (CC_BE(fl)) goto L_15F237;
    /* 15F13E: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 15F144: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 15F148: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 15F14C: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 15F14F: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 15F152: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15F155: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15F159: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15F15D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15F160: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15F164: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15F168: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 15F170: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15F174: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 15F17D: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15F185: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 15F189: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 15F18D: lea eax, [esp + 0x1b0] */
    eax = (esp + 0x1B0u);
    /* 15F194: mov edx, esi */
    edx = esi;
    /* 15F196: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 15F19B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15F19E: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 15F1A6: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15F1AA: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 15F1B2: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15F1B6: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps_p((esp + 0x140u), &xm0);
    /* 15F1BE: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 15F1C2: movaps xmmword ptr [esp + 0x150], xmm0 */
    lf_store_ps_p((esp + 0x150u), &xm0);
    /* 15F1CA: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F1D2: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 15F1D7: lea esi, [esp + 0x120] */
    esi = (esp + 0x120u);
    /* 15F1DE: lea edi, [esp + 0x170] */
    edi = (esp + 0x170u);
    /* 15F1E5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 15F1E7: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 15F1EB: mov edx, dword ptr [ecx + 0x27d0] */
    edx = U32((ecx + 0x27D0u), 0);
    /* 15F1F1: movaps xmm1, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm1, (esp + 0x190u));
    /* 15F1F9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 15F1FF: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 15F203: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F207: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 15F20A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15F20E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15F211: movaps xmm0, xmmword ptr [esp + 0x1a0] */
    lf_load_ps_p(&xm0, (esp + 0x1A0u));
    /* 15F219: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F21A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F21B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15F21E: lea ecx, [esp + 0x168] */
    ecx = (esp + 0x168u);
    /* 15F225: mov eax, ebx */
    eax = ebx;
    /* 15F227: movaps xmmword ptr [esp + 0x168], xmm0 */
    lf_store_ps_p((esp + 0x168u), &xm0);
    /* 15F22F: call 0x162dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00162DD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 15F234: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_15F237: ;
    /* 15F237: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15F238: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15F239: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15F23A: mov esp, ebp */
    esp = ebp;
    /* 15F23C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15F23D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
