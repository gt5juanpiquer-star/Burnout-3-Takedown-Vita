/* 0x0010D0E0 — elevado automáticamente de 1191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_00013D20(void);
extern void fn_00048970(void);
extern void fn_000FF560(void);
extern void fn_00125500(void);
extern void fn_00125780(void);
extern void fn_0012B790(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

/* EAX = índice del jugador (10D0EF: mov edi, eax): el elevador no lo declaraba y valía siempre 0 */
void fn_0010D0E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, float xmm0)
{
    XB_COV(3043);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 272 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_10D0E0: ;
    /* 10D0E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D0E1: mov ebp, esp */
    ebp = esp;
    /* 10D0E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D0E6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D0E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D0EA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10D0ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D0EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D0EF: mov edi, eax */
    edi = eax;
    /* 10D0F1: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 10D0F8: add eax, 0x390 */
    eax = lf_add(&fl, eax, 0x390u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D0FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D0FE: call 0x12b790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012B790)(P_U32(esp, 0));
    esp += 4;
    /* 10D103: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 10D106: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D109: mov esi, dword ptr [ecx + 0x64b73c] */
    esi = U32((ecx + 0x64B73Cu), 0);
    /* 10D10F: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 10D115: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 10D11C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 10D120: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D122: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D124: jle 0x10d144 */
    if (CC_LE(fl)) goto L_10D144;
    /* 10D126: lea ecx, [esi + 0x8d3] */
    ecx = (esi + 0x8D3u);
    /* 10D12C: lea esp, [esp] */
    esp = (esp);
L_10D130: ;
    /* 10D130: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 10D133: jne 0x10d136 */
    if (CC_NE(fl)) goto L_10D136;
    /* 10D135: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_10D136: ;
    /* 10D136: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D13C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10D13D: jne 0x10d130 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10D130; }
    /* 10D13F: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D142: jg 0x10d159 */
    if (CC_G(fl)) goto L_10D159;
L_10D144: ;
    /* 10D144: imul edi, edi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10D147: movss xmm0, dword ptr [edi + ebx + 0x148] */
    xm0.u[0] = U32((edi + ebx + 0x148u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D150: addss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x10u), 0);
    /* 10D155: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D157: jmp 0x10d161 */
    goto L_10D161;
L_10D159: ;
    /* 10D159: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10D15C: imul edi, edi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10D15F: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_10D161: ;
    /* 10D161: movss dword ptr [edi + 0x148], xmm0 */
    U32((edi + 0x148u), 0) = xm0.u[0];
    /* 10D169: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 10D170: lea eax, [esi + 0xc0] */
    eax = (esi + 0xC0u);
    /* 10D176: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 10D178: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 10D17B: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 10D17F: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 10D182: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 10D187: movss xmm0, dword ptr [edi + 0x148] */
    xm0.u[0] = U32((edi + 0x148u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D18F: comiss xmm0, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D84u, 0));
    /* 10D196: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 10D19A: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 10D19D: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 10D1A1: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 10D1A5: jbe 0x10d57e */
    if (CC_BE(fl)) goto L_10D57E;
    /* 10D1AB: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 10D1B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D1B2: je 0x10d212 */
    if (CC_E(fl)) goto L_10D212;
    /* 10D1B4: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 10D1BA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D1BC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 10D1C0: je 0x10d212 */
    if (CC_E(fl)) goto L_10D212;
    /* 10D1C2: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10D1C4: call dword ptr [eax + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x90u), 0))(ecx);
    /* 10D1CA: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D1CD: je 0x10d57e */
    if (CC_E(fl)) goto L_10D57E;
    /* 10D1D3: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 10D1D7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 10D1D9: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 10D1DF: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D1E2: je 0x10d57e */
    if (CC_E(fl)) goto L_10D57E;
    /* 10D1E8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 10D1EC: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10D1EE: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 10D1F4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D1F7: je 0x10d57e */
    if (CC_E(fl)) goto L_10D57E;
    /* 10D1FD: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 10D201: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 10D203: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 10D209: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D20C: je 0x10d57e */
    if (CC_E(fl)) goto L_10D57E;
L_10D212: ;
    /* 10D212: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 10D216: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10D219: mulps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 10D21E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10D221: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10D225: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10D228: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10D22C: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10D230: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10D234: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 10D238: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10D23C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D242: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10D248: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 10D24C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10D24E: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10D252: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D258: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10D25E: sqrtss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x20u), 0));
    /* 10D264: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10D26A: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D26D: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 10D271: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 10D275: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 10D27A: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D282: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10D285: jbe 0x10d459 */
    if (CC_BE(fl)) goto L_10D459;
    /* 10D28B: lea eax, [esi + 0xd0] */
    eax = (esi + 0xD0u);
    /* 10D291: mov edx, eax */
    edx = eax;
    /* 10D293: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 10D295: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 10D299: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 10D29C: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 10D2A0: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 10D2A3: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 10D2A6: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 10D2AA: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 10D2AE: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 10D2B3: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10D2B6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10D2B9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10D2BD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10D2C1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10D2C4: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10D2C8: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10D2CC: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 10D2D1: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 10D2D5: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 10D2DB: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 10D2E0: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 10D2E4: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10D2E8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D2F0: comiss xmm0, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 10D2F5: jbe 0x10d459 */
    if (CC_BE(fl)) goto L_10D459;
    /* 10D2FB: mov ecx, dword ptr [edi + 0x140] */
    ecx = U32((edi + 0x140u), 0);
    /* 10D301: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D303: jne 0x10d459 */
    if (CC_NE(fl)) goto L_10D459;
    /* 10D309: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D311: comiss xmm0, dword ptr [0x3a7d1c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A7D1Cu, 0));
    /* 10D318: jbe 0x10d459 */
    if (CC_BE(fl)) goto L_10D459;
    /* 10D31E: comiss xmm0, dword ptr [0x3b1a78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A78u, 0));
    /* 10D325: jbe 0x10d3ca */
    if (CC_BE(fl)) goto L_10D3CA;
    /* 10D32B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 10D32D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 10D330: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10D333: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 10D337: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 10D33A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 10D33D: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 10D341: comiss xmm0, dword ptr [esp + 0x44] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x44u), 0));
    /* 10D346: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 10D34A: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 10D34E: mov dword ptr [esp + 0x18], 0x20 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x20u);
    /* 10D356: ja 0x10d360 */
    if (CC_A(fl)) goto L_10D360;
    /* 10D358: mov dword ptr [esp + 0x18], 0x40 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x40u);
L_10D360: ;
    /* 10D360: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D368: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10D36E: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D376: mov eax, ebx */
    eax = ebx;
    /* 10D378: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10D37E: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10D383: fmul dword ptr [0x3b1b28] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B28u, 0))));
    /* 10D389: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10D38D: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D393: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 10D399: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 10D39F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10D3A5: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 10D3A9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 10D3AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D3AC: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 10D3B0: mov eax, esi */
    eax = esi;
    /* 10D3B2: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10D3B7: mov dword ptr [edi + 0x140], 1 */
    U32((edi + 0x140u), 0) = (uint32_t)(0x1u);
    /* 10D3C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10D3C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10D3C3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10D3C4: mov esp, ebp */
    esp = ebp;
    /* 10D3C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10D3C7: ret 0xc */
    goto Lret;
L_10D3CA: ;
    /* 10D3CA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 10D3CE: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 10D3D2: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10D3D7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10D3DA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10D3DD: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 10D3E5: ja 0x10d3ef */
    if (CC_A(fl)) goto L_10D3EF;
    /* 10D3E7: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
L_10D3EF: ;
    /* 10D3EF: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D3F7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10D3FD: movss xmm0, dword ptr [0x3b07ac] */
    xm0.u[0] = U32(0x003B07ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D405: mov eax, ebx */
    eax = ebx;
    /* 10D407: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 10D40D: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10D412: fmul dword ptr [0x3b1a58] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A58u, 0))));
    /* 10D418: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10D41C: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D422: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 10D428: minss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 10D42E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10D434: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 10D438: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 10D43C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 10D43E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D43F: mov eax, esi */
    eax = esi;
    /* 10D441: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10D446: mov dword ptr [edi + 0x140], 1 */
    U32((edi + 0x140u), 0) = (uint32_t)(0x1u);
    /* 10D450: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10D451: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10D452: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10D453: mov esp, ebp */
    esp = ebp;
    /* 10D455: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10D456: ret 0xc */
    goto Lret;
L_10D459: ;
    /* 10D459: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D45F: comiss xmm0, dword ptr [0x3b1a74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A74u, 0));
    /* 10D466: jbe 0x10d57e */
    if (CC_BE(fl)) goto L_10D57E;
    /* 10D46C: mov eax, dword ptr [edi + 0x144] */
    eax = U32((edi + 0x144u), 0);
    /* 10D472: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D474: jne 0x10d57e */
    if (CC_NE(fl)) goto L_10D57E;
    /* 10D47A: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 10D47E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 10D482: fsub dword ptr [0x3b1b50] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1B50u, 0))));
    /* 10D488: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10D48B: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 10D490: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 10D492: fmul dword ptr [0x3a6d84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D84u, 0))));
    /* 10D498: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10D49B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10D49E: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 10D4A4: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10D4A8: mov edx, eax */
    edx = eax;
    /* 10D4AA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10D4AE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10D4B1: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 10D4B5: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10D4B9: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10D4BD: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10D4C1: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 10D4C4: movss xmm0, dword ptr [0x392964] */
    xm0.u[0] = U32(0x00392964u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D4CC: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D4CF: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D4D2: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D4D4: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D4D6: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 10D4D8: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D4DA: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 10D4DD: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 10D4DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D4E1: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10D4E7: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D4EF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 10D4F5: fild dword ptr [ebx] */
    fp[1] = x87_ild((int32_t)U32((ebx), 0));
    /* 10D4F7: jge 0x10d4ff */
    if (CC_GE(fl)) goto L_10D4FF;
    /* 10D4F9: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10D4FF: ;
    /* 10D4FF: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10D505: fmul dword ptr [0x392964] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00392964u, 0))));
    /* 10D50B: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 10D511: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 10D513: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10D517: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D51D: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 10D523: minss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 10D529: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10D52F: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D535: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 10D53C: jbe 0x10d551 */
    if (CC_BE(fl)) goto L_10D551;
    /* 10D53E: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 10D544: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 10D548: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D54B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D54C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D54D: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 10D54F: jmp 0x10d56f */
    goto L_10D56F;
L_10D551: ;
    /* 10D551: movss xmm1, dword ptr [0x3b1a64] */
    xm1.u[0] = U32(0x003B1A64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D559: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10D55C: jbe 0x10d57e */
    if (CC_BE(fl)) goto L_10D57E;
    /* 10D55E: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 10D564: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10D568: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D56B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D56C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D56D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_10D56F: ;
    /* 10D56F: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 10D574: mov dword ptr [edi + 0x144], 1 */
    U32((edi + 0x144u), 0) = (uint32_t)(0x1u);
L_10D57E: ;
    /* 10D57E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10D57F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10D580: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10D581: mov esp, ebp */
    esp = ebp;
    /* 10D583: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10D584: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
