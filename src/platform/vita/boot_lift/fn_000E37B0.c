/* 0x000E37B0 — elevado automáticamente de 1463 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_000E3540(void);
extern void fn_000E36F0(void);
extern void fn_000FBC10(void);
extern void fn_00141740(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E37B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2789);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E37B0: ;
    /* E37B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E37B1: mov ebp, esp */
    ebp = esp;
    /* E37B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E37B6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* E37B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E37BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E37BB: mov esi, ecx */
    esi = ecx;
    /* E37BD: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* E37C3: lea eax, [ecx - 2] */
    eax = (ecx + 0xFFFFFFFEu);
    /* E37C6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E37C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E37CA: ja 0xe3d5e */
    if (CC_A(fl)) goto L_E3D5E;
    /* E37D0: jmp dword ptr [eax*4 + 0xe3d68] */
    switch (eax) {
    case 0: goto L_E37D7;
    case 1: goto L_E3AE0;
    case 2: goto L_E3AE0;
    case 3: goto L_E39E6;
    default: goto Lret;
    }
L_E37D7: ;
    /* E37D7: movsx eax, byte ptr [esi + 0x58] */
    eax = SX8(U8((esi + 0x58u), 0));
    /* E37DB: movss xmm2, dword ptr [0x3a6d80] */
    xm2.u[0] = U32(0x003A6D80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E37E3: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E37E7: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* E37EB: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E37F3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E37F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E37F7: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* E37FA: jle 0xe38c5 */
    if (CC_LE(fl)) goto L_E38C5;
    /* E3800: movss xmm3, dword ptr [0x571cf0] */
    xm3.u[0] = U32(0x00571CF0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3808: movss xmm4, dword ptr [0x571c64] */
    xm4.u[0] = U32(0x00571C64u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E3810: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E3818: movss xmm6, dword ptr [0x397270] */
    xm6.u[0] = U32(0x00397270u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E3820: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* E3826: lea edx, [esi + 0x14] */
    edx = (esi + 0x14u);
    /* E3829: lea esp, [esp] */
    esp = (esp);
L_E3830: ;
    /* E3830: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* E3834: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E3838: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* E383B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E383F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E3845: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E384B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3851: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* E3857: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* E385D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E3863: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E3865: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E386B: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E386D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E3871: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* E3875: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* E3878: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* E387C: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3881: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* E3885: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E3889: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E388E: mulss xmm1, dword ptr [esi + 0x4c] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x4Cu), 0);
    /* E3893: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* E3897: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E389A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E389E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* E38A4: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* E38A8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* E38AA: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* E38AD: movsx eax, byte ptr [esi + 0x58] */
    eax = SX8(U8((esi + 0x58u), 0));
    /* E38B1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E38B2: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E38B5: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E38B7: jl 0xe3830 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E3830; }
    /* E38BD: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E38C5: ;
    /* E38C5: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* E38C8: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* E38CC: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* E38CF: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* E38D3: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* E38D8: movss xmm1, dword ptr [0x557c4c] */
    xm1.u[0] = U32(0x00557C4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E38E0: jne 0xe38ea */
    if (CC_NE(fl)) goto L_E38EA;
    /* E38E2: movss xmm1, dword ptr [0x557c6c] */
    xm1.u[0] = U32(0x00557C6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_E38EA: ;
    /* E38EA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* E38EE: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* E38F4: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* E38F9: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E38FD: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* E3900: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* E3904: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* E3907: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* E390A: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* E390E: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E390F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E3911: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* E3916: movss xmm0, dword ptr [0x557c4c] */
    xm0.u[0] = U32(0x00557C4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E391E: jne 0xe3928 */
    if (CC_NE(fl)) goto L_E3928;
    /* E3920: movss xmm0, dword ptr [0x557c6c] */
    xm0.u[0] = U32(0x00557C6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E3928: ;
    /* E3928: movss xmm1, dword ptr [0x557e20] */
    xm1.u[0] = U32(0x00557E20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3930: movss xmm3, dword ptr [0x571c78] */
    xm3.u[0] = U32(0x00571C78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3938: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E393C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* E3942: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* E3947: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* E394B: movsx eax, byte ptr [esi + 0x59] */
    eax = SX8(U8((esi + 0x59u), 0));
    /* E394F: mov ecx, dword ptr [esi + eax*4 + 0x14] */
    ecx = U32((esi + eax * 4 + 0x14u), 0);
    /* E3953: movss xmm2, dword ptr [ecx + 8] */
    xm2.u[0] = U32((ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3958: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* E395B: addss xmm1, dword ptr [0x571d00] */
    xm1.f[0] = xm1.f[0] + F32(0x00571D00u, 0);
    /* E3963: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E3966: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E396A: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* E396E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* E3972: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E3978: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* E397C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E3980: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E3983: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* E3989: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3991: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* E3997: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E399A: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* E39A2: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* E39A8: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E39AC: mulss xmm1, dword ptr [0x571c5c] */
    xm1.f[0] = xm1.f[0] * F32(0x00571C5Cu, 0);
    /* E39B4: addss xmm1, dword ptr [esi + 0x40] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x40u), 0);
    /* E39B9: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* E39BC: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E39C1: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* E39C7: movss xmm1, dword ptr [esi + 0x4c] */
    xm1.u[0] = U32((esi + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E39CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E39CD: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E39D1: movss xmm2, dword ptr [esi + 0x44] */
    xm2.u[0] = U32((esi + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E39D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E39D7: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E39DB: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* E39E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E39E1: jmp 0xe3d46 */
    goto L_E3D46;
L_E39E6: ;
    /* E39E6: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* E39E9: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* E39EC: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* E39EF: movzx edx, ax */
    edx = LO16(eax);
    /* E39F2: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E39F4: je 0xe3a91 */
    if (CC_E(fl)) goto L_E3A91;
    /* E39FA: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* E39FD: jne 0xe3a0f */
    if (CC_NE(fl)) goto L_E3A0F;
    /* E39FF: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* E3A02: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E3A09: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E3A0D: jmp 0xe3a1d */
    goto L_E3A1D;
L_E3A0F: ;
    /* E3A0F: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* E3A12: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* E3A19: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_E3A1D: ;
    /* E3A1D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* E3A20: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* E3A24: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* E3A27: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3A28: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E3A2A: jne 0xe3a3c */
    if (CC_NE(fl)) goto L_E3A3C;
    /* E3A2C: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* E3A2F: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E3A36: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* E3A3A: jmp 0xe3a4a */
    goto L_E3A4A;
L_E3A3C: ;
    /* E3A3C: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* E3A3F: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* E3A46: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_E3A4A: ;
    /* E3A4A: mov al, byte ptr [esi + 0x58] */
    SET_LO8(eax, U8((esi + 0x58u), 0));
    /* E3A4D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E3A4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E3A51: jle 0xe3a64 */
    if (CC_LE(fl)) goto L_E3A64;
L_E3A53: ;
    /* E3A53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3A54: mov eax, esi */
    eax = esi;
    /* E3A56: call 0xe3540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E3540)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* E3A5B: movsx eax, byte ptr [esi + 0x58] */
    eax = SX8(U8((esi + 0x58u), 0));
    /* E3A5F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3A60: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3A62: jl 0xe3a53 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E3A53; }
L_E3A64: ;
    /* E3A64: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E3A67: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E3A6C: mov eax, esi */
    eax = esi;
    /* E3A6E: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* E3A73: call 0xe36f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E36F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* E3A78: cmp dword ptr [esi + 0x3c], -1 */
    (void)lf_sub(&fl, U32((esi + 0x3Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E3A7C: je 0xe3a88 */
    if (CC_E(fl)) goto L_E3A88;
    /* E3A7E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* E3A83: call 0x141740 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00141740)(eax); xm0.f[0] = xb_xm0_ret; }
L_E3A88: ;
    /* E3A88: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* E3A8B: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* E3A8E: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
L_E3A91: ;
    /* E3A91: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E3A94: comiss xmm0, dword ptr [esi + 0x54] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x54u), 0));
    /* E3A98: ja 0xe3d5e */
    if (CC_A(fl)) goto L_E3D5E;
    /* E3A9E: movss xmm0, dword ptr [esi + 0x54] */
    xm0.u[0] = U32((esi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3AA3: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* E3AA8: movss xmm1, dword ptr [0x571c70] */
    xm1.u[0] = U32(0x00571C70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3AB0: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* E3AB5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E3AB8: mulss xmm0, dword ptr [0x571c38] */
    xm0.f[0] = xm0.f[0] * F32(0x00571C38u, 0);
    /* E3AC0: ja 0xe3aca */
    if (CC_A(fl)) goto L_E3ACA;
    /* E3AC2: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E3ACA: ;
    /* E3ACA: movsx eax, byte ptr [esi + 0x59] */
    eax = SX8(U8((esi + 0x59u), 0));
    /* E3ACE: mov ecx, dword ptr [esi + eax*4 + 0x14] */
    ecx = U32((esi + eax * 4 + 0x14u), 0);
    /* E3AD2: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* E3AD7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E3AD8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E3AD9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E3ADA: mov esp, ebp */
    esp = ebp;
    /* E3ADC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E3ADD: ret 4 */
    goto Lret;
L_E3AE0: ;
    /* E3AE0: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E3AE3: movss xmm5, dword ptr [0x557e20] */
    xm5.u[0] = U32(0x00557E20u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E3AEB: jne 0xe3af3 */
    if (CC_NE(fl)) goto L_E3AF3;
    /* E3AED: movsx edi, byte ptr [esi + 0x59] */
    edi = SX8(U8((esi + 0x59u), 0));
    /* E3AF1: jmp 0xe3af6 */
    goto L_E3AF6;
L_E3AF3: ;
    /* E3AF3: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_E3AF6: ;
    /* E3AF6: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* E3AF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3AFB: movss xmm7, dword ptr [0x3b1a80] */
    xm7.u[0] = U32(0x003B1A80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* E3B03: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* E3B07: jl 0xe3b37 */
    if (CC_L(fl)) goto L_E3B37;
    /* E3B09: mov cl, byte ptr [esi + 0x58] */
    SET_LO8(ecx, U8((esi + 0x58u), 0));
    /* E3B0C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3B0E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E3B10: mov dword ptr [esi + 0x3c], 0xffffffff */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* E3B17: jle 0xe3b37 */
    if (CC_LE(fl)) goto L_E3B37;
    /* E3B19: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* E3B1C: lea esp, [esp] */
    esp = (esp);
L_E3B20: ;
    /* E3B20: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E3B22: jne 0xe3b2b */
    if (CC_NE(fl)) goto L_E3B2B;
    /* E3B24: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E3B26: movss dword ptr [edx + 0x2c], xmm7 */
    U32((edx + 0x2Cu), 0) = xm7.u[0];
L_E3B2B: ;
    /* E3B2B: movsx edx, byte ptr [esi + 0x58] */
    edx = SX8(U8((esi + 0x58u), 0));
    /* E3B2F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3B30: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E3B33: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E3B35: jl 0xe3b20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E3B20; }
L_E3B37: ;
    /* E3B37: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E3B3F: comiss xmm6, xmm5 */
    lf_comiss(&fl, xm6.f[0], xm5.f[0]);
    /* E3B42: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3B4A: jbe 0xe3b60 */
    if (CC_BE(fl)) goto L_E3B60;
    /* E3B4C: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* E3B4F: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* E3B57: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E3B5A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E3B5E: jmp 0xe3b66 */
    goto L_E3B66;
L_E3B60: ;
    /* E3B60: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* E3B63: movaps xmm0, xmm7 */
    xm0 = xm7;
L_E3B66: ;
    /* E3B66: mov al, byte ptr [esi + 0x58] */
    SET_LO8(eax, U8((esi + 0x58u), 0));
    /* E3B69: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E3B6B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E3B6D: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* E3B71: jle 0xe3bd4 */
    if (CC_LE(fl)) goto L_E3BD4;
    /* E3B73: movss xmm3, dword ptr [0x397270] */
    xm3.u[0] = U32(0x00397270u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3B7B: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* E3B7E: mov edi, edi */
    edi = edi;
L_E3B80: ;
    /* E3B80: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E3B82: je 0xe3bc8 */
    if (CC_E(fl)) goto L_E3BC8;
    /* E3B84: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E3B86: movss xmm7, dword ptr [esi + 0x44] */
    xm7.u[0] = U32((esi + 0x44u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* E3B8B: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E3B8D: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* E3B90: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* E3B94: subss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] - xm4.f[0];
    /* E3B98: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E3B9D: mulss xmm4, dword ptr [esi + 0x4c] */
    xm4.f[0] = xm4.f[0] * F32((esi + 0x4Cu), 0);
    /* E3BA2: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* E3BA6: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E3BA9: subss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] - xm4.f[0];
    /* E3BAD: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* E3BB3: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* E3BB7: movss xmm7, dword ptr [0x3b1a80] */
    xm7.u[0] = U32(0x003B1A80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* E3BBF: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* E3BC1: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* E3BC4: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_E3BC8: ;
    /* E3BC8: movsx eax, byte ptr [esi + 0x58] */
    eax = SX8(U8((esi + 0x58u), 0));
    /* E3BCC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3BCD: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E3BD0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3BD2: jl 0xe3b80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E3B80; }
L_E3BD4: ;
    /* E3BD4: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* E3BD7: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* E3BDB: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* E3BDE: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* E3BE2: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* E3BE7: movss xmm1, dword ptr [0x557c4c] */
    xm1.u[0] = U32(0x00557C4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3BEF: jne 0xe3bf9 */
    if (CC_NE(fl)) goto L_E3BF9;
    /* E3BF1: movss xmm1, dword ptr [0x557c6c] */
    xm1.u[0] = U32(0x00557C6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_E3BF9: ;
    /* E3BF9: movss xmm3, dword ptr [0x557e20] */
    xm3.u[0] = U32(0x00557E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3C01: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* E3C05: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* E3C0B: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* E3C10: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* E3C14: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* E3C17: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* E3C1B: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* E3C1E: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* E3C21: movaps xmm1, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm1, (ecx + 0x10u));
    /* E3C25: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3C26: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E3C28: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* E3C2D: movss xmm1, dword ptr [0x557c4c] */
    xm1.u[0] = U32(0x00557C4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3C35: jne 0xe3c3f */
    if (CC_NE(fl)) goto L_E3C3F;
    /* E3C37: movss xmm1, dword ptr [0x557c6c] */
    xm1.u[0] = U32(0x00557C6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_E3C3F: ;
    /* E3C3F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E3C41: movss xmm3, dword ptr [0x557e20] */
    xm3.u[0] = U32(0x00557E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3C49: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* E3C4C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* E3C50: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* E3C56: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* E3C5B: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* E3C5F: jl 0xe3cb3 */
    if (CC_L(fl)) goto L_E3CB3;
    /* E3C61: mov eax, dword ptr [esi + edi*4 + 0x14] */
    eax = U32((esi + edi * 4 + 0x14u), 0);
    /* E3C65: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E3C68: mov ecx, eax */
    ecx = eax;
    /* E3C6A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E3C6C: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* E3C70: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* E3C73: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* E3C77: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* E3C7A: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* E3C7D: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* E3C81: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* E3C85: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* E3C8B: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* E3C90: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* E3C93: mov eax, dword ptr [esi + edi*4 + 0x14] */
    eax = U32((esi + edi * 4 + 0x14u), 0);
    /* E3C97: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E3C9A: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* E3C9D: jbe 0xe3ca6 */
    if (CC_BE(fl)) goto L_E3CA6;
    /* E3C9F: movss dword ptr [eax + 0xc], xmm7 */
    U32((eax + 0xCu), 0) = xm7.u[0];
    /* E3CA4: jmp 0xe3cb3 */
    goto L_E3CB3;
L_E3CA6: ;
    /* E3CA6: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* E3CAE: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_E3CB3: ;
    /* E3CB3: movsx eax, byte ptr [esi + 0x59] */
    eax = SX8(U8((esi + 0x59u), 0));
    /* E3CB7: mov edx, dword ptr [esi + eax*4 + 0x14] */
    edx = U32((esi + eax * 4 + 0x14u), 0);
    /* E3CBB: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3CC0: movss xmm3, dword ptr [0x571c78] */
    xm3.u[0] = U32(0x00571C78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3CC8: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* E3CCB: addss xmm1, dword ptr [0x571d00] */
    xm1.f[0] = xm1.f[0] + F32(0x00571D00u, 0);
    /* E3CD3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E3CD6: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E3CDA: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* E3CDE: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* E3CE2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E3CE8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E3CEC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E3CEF: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* E3CF7: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* E3CFD: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E3D01: mulss xmm1, dword ptr [0x571c5c] */
    xm1.f[0] = xm1.f[0] * F32(0x00571C5Cu, 0);
    /* E3D09: addss xmm1, dword ptr [esi + 0x40] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x40u), 0);
    /* E3D0E: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* E3D12: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E3D17: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* E3D1D: movss xmm1, dword ptr [esi + 0x4c] */
    xm1.u[0] = U32((esi + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E3D22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3D23: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E3D27: movss xmm2, dword ptr [esi + 0x44] */
    xm2.u[0] = U32((esi + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3D2C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3D2D: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* E3D30: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E3D34: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* E3D39: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* E3D3F: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* E3D45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_E3D46: ;
    /* E3D46: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E3D49: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* E3D51: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* E3D55: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* E3D59: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_E3D5E: ;
    /* E3D5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E3D5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E3D60: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E3D61: mov esp, ebp */
    esp = ebp;
    /* E3D63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E3D64: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
