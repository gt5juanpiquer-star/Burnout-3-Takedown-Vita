/* 0x0014A0F0 — elevado automáticamente de 554 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FF430(void);
extern void fn_000FF4E0(void);
extern void fn_001434D0(void);
extern void fn_001435E0(void);
typedef float (*lfs_float_u_f_f)(uint32_t, float, float);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0014A0F0(uint32_t eax, uint32_t ebx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3244);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_14A0F0: ;
    /* 14A0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A0F1: mov ebp, esp */
    ebp = esp;
    /* 14A0F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A0F6: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14A0F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A0FA: mov esi, eax */
    esi = eax;
    /* 14A0FC: mov eax, dword ptr [0x40bc00] */
    eax = U32(0x0040BC00u, 0);
    /* 14A101: mov cl, byte ptr [eax + 0xc] */
    SET_LO8(ecx, U8((eax + 0xCu), 0));
    /* 14A104: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14A106: jne 0x14a11f */
    if (CC_NE(fl)) goto L_14A11F;
    /* 14A108: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A110: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 14A114: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 14A118: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A119: mov esp, ebp */
    esp = ebp;
    /* 14A11B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14A11C: ret 4 */
    goto Lret;
L_14A11F: ;
    /* 14A11F: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 14A122: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 14A125: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 14A127: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 14A12B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 14A12E: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 14A131: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A137: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 14A13D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 14A141: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A147: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 14A14D: lea edx, [eax + 0x54] */
    edx = (eax + 0x54u);
    /* 14A150: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 14A154: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A15A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 14A15C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 14A162: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 14A167: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 14A16B: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 14A16E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A174: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 14A177: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 14A17D: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 14A181: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A187: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14A18D: add eax, 0x3c */
    eax = lf_add(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14A190: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 14A192: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 14A196: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A19C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 14A19F: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 14A1A2: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 14A1A8: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 14A1AC: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A1B2: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 14A1B8: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 14A1BC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A1C2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14A1C8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14A1CC: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A1D2: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 14A1D8: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 14A1DC: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 14A1DF: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 14A1E4: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 14A1E7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 14A1EA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 14A1EE: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 14A1F2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 14A1F5: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 14A1F9: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 14A1FD: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 14A202: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 14A206: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 14A20C: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 14A211: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 14A215: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 14A219: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 14A21D: call 0xff430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FF430)(eax);
    /* 14A222: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 14A226: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 14A22A: call 0xff4e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF4E0)(eax, ecx);
    /* 14A22F: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 14A233: movaps xmm3, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm3, (esi + 0x30u));
    /* 14A237: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 14A23C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 14A23F: movss xmm0, dword ptr [esi + 0x64] */
    xm0.u[0] = U32((esi + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A244: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 14A24A: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 14A24E: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14A254: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 14A258: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A25C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 14A25E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 14A262: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 14A265: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 14A268: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14A26C: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 14A26F: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 14A272: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 14A275: movss xmm5, dword ptr [esi + 0x64] */
    xm5.u[0] = U32((esi + 0x64u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 14A27A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 14A27E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 14A281: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 14A285: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 14A289: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 14A28C: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 14A290: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 14A294: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 14A299: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 14A29D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 14A2A3: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 14A2A8: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 14A2AC: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 14A2B0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A2B8: add edx, 0x9c */
    edx = lf_add(&fl, edx, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14A2BE: movss dword ptr [edx + 8], xmm0 */
    U32((edx + 0x8u), 0) = xm0.u[0];
    /* 14A2C3: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A2C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A2CA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 14A2CE: call 0x1435e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f_f)fn_001435E0)(edx, xm0.f[0], P_F32(esp, 0));
    esp += 4;
    /* 14A2D3: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 14A2D7: movss dword ptr [esp + 8], xmm5 */
    P_U32((esp + 0x8u), 0) = xm5.u[0];
    /* 14A2DD: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 14A2E1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 14A2E3: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14A2E7: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A2ED: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14A2F3: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 14A2F7: fabs  */
    fp[0] = fabs(fp[0]);
    /* 14A2F9: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14A2FD: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 14A301: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A307: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A308: mov esi, edx */
    esi = edx;
    /* 14A30A: call 0x1434d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, float, float))fn_001434D0)(esi, xm0.f[0], P_F32(esp, 0)); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) 1434D0 recibe t en XMM0 y x en la pila y devuelve en XMM0 */
    esp += 4;
    /* 14A30F: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 14A313: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A314: mov esp, ebp */
    esp = ebp;
    /* 14A316: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14A317: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
