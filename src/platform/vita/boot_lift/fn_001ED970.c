/* 0x001ED970 — elevado automáticamente de 330 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DBF90(void);
extern void fn_001DD420(void);
extern void fn_001DD640(void);
extern void fn_001ED810(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ED970(uint32_t a_s0)
{
    XB_COV(4771);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1ED970: ;
    /* 1ED970: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED971: mov ebp, esp */
    ebp = esp;
    /* 1ED973: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED976: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED979: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED97A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED97B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1ED97E: test byte ptr [edi + 0x4c], 2 */
    (void)lf_logic(&fl, U8((edi + 0x4Cu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1ED982: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 1ED985: je 0x1ed990 */
    if (CC_E(fl)) goto L_1ED990;
    /* 1ED987: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED988: call 0x1ed810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ED810)(P_U32(esp, 0));
    /* 1ED98D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1ED990: ;
    /* 1ED990: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED991: call 0x1dd420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD420)(P_U32(esp, 0));
    /* 1ED996: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED999: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED99B: jne 0x1ed9a7 */
    if (CC_NE(fl)) goto L_1ED9A7;
    /* 1ED99D: test byte ptr [edi + 3], 1 */
    (void)lf_logic(&fl, U8((edi + 0x3u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1ED9A1: je 0x1edab1 */
    if (CC_E(fl)) goto L_1EDAB1;
L_1ED9A7: ;
    /* 1ED9A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED9A8: call 0x1dd640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD640)(P_U32(esp, 0));
    /* 1ED9AD: mov esi, eax */
    esi = eax;
    /* 1ED9AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED9B0: lea eax, [edi + 0x1c] */
    eax = (edi + 0x1Cu);
    /* 1ED9B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED9B4: lea ecx, [edi + 0x2c] */
    ecx = (edi + 0x2Cu);
    /* 1ED9B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED9B8: call 0x1dbf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DBF90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ED9BD: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1ED9C0: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED9C3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED9C6: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 1ED9C9: je 0x1edaa3 */
    if (CC_E(fl)) goto L_1EDAA3;
    /* 1ED9CF: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ED9D4: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED9D9: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1ED9DD: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ED9E0: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1ED9E4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1ED9E7: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1ED9EB: movss xmm1, dword ptr [esi + 0x14] */
    xm1.u[0] = U32((esi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED9F0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1ED9F3: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1ED9F7: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* 1ED9FB: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1ED9FF: movss xmm3, dword ptr [esi + 0x18] */
    xm3.u[0] = U32((esi + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1EDA04: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1EDA08: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EDA0D: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1EDA10: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1EDA14: movss xmm3, dword ptr [esi + 0x24] */
    xm3.u[0] = U32((esi + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1EDA19: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1EDA1D: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 1EDA20: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1EDA24: movss xmm4, dword ptr [esi + 0x28] */
    xm4.u[0] = U32((esi + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1EDA29: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1EDA2D: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EDA32: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1EDA36: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* 1EDA3A: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 1EDA3D: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1EDA41: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* 1EDA45: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1EDA49: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1EDA4C: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1EDA4F: jae 0x1eda54 */
    if (CC_AE(fl)) goto L_1EDA54;
    /* 1EDA51: movaps xmm3, xmm1 */
    xm3 = xm1;
L_1EDA54: ;
    /* 1EDA54: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 1EDA57: jb 0x1eda5e */
    if (CC_B(fl)) goto L_1EDA5E;
    /* 1EDA59: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1EDA5C: jmp 0x1eda66 */
    goto L_1EDA66;
L_1EDA5E: ;
    /* 1EDA5E: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1EDA61: jae 0x1eda66 */
    if (CC_AE(fl)) goto L_1EDA66;
    /* 1EDA63: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1EDA66: ;
    /* 1EDA66: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1EDA6B: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1EDA6F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1EDA75: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 1EDA7A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1EDA7E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1EDA82: mov al, byte ptr [edi + 3] */
    SET_LO8(eax, U8((edi + 0x3u), 0));
    /* 1EDA85: movss xmm0, dword ptr [edi + 0x28] */
    xm0.u[0] = U32((edi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EDA8A: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 1EDA90: and al, 0xfe */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFEu, 0xFFu, 0x80u));
    /* 1EDA92: mov byte ptr [edi + 3], al */
    U8((edi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 1EDA95: movss dword ptr [edi + 0x38], xmm0 */
    U32((edi + 0x38u), 0) = xm0.u[0];
    /* 1EDA9A: lea eax, [edi + 0x2c] */
    eax = (edi + 0x2Cu);
    /* 1EDA9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EDA9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EDA9F: mov esp, ebp */
    esp = ebp;
    /* 1EDAA1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EDAA2: ret  */
    goto Lret;
L_1EDAA3: ;
    /* 1EDAA3: mov al, byte ptr [edi + 3] */
    SET_LO8(eax, U8((edi + 0x3u), 0));
    /* 1EDAA6: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 1EDAA9: and al, 0xfe */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFEu, 0xFFu, 0x80u));
    /* 1EDAAB: mov dword ptr [edi + 0x38], ecx */
    U32((edi + 0x38u), 0) = (uint32_t)(ecx);
    /* 1EDAAE: mov byte ptr [edi + 3], al */
    U8((edi + 0x3u), 0) = (uint8_t)(LO8(eax));
L_1EDAB1: ;
    /* 1EDAB1: lea eax, [edi + 0x2c] */
    eax = (edi + 0x2Cu);
    /* 1EDAB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EDAB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EDAB6: mov esp, ebp */
    esp = ebp;
    /* 1EDAB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EDAB9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
