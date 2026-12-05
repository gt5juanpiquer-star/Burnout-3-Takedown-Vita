// @difftest args=s0:ptr,s1:u32 ret=void calls=fn_0030B6DB:s0,s1:pop zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0030B9BB — elevado automáticamente de 508 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0030B6DB(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_0030B9BB(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7567);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_30B9BB: ;
    /* 30B9BB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9BC: mov ebp, esp */
    ebp = esp;
    /* 30B9BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9C1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30B9C4: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 30B9C7: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9CD: je 0x30b9db */
    if (CC_E(fl)) goto L_30B9DB;
    /* 30B9CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9D1: call 0x30b6db */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0030B6DB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30B9D6: jmp 0x30bbb0 */
    goto L_30BBB0;
L_30B9DB: ;
    /* 30B9DB: mov edi, 2 */
    edi = 0x2u;
    /* 30B9E0: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30B9E2: mov ecx, edi */
    ecx = edi;
    /* 30B9E4: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9E7: jle 0x30bb53 */
    if (CC_LE(fl)) goto L_30BB53;
    /* 30B9ED: mov eax, edi */
    eax = edi;
    /* 30B9EF: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B9F2: fild word ptr [esp] */
    fp[0] = x87_ild((int16_t)U16((esp), 0));
    /* 30B9F5: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30B9F6: fldpi  */
    fp[1] = x87_r24(3.14159265358979323846);
    /* 30B9F8: fdivrp st(1) */
    fp[0] = x87_div(fp[1], fp[0]);
    /* 30B9FA: fsincos  */
    { x87_t lf_sc = fp[0]; fp[0] = sin(lf_sc); fp[1] = cos(lf_sc); }
    /* 30B9FC: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 30B9FE: fchs  */
    fp[1] = -fp[1];
    /* 30BA00: fld st(0) */
    fp[2] = fp[1];
    /* 30BA02: fadd st(0), st(0) */
    fp[2] = x87_add(fp[2], fp[2]);
    /* 30BA04: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BA07: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
L_30BA0F: ;
    /* 30BA0F: fld st(0) */
    fp[3] = fp[2];
    /* 30BA11: fmulp st(2) */
    fp[1] = x87_mul(fp[1], fp[3]);
    /* 30BA13: fmulp st(2) */
    fp[0] = x87_mul(fp[0], fp[2]);
    /* 30BA15: fld1  */
    fp[2] = x87_r24(1.0);
    /* 30BA17: fsubrp st(1) */
    fp[1] = x87_sub(fp[2], fp[1]);
    /* 30BA19: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 30BA1B: fld st(0) */
    fp[2] = fp[1];
    /* 30BA1D: fadd st(0), st(0) */
    fp[2] = x87_add(fp[2], fp[2]);
    /* 30BA1F: fld st(1) */
    fp[3] = fp[1];
    /* 30BA21: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BA25: fld st(2) */
    fp[3] = fp[0];
    /* 30BA27: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BA2B: mov dword ptr [esp], 0x3f800000 */
    U32((esp), 0) = (uint32_t)(0x3F800000u);
    /* 30BA32: movups xmm7, xmmword ptr [esp] */
    lf_load_ps(&xm7, (esp));
    /* 30BA36: mov dword ptr [esp], 0 */
    U32((esp), 0) = (uint32_t)(0x0u);
    /* 30BA3D: fst dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BA41: fchs  */
    fp[2] = -fp[2];
    /* 30BA43: fst dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BA47: fchs  */
    fp[2] = -fp[2];
    /* 30BA49: movups xmm6, xmmword ptr [esp] */
    lf_load_ps(&xm6, (esp));
    /* 30BA4D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BA4F: mov edx, ecx */
    edx = ecx;
    /* 30BA51: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BA53: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 30BA56: subps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] - xm7.f[0];
    xm4.f[1] = xm4.f[1] - xm7.f[1];
    xm4.f[2] = xm4.f[2] - xm7.f[2];
    xm4.f[3] = xm4.f[3] - xm7.f[3];
    /* 30BA59: shufps xmm4, xmm7, 0xdf */
    lf_shufps(&xm4, &xm7, 0xDF);
    /* 30BA5D: shufps xmm4, xmm4, 0xca */
    lf_shufps(&xm4, &xm4, 0xCA);
    /* 30BA61: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_30BA64: ;
    /* 30BA64: movaps xmm0, xmmword ptr [esi + eax*4] */
    lf_load_ps(&xm0, (esi + eax * 4));
    /* 30BA68: movaps xmm1, xmmword ptr [esi + edx*4] */
    lf_load_ps(&xm1, (esi + edx * 4));
    /* 30BA6C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 30BA6F: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 30BA72: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 30BA75: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 30BA78: shufps xmm3, xmm3, 0xbe */
    lf_shufps(&xm3, &xm3, 0xBE);
    /* 30BA7C: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 30BA7F: movaps xmmword ptr [esi + eax*4], xmm2 */
    lf_store_ps((esi + eax * 4), &xm2);
    /* 30BA83: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BA85: movlhps xmm0, xmm3 */
    xm0.u[2] = xm3.u[0]; xm0.u[3] = xm3.u[1];
    /* 30BA88: movhlps xmm3, xmm5 */
    xm3.u[0] = xm5.u[2]; xm3.u[1] = xm5.u[3];
    /* 30BA8B: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 30BA8E: movaps xmmword ptr [esi + edx*4], xmm0 */
    lf_store_ps((esi + edx * 4), &xm0);
    /* 30BA92: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BA94: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BA96: jl 0x30ba64 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BA64; }
    /* 30BA98: mov eax, 4 */
    eax = 0x4u;
    /* 30BA9D: mov edx, ecx */
    edx = ecx;
    /* 30BA9F: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BAA1: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BAA3: jge 0x30bb17 */
    if (CC_GE(fl)) goto L_30BB17;
