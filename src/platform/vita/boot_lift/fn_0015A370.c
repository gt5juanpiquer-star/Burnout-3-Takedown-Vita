/* 0x0015A370 — elevado automáticamente de 1721 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000116A0(void);
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00013D60(void);
extern void fn_000BFF80(void);
extern void fn_00159FD0(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015A370(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3322);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 528 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_15A370: ;
    /* 15A370: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A371: mov ebp, esp */
    ebp = esp;
    /* 15A373: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A376: sub esp, 0x15c */
    esp = lf_sub(&fl, esp, 0x15Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 15A37C: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 15A382: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A385: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A386: je 0x15a4bc */
    if (CC_E(fl)) goto L_15A4BC;
    /* 15A38C: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A38F: je 0x15a4bc */
    if (CC_E(fl)) goto L_15A4BC;
    /* 15A395: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A398: je 0x15a4bc */
    if (CC_E(fl)) goto L_15A4BC;
    /* 15A39E: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A3A1: ja 0x15a479 */
    if (CC_A(fl)) goto L_15A479;
    /* 15A3A7: jmp dword ptr [eax*4 + 0x15aa2c] */
    switch (eax) {
    case 0: goto L_15A3AE;
    case 1: goto L_15A479;
    case 2: goto L_15A479;
    case 3: goto L_15A479;
    case 4: goto L_15A3AE;
    case 5: goto L_15A3D3;
    case 6: goto L_15A42D;
    default: goto Lret;
    }
L_15A3AE: ;
    /* 15A3AE: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* 15A3B4: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 15A3B7: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 15A3BD: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A3C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A3C1: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 15A3C5: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15A3C9: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15A3CE: jmp 0x15a479 */
    goto L_15A479;
L_15A3D3: ;
    /* 15A3D3: lea eax, [edi + 0xa0] */
    eax = (edi + 0xA0u);
    /* 15A3D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A3DA: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 15A3DE: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 15A3E2: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15A3E7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15A3EA: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 15A3EE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15A3F1: subss xmm1, dword ptr [esp + 0x30] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x30u), 0);
    /* 15A3F7: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* 15A3FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A3FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A3FF: lea eax, [esp + 0xd8] */
    eax = (esp + 0xD8u);
    /* 15A406: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 15A40C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 15A412: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15A417: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A41A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A41B: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* 15A422: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15A426: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15A42B: jmp 0x15a479 */
    goto L_15A479;
L_15A42D: ;
    /* 15A42D: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A435: movss xmm1, dword ptr [edi + 0xc0] */
    xm1.u[0] = U32((edi + 0xC0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A43D: lea edx, [edi + 0x90] */
    edx = (edi + 0x90u);
    /* 15A443: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 15A445: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 15A448: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 15A44C: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 15A44F: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 15A453: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 15A456: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 15A45A: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 15A45E: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 15A462: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15A464: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A465: mov eax, edi */
    eax = edi;
    /* 15A467: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15A46B: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 15A471: call 0x159fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_00159FD0)(eax, ecx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    /* 15A476: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_15A479: ;
    /* 15A479: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 15A480: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 15A485: lea esi, [edi + 0x40] */
    esi = (edi + 0x40u);
    /* 15A488: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A489: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15A48D: mov eax, esi */
    eax = esi;
    /* 15A48F: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 15A494: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A497: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 15A49A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15A49E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15A4A2: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15A4A6: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 15A4AA: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15A4AE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A4B1: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 15A4B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15A4B6: mov esp, ebp */
    esp = ebp;
    /* 15A4B8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15A4B9: ret 4 */
    goto Lret;
L_15A4BC: ;
    /* 15A4BC: mov ecx, dword ptr [edi + 0x84] */
    ecx = U32((edi + 0x84u), 0);
    /* 15A4C2: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 15A4C5: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 15A4CB: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 15A4CF: movaps xmm4, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm4, (eax + 0x30u));
    /* 15A4D3: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 15A4D6: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 15A4D9: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 15A4DC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15A4DF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15A4E3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15A4E7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15A4EA: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15A4EE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15A4F2: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15A4F7: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15A4FB: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 15A501: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 15A506: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 15A50A: movaps xmmword ptr [esp + 0x20], xmm4 */
    lf_store_ps_p((esp + 0x20u), &xm4);
    /* 15A50F: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15A513: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A519: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15A51F: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 15A523: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15A527: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15A529: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A52D: movss xmm5, dword ptr [esp + 0xc] */
    xm5.u[0] = P_U32((esp + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15A533: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A539: divss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x14u), 0);
    /* 15A53F: movss xmm6, dword ptr [0x396138] */
    xm6.u[0] = U32(0x00396138u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15A547: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 15A54B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15A551: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15A557: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 15A55B: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15A55D: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A561: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A569: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15A56C: subss xmm2, dword ptr [esp + 0xc] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0xCu), 0);
    /* 15A572: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 15A578: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 15A57C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15A57E: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A582: movss xmm2, dword ptr [0x3845a8] */
    xm2.u[0] = U32(0x003845A8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15A58A: comiss xmm2, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0xCu), 0));
    /* 15A58F: jb 0x15a5bb */
    if (CC_B(fl)) goto L_15A5BB;
    /* 15A591: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15A597: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 15A59B: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A5A1: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A5A7: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 15A5AB: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A5B1: mulss xmm0, dword ptr [0x3b1c10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C10u, 0);
    /* 15A5B9: jmp 0x15a5fc */
    goto L_15A5FC;
