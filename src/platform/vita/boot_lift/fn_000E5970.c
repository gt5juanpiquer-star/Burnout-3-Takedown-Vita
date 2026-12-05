/* 0x000E5970 — elevado automáticamente de 1061 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern float xb_xm0_ret;
extern void fn_0002B4F0(void);
extern void fn_000D40A0(void);
extern void fn_000E45A0(void);
extern void fn_000E4670(void);
extern void fn_000E4740(void);
extern void fn_000E4CE0(void);
extern void fn_000E7E70(void);
extern void fn_000FE990(void);
extern void fn_001B3000(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E5970(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2815);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_E5970: ;
    /* E5970: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5971: mov ebp, esp */
    ebp = esp;
    /* E5973: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E5976: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E5979: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* E597C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E597D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* E5980: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* E5984: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5985: lea ecx, [edx + edx*8] */
    ecx = (edx + edx * 8);
    /* E5988: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5989: mov edi, dword ptr [ebx + 0x12c] */
    edi = U32((ebx + 0x12Cu), 0);
    /* E598F: lea esi, [ebx + ecx*4 + 0xc] */
    esi = (ebx + ecx * 4 + 0xCu);
    /* E5993: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* E5996: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* E599A: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E599D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E599E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E59A0: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* E59A4: je 0xe59d6 */
    if (CC_E(fl)) goto L_E59D6;
    /* E59A6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E59A8: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* E59AC: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* E59AF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E59B1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E59B3: je 0xe59bc */
    if (CC_E(fl)) goto L_E59BC;
    /* E59B5: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
L_E59BC: ;
    /* E59BC: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* E59C0: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* E59C3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E59C5: jne 0xe59cb */
    if (CC_NE(fl)) goto L_E59CB;
    /* E59C7: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E59C9: jmp 0xe59d0 */
    goto L_E59D0;
L_E59CB: ;
    /* E59CB: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E59CD: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E59D0: ;
    /* E59D0: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* E59D3: mov dword ptr [edi + 0x44], ecx */
    U32((edi + 0x44u), 0) = (uint32_t)(ecx);