L_30BAA5: ;
    /* 30BAA5: mov ebx, eax */
    ebx = eax;
    /* 30BAA7: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BAA9: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 30BAAC: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 30BAAF: shufps xmm0, xmm0, 0x4e */
    lf_shufps(&xm0, &xm0, 0x4E);
    /* 30BAB3: shufps xmm7, xmm7, 0xb1 */
    lf_shufps(&xm7, &xm7, 0xB1);
    /* 30BAB7: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 30BABA: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 30BABD: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 30BAC0: shufps xmm0, xmm0, 0x4e */
    lf_shufps(&xm0, &xm0, 0x4E);
    /* 30BAC4: shufps xmm7, xmm7, 0xb1 */
    lf_shufps(&xm7, &xm7, 0xB1);
    /* 30BAC8: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 30BACB: movaps xmm4, xmm7 */
    xm4 = xm7;
    /* 30BACE: shufps xmm4, xmm4, 0x50 */
    lf_shufps(&xm4, &xm4, 0x50);
    /* 30BAD2: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 30BAD5: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 30BAD8: unpckhps xmm3, xmm7 */
    lf_unpckhps(&xm3, &xm7);
L_30BADB: ;
    /* 30BADB: movaps xmm0, xmmword ptr [esi + eax*4] */
    lf_load_ps(&xm0, (esi + eax * 4));
    /* 30BADF: movaps xmm1, xmmword ptr [esi + edx*4] */
    lf_load_ps(&xm1, (esi + edx * 4));
    /* 30BAE3: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 30BAE6: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 30BAE9: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 30BAEC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 30BAEF: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 30BAF2: movaps xmmword ptr [esi + eax*4], xmm2 */
    lf_store_ps((esi + eax * 4), &xm2);
    /* 30BAF6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BAF8: shufps xmm1, xmm1, 0xb1 */
    lf_shufps(&xm1, &xm1, 0xB1);
    /* 30BAFC: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 30BAFF: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 30BB02: movaps xmmword ptr [esi + edx*4], xmm0 */
    lf_store_ps((esi + edx * 4), &xm0);
    /* 30BB06: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB08: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB0A: jle 0x30badb */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30BADB; }
    /* 30BB0C: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 30BB0F: mov edx, ecx */
    edx = ecx;
    /* 30BB11: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB13: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB15: jl 0x30baa5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BAA5; }
L_30BB17: ;
    /* 30BB17: mov ecx, edx */
    ecx = edx;
    /* 30BB19: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB1C: jg 0x30ba0f */
    if (CC_G(fl)) { XB_PUNTO(); goto L_30BA0F; }
    /* 30BB22: emms  */
    /* 30BB24: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB27: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB2A: jle 0x30bb53 */
    if (CC_LE(fl)) goto L_30BB53;
    /* 30BB2C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_30BB2E: ;
    /* 30BB2E: movaps xmm0, xmmword ptr [esi + eax*4] */
    lf_load_ps(&xm0, (esi + eax * 4));
    /* 30BB32: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 30BB35: movhlps xmm1, xmm0 */
    xm1.u[0] = xm0.u[2]; xm1.u[1] = xm0.u[3];
    /* 30BB38: shufps xmm0, xmm1, 0xe4 */
    lf_shufps(&xm0, &xm1, 0xE4);
    /* 30BB3C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 30BB3F: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 30BB42: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 30BB45: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 30BB48: movaps xmmword ptr [esi + eax*4], xmm2 */
    lf_store_ps((esi + eax * 4), &xm2);
    /* 30BB4C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB4F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB51: jl 0x30bb2e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BB2E; }
L_30BB53: ;
    /* 30BB53: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB56: jle 0x30bbb0 */
    if (CC_LE(fl)) goto L_30BBB0;
    /* 30BB58: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB5A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB5C: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB5E: lea ebx, [esi + edi*4] */
    ebx = (esi + edi * 4);
