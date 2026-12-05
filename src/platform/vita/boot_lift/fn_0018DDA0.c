/* 0x0018DDA0 — elevado automáticamente de 791 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 12 | FUN_0018DA00 | slam/aftertouch camera-wobble writer on the racecar object (+0x1930 matrix, +0x54..0x60), gated by slam clocks +0x1598/+0x1690 | [C] STUBBED: differential ablation over 360 frames = 0.0 trajectory delta | || `FUN_0018D */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116E0(void);
extern void fn_00011900(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018DDA0(uint32_t esi)
{
    XB_COV(3643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_18DDA0: ;
    /* 18DDA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DDA1: mov ebp, esp */
    ebp = esp;
    /* 18DDA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DDA6: sub esp, 0xbc */
    esp = lf_sub(&fl, esp, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 18DDAC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18DDAF: mov al, byte ptr [esi + 0x159c] */
    SET_LO8(eax, U8((esi + 0x159Cu), 0));
    /* 18DDB5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DDB7: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18DDBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DDC0: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 18DDC6: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 18DDCC: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 18DDD2: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 18DDD8: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 18DDDE: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 18DDE4: jne 0x18dff5 */
    if (CC_NE(fl)) goto L_18DFF5;
    /* 18DDEA: mov eax, dword ptr [esi + 0x1198] */
    eax = U32((esi + 0x1198u), 0);
    /* 18DDF0: comiss xmm0, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x1598u), 0));
    /* 18DDF7: ja 0x18dff5 */
    if (CC_A(fl)) goto L_18DFF5;
    /* 18DDFD: movss xmm3, dword ptr [eax + 0x1598] */
    xm3.u[0] = U32((eax + 0x1598u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18DE05: movss xmm2, dword ptr [0x3f7738] */
    xm2.u[0] = U32(0x003F7738u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18DE0D: movss xmm4, dword ptr [eax + 0x10dc] */
    xm4.u[0] = U32((eax + 0x10DCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 18DE15: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 18DE19: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 18DE1C: ja 0x18dff5 */
    if (CC_A(fl)) goto L_18DFF5;
    /* 18DE22: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 18DE25: movss xmm0, dword ptr [ecx + 0xe88] */
    xm0.u[0] = U32((ecx + 0xE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DE2D: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 18DE33: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 18DE37: movaps xmmword ptr [esi + 0x1930], xmm0 */
    lf_store_ps((esi + 0x1930u), &xm0);
    /* 18DE3E: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 18DE42: lea edi, [esi + 0x1930] */
    edi = (esi + 0x1930u);
    /* 18DE48: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 18DE4C: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 18DE50: movaps xmmword ptr [edi + 0x20], xmm0 */
    lf_store_ps((edi + 0x20u), &xm0);
    /* 18DE54: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 18DE58: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 18DE5C: movss xmm0, dword ptr [esi + 0x10dc] */
    xm0.u[0] = U32((esi + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DE64: subss xmm0, dword ptr [esi + 0x1598] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x1598u), 0);
    /* 18DE6C: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 18DE72: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18DE74: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 18DE77: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 18DE7B: movss xmm2, dword ptr [0x3f7748] */
    xm2.u[0] = U32(0x003F7748u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18DE83: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 18DE87: mulss xmm2, dword ptr [0x3a1608] */
    xm2.f[0] = xm2.f[0] * F32(0x003A1608u, 0);
    /* 18DE8F: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 18DE93: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 18DE99: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 18DE9F: jne 0x18dec9 */
    if (CC_NE(fl)) goto L_18DEC9;
    /* 18DEA1: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 18DEA7: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 18DEAB: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18DEAD: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18DEB1: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DEB7: mulss xmm0, dword ptr [0x3f773c] */
    xm0.f[0] = xm0.f[0] * F32(0x003F773Cu, 0);
    /* 18DEBF: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 18DEC6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DEC7: jmp 0x18deef */
    goto L_18DEEF;
L_18DEC9: ;
    /* 18DEC9: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 18DECF: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 18DED3: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18DED5: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18DED9: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DEDF: mulss xmm0, dword ptr [0x3f7740] */
    xm0.f[0] = xm0.f[0] * F32(0x003F7740u, 0);
    /* 18DEE7: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 18DEEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_18DEEF: ;
    /* 18DEEF: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 18DEF3: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 18DEF7: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 18DEFC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18DEFF: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps((esp + 0x24u), &xm0);
    /* 18DF04: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 18DF08: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps((esp + 0x34u), &xm0);
    /* 18DF0D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 18DF11: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps((esp + 0x44u), &xm0);
    /* 18DF16: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 18DF1A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DF1D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 18DF22: movaps xmm0, xmmword ptr [esi + 0x1960] */
    lf_load_ps(&xm0, (esi + 0x1960u));
    /* 18DF29: subps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 18DF2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DF2F: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 18DF36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DF37: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 18DF3B: movaps xmmword ptr [esi + 0x1960], xmm0 */
    lf_store_ps((esi + 0x1960u), &xm0);
    /* 18DF42: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18DF47: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm0, (esp + 0x80u));
    /* 18DF4F: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 18DF52: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps(&xm0, (esp + 0x90u));
    /* 18DF5A: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 18DF5E: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps(&xm0, (esp + 0xA0u));
    /* 18DF66: movaps xmmword ptr [edi + 0x20], xmm0 */
    lf_store_ps((edi + 0x20u), &xm0);
    /* 18DF6A: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps(&xm0, (esp + 0xB0u));
    /* 18DF72: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 18DF76: movaps xmm0, xmmword ptr [esi + 0x1960] */
    lf_load_ps(&xm0, (esi + 0x1960u));
    /* 18DF7D: addps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18DF82: movaps xmmword ptr [esi + 0x1960], xmm0 */
    lf_store_ps((esi + 0x1960u), &xm0);
    /* 18DF89: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DF8F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 18DF95: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 18DF99: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18DF9B: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18DF9F: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DFA5: mulss xmm0, dword ptr [0x3f7744] */
    xm0.f[0] = xm0.f[0] * F32(0x003F7744u, 0);
    /* 18DFAD: mulss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x10u), 0);
    /* 18DFB3: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 18DFB9: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 18DFBD: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18DFBF: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18DFC3: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DFC9: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* 18DFCE: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 18DFD2: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 18DFD4: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18DFD8: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DFDE: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18DFE6: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 18DFEB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18DFEE: mov byte ptr [esi + 0x19ab], 1 */
    U8((esi + 0x19ABu), 0) = (uint8_t)(0x1u);
L_18DFF5: ;
    /* 18DFF5: cmp byte ptr [esi + 0x159c], 1 */
    (void)lf_sub(&fl, U8((esi + 0x159Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 18DFFC: jne 0x18e0b2 */
    if (CC_NE(fl)) goto L_18E0B2;
    /* 18E002: mov edx, dword ptr [esi + 0x1198] */
    edx = U32((esi + 0x1198u), 0);
    /* 18E008: comiss xmm0, dword ptr [edx + 0x158c] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x158Cu), 0));
    /* 18E00F: ja 0x18e0b2 */
    if (CC_A(fl)) goto L_18E0B2;
    /* 18E015: movss xmm2, dword ptr [0x3f774c] */
    xm2.u[0] = U32(0x003F774Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18E01D: mov eax, edx */
    eax = edx;
    /* 18E01F: movss xmm0, dword ptr [eax + 0x158c] */
    xm0.u[0] = U32((eax + 0x158Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E027: movss xmm3, dword ptr [eax + 0x10dc] */
    xm3.u[0] = U32((eax + 0x10DCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18E02F: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18E033: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 18E036: ja 0x18e0b2 */
    if (CC_A(fl)) goto L_18E0B2;
    /* 18E038: movss xmm0, dword ptr [esi + 0x10dc] */
    xm0.u[0] = U32((esi + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E040: subss xmm0, dword ptr [esi + 0x158c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x158Cu), 0);
    /* 18E048: movss xmm3, dword ptr [0x3f7754] */
    xm3.u[0] = U32(0x003F7754u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18E050: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 18E054: mulss xmm3, dword ptr [0x3a1608] */
    xm3.f[0] = xm3.f[0] * F32(0x003A1608u, 0);
    /* 18E05C: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 18E062: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 18E066: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18E068: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18E06C: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 18E070: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 18E074: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 18E07A: mulss xmm1, dword ptr [0x3f7750] */
    xm1.f[0] = xm1.f[0] * F32(0x003F7750u, 0);
    /* 18E082: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 18E088: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 18E08C: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18E08E: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18E092: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E098: movss dword ptr [esi + 0x5c], xmm0 */
    U32((esi + 0x5Cu), 0) = xm0.u[0];
    /* 18E09D: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 18E0A1: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 18E0A3: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18E0A7: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E0AD: movss dword ptr [esi + 0x60], xmm0 */
    U32((esi + 0x60u), 0) = xm0.u[0];
L_18E0B2: ;
    /* 18E0B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E0B3: mov esp, ebp */
    esp = ebp;
    /* 18E0B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E0B6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
