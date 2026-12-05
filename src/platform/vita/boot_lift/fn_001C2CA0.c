/* 0x001C2CA0 — elevado automáticamente de 728 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1420(void);
typedef float (*lfs_float_u_u_f_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C2CA0(uint32_t eax, uint32_t ecx, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, float xmm3)
{
    XB_COV(4051);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    xm0.f[0] = xmm0;
    /* XMM3 es el ancho de línea; 1C1420 lo lee antes de que esta función lo escriba. */
    xm3.f[0] = xmm3;
    esp = lf_base + 304 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_1C2CA0: ;
    /* 1C2CA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2CA1: mov ebp, esp */
    ebp = esp;
    /* 1C2CA3: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2CA6: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C2CAA: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C2CAD: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2CB1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1C2CB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2CB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2CB7: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* 1C2CBC: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C2CC1: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C2CC4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1C2CC8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2CC9: mov edi, ecx */
    edi = ecx;
    /* 1C2CCB: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* 1C2CD0: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C2CD3: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 1C2CD6: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1C2CD9: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1C2CDC: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1C2CDF: movss xmm4, dword ptr [ebp - 0x18] */
    xm4.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C2CE4: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 1C2CE7: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1C2CEA: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1C2CED: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1C2CF0: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* 1C2CF5: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C2CFA: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C2CFD: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2D02: mulss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF4u), 0);
    /* 1C2D07: and ecx, 0x64 */
    ecx = lf_logic(&fl, ecx & 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2D0A: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 1C2D0D: cmp cl, 0x64 */
    (void)lf_sub(&fl, LO8(ecx), 0x64u, 0xFFu, 0x80u);
    /* 1C2D10: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1C2D13: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C2D18: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C2D1B: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 1C2D1E: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1C2D21: lea ecx, [ebp + 0x14] */
    ecx = (ebp + 0x14u);
    /* 1C2D24: mov esi, 0x49fe90 */
    esi = 0x49FE90u;
    /* 1C2D29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2D2A: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1C2D2D: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1C2D2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2D30: mov ebx, 0x4a0e70 */
    ebx = 0x4A0E70u;
    /* 1C2D35: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* 1C2D3C: call 0x1c1420 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_f_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001C1420)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12), xm3.f[0], P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), eax, ecx, edx, edi);
    esp += 8;
    /* 1C2D41: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C2D44: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C2D47: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C2D4A: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1C2D4E: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2D53: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1C2D56: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1C2D58: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1C2D5B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2D5E: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1C2D62: mulss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x10u), 0);
    /* 1C2D67: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 1C2D6B: jne 0x1c2d76 */
    if (CC_NE(fl)) goto L_1C2D76;
    /* 1C2D6D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2D6F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C2D70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C2D71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C2D72: mov esp, ebp */
    esp = ebp;
    /* 1C2D74: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C2D75: ret  */
    goto Lret;
L_1C2D76: ;
    /* 1C2D76: mov edx, ecx */
    edx = ecx;
    /* 1C2D78: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2D7B: mov eax, dword ptr [edi + edx*4 + 0x20] */
    eax = U32((edi + edx * 4 + 0x20u), 0);
    /* 1C2D7F: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2D83: je 0x1c2d95 */
    if (CC_E(fl)) goto L_1C2D95;
    /* 1C2D85: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
L_1C2D88: ;
    /* 1C2D88: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2D8A: je 0x1c2d95 */
    if (CC_E(fl)) goto L_1C2D95;
    /* 1C2D8C: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2D8F: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2D93: jne 0x1c2d88 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C2D88; }
L_1C2D95: ;
    /* 1C2D95: movss xmm2, dword ptr [eax + 0x10] */
    xm2.u[0] = U32((eax + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C2D9A: movss xmm1, dword ptr [ebp - 0x18] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C2D9F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C2DA2: movss xmm3, dword ptr [edx + 4] */
    xm3.u[0] = U32((edx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C2DA7: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1C2DAA: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1C2DAE: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1C2DB2: movss xmm2, dword ptr [ebp - 0x14] */
    xm2.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C2DB7: jmp 0x1c2dc0 */
    goto L_1C2DC0;
L_1C2DC0: ;
    /* 1C2DC0: cmp cx, 0xa */
    (void)lf_sub(&fl, LO16(ecx), 0xAu, 0xFFFFu, 0x8000u);
    /* 1C2DC4: je 0x1c2f26 */
    if (CC_E(fl)) goto L_1C2F26;
    /* 1C2DCA: cmp cx, 0xd */
    (void)lf_sub(&fl, LO16(ecx), 0xDu, 0xFFFFu, 0x8000u);
    /* 1C2DCE: je 0x1c2f26 */
    if (CC_E(fl)) goto L_1C2F26;
    /* 1C2DD4: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2DD8: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 1C2DDB: jb 0x1c2ecd */
    if (CC_B(fl)) goto L_1C2ECD;
    /* 1C2DE1: movss xmm5, dword ptr [eax + 0x10] */
    xm5.u[0] = U32((eax + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2DE6: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1C2DEA: movss dword ptr [ebp - 0x20], xmm5 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm5.u[0];
    /* 1C2DEF: movss xmm5, dword ptr [eax + 0x14] */
    xm5.u[0] = U32((eax + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2DF4: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C2DF7: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1C2DFB: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* 1C2E00: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C2E03: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 1C2E06: movss xmm5, dword ptr [ebp - 0x18] */
    xm5.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E0B: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 1C2E0F: movss dword ptr [ebp - 0x28], xmm5 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm5.u[0];
    /* 1C2E14: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1C2E17: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1C2E19: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 1C2E1C: movss xmm5, dword ptr [ebp - 0x14] */
    xm5.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E21: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1C2E25: movss dword ptr [ebp - 0x24], xmm5 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm5.u[0];
    /* 1C2E2A: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1C2E2D: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1C2E30: mov dword ptr [ebp - 0x40], ecx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ecx);
    /* 1C2E33: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C2E35: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 1C2E37: mov dword ptr [ebp - 0x3c], edx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(edx);
    /* 1C2E3A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C2E3D: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 1C2E40: movss xmm5, dword ptr [eax + 8] */
    xm5.u[0] = U32((eax + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E45: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1C2E49: movss dword ptr [ebp - 0x30], xmm5 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm5.u[0];
    /* 1C2E4E: movss xmm5, dword ptr [eax + 0xc] */
    xm5.u[0] = U32((eax + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E53: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 1C2E56: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1C2E5A: movss dword ptr [ebp - 0x2c], xmm5 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm5.u[0];
    /* 1C2E5F: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 1C2E62: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* 1C2E65: movss xmm5, dword ptr [ebp - 0x38] */
    xm5.u[0] = U32((ebp + 0xFFFFFFC8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E6A: addss xmm5, dword ptr [ebp - 0x40] */
    xm5.f[0] = xm5.f[0] + F32((ebp + 0xFFFFFFC0u), 0);
    /* 1C2E6F: movss dword ptr [ebp - 0x48], xmm5 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm5.u[0];
    /* 1C2E74: mov ecx, dword ptr [ebp - 0x48] */
    ecx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 1C2E77: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 1C2E7A: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 1C2E7D: movss xmm5, dword ptr [ebp - 0x34] */
    xm5.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E82: addss xmm5, dword ptr [ebp - 0x3c] */
    xm5.f[0] = xm5.f[0] + F32((ebp + 0xFFFFFFC4u), 0);
    /* 1C2E87: movss dword ptr [ebp - 0x44], xmm5 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm5.u[0];
    /* 1C2E8C: mov edx, dword ptr [ebp - 0x44] */
    edx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 1C2E8F: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 1C2E92: movss xmm5, dword ptr [eax + 8] */
    xm5.u[0] = U32((eax + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2E97: addss xmm5, dword ptr [eax] */
    xm5.f[0] = xm5.f[0] + F32((eax), 0);
    /* 1C2E9B: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2E9E: movss dword ptr [ebp - 0x50], xmm5 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm5.u[0];
    /* 1C2EA3: movss xmm5, dword ptr [eax + 0xc] */
    xm5.u[0] = U32((eax + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2EA8: addss xmm5, dword ptr [eax + 4] */
    xm5.f[0] = xm5.f[0] + F32((eax + 0x4u), 0);
    /* 1C2EAD: mov ecx, dword ptr [ebp - 0x50] */
    ecx = U32((ebp + 0xFFFFFFB0u), 0);
    /* 1C2EB0: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2EB3: movss dword ptr [ebp - 0x4c], xmm5 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm5.u[0];
    /* 1C2EB8: mov edx, dword ptr [ebp - 0x4c] */
    edx = U32((ebp + 0xFFFFFFB4u), 0);
    /* 1C2EBB: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 1C2EBD: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C2EC0: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 1C2EC3: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2EC6: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2EC9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C2ECA: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_1C2ECD: ;
    /* 1C2ECD: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1C2ED0: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C2ED3: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2ED6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2ED8: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1C2EDB: je 0x1c2f75 */
    if (CC_E(fl)) goto L_1C2F75;
    /* 1C2EE1: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* 1C2EE4: movss xmm5, dword ptr [eax + 0x18] */
    xm5.u[0] = U32((eax + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C2EE9: mov eax, ecx */
    eax = ecx;
    /* 1C2EEB: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2EEE: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    /* 1C2EF2: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2EF6: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1C2EFA: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 1C2EFE: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1C2F01: je 0x1c2dc0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1C2DC0; }
    /* 1C2F07: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1C2F0A: lea ebx, [ebx] */
    ebx = (ebx);
L_1C2F10: ;
    /* 1C2F10: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F12: je 0x1c2dc0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1C2DC0; }
    /* 1C2F18: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F1B: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2F1F: jne 0x1c2f10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C2F10; }
    /* 1C2F21: jmp 0x1c2dc0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C2DC0; }
L_1C2F26: ;
    /* 1C2F26: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1C2F29: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C2F2C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F2F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F31: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 1C2F34: je 0x1c2f67 */
    if (CC_E(fl)) goto L_1C2F67;
    /* 1C2F36: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F38: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1C2F3B: mov edx, ecx */
    edx = ecx;
    /* 1C2F3D: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F40: mov eax, dword ptr [edi + edx*4 + 0x20] */
    eax = U32((edi + edx * 4 + 0x20u), 0);
    /* 1C2F44: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2F48: je 0x1c2dc0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1C2DC0; }
    /* 1C2F4E: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
L_1C2F51: ;
    /* 1C2F51: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F53: je 0x1c2dc0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1C2DC0; }
    /* 1C2F59: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F5C: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2F60: jne 0x1c2f51 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C2F51; }
    /* 1C2F62: jmp 0x1c2dc0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C2DC0; }
L_1C2F67: ;
    /* 1C2F67: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C2F6A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F6C: jne 0x1c2f75 */
    if (CC_NE(fl)) goto L_1C2F75;
    /* 1C2F6E: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
L_1C2F75: ;
    /* 1C2F75: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C2F78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C2F79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C2F7A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C2F7B: mov esp, ebp */
    esp = ebp;
    /* 1C2F7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C2F7E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
