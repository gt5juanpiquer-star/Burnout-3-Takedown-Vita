/* 0x000C9EA0 — elevado automáticamente de 1037 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C9EA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2615);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_C9EA0: ;
    /* C9EA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9EA1: mov ebp, esp */
    ebp = esp;
    /* C9EA3: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* C9EA6: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* C9EA9: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C9EAB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C9EAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9EAF: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* C9EB2: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* C9EB5: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* C9EB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9EB9: mov edx, ecx */
    edx = ecx;
    /* C9EBB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9EBC: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* C9EC2: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* C9EC5: mov edx, dword ptr [edi + edx*4 + 0x20] */
    edx = U32((edi + edx * 4 + 0x20u), 0);
    /* C9EC9: cmp word ptr [edx + 0x1c], cx */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* C9ECD: je 0xc9edf */
    if (CC_E(fl)) goto L_C9EDF;
    /* C9ECF: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
L_C9ED2: ;
    /* C9ED2: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* C9ED4: je 0xc9edf */
    if (CC_E(fl)) goto L_C9EDF;
    /* C9ED6: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C9ED9: cmp word ptr [edx + 0x1c], cx */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* C9EDD: jne 0xc9ed2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C9ED2; }
L_C9EDF: ;
    /* C9EDF: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9EE3: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9EE8: addss xmm1, dword ptr [ebx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x4u), 0);
    /* C9EED: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* C9EF0: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9EF4: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* C9EF7: mulss xmm0, dword ptr [0x570c7c] */
    xm0.f[0] = xm0.f[0] * F32(0x00570C7Cu, 0);
    /* C9EFF: mulss xmm0, dword ptr [0x3b1aac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AACu, 0);
    /* C9F07: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* C9F0A: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* C9F0D: mulss xmm2, dword ptr [ebp - 0x30] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xFFFFFFD0u), 0);
    /* C9F12: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* C9F17: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9F1C: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* C9F1F: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* C9F22: movss xmm3, dword ptr [ebp - 0x30] */
    xm3.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C9F27: mov dword ptr [ebp - 0x2c], edi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edi);
    /* C9F2A: mulss xmm2, dword ptr [ebp - 0x2c] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xFFFFFFD4u), 0);
    /* C9F2F: movss dword ptr [ebp - 0x24], xmm2 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm2.u[0];
    /* C9F34: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* C9F37: movss xmm2, dword ptr [0x396e54] */
    xm2.u[0] = U32(0x00396E54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9F3F: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* C9F42: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* C9F46: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* C9F4B: movss xmm3, dword ptr [ebp - 0x2c] */
    xm3.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C9F50: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* C9F53: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* C9F56: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* C9F5A: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* C9F5F: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* C9F62: movss xmm3, dword ptr [ebp - 0x30] */
    xm3.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C9F67: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* C9F6A: movss xmm4, dword ptr [ebp - 0x2c] */
    xm4.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C9F6F: mov ecx, 0x49fe90 */
    ecx = 0x49FE90u;
    /* C9F74: mov eax, ecx */
    eax = ecx;
    /* C9F76: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C9F79: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* C9F7C: mov ebx, 0x49fe98 */
    ebx = 0x49FE98u;
    /* C9F81: mov eax, 0x4a0e88 */
    eax = 0x4A0E88u;
    /* C9F86: mov esi, 0x4a0e70 */
    esi = 0x4A0E70u;
    /* C9F8B: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* C9F92: mov dword ptr [ebp - 0x10], 0x4a0e68 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x4A0E68u);
    /* C9F99: mov dword ptr [ebp + 0x14], 0x4a0e78 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x4A0E78u);
    /* C9FA0: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* C9FA3: mov edi, 0x49fea8 */
    edi = 0x49FEA8u;
    /* C9FA8: mov dword ptr [ebp - 8], 0x49fea0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x49FEA0u);
    /* C9FAF: mov dword ptr [ebp - 0xc], 0x4a0e80 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x4A0E80u);
    /* C9FB6: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* C9FB9: lea esp, [esp] */
    esp = (esp);
L_C9FC0: ;
    /* C9FC0: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9FC4: comiss xmm2, xmm5 */
    lf_comiss(&fl, xm2.f[0], xm5.f[0]);
    /* C9FC7: jb 0xca19a */
    if (CC_B(fl)) goto L_CA19A;
    /* C9FCD: cmp dword ptr [ebp - 4], 0x1f7 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1F7u, 0xFFFFFFFFu, 0x80000000u);
    /* C9FD4: ja 0xca26a */
    if (CC_A(fl)) goto L_CA26A;
    /* C9FDA: movss xmm2, dword ptr [edx + 0x10] */
    xm2.u[0] = U32((edx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9FDF: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* C9FE3: movss dword ptr [ebp - 0x38], xmm2 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm2.u[0];
    /* C9FE8: movss xmm2, dword ptr [edx + 0x14] */
    xm2.u[0] = U32((edx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9FED: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* C9FF0: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* C9FF4: movss dword ptr [ebp - 0x34], xmm2 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm2.u[0];
    /* C9FF9: mov dword ptr [ebp - 0x40], ebx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ebx);
    /* C9FFC: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* C9FFF: mov dword ptr [ebp - 0x3c], ebx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ebx);
    /* CA002: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* CA005: movss xmm2, dword ptr [ebx] */
    xm2.u[0] = U32((ebx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA009: addss xmm2, dword ptr [ebp - 0x40] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFC0u), 0);
    /* CA00E: movss dword ptr [ebp - 0x48], xmm2 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm2.u[0];
    /* CA013: movss xmm2, dword ptr [ebx + 4] */
    xm2.u[0] = U32((ebx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA018: addss xmm2, dword ptr [ebp - 0x3c] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFC4u), 0);
    /* CA01D: mov ebx, dword ptr [ebp - 0x48] */
    ebx = U32((ebp + 0xFFFFFFB8u), 0);
    /* CA020: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* CA022: movss dword ptr [ebp - 0x44], xmm2 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm2.u[0];
    /* CA027: mov ebx, dword ptr [ebp - 0x44] */
    ebx = U32((ebp + 0xFFFFFFBCu), 0);
    /* CA02A: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* CA02D: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* CA02F: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CA031: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* CA034: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CA037: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA03C: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* CA040: movss dword ptr [ebp - 0x50], xmm2 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm2.u[0];
    /* CA045: movss xmm2, dword ptr [edx + 0xc] */
    xm2.u[0] = U32((edx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA04A: mov eax, dword ptr [ebp - 0x50] */
    eax = U32((ebp + 0xFFFFFFB0u), 0);
    /* CA04D: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* CA051: movss dword ptr [ebp - 0x4c], xmm2 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm2.u[0];
    /* CA056: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA05A: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* CA05D: addss xmm2, dword ptr [ebp - 0x58] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFA8u), 0);
    /* CA062: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* CA065: movss dword ptr [ebp - 0x60], xmm2 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm2.u[0];
    /* CA06A: movss xmm2, dword ptr [edi + 4] */
    xm2.u[0] = U32((edi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA06F: mov ebx, dword ptr [ebp - 0x60] */
    ebx = U32((ebp + 0xFFFFFFA0u), 0);
    /* CA072: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* CA075: addss xmm2, dword ptr [ebp - 0x54] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFACu), 0);
    /* CA07A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* CA07D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CA07F: movss dword ptr [ebp - 0x5c], xmm2 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm2.u[0];
    /* CA084: mov ebx, dword ptr [ebp - 0x5c] */
    ebx = U32((ebp + 0xFFFFFFA4u), 0);
    /* CA087: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CA08A: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA08E: addss xmm2, dword ptr [edx + 8] */
    xm2.f[0] = xm2.f[0] + F32((edx + 0x8u), 0);
    /* CA093: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* CA096: movss dword ptr [ebp - 0x68], xmm2 */
    U32((ebp + 0xFFFFFF98u), 0) = xm2.u[0];
    /* CA09B: movss xmm2, dword ptr [edx + 0xc] */
    xm2.u[0] = U32((edx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA0A0: addss xmm2, dword ptr [edx + 4] */
    xm2.f[0] = xm2.f[0] + F32((edx + 0x4u), 0);
    /* CA0A5: mov ebx, dword ptr [ebp - 0x68] */
    ebx = U32((ebp + 0xFFFFFF98u), 0);
    /* CA0A8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CA0AA: movss dword ptr [ebp - 0x64], xmm2 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm2.u[0];
    /* CA0AF: mov ebx, dword ptr [ebp - 0x64] */
    ebx = U32((ebp + 0xFFFFFF9Cu), 0);
    /* CA0B2: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CA0B5: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* CA0B7: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA0BC: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* CA0BF: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* CA0C4: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CA0C6: movss xmm2, dword ptr [esi + 0x14] */
    xm2.u[0] = U32((esi + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA0CB: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* CA0CE: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CA0D0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* CA0D3: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* CA0D8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CA0DA: movss xmm2, dword ptr [ecx + 0x1c] */
    xm2.u[0] = U32((ecx + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA0DF: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* CA0E2: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CA0E4: mov dword ptr [ecx + 0x20], ebx */
    U32((ecx + 0x20u), 0) = (uint32_t)(ebx);
    /* CA0E7: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* CA0EA: movss dword ptr [ecx + 0x24], xmm2 */
    U32((ecx + 0x24u), 0) = xm2.u[0];
    /* CA0EF: movss xmm2, dword ptr [esi + 0x1c] */
    xm2.u[0] = U32((esi + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA0F4: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* CA0F6: movss dword ptr [esi + 0x24], xmm2 */
    U32((esi + 0x24u), 0) = xm2.u[0];
    /* CA0FB: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* CA0FE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CA101: subss xmm2, dword ptr [ecx + 0xc] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0xCu), 0);
    /* CA106: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* CA10A: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* CA10D: addss xmm2, dword ptr [ebx] */
    xm2.f[0] = xm2.f[0] + F32((ebx), 0);
    /* CA111: movss dword ptr [ebx], xmm2 */
    U32((ebx), 0) = xm2.u[0];
    /* CA115: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CA118: subss xmm2, dword ptr [ecx + 0x14] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x14u), 0);
    /* CA11D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* CA121: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* CA125: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* CA129: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* CA12B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* CA12D: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* CA130: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* CA133: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* CA136: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CA139: subss xmm2, dword ptr [ecx + 0x1c] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x1Cu), 0);
    /* CA13E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* CA142: addss xmm2, dword ptr [edi] */
    xm2.f[0] = xm2.f[0] + F32((edi), 0);
    /* CA146: movss dword ptr [edi], xmm2 */
    U32((edi), 0) = xm2.u[0];
    /* CA14A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CA14D: subss xmm2, dword ptr [ecx + 0x24] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x24u), 0);
    /* CA152: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* CA156: addss xmm2, dword ptr [ecx + 0x20] */
    xm2.f[0] = xm2.f[0] + F32((ecx + 0x20u), 0);
    /* CA15B: movss dword ptr [ecx + 0x20], xmm2 */
    U32((ecx + 0x20u), 0) = xm2.u[0];
    /* CA160: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* CA162: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* CA164: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* CA167: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* CA16A: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* CA16D: add dword ptr [ebp - 8], 0x28 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* CA171: add dword ptr [ebp - 0x18], 0x28 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* CA175: add dword ptr [ebp - 0x14], 0x28 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* CA179: add dword ptr [ebp - 0xc], 0x28 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* CA17D: add dword ptr [ebp + 0x14], 0x28 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* CA181: add dword ptr [ebp - 0x10], 0x28 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* CA185: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* CA188: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CA18B: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CA18E: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CA191: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CA194: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CA197: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_CA19A: ;
    /* CA19A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CA19D: movss xmm2, dword ptr [edx + 0x18] */
    xm2.u[0] = U32((edx + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA1A2: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* CA1A6: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* CA1AA: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* CA1AE: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* CA1B1: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CA1B4: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* CA1B8: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* CA1BB: je 0xca273 */
    if (CC_E(fl)) goto L_CA273;
    /* CA1C1: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA1C5: comiss xmm2, xmm5 */
    lf_comiss(&fl, xm2.f[0], xm5.f[0]);
    /* CA1C8: jb 0xca26d */
    if (CC_B(fl)) goto L_CA26D;
    /* CA1CE: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* CA1D1: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* CA1D3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* CA1D5: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* CA1D8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* CA1DB: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* CA1DE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* CA1E0: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* CA1E2: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* CA1E5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* CA1E8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* CA1EB: add dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* CA1EF: mov eax, 8 */
    eax = 0x8u;
    /* CA1F4: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA1F6: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* CA1F9: add dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* CA1FC: add dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* CA1FF: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* CA202: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA204: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA206: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* CA209: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* CA20C: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA20E: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA210: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA212: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* CA215: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CA218: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CA219: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* CA21C: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* CA21F: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* CA222: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA224: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* CA227: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* CA22D: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* CA230: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* CA233: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* CA236: mov edx, dword ptr [edx + eax*4 + 0x20] */
    edx = U32((edx + eax * 4 + 0x20u), 0);
    /* CA23A: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* CA23E: cmp word ptr [edx + 0x1c], ax */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* CA242: je 0xca262 */
    if (CC_E(fl)) goto L_CA262;
    /* CA244: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CA249: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* CA24C: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* CA24F: nop  */
L_CA250: ;
    /* CA250: cmp edx, dword ptr [ebp - 0x2c] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CA253: je 0xca262 */
    if (CC_E(fl)) goto L_CA262;
    /* CA255: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* CA259: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CA25C: cmp word ptr [edx + 0x1c], ax */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* CA260: jne 0xca250 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CA250; }
L_CA262: ;
    /* CA262: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* CA265: jmp 0xc9fc0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_C9FC0; }
L_CA26A: ;
    /* CA26A: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
L_CA26D: ;
    /* CA26D: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* CA271: jne 0xca29e */
    if (CC_NE(fl)) goto L_CA29E;
L_CA273: ;
    /* CA273: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* CA276: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CA278: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* CA27B: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* CA27D: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA282: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* CA285: mulss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] * F32((eax), 0);
    /* CA289: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CA28C: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* CA290: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* CA294: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* CA297: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CA298: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CA299: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CA29A: mov esp, ebp */
    esp = ebp;
    /* CA29C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CA29D: ret  */
    goto Lret;
L_CA29E: ;
    /* CA29E: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* CA2A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CA2A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CA2A3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* CA2A5: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* CA2A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CA2A9: mov esp, ebp */
    esp = ebp;
    /* CA2AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CA2AC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
