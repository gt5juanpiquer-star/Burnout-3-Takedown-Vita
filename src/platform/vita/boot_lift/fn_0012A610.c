/* 0x0012A610 — elevado automáticamente de 1681 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (FUN_0012A210 adds impact×0.25 to the kind-4 panel; FUN_00129D00 ±40×dt */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_000FF3D0(void);
extern void fn_00128C30(void);
extern void fn_00129A40(void);
extern void fn_0012A3F0(void);
extern void fn_0014EE00(void);
typedef float (*lfs_float_f)(float);
typedef float (*lfs_float_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_f_f)(uint32_t, uint32_t, uint32_t, float, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_0012A610(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t eax)
{
    XB_COV(3139);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_12A610: ;
    /* 12A610: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A611: mov ebp, esp */
    ebp = esp;
    /* 12A613: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12A616: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 12A61C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A61D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A61E: mov esi, eax */
    esi = eax;
    /* 12A620: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 12A623: movsx eax, byte ptr [ecx + 0xc] */
    eax = SX8(U8((ecx + 0xCu), 0));
    /* 12A627: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 12A629: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12A62B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A62C: jle 0x12ac98 */
    if (CC_LE(fl)) goto L_12AC98;
    /* 12A632: add ecx, 0xac4 */
    ecx = lf_add(&fl, ecx, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
L_12A638: ;
    /* 12A638: cmp dword ptr [ecx], 4 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12A63B: je 0x12a64e */
    if (CC_E(fl)) goto L_12A64E;
    /* 12A63D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12A63E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12A641: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12A643: jl 0x12a638 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_12A638; }
    /* 12A645: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12A646: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12A647: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12A648: mov esp, ebp */
    esp = ebp;
    /* 12A64A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12A64B: ret 0xc */
    goto Lret;
L_12A64E: ;
    /* 12A64E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 12A650: jl 0x12ac98 */
    if (CC_L(fl)) goto L_12AC98;
    /* 12A656: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12A659: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A65E: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 12A666: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12A66C: addss xmm0, dword ptr [eax + ebx*4 + 0xf90] */
    xm0.f[0] = xm0.f[0] + F32((eax + ebx * 4 + 0xF90u), 0);
    /* 12A675: movss dword ptr [eax + ebx*4 + 0xf90], xmm0 */
    U32((eax + ebx * 4 + 0xF90u), 0) = xm0.u[0];
    /* 12A67E: lea eax, [eax + ebx*4 + 0xf90] */
    eax = (eax + ebx * 4 + 0xF90u);
    /* 12A685: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12A688: movss xmm2, dword ptr [eax + ebx*8 + 0xf30] */
    xm2.u[0] = U32((eax + ebx * 8 + 0xF30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12A691: movss xmm3, dword ptr [eax + ebx*8 + 0xf34] */
    xm3.u[0] = U32((eax + ebx * 8 + 0xF34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12A69A: mov ecx, eax */
    ecx = eax;
    /* 12A69C: mov edi, ebx */
    edi = ebx;
    /* 12A69E: shl edi, 7 */
    edi = lf_shl(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 12A6A1: movaps xmm1, xmmword ptr [eax + edi + 0xc30] */
    lf_load_ps(&xm1, (eax + edi + 0xC30u));
    /* 12A6A9: movaps xmm0, xmmword ptr [ecx + edi + 0xc70] */
    lf_load_ps(&xm0, (ecx + edi + 0xC70u));
    /* 12A6B1: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 12A6B4: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12A6B7: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 12A6BA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12A6BD: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 12A6C1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 12A6C5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 12A6C8: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 12A6CC: movaps xmm1, xmmword ptr [eax + edi + 0x2a0] */
    lf_load_ps(&xm1, (eax + edi + 0x2A0u));
    /* 12A6D4: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 12A6D8: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12A6DD: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 12A6E1: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 12A6E7: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 12A6EC: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 12A6F0: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 12A6F4: movaps xmm0, xmmword ptr [eax + edi + 0x2e0] */
    lf_load_ps(&xm0, (eax + edi + 0x2E0u));
    /* 12A6FC: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12A6FF: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 12A701: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 12A704: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12A707: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 12A70B: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 12A70E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 12A712: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 12A716: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 12A71A: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 12A71E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 12A722: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A728: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 12A72E: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 12A734: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 12A73A: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A740: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 12A743: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 12A746: jbe 0x12abcc */
    if (CC_BE(fl)) goto L_12ABCC;
    /* 12A74C: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12A752: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 12A755: jae 0x12ac98 */
    if (CC_AE(fl)) goto L_12AC98;
    /* 12A75B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 12A75E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12A762: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 12A765: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 12A769: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12A76C: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 12A770: divss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] / xm4.f[0];
    /* 12A774: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 12A778: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 12A780: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 12A783: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 12A787: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 12A78B: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 12A78E: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 12A794: ja 0x12ac98 */
    if (CC_A(fl)) goto L_12AC98;
    /* 12A79A: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 12A7A0: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 12A7A6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 12A7AC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A7B2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 12A7B8: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 12A7BC: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 12A7C0: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 12A7C2: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12A7C6: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A7CC: movss xmm2, dword ptr [0x396138] */
    xm2.u[0] = U32(0x00396138u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12A7D4: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12A7D8: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 12A7DC: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 12A7E2: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 12A7E8: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 12A7EC: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 12A7F0: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 12A7F2: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12A7F6: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 12A7F9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A7FF: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 12A803: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A804: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 12A808: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 12A80C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A80D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A80E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A80F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 12A813: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12A814: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 12A81A: call 0x12a3f0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f_u_u_u)fn_0012A3F0)(P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 12A81F: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 12A822: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 12A82A: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12A830: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12A833: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 12A836: jb 0x12a85f */
    if (CC_B(fl)) goto L_12A85F;
    /* 12A838: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 12A83B: subss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0xCu), 0);
    /* 12A841: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 12A847: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 12A84A: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 12A852: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 12A855: jbe 0x12a85a */
    if (CC_BE(fl)) goto L_12A85A;
    /* 12A857: movaps xmm1, xmm0 */
    xm1 = xm0;
L_12A85A: ;
    /* 12A85A: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 12A85D: jmp 0x12a876 */
    goto L_12A876;
L_12A85F: ;
    /* 12A85F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A865: comiss xmm0, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1DC4u, 0));
    /* 12A86C: jbe 0x12a876 */
    if (CC_BE(fl)) goto L_12A876;
    /* 12A86E: subss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FDCu, 0);
L_12A876: ;
    /* 12A876: movss xmm4, dword ptr [0x3a7d1c] */
    xm4.u[0] = U32(0x003A7D1Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12A87E: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 12A884: movss xmm4, dword ptr [0x3b1d84] */
    xm4.u[0] = U32(0x003B1D84u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12A88C: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 12A892: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 12A898: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A89E: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 12A8A4: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 12A8AA: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 12A8B0: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 12A8B3: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12A8B6: movss xmm4, dword ptr [eax + ebx*8 + 0xf30] */
    xm4.u[0] = U32((eax + ebx * 8 + 0xF30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12A8BF: movss xmm5, dword ptr [eax + ebx*8 + 0xf34] */
    xm5.u[0] = U32((eax + ebx * 8 + 0xF34u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 12A8C8: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 12A8CE: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 12A8D4: jae 0x12ac98 */
    if (CC_AE(fl)) goto L_12AC98;
    /* 12A8DA: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 12A8DD: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 12A8E1: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 12A8E4: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 12A8E8: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 12A8EB: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* 12A8EF: divss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] / xm1.f[0];
    /* 12A8F3: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 12A8F7: mulss xmm3, dword ptr [0x3b1a44] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A44u, 0);
    /* 12A8FF: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 12A902: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 12A906: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 12A90A: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 12A90D: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 12A910: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 12A916: ja 0x12ac98 */
    if (CC_A(fl)) goto L_12AC98;
    /* 12A91C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12A922: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 12A928: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 12A92E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A934: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 12A93A: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 12A93E: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 12A942: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 12A944: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12A948: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A94E: movss xmm6, dword ptr [0x396138] */
    xm6.u[0] = U32(0x00396138u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 12A956: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 12A95A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 12A960: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 12A963: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 12A967: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12A96D: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 12A971: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 12A975: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 12A977: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12A97B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A981: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12A984: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 12A988: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 12A98E: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A996: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 12A99C: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 12A99F: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 12A9A3: movss dword ptr [eax + ebx*8 + 0xf30], xmm4 */
    U32((eax + ebx * 8 + 0xF30u), 0) = xm4.u[0];
    /* 12A9AC: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 12A9AF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 12A9B2: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 12A9B6: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 12A9BA: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A9C0: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 12A9C3: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 12A9C7: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 12A9CB: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 12A9D3: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 12A9D7: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 12A9DB: movss dword ptr [ecx + ebx*8 + 0xf34], xmm5 */
    U32((ecx + ebx * 8 + 0xF34u), 0) = xm5.u[0];
    /* 12A9E4: movss dword ptr [esp + 0xc], xmm7 */
    P_U32((esp + 0xCu), 0) = xm7.u[0];
    /* 12A9EA: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 12A9F0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12A9F6: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 12A9FC: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 12AA02: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 12AA08: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 12AA0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AA0D: call 0xff3d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_f)fn_000FF3D0)(P_F32(esp, 0));
    /* 12AA12: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12AA15: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 12AA18: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12AA1B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AA23: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 12AA29: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12AA2C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AA2F: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 12AA35: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 12AA3B: movaps xmm0, xmmword ptr [eax + edi + 0xc30] */
    lf_load_ps(&xm0, (eax + edi + 0xC30u));
    /* 12AA43: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12AA45: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 12AA49: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 12AA51: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AA57: subss xmm0, dword ptr [esp + 0x48] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x48u), 0);
    /* 12AA5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AA5E: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 12AA62: lea eax, [edi + edx + 0x270] */
    eax = (edi + edx + 0x270u);
    /* 12AA69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AA6A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 12AA70: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 12AA74: call 0x129a40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_f)fn_00129A40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), xm0.f[0]);
    esp += 12;
    /* 12AA79: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 12AA7C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12AA7F: lea ecx, [ebx + 0x18] */
    ecx = (ebx + 0x18u);
    /* 12AA82: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AA85: movaps xmmword ptr [ecx + edx], xmm0 */
    lf_store_ps((ecx + edx), &xm0);
    /* 12AA89: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12AA8D: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12AA8F: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12AA93: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12AA97: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12AA9B: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12AA9F: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 12AAA3: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AAA9: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* 12AAAF: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 12AAB5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 12AAB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12AABA: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 12AABE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AABF: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* 12AAC6: lea eax, [edi + eax + 0x2b0] */
    eax = (edi + eax + 0x2B0u);
    /* 12AACD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AACE: call 0x129a40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_f)fn_00129A40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), xm0.f[0]);
    esp += 12;
    /* 12AAD3: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 12AAD6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12AAD9: movaps xmmword ptr [edx + edi + 0xc40], xmm0 */
    lf_store_ps((edx + edi + 0xC40u), &xm0);
    /* 12AAE1: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12AAE5: lea ecx, [edx + edi + 0xc40] */
    ecx = (edx + edi + 0xC40u);
    /* 12AAEC: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12AAF0: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12AAF4: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 12AAF8: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12AAFC: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 12AB00: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12AB03: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AB09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 12AB0B: push 0x40b340 */
    esp -= 4;
    P_U32(esp, 0) = 0x40B340u;
    /* 12AB10: lea ecx, [esp + 0xe8] */
    ecx = (esp + 0xE8u);
    /* 12AB17: lea eax, [eax + edi + 0xc40] */
    eax = (eax + edi + 0xC40u);
    /* 12AB1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AB1F: call 0x129a40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_f)fn_00129A40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), xm0.f[0]);
    esp += 12;
    /* 12AB24: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 12AB27: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12AB2A: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm2, (esp + 0x90u));
    /* 12AB32: movaps xmmword ptr [edx + edi + 0xc40], xmm0 */
    lf_store_ps((edx + edi + 0xC40u), &xm0);
    /* 12AB3A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12AB3E: movaps xmmword ptr [edx + edi + 0xc50], xmm0 */
    lf_store_ps((edx + edi + 0xC50u), &xm0);
    /* 12AB46: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12AB4A: movaps xmmword ptr [edx + edi + 0xc60], xmm0 */
    lf_store_ps((edx + edi + 0xC60u), &xm0);
    /* 12AB52: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12AB56: movaps xmmword ptr [edx + edi + 0xc70], xmm0 */
    lf_store_ps((edx + edi + 0xC70u), &xm0);
    /* 12AB5E: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12AB61: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AB67: lea ecx, [edx + edi + 0xc40] */
    ecx = (edx + edi + 0xC40u);
    /* 12AB6E: movaps xmmword ptr [eax + edi + 0xc30], xmm2 */
    lf_store_ps((eax + edi + 0xC30u), &xm2);
    /* 12AB76: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 12AB79: movaps xmm1, xmmword ptr [ecx + edi + 0xc60] */
    lf_load_ps(&xm1, (ecx + edi + 0xC60u));
    /* 12AB81: movaps xmm3, xmmword ptr [ecx + edi + 0xc20] */
    lf_load_ps(&xm3, (ecx + edi + 0xC20u));
    /* 12AB89: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 12AB8F: lea eax, [ecx + edi] */
    eax = (ecx + edi);
    /* 12AB92: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 12AB96: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AB9A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12AB9E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 12ABA1: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12ABA7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 12ABAD: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 12ABB1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12ABB5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12ABB9: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 12ABBC: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 12ABBF: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 12ABC2: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 12ABC5: movaps xmmword ptr [eax + 0xc70], xmm0 */
    lf_store_ps((eax + 0xC70u), &xm0);
L_12ABCC: ;
    /* 12ABCC: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 12ABCF: lea edx, [ebx + 0x18] */
    edx = (ebx + 0x18u);
    /* 12ABD2: shl edx, 7 */
    edx = lf_shl(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 12ABD5: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12ABD7: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 12ABDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12ABDB: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 12ABDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12ABE0: lea ecx, [edi + ecx + 0x770] */
    ecx = (edi + ecx + 0x770u);
    /* 12ABE7: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 12ABEC: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 12ABEF: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 12ABF4: lea eax, [ebx + 0x12] */
    eax = (ebx + 0x12u);
    /* 12ABF7: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 12ABFA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12ABFC: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 12ABFF: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 12AC04: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 12AC08: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 12AC0D: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 12AC11: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 12AC19: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 12AC1D: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 12AC20: lea eax, [edx + edi + 0xc40] */
    eax = (edx + edi + 0xC40u);
    /* 12AC27: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 12AC2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AC2B: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 12AC2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AC30: lea ecx, [edi + edx + 0x7b0] */
    ecx = (edi + edx + 0x7B0u);
    /* 12AC37: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 12AC3C: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 12AC3F: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 12AC44: lea eax, [eax + edi + 0x940] */
    eax = (eax + edi + 0x940u);
    /* 12AC4B: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 12AC4E: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 12AC53: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 12AC57: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 12AC5C: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 12AC60: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 12AC68: mov edi, 4 */
    edi = 0x4u;
    /* 12AC6D: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 12AC71: call 0x128c30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00128C30)(esi, edi);
    /* 12AC76: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12AC7B: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 12AC82: jbe 0x12ac98 */
    if (CC_BE(fl)) goto L_12AC98;
    /* 12AC84: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 12AC87: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 12AC8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12AC8B: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12AC8E: mov esi, 0x40f640 */
    esi = 0x40F640u;
    /* 12AC93: call 0x14ee00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_0014EE00)(esi, edi, P_F32(esp, 0));
    esp += 4;
L_12AC98: ;
    /* 12AC98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12AC99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12AC9A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12AC9B: mov esp, ebp */
    esp = ebp;
    /* 12AC9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12AC9E: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
