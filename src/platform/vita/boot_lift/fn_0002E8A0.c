/* 0x0002E8A0 — elevado automáticamente de 670 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C77F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002E8A0(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1478);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2E8A0: ;
    /* 2E8A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E8A1: mov ebp, esp */
    ebp = esp;
    /* 2E8A3: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E8A6: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 2E8A9: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 2E8AC: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E8B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E8B1: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2E8B4: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* 2E8B9: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 2E8BC: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2E8BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E8C0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2E8C2: mov si, word ptr [edx] */
    SET_LO16(esi, U16((edx), 0));
    /* 2E8C5: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 2E8CA: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E8CF: mulss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF4u), 0);
    /* 2E8D4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2E8D7: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 2E8DC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2E8DF: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 2E8E2: mov ecx, esi */
    ecx = esi;
    /* 2E8E4: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2E8E7: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 2E8EB: cmp word ptr [ecx + 0x1c], si */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 2E8EF: mov ebx, 0x4a0e70 */
    ebx = 0x4A0E70u;
    /* 2E8F4: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2E8F7: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 2E8FC: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 2E8FF: je 0x2e911 */
    if (CC_E(fl)) goto L_2E911;
    /* 2E901: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
L_2E904: ;
    /* 2E904: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2E906: je 0x2e911 */
    if (CC_E(fl)) goto L_2E911;
    /* 2E908: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E90B: cmp word ptr [ecx + 0x1c], si */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 2E90F: jne 0x2e904 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2E904; }
