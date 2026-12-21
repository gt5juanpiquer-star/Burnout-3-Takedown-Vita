/* 0x000C3A90 — elevado automáticamente de 1383 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C40A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000C3A90(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2577);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C3A90: ;
    /* C3A90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3A91: mov ebp, esp */
    ebp = esp;
    /* C3A93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C3A96: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C3A99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3A9A: mov esi, eax */
    esi = eax;
    /* C3A9C: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* C3AA2: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C3AA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3AA6: ja 0xc3fef */
    if (CC_A(fl)) goto L_C3FEF;
    /* C3AAC: jmp dword ptr [eax*4 + 0xc3ff8] */
    switch (eax) {
    case 0: goto L_C3AB3;
    case 1: goto L_C3D64;
    case 2: goto L_C3DCF;
    case 3: goto L_C3FCA;
    default: goto Lret;
    }
L_C3AB3: ;
    /* C3AB3: movss xmm0, dword ptr [esi + 0xa0] */
    xm0.u[0] = U32((esi + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3ABB: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* C3AC2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C3AC5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* C3AC6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* C3AC9: jnp 0xc3af7 */
    if (CC_NP(fl)) goto L_C3AF7;
    /* C3ACB: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* C3AD0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C3AD3: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
    /* C3ADB: jbe 0xc3af7 */
    if (CC_BE(fl)) goto L_C3AF7;
    /* C3ADD: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3AE5: mov dword ptr [esi + 0xac], 1 */
    U32((esi + 0xACu), 0) = (uint32_t)(0x1u);
    /* C3AEF: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
L_C3AF7: ;
    /* C3AF7: movss xmm0, dword ptr [esi + 0x9c] */
    xm0.u[0] = U32((esi + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3AFF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C3B02: jbe 0xc3b20 */
    if (CC_BE(fl)) goto L_C3B20;
    /* C3B04: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* C3B09: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C3B0C: movss dword ptr [esi + 0x9c], xmm0 */
    U32((esi + 0x9Cu), 0) = xm0.u[0];
    /* C3B14: jb 0xc3b26 */
    if (CC_B(fl)) goto L_C3B26;
    /* C3B16: movss dword ptr [esi + 0x9c], xmm1 */
    U32((esi + 0x9Cu), 0) = xm1.u[0];
    /* C3B1E: jmp 0xc3b26 */
    goto L_C3B26;
L_C3B20: ;
    /* C3B20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3B21: call 0xc40a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C40A0)(P_U32(esp, 0));
    esp += 4;
L_C3B26: ;
    /* C3B26: movss xmm1, dword ptr [esi + 0xa4] */
    xm1.u[0] = U32((esi + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C3B2E: mulss xmm1, dword ptr [ebp + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0x8u), 0);
    /* C3B33: movss xmm0, dword ptr [0x3b1f30] */
    xm0.u[0] = U32(0x003B1F30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3B3B: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* C3B3E: mov esi, 4 */
    esi = 0x4u;
L_C3B43: ;
    /* C3B43: mov eax, dword ptr [edx - 4] */
    eax = U32((edx + 0xFFFFFFFCu), 0);
    /* C3B46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3B48: je 0xc3b85 */
    if (CC_E(fl)) goto L_C3B85;
    /* C3B4A: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3B4E: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3B54: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3B59: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3B5D: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3B61: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3B67: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3B6B: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3B6F: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3B74: jbe 0xc3b7c */
    if (CC_BE(fl)) goto L_C3B7C;
    /* C3B76: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3B7C: ;
    /* C3B7C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3B7E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3B82: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3B85: ;
    /* C3B85: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* C3B87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3B89: je 0xc3bc6 */
    if (CC_E(fl)) goto L_C3BC6;
    /* C3B8B: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3B8F: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3B95: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3B9A: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3B9E: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3BA2: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3BA8: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3BAC: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3BB0: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3BB5: jbe 0xc3bbd */
    if (CC_BE(fl)) goto L_C3BBD;
    /* C3BB7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3BBD: ;
    /* C3BBD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3BBF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3BC3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3BC6: ;
    /* C3BC6: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* C3BC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3BCB: je 0xc3c08 */
    if (CC_E(fl)) goto L_C3C08;
    /* C3BCD: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3BD1: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3BD7: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3BDC: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3BE0: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3BE4: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3BEA: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3BEE: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3BF2: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3BF7: jbe 0xc3bff */
    if (CC_BE(fl)) goto L_C3BFF;
    /* C3BF9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3BFF: ;
    /* C3BFF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3C01: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3C05: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3C08: ;
    /* C3C08: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* C3C0B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3C0D: je 0xc3c4a */
    if (CC_E(fl)) goto L_C3C4A;
    /* C3C0F: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3C13: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3C19: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3C1E: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3C22: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3C26: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3C2C: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3C30: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3C34: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3C39: jbe 0xc3c41 */
    if (CC_BE(fl)) goto L_C3C41;
    /* C3C3B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3C41: ;
    /* C3C41: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3C43: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3C47: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3C4A: ;
    /* C3C4A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C3C4D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3C4F: je 0xc3c8c */
    if (CC_E(fl)) goto L_C3C8C;
    /* C3C51: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3C55: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3C5B: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3C60: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3C64: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3C68: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3C6E: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3C72: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3C76: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3C7B: jbe 0xc3c83 */
    if (CC_BE(fl)) goto L_C3C83;
    /* C3C7D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3C83: ;
    /* C3C83: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3C85: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3C89: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3C8C: ;
    /* C3C8C: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* C3C8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3C91: je 0xc3cce */
    if (CC_E(fl)) goto L_C3CCE;
    /* C3C93: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3C97: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3C9D: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3CA2: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3CA6: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3CAA: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3CB0: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3CB4: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3CB8: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3CBD: jbe 0xc3cc5 */
    if (CC_BE(fl)) goto L_C3CC5;
    /* C3CBF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3CC5: ;
    /* C3CC5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3CC7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3CCB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3CCE: ;
    /* C3CCE: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* C3CD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3CD3: je 0xc3d10 */
    if (CC_E(fl)) goto L_C3D10;
    /* C3CD5: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3CD9: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3CDF: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3CE4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3CE8: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3CEC: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3CF2: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3CF6: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3CFA: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3CFF: jbe 0xc3d07 */
    if (CC_BE(fl)) goto L_C3D07;
    /* C3D01: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3D07: ;
    /* C3D07: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3D09: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3D0D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3D10: ;
    /* C3D10: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* C3D13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3D15: je 0xc3d52 */
    if (CC_E(fl)) goto L_C3D52;
    /* C3D17: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3D1B: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C3D21: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C3D26: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C3D2A: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C3D2E: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C3D34: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C3D38: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3D3C: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* C3D41: jbe 0xc3d49 */
    if (CC_BE(fl)) goto L_C3D49;
    /* C3D43: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C3D49: ;
    /* C3D49: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3D4B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C3D4F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_C3D52: ;
    /* C3D52: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C3D55: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C3D56: jne 0xc3b43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C3B43; }
    /* C3D5C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C3D5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C3D5E: mov esp, ebp */
    esp = ebp;
    /* C3D60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C3D61: ret 4 */
    goto Lret;
L_C3D64: ;
    /* C3D64: movss xmm0, dword ptr [esi + 0xa0] */
    xm0.u[0] = U32((esi + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3D6C: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* C3D71: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C3D74: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C3D77: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
    /* C3D7F: jb 0xc3fef */
    if (CC_B(fl)) goto L_C3FEF;
    /* C3D85: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3D8D: mov dword ptr [esi + 0xac], 2 */
    U32((esi + 0xACu), 0) = (uint32_t)(0x2u);
    /* C3D97: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
    /* C3D9F: fild dword ptr [0x4d45f4] */
    fp[0] = x87_ild((int32_t)U32(0x004D45F4u, 0));
    /* C3DA5: mov edx, dword ptr [0x4d45f4] */
    edx = U32(0x004D45F4u, 0);
    /* C3DAB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* C3DAD: jge 0xc3db5 */
    if (CC_GE(fl)) goto L_C3DB5;
    /* C3DAF: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_C3DB5: ;
    /* C3DB5: fmul dword ptr [0x3b1a90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* C3DBB: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* C3DC1: fstp dword ptr [0x550350] */
    U32(0x00550350u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* C3DC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C3DC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C3DC9: mov esp, ebp */
    esp = ebp;
    /* C3DCB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C3DCC: ret 4 */
    goto Lret;
L_C3DCF: ;
    /* C3DCF: movss xmm0, dword ptr [esi + 0xa0] */
    xm0.u[0] = U32((esi + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3DD7: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* C3DDC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C3DDF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C3DE2: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
    /* C3DEA: jb 0xc3e09 */
    if (CC_B(fl)) goto L_C3E09;
    /* C3DEC: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3DF4: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
    /* C3DFC: mov dword ptr [esi + 0xac], 3 */
    U32((esi + 0xACu), 0) = (uint32_t)(0x3u);
    /* C3E06: movaps xmm0, xmm1 */
    xm0 = xm1;
L_C3E09: ;
    /* C3E09: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* C3E0C: mov edx, 4 */
    edx = 0x4u;
L_C3E11: ;
    /* C3E11: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* C3E14: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3E16: je 0xc3e46 */
    if (CC_E(fl)) goto L_C3E46;
    /* C3E18: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3E1B: mov esi, ecx */
    esi = ecx;
    /* C3E1D: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3E1F: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3E23: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3E26: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3E2A: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3E2D: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3E30: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3E34: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3E38: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3E3E: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3E43: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3E46: ;
    /* C3E46: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C3E48: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3E4A: je 0xc3e7a */
    if (CC_E(fl)) goto L_C3E7A;
    /* C3E4C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3E4F: mov esi, ecx */
    esi = ecx;
    /* C3E51: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3E53: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3E57: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3E5A: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3E5E: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3E61: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3E64: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3E68: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3E6C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3E72: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3E77: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3E7A: ;
    /* C3E7A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C3E7D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3E7F: je 0xc3eaf */
    if (CC_E(fl)) goto L_C3EAF;
    /* C3E81: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3E84: mov esi, ecx */
    esi = ecx;
    /* C3E86: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3E88: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3E8C: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3E8F: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3E93: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3E96: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3E99: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3E9D: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3EA1: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3EA7: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3EAC: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3EAF: ;
    /* C3EAF: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* C3EB2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3EB4: je 0xc3ee4 */
    if (CC_E(fl)) goto L_C3EE4;
    /* C3EB6: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3EB9: mov esi, ecx */
    esi = ecx;
    /* C3EBB: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3EBD: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3EC1: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3EC4: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3EC8: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3ECB: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3ECE: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3ED2: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3ED6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3EDC: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3EE1: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3EE4: ;
    /* C3EE4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* C3EE7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3EE9: je 0xc3f19 */
    if (CC_E(fl)) goto L_C3F19;
    /* C3EEB: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3EEE: mov esi, ecx */
    esi = ecx;
    /* C3EF0: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3EF2: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3EF6: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3EF9: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3EFD: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3F00: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3F03: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3F07: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3F0B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3F11: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3F16: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3F19: ;
    /* C3F19: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* C3F1C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3F1E: je 0xc3f4e */
    if (CC_E(fl)) goto L_C3F4E;
    /* C3F20: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3F23: mov esi, ecx */
    esi = ecx;
    /* C3F25: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3F27: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3F2B: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3F2E: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3F32: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3F35: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3F38: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3F3C: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3F40: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3F46: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3F4B: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3F4E: ;
    /* C3F4E: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* C3F51: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3F53: je 0xc3f83 */
    if (CC_E(fl)) goto L_C3F83;
    /* C3F55: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3F58: mov esi, ecx */
    esi = ecx;
    /* C3F5A: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3F5C: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3F60: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3F63: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3F67: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3F6A: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3F6D: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3F71: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3F75: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3F7B: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3F80: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3F83: ;
    /* C3F83: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* C3F86: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C3F88: je 0xc3fb8 */
    if (CC_E(fl)) goto L_C3FB8;
    /* C3F8A: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C3F8D: mov esi, ecx */
    esi = ecx;
    /* C3F8F: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* C3F91: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* C3F95: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* C3F98: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* C3F9C: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* C3F9F: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* C3FA2: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C3FA6: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C3FAA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C3FB0: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* C3FB5: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
L_C3FB8: ;
    /* C3FB8: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C3FBB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C3FBC: jne 0xc3e11 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C3E11; }
    /* C3FC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C3FC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C3FC4: mov esp, ebp */
    esp = ebp;
    /* C3FC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C3FC7: ret 4 */
    goto Lret;
L_C3FCA: ;
    /* C3FCA: movss xmm0, dword ptr [esi + 0xa0] */
    xm0.u[0] = U32((esi + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3FD2: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* C3FD7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C3FDA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C3FDD: movss dword ptr [esi + 0xa0], xmm0 */
    U32((esi + 0xA0u), 0) = xm0.u[0];
    /* C3FE5: jbe 0xc3fef */
    if (CC_BE(fl)) goto L_C3FEF;
    /* C3FE7: movss dword ptr [esi + 0xa0], xmm1 */
    U32((esi + 0xA0u), 0) = xm1.u[0];
L_C3FEF: ;
    /* C3FEF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C3FF0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C3FF1: mov esp, ebp */
    esp = ebp;
    /* C3FF3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C3FF4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