L_15A5BB: ;
    /* 15A5BB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15A5BE: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 15A5C2: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 15A5C6: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 15A5CC: sqrtss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x14u), 0));
    /* 15A5D2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15A5D8: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A5DE: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15A5E4: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15A5E8: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 15A5EC: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15A5EE: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A5F2: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A5F8: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
L_15A5FC: ;
    /* 15A5FC: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15A5FF: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 15A605: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A608: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 15A60B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 15A60F: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 15A615: je 0x15a625 */
    if (CC_E(fl)) goto L_15A625;
    /* 15A617: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A61A: jne 0x15a75c */
    if (CC_NE(fl)) goto L_15A75C;
    /* 15A620: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A623: jne 0x15a62f */
    if (CC_NE(fl)) goto L_15A62F;
L_15A625: ;
    /* 15A625: movss xmm3, dword ptr [0x3f74e8] */
    xm3.u[0] = U32(0x003F74E8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15A62D: jmp 0x15a637 */
    goto L_15A637;
L_15A62F: ;
    /* 15A62F: movss xmm3, dword ptr [0x3f74f4] */
    xm3.u[0] = U32(0x003F74F4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_15A637: ;
    /* 15A637: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* 15A63D: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 15A640: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 15A646: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 15A64A: movaps xmm1, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm1, (edx + 0x30u));
    /* 15A64E: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 15A651: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15A654: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15A657: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15A65A: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 15A65E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15A662: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 15A665: shufps xmm7, xmm2, 0x39 */
    lf_shufps(&xm7, &xm2, 0x39);
    /* 15A669: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 15A66D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15A672: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15A676: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15A67C: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 15A681: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 15A685: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15A689: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15A68C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15A68F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15A692: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15A696: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15A69A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15A69D: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15A6A1: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15A6A5: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15A6AA: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15A6AE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15A6B4: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 15A6B9: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15A6BD: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15A6C1: divss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] / P_F32((esp + 0x18u), 0);
    /* 15A6C7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A6CF: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 15A6D5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15A6DB: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 15A6DF: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15A6E3: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15A6E5: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A6E9: movss xmm0, dword ptr [0x3f74fc] */
    xm0.u[0] = U32(0x003F74FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A6F1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15A6F7: movss xmm0, dword ptr [0x3f74f8] */
    xm0.u[0] = U32(0x003F74F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A6FF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15A705: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A70B: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 15A70F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15A715: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A71B: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 15A721: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 15A727: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15A72D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A733: subss xmm0, dword ptr [edi + 0xb8] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0xB8u), 0);
    /* 15A73B: mulss xmm0, dword ptr [0x3f7500] */
    xm0.f[0] = xm0.f[0] * F32(0x003F7500u, 0);
    /* 15A743: addss xmm0, dword ptr [edi + 0xb8] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0xB8u), 0);
    /* 15A74B: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A751: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15A754: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
L_15A75C: ;
    /* 15A75C: cmp dword ptr [edi + 0xc8], 2 */
    (void)lf_sub(&fl, U32((edi + 0xC8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A763: movss xmm0, dword ptr [edi + 0xb8] */
    xm0.u[0] = U32((edi + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A76B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15A76E: divss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] / F32((ebp + 0x8u), 0);
    /* 15A773: jne 0x15a787 */
    if (CC_NE(fl)) goto L_15A787;
    /* 15A775: mulss xmm2, dword ptr [0x3f74ec] */
    xm2.f[0] = xm2.f[0] * F32(0x003F74ECu, 0);
    /* 15A77D: mulss xmm0, dword ptr [0x3f74f0] */
    xm0.f[0] = xm0.f[0] * F32(0x003F74F0u, 0);
    /* 15A785: jmp 0x15a797 */
    goto L_15A797;
L_15A787: ;
    /* 15A787: mulss xmm2, dword ptr [0x3f74e0] */
    xm2.f[0] = xm2.f[0] * F32(0x003F74E0u, 0);
    /* 15A78F: mulss xmm0, dword ptr [0x3f74e4] */
    xm0.f[0] = xm0.f[0] * F32(0x003F74E4u, 0);
L_15A797: ;
    /* 15A797: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 15A79D: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15A7A1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15A7A3: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A7A7: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15A7AD: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 15A7B0: jbe 0x15a7e2 */
    if (CC_BE(fl)) goto L_15A7E2;
    /* 15A7B2: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 15A7B8: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 15A7BC: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A7C2: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A7C8: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 15A7CC: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15A7D2: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 15A7D6: subss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] - xm6.f[0];
    /* 15A7DA: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 15A7E0: jmp 0x15a7e8 */
    goto L_15A7E8;
L_15A7E2: ;
    /* 15A7E2: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
L_15A7E8: ;
    /* 15A7E8: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 15A7EE: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A7F1: je 0x15a7f8 */
    if (CC_E(fl)) goto L_15A7F8;
    /* 15A7F3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A7F6: jne 0x15a834 */
    if (CC_NE(fl)) goto L_15A834;
L_15A7F8: ;
    /* 15A7F8: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 15A7FB: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 15A7FE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15A801: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15A805: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 15A808: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15A80C: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 15A810: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 15A814: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 15A818: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15A81C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A822: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 15A825: jbe 0x15a82d */
    if (CC_BE(fl)) goto L_15A82D;
    /* 15A827: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* 15A82B: jmp 0x15a834 */
    goto L_15A834;
L_15A82D: ;
    /* 15A82D: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 15A831: movaps xmm5, xmm2 */
    xm5 = xm2;
L_15A834: ;
    /* 15A834: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 15A838: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15A83D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15A840: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 15A847: movaps xmmword ptr [edi + 0x70], xmm0 */
    lf_store_ps((edi + 0x70u), &xm0);
    /* 15A84B: lea eax, [edi + 0x50] */
    eax = (edi + 0x50u);
    /* 15A84E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A84F: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 15A852: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15A857: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A85A: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 15A85F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15A863: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 15A868: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15A86C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A86F: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15A874: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15A878: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 15A87C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A87D: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 15A884: lea esi, [edi + 0x40] */
    esi = (edi + 0x40u);
    /* 15A887: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A888: mov ecx, esi */
    ecx = esi;
    /* 15A88A: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* 15A88F: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15A894: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15A89C: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 15A89F: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15A8A7: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15A8AB: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15A8B3: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 15A8B7: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15A8BF: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* 15A8C6: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 15A8CA: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A8D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A8D1: mov eax, esi */
    eax = esi;
    /* 15A8D3: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15A8D8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A8DB: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 15A8E0: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15A8E4: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 15A8E9: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15A8ED: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A8F0: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15A8F5: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15A8F9: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 15A8FD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A8FE: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 15A905: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A906: mov ecx, esi */
    ecx = esi;
    /* 15A908: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* 15A90D: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15A912: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15A91A: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 15A91D: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15A925: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15A929: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15A931: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 15A935: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15A93D: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 15A941: movss xmm0, dword ptr [edi + 0x44] */
    xm0.u[0] = U32((edi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A946: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15A949: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15A94F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15A953: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A95B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15A95F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15A965: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 15A96B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15A971: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A977: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15A97D: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 15A981: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15A985: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15A987: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A98B: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A991: mulss xmm1, dword ptr [0x396138] */
    xm1.f[0] = xm1.f[0] * F32(0x00396138u, 0);
    /* 15A999: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15A99C: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 15A9A3: lea eax, [edi + 0x60] */
    eax = (edi + 0x60u);
    /* 15A9A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A9A7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15A9AB: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15A9B0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A9B3: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A9B6: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15A9BB: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15A9BF: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15A9C4: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15A9C8: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15A9CD: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15A9D1: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 15A9D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A9D6: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 15A9DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A9DE: mov ecx, esi */
    ecx = esi;
    /* 15A9E0: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* 15A9E5: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15A9EA: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15A9F2: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 15A9F5: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15A9FD: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15AA01: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15AA09: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 15AA0D: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15AA15: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 15AA19: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 15AA1E: movaps xmmword ptr [edi + 0x70], xmm0 */
    lf_store_ps((edi + 0x70u), &xm0);
    /* 15AA22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15AA23: mov esp, ebp */
    esp = ebp;
    /* 15AA25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15AA26: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