L_2E911: ;
    /* 2E911: movss xmm2, dword ptr [ecx + 0x18] */
    xm2.u[0] = U32((ecx + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E916: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2E919: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E91C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2E91E: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 2E921: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2E924: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2E927: je 0x2e970 */
    if (CC_E(fl)) goto L_2E970;
    /* 2E929: lea esp, [esp] */
    esp = (esp);
L_2E930: ;
    /* 2E930: mov ecx, edx */
    ecx = edx;
    /* 2E932: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2E935: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 2E939: cmp word ptr [ecx + 0x1c], dx */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2E93D: je 0x2e952 */
    if (CC_E(fl)) goto L_2E952;
    /* 2E93F: mov ebx, dword ptr [edi + 0x1c] */
    ebx = U32((edi + 0x1Cu), 0);
L_2E942: ;
    /* 2E942: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2E944: je 0x2e94f */
    if (CC_E(fl)) goto L_2E94F;
    /* 2E946: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E949: cmp word ptr [ecx + 0x1c], dx */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2E94D: jne 0x2e942 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2E942; }
L_2E94F: ;
    /* 2E94F: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
L_2E952: ;
    /* 2E952: movss xmm0, dword ptr [ecx + 0x18] */
    xm0.u[0] = U32((ecx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E957: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2E95A: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 2E95E: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E961: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2E964: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 2E968: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2E96B: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2E96E: jne 0x2e930 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2E930; }
L_2E970: ;
    /* 2E970: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E975: movss xmm1, dword ptr [ebp + 0x14] */
    xm1.u[0] = U32((ebp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E97A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 2E97D: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 2E981: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 2E984: jbe 0x2e98d */
    if (CC_BE(fl)) goto L_2E98D;
    /* 2E986: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 2E98A: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2E98D: ;
    /* 2E98D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2E990: mov ecx, esi */
    ecx = esi;
    /* 2E992: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2E995: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 2E999: cmp word ptr [ecx + 0x1c], si */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 2E99D: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 2E9A0: je 0x2e9b2 */
    if (CC_E(fl)) goto L_2E9B2;
    /* 2E9A2: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
L_2E9A5: ;
    /* 2E9A5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2E9A7: je 0x2e9b2 */
    if (CC_E(fl)) goto L_2E9B2;
    /* 2E9A9: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E9AC: cmp word ptr [ecx + 0x1c], si */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 2E9B0: jne 0x2e9a5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2E9A5; }
L_2E9B2: ;
    /* 2E9B2: movss xmm2, dword ptr [ecx + 0x10] */
    xm2.u[0] = U32((ecx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E9B7: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 2E9BA: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 2E9BE: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 2E9C1: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 2E9C5: movss xmm2, dword ptr [ebp - 0x14] */
    xm2.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E9CA: lea ebx, [ebx] */
    ebx = (ebx);
L_2E9D0: ;
    /* 2E9D0: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2E9D4: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 2E9D7: jb 0x2eabd */
    if (CC_B(fl)) goto L_2EABD;
    /* 2E9DD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 2E9E0: mulss xmm4, dword ptr [ecx + 0x10] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x10u), 0);
    /* 2E9E5: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* 2E9EA: movss xmm4, dword ptr [ecx + 0x14] */
    xm4.u[0] = U32((ecx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2E9EF: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2E9F2: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 2E9F6: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* 2E9FB: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 2E9FE: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2EA01: movss xmm4, dword ptr [ebp - 0x10] */
    xm4.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA06: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 2EA0A: movss dword ptr [ebp - 0x20], xmm4 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm4.u[0];
    /* 2EA0F: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 2EA12: movss xmm4, dword ptr [ebp - 0xc] */
    xm4.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA17: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2EA1A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2EA1C: movss dword ptr [ebp - 0x1c], xmm4 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm4.u[0];
    /* 2EA21: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2EA24: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 2EA27: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* 2EA2A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2EA2C: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 2EA2E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2EA31: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 2EA34: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA39: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 2EA3D: movss dword ptr [ebp - 0x28], xmm4 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm4.u[0];
    /* 2EA42: movss xmm4, dword ptr [ecx + 0xc] */
    xm4.u[0] = U32((ecx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA47: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2EA4A: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 2EA4E: movss dword ptr [ebp - 0x24], xmm4 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm4.u[0];
    /* 2EA53: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* 2EA56: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2EA59: movss xmm4, dword ptr [ebp - 0x30] */
    xm4.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA5E: addss xmm4, dword ptr [ebp - 0x38] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFFC8u), 0);
    /* 2EA63: movss dword ptr [ebp - 0x40], xmm4 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm4.u[0];
    /* 2EA68: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 2EA6B: mov edx, dword ptr [ebp - 0x40] */
    edx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 2EA6E: movss xmm4, dword ptr [ebp - 0x2c] */
    xm4.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA73: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 2EA76: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EA79: mov dword ptr [ebp - 0x34], esi */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(esi);
    /* 2EA7C: addss xmm4, dword ptr [ebp - 0x34] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFFCCu), 0);
    /* 2EA81: movss dword ptr [ebp - 0x3c], xmm4 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm4.u[0];
    /* 2EA86: mov edx, dword ptr [ebp - 0x3c] */
    edx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 2EA89: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2EA8C: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA91: addss xmm4, dword ptr [ecx] */
    xm4.f[0] = xm4.f[0] + F32((ecx), 0);
    /* 2EA95: movss dword ptr [ebp - 0x48], xmm4 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm4.u[0];
    /* 2EA9A: movss xmm4, dword ptr [ecx + 0xc] */
    xm4.u[0] = U32((ecx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EA9F: addss xmm4, dword ptr [ecx + 4] */
    xm4.f[0] = xm4.f[0] + F32((ecx + 0x4u), 0);
    /* 2EAA4: mov edx, dword ptr [ebp - 0x48] */
    edx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 2EAA7: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EAAA: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 2EAAC: movss dword ptr [ebp - 0x44], xmm4 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm4.u[0];
    /* 2EAB1: mov edx, dword ptr [ebp - 0x44] */
    edx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 2EAB4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EAB7: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 2EABA: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2EABD: ;
    /* 2EABD: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2EAC0: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EAC3: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 2EAC6: movzx edx, word ptr [edx] */
    edx = U16((edx), 0);
    /* 2EAC9: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2EACC: je 0x2eb0a */
    if (CC_E(fl)) goto L_2EB0A;
    /* 2EACE: movss xmm4, dword ptr [ecx + 0x18] */
    xm4.u[0] = U32((ecx + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2EAD3: mov ecx, edx */
    ecx = edx;
    /* 2EAD5: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2EAD8: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 2EADC: cmp word ptr [ecx + 0x1c], dx */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2EAE0: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 2EAE4: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 2EAE8: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 2EAEB: je 0x2e9d0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2E9D0; }
    /* 2EAF1: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
L_2EAF4: ;
    /* 2EAF4: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2EAF6: je 0x2e9d0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2E9D0; }
    /* 2EAFC: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EAFF: cmp word ptr [ecx + 0x1c], dx */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2EB03: jne 0x2eaf4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2EAF4; }
    /* 2EB05: jmp 0x2e9d0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2E9D0; }
L_2EB0A: ;
    /* 2EB0A: cmp eax, 0x49fe90 */
    (void)lf_sub(&fl, eax, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EB0F: jbe 0x2eb38 */
    if (CC_BE(fl)) goto L_2EB38;
    /* 2EB11: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2EB14: sub eax, 0x49fe90 */
    eax = lf_sub(&fl, eax, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EB19: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EB1C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2EB1D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2EB1F: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2EB22: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EB24: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 2EB29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2EB2A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2EB2B: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 2EB30: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2EB35: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2EB38: ;
    /* 2EB38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2EB39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2EB3A: mov esp, ebp */
    esp = ebp;
    /* 2EB3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2EB3D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