L_E59D6: ;
    /* E59D6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E59DE: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E59E1: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E59E4: mov dword ptr [ecx + 0x48], edi */
    U32((ecx + 0x48u), 0) = (uint32_t)(edi);
    /* E59E7: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* E59EB: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* E59F0: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* E59F5: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* E59FA: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* E59FF: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* E5A04: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* E5A09: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* E5A0E: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* E5A11: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* E5A15: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* E5A1A: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* E5A1F: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* E5A24: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* E5A29: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* E5A2E: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* E5A33: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* E5A38: mov byte ptr [edx + ebx + 0x1c8], 6 */
    U8((edx + ebx + 0x1C8u), 0) = (uint8_t)(0x6u);
    /* E5A40: mov byte ptr [edx + ebx + 0x1d0], 4 */
    U8((edx + ebx + 0x1D0u), 0) = (uint8_t)(0x4u);
    /* E5A48: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* E5A4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5A4C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E5A51: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E5A56: movss xmm5, dword ptr [0x54f734] */
    xm5.u[0] = U32(0x0054F734u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E5A5E: subss xmm5, dword ptr [0x54f754] */
    xm5.f[0] = xm5.f[0] - F32(0x0054F754u, 0);
    /* E5A66: mulss xmm5, dword ptr [0x3b1b88] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1B88u, 0);
    /* E5A6E: movss xmm3, dword ptr [0x571d78] */
    xm3.u[0] = U32(0x00571D78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E5A76: movss xmm4, dword ptr [0x3a7d24] */
    xm4.u[0] = U32(0x003A7D24u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E5A7E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E5A81: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* E5A85: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* E5A89: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* E5A8C: mulss xmm5, dword ptr [0x399a14] */
    xm5.f[0] = xm5.f[0] * F32(0x00399A14u, 0);
    /* E5A94: mulss xmm1, dword ptr [0x3a5954] */
    xm1.f[0] = xm1.f[0] * F32(0x003A5954u, 0);
    /* E5A9C: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* E5AA0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E5AA4: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E5AAC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* E5AAE: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E5AB4: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E5AB8: movss xmm0, dword ptr [0x571dc4] */
    xm0.u[0] = U32(0x00571DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E5AC0: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* E5AC6: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E5ACA: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* E5ACE: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* E5AD4: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* E5AD8: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* E5ADE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E5AE4: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E5AE8: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* E5AEE: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E5AF2: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* E5AF6: movss dword ptr [eax + 0x20], xmm5 */
    U32((eax + 0x20u), 0) = xm5.u[0];
    /* E5AFB: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* E5AFF: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* E5B04: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* E5B07: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E5B09: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* E5B0F: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* E5B13: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E5B16: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* E5B1C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* E5B20: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* E5B23: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* E5B2A: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E5B2E: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* E5B35: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* E5B38: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* E5B3C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5B3D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E5B42: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E5B47: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E5B49: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* E5B4C: call 0xd40a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D40A0)(eax, ecx);
    /* E5B51: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* E5B54: movaps xmm0, xmmword ptr [0x4087c0] */
    lf_load_ps(&xm0, 0x004087C0u);
    /* E5B5B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E5B5F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E5B61: movaps xmm0, xmmword ptr [0x4087b0] */
    lf_load_ps(&xm0, 0x004087B0u);
    /* E5B68: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* E5B6C: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* E5B71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5B73: mov byte ptr [esp + 0x16], 1 */
    P_U8((esp + 0x16u), 0) = (uint8_t)(0x1u);
    /* E5B78: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* E5B7C: je 0xe5c3d */
    if (CC_E(fl)) goto L_E5C3D;
    /* E5B82: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* E5B85: mov eax, dword ptr [eax*4 + 0x572d38] */
    eax = U32((eax * 4 + 0x572D38u), 0);
    /* E5B8C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5B8E: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* E5B94: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* E5B9A: je 0xe5be6 */
    if (CC_E(fl)) goto L_E5BE6;
    /* E5B9C: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* E5B9F: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* E5BA4: call 0xfe990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FE990)(esi, edi);
    /* E5BA9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5BAB: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* E5BAF: je 0xe5bc4 */
    if (CC_E(fl)) goto L_E5BC4;
    /* E5BB1: mov esi, dword ptr [eax + 0x44] */
    esi = U32((eax + 0x44u), 0);
    /* E5BB4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5BB6: jge 0xe5bce */
    if (CC_GE(fl)) goto L_E5BCE;
    /* E5BB8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* E5BBB: mov esi, dword ptr [ecx*4 + 0x4a2094] */
    esi = U32((ecx * 4 + 0x4A2094u), 0);
    /* E5BC2: jmp 0xe5bce */
    goto L_E5BCE;
L_E5BC4: ;
    /* E5BC4: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* E5BC7: mov esi, dword ptr [edx*4 + 0x4a2094] */
    esi = U32((edx * 4 + 0x4A2094u), 0);
L_E5BCE: ;
    /* E5BCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5BCF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5BD0: mov byte ptr [esp + 0x1e], 0 */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(0x0u);
    /* E5BD5: call 0x2b4f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002B4F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5BDA: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* E5BDD: mov byte ptr [edi + ebx + 0x1c0], al */
    U8((edi + ebx + 0x1C0u), 0) = (uint8_t)(LO8(eax));
    /* E5BE4: jmp 0xe5c09 */
    goto L_E5C09;
L_E5BE6: ;
    /* E5BE6: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E5BE8: call dword ptr [eax + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0xE8u), 0))(ecx);
    /* E5BEE: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* E5BF4: mov esi, eax */
    esi = eax;
    /* E5BF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5BF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5BF8: call 0x2b4f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002B4F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5BFD: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* E5C00: mov byte ptr [edx + ebx + 0x1c0], al */
    U8((edx + ebx + 0x1C0u), 0) = (uint8_t)(LO8(eax));
    /* E5C07: mov edi, edx */
    edi = edx;
L_E5C09: ;
    /* E5C09: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5C0B: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* E5C0E: mov eax, dword ptr [ecx*4 + 0x4a2094] */
    eax = U32((ecx * 4 + 0x4A2094u), 0);
    /* E5C15: lea ecx, [ecx*4 + 0x4a2094] */
    ecx = (ecx * 4 + 0x4A2094u);
    /* E5C1C: mov dword ptr [ebx + edi*4 + 0x180], eax */
    U32((ebx + edi * 4 + 0x180u), 0) = (uint32_t)(eax);
    /* E5C23: jne 0xe5c30 */
    if (CC_NE(fl)) goto L_E5C30;
    /* E5C25: mov dword ptr [ebx + edi*4 + 0x1a0], eax */
    U32((ebx + edi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E5C2C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E5C2E: jmp 0xe5c92 */
    goto L_E5C92;
L_E5C30: ;
    /* E5C30: mov eax, esi */
    eax = esi;
    /* E5C32: mov dword ptr [ebx + edi*4 + 0x1a0], esi */
    U32((ebx + edi * 4 + 0x1A0u), 0) = (uint32_t)(esi);
    /* E5C39: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E5C3B: jmp 0xe5c92 */
    goto L_E5C92;
L_E5C3D: ;
    /* E5C3D: movzx ecx, byte ptr [0x4d56e3] */
    ecx = U8(0x004D56E3u, 0);
    /* E5C44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5C46: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5C48: jle 0xe5c65 */
    if (CC_LE(fl)) goto L_E5C65;
    /* E5C4A: lea ebx, [ebx] */
    ebx = (ebx);
L_E5C50: ;
    /* E5C50: movsx edx, byte ptr [eax + 0x4d56d0] */
    edx = SX8(U8((eax + 0x4D56D0u), 0));
    /* E5C57: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* E5C5A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5C5C: je 0xe5c6a */
    if (CC_E(fl)) goto L_E5C6A;
    /* E5C5E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5C5F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5C61: jl 0xe5c50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5C50; }
    /* E5C63: jmp 0xe5c68 */
    goto L_E5C68;
L_E5C65: ;
    /* E5C65: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
L_E5C68: ;
    /* E5C68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E5C6A: ;
    /* E5C6A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* E5C6D: mov byte ptr [ecx + ebx + 0x1c0], al */
    U8((ecx + ebx + 0x1C0u), 0) = (uint8_t)(LO8(eax));
    /* E5C74: mov eax, dword ptr [esi*4 + 0x4d56a8] */
    eax = U32((esi * 4 + 0x4D56A8u), 0);
    /* E5C7B: mov dword ptr [ebx + ecx*4 + 0x1a0], eax */
    U32((ebx + ecx * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E5C82: sub eax, dword ptr [esi*4 + 0x4d5688] */
    eax = lf_sub(&fl, eax, U32((esi * 4 + 0x4D5688u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E5C89: mov dword ptr [ebx + ecx*4 + 0x180], eax */
    U32((ebx + ecx * 4 + 0x180u), 0) = (uint32_t)(eax);
    /* E5C90: mov edi, ecx */
    edi = ecx;
L_E5C92: ;
    /* E5C92: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E5C95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5C96: mov eax, ebx */
    eax = ebx;
    /* E5C98: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E5C9D: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* E5CA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5CA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5CA3: mov edx, ebx */
    edx = ebx;
    /* E5CA5: call 0xe4670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E4670)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5CAA: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* E5CAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5CB1: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* E5CB4: je 0xe5cbd */
    if (CC_E(fl)) goto L_E5CBD;
    /* E5CB6: add eax, 0x242 */
    eax = lf_add(&fl, eax, 0x242u, 0xFFFFFFFFu, 0x80000000u);
    /* E5CBB: jmp 0xe5cc2 */
    goto L_E5CC2;
L_E5CBD: ;
    /* E5CBD: add eax, 0x2f4 */
    eax = lf_add(&fl, eax, 0x2F4u, 0xFFFFFFFFu, 0x80000000u);
L_E5CC2: ;
    /* E5CC2: mov cl, byte ptr [esp + 0x17] */
    SET_LO8(ecx, P_U8((esp + 0x17u), 0));
    /* E5CC6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E5CC8: je 0xe5d13 */
    if (CC_E(fl)) goto L_E5D13;
    /* E5CCA: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* E5CCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5CD0: je 0xe5cd9 */
    if (CC_E(fl)) goto L_E5CD9;
    /* E5CD2: mov esi, 0x73bf04 */
    esi = 0x73BF04u;
    /* E5CD7: jmp 0xe5d1f */
    goto L_E5D1F;
L_E5CD9: ;
    /* E5CD9: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E5CDD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5CDF: je 0xe5d03 */
    if (CC_E(fl)) goto L_E5D03;
    /* E5CE1: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E5CE7: mov eax, ecx */
    eax = ecx;
    /* E5CE9: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E5CEC: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* E5CEE: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E5CF1: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E5CF7: mov esi, eax */
    esi = eax;
    /* E5CF9: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* E5CFE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E5D01: jmp 0xe5d1f */
    goto L_E5D1F;
L_E5D03: ;
    /* E5D03: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E5D08: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E5D0B: mov esi, dword ptr [ecx + 0x958] */
    esi = U32((ecx + 0x958u), 0);
    /* E5D11: jmp 0xe5d1f */
    goto L_E5D1F;
L_E5D13: ;
    /* E5D13: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E5D19: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* E5D1C: mov esi, dword ptr [ecx + eax*4] */
    esi = U32((ecx + eax * 4), 0);
L_E5D1F: ;
    /* E5D1F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* E5D22: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E5D25: push 0x42700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42700000u;
    /* E5D2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5D2B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E5D2D: mov edx, ebx */
    edx = ebx;
    /* E5D2F: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E5D34: mov ebx, dword ptr [ebx + edi*4 + 0x140] */
    ebx = U32((ebx + edi * 4 + 0x140u), 0);
    /* E5D3B: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* E5D3E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E5D41: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E5D49: push 0xc1f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC1F00000u;
    /* E5D4E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E5D50: mov ecx, edi */
    ecx = edi;
    /* E5D52: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5D57: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* E5D5C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5D5E: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* E5D61: je 0xe5d79 */
    if (CC_E(fl)) goto L_E5D79;
    /* E5D63: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E5D66: push 0x43870000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43870000u;
    /* E5D6B: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5D6D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E5D6F: mov eax, esi */
    eax = esi;
    /* E5D71: mov ecx, edi */
    ecx = edi;
    /* E5D73: call 0xe4ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4CE0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5D78: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_E5D79: ;
    /* E5D79: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E5D7C: push 0x43b90000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43B90000u;
    /* E5D81: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E5D83: mov eax, esi */
    eax = esi;
    /* E5D85: mov ecx, edi */
    ecx = edi;
    /* E5D87: call 0xe4ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4CE0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5D8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E5D8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E5D8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E5D8F: mov esp, ebp */
    esp = ebp;
    /* E5D91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E5D92: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