L_30BB61: ;
    /* 30BB61: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB63: jge 0x30bb89 */
    if (CC_GE(fl)) goto L_30BB89;
    /* 30BB65: movlps xmm0, qword ptr [esi + eax*4] */
    xm0.u[0] = U32((esi + eax * 4), 0); xm0.u[1] = U32((esi + eax * 4), 4);
    /* 30BB69: movlps xmm1, qword ptr [esi + ecx*4] */
    xm1.u[0] = U32((esi + ecx * 4), 0); xm1.u[1] = U32((esi + ecx * 4), 4);
    /* 30BB6D: movlps xmm2, qword ptr [ebx + eax*4 + 8] */
    xm2.u[0] = U32((ebx + eax * 4 + 0x8u), 0); xm2.u[1] = U32((ebx + eax * 4 + 0x8u), 4);
    /* 30BB72: movlps xmm3, qword ptr [ebx + ecx*4 + 8] */
    xm3.u[0] = U32((ebx + ecx * 4 + 0x8u), 0); xm3.u[1] = U32((ebx + ecx * 4 + 0x8u), 4);
    /* 30BB77: movlps qword ptr [esi + ecx*4], xmm0 */
    U32((esi + ecx * 4), 0) = xm0.u[0]; U32((esi + ecx * 4), 4) = xm0.u[1];
    /* 30BB7B: movlps qword ptr [esi + eax*4], xmm1 */
    U32((esi + eax * 4), 0) = xm1.u[0]; U32((esi + eax * 4), 4) = xm1.u[1];
    /* 30BB7F: movlps qword ptr [ebx + ecx*4 + 8], xmm2 */
    U32((ebx + ecx * 4 + 0x8u), 0) = xm2.u[0]; U32((ebx + ecx * 4 + 0x8u), 4) = xm2.u[1];
    /* 30BB84: movlps qword ptr [ebx + eax*4 + 8], xmm3 */
    U32((ebx + eax * 4 + 0x8u), 0) = xm3.u[0]; U32((ebx + eax * 4 + 0x8u), 4) = xm3.u[1];
L_30BB89: ;
    /* 30BB89: movlps xmm0, qword ptr [esi + eax*4 + 8] */
    xm0.u[0] = U32((esi + eax * 4 + 0x8u), 0); xm0.u[1] = U32((esi + eax * 4 + 0x8u), 4);
    /* 30BB8E: movlps xmm1, qword ptr [ebx + ecx*4] */
    xm1.u[0] = U32((ebx + ecx * 4), 0); xm1.u[1] = U32((ebx + ecx * 4), 4);
    /* 30BB92: movlps qword ptr [ebx + ecx*4], xmm0 */
    U32((ebx + ecx * 4), 0) = xm0.u[0]; U32((ebx + ecx * 4), 4) = xm0.u[1];
    /* 30BB96: movlps qword ptr [esi + eax*4 + 8], xmm1 */
    U32((esi + eax * 4 + 0x8u), 0) = xm1.u[0]; U32((esi + eax * 4 + 0x8u), 4) = xm1.u[1];
    /* 30BB9B: mov edx, edi */
    edx = edi;
L_30BB9D: ;
    /* 30BB9D: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BB9F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBA1: jg 0x30bba7 */
    if (CC_G(fl)) goto L_30BBA7;
    /* 30BBA3: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBA5: jmp 0x30bb9d */
    XB_PUNTO();
    goto L_30BB9D;
L_30BBA7: ;
    /* 30BBA7: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBA9: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBAC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBAE: jl 0x30bb61 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BB61; }
L_30BBB0: ;
    /* 30BBB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30BBB1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30BBB2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30BBB3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30BBB4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
