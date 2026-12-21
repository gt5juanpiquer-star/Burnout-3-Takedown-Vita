/* 0x001D8150 — elevado automáticamente de 2887 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D8150(uint32_t eax)
{
    XB_COV(4410);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1D8150: ;
    /* 1D8150: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8151: mov ebp, esp */
    ebp = esp;
    /* 1D8153: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8156: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8159: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1D815C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D815D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D815E: mov esi, eax */
    esi = eax;
    /* 1D8160: subss xmm0, dword ptr [esi + 0x78] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x78u), 0);
    /* 1D8165: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1D8168: movss xmm2, dword ptr [edx + 0x50] */
    xm2.u[0] = U32((edx + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D816D: movss xmm1, dword ptr [edx + 0x60] */
    xm1.u[0] = U32((edx + 0x60u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8172: mulss xmm1, dword ptr [esi + 0x7c] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x7Cu), 0);
    /* 1D8177: movss xmm3, dword ptr [edx + 0x54] */
    xm3.u[0] = U32((edx + 0x54u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D817C: movss xmm4, dword ptr [edx + 0x58] */
    xm4.u[0] = U32((edx + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8181: movss xmm5, dword ptr [edx + 0x58] */
    xm5.u[0] = U32((edx + 0x58u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8186: mulss xmm5, dword ptr [esi + 0x68] */
    xm5.f[0] = xm5.f[0] * F32((esi + 0x68u), 0);
    /* 1D818B: movss xmm7, dword ptr [esi + 0x6c] */
    xm7.u[0] = U32((esi + 0x6Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D8190: mulss xmm7, dword ptr [edx + 0x64] */
    xm7.f[0] = xm7.f[0] * F32((edx + 0x64u), 0);
    /* 1D8195: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8198: movss xmm6, dword ptr [edx + 0x20] */
    xm6.u[0] = U32((edx + 0x20u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D819D: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1D81A1: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1D81A5: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1D81A9: movss xmm0, dword ptr [edx + 0x18] */
    xm0.u[0] = U32((edx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D81AE: mulss xmm0, dword ptr [esi + 0x7c] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x7Cu), 0);
    /* 1D81B3: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1D81B7: movss xmm2, dword ptr [edx + 0x14] */
    xm2.u[0] = U32((edx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D81BC: mulss xmm2, dword ptr [esi + 0x7c] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x7Cu), 0);
    /* 1D81C1: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1D81C5: movss xmm4, dword ptr [edx + 4] */
    xm4.u[0] = U32((edx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D81CA: mulss xmm4, dword ptr [esi + 0x68] */
    xm4.f[0] = xm4.f[0] * F32((esi + 0x68u), 0);
    /* 1D81CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D81D0: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1D81D4: movss xmm3, dword ptr [esi + 0x68] */
    xm3.u[0] = U32((esi + 0x68u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D81D9: mulss xmm3, dword ptr [edx] */
    xm3.f[0] = xm3.f[0] * F32((edx), 0);
    /* 1D81DD: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* 1D81E1: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 1D81E7: movss xmm6, dword ptr [edx + 0x24] */
    xm6.u[0] = U32((edx + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D81EC: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 1D81F0: lea edi, [edx + 0x20] */
    edi = (edx + 0x20u);
    /* 1D81F3: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 1D81F9: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 1D81FC: addss xmm6, dword ptr [edx + 0x28] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x28u), 0);
    /* 1D8201: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 1D8207: movss xmm6, dword ptr [edx + 0x10] */
    xm6.u[0] = U32((edx + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D820C: mulss xmm6, dword ptr [esi + 0x6c] */
    xm6.f[0] = xm6.f[0] * F32((esi + 0x6Cu), 0);
    /* 1D8211: movss dword ptr [esp + 0x20], xmm6 */
    P_U32((esp + 0x20u), 0) = xm6.u[0];
    /* 1D8217: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 1D821D: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* 1D8223: movss xmm7, dword ptr [edx + 0x18] */
    xm7.u[0] = U32((edx + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D8228: mulss xmm7, dword ptr [esi + 0x6c] */
    xm7.f[0] = xm7.f[0] * F32((esi + 0x6Cu), 0);
    /* 1D822D: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 1D8233: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8239: addss xmm6, dword ptr [esp + 0x18] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x18u), 0);
    /* 1D823F: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1D8243: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 1D8249: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* 1D824F: movaps xmm6, xmm7 */
    xm6 = xm7;
    /* 1D8252: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D825A: addss xmm6, dword ptr [esp + 0x1c] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 1D8260: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 1D8264: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 1D826A: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8270: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 1D8274: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 1D8278: lea eax, [esi + 0x124] */
    eax = (esi + 0x124u);
    /* 1D827E: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 1D8284: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D828A: mov edi, eax */
    edi = eax;
    /* 1D828C: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1D828E: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1D8292: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 1D8296: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 1D829C: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D82A2: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1D82A5: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 1D82AB: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1D82AF: mulss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] * xm7.f[0];
    /* 1D82B3: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 1D82B7: lea ecx, [esi + 0x94] */
    ecx = (esi + 0x94u);
    /* 1D82BD: mulss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] * xm7.f[0];
    /* 1D82C1: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 1D82C7: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 1D82CD: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D82D0: movss xmm7, dword ptr [esp + 0x14] */
    xm7.u[0] = P_U32((esp + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D82D6: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D82DC: subss xmm4, dword ptr [esp + 0x34] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x34u), 0);
    /* 1D82E2: subss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    /* 1D82E6: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 1D82EC: subss xmm6, dword ptr [esp + 0x28] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x28u), 0);
    /* 1D82F2: subss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] - xm3.f[0];
    /* 1D82F6: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 1D82FC: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1D8300: subss xmm7, dword ptr [esp + 0x20] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x20u), 0);
    /* 1D8306: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 1D830C: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 1D8312: lea edi, [eax + 0xc] */
    edi = (eax + 0xCu);
    /* 1D8315: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1D8317: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1D831B: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1D831E: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1D8322: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D8325: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 1D832B: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 1D832F: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 1D8335: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1D8339: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 1D833F: addss xmm4, dword ptr [esp + 0x34] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x34u), 0);
    /* 1D8345: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 1D8348: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1D834A: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1D834E: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1D8351: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1D8355: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D8358: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 1D835E: addss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    /* 1D8362: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 1D8368: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1D836C: lea edi, [eax + 0x24] */
    edi = (eax + 0x24u);
    /* 1D836F: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1D8371: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 1D8377: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1D837B: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1D837E: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1D8382: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D8385: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D838A: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D838E: movss xmm4, dword ptr [eax + 4] */
    xm4.u[0] = U32((eax + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8393: movss xmm5, dword ptr [eax + 8] */
    xm5.u[0] = U32((eax + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8398: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D839C: movss dword ptr [eax], xmm6 */
    U32((eax), 0) = xm6.u[0];
    /* 1D83A0: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D83A5: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D83A9: movss dword ptr [eax + 4], xmm6 */
    U32((eax + 0x4u), 0) = xm6.u[0];
    /* 1D83AE: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D83B1: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D83B6: movss dword ptr [eax + 8], xmm6 */
    U32((eax + 0x8u), 0) = xm6.u[0];
    /* 1D83BB: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D83C3: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1D83C7: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D83CB: addss xmm6, dword ptr [eax] */
    xm6.f[0] = xm6.f[0] + F32((eax), 0);
    /* 1D83CF: movss dword ptr [eax], xmm6 */
    U32((eax), 0) = xm6.u[0];
    /* 1D83D3: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D83DB: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 1D83DF: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 1D83E3: addss xmm6, dword ptr [eax + 4] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x4u), 0);
    /* 1D83E8: movss dword ptr [eax + 4], xmm6 */
    U32((eax + 0x4u), 0) = xm6.u[0];
    /* 1D83ED: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D83F5: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1D83F9: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1D83FD: addss xmm6, dword ptr [eax + 8] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x8u), 0);
    /* 1D8402: movss dword ptr [eax + 8], xmm6 */
    U32((eax + 0x8u), 0) = xm6.u[0];
    /* 1D8407: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D840C: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D8410: movss dword ptr [eax + 0x30], xmm6 */
    U32((eax + 0x30u), 0) = xm6.u[0];
    /* 1D8415: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D841A: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D841E: movss dword ptr [eax + 0x34], xmm6 */
    U32((eax + 0x34u), 0) = xm6.u[0];
    /* 1D8423: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D8426: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D842B: movss dword ptr [eax + 0x38], xmm6 */
    U32((eax + 0x38u), 0) = xm6.u[0];
    /* 1D8430: movss xmm6, dword ptr [esi + 0x84] */
    xm6.u[0] = U32((esi + 0x84u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8438: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D843C: addss xmm6, dword ptr [eax + 0x30] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x30u), 0);
    /* 1D8441: movss dword ptr [eax + 0x30], xmm6 */
    U32((eax + 0x30u), 0) = xm6.u[0];
    /* 1D8446: movss xmm3, dword ptr [esi + 0x84] */
    xm3.u[0] = U32((esi + 0x84u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D844E: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1D8452: addss xmm3, dword ptr [eax + 0x34] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0x34u), 0);
    /* 1D8457: movss dword ptr [eax + 0x34], xmm3 */
    U32((eax + 0x34u), 0) = xm3.u[0];
    /* 1D845C: movss xmm3, dword ptr [esi + 0x84] */
    xm3.u[0] = U32((esi + 0x84u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8464: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 1D8468: addss xmm3, dword ptr [eax + 0x38] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0x38u), 0);
    /* 1D846D: movss dword ptr [eax + 0x38], xmm3 */
    U32((eax + 0x38u), 0) = xm3.u[0];
    /* 1D8472: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8477: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D847C: movss xmm4, dword ptr [eax + 0x10] */
    xm4.u[0] = U32((eax + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8481: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D8485: movss dword ptr [eax + 0xc], xmm6 */
    U32((eax + 0xCu), 0) = xm6.u[0];
    /* 1D848A: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D848F: movss xmm5, dword ptr [eax + 0x14] */
    xm5.u[0] = U32((eax + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8494: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D8498: movss dword ptr [eax + 0x10], xmm6 */
    U32((eax + 0x10u), 0) = xm6.u[0];
    /* 1D849D: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1D84A1: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D84A4: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D84A9: movss dword ptr [eax + 0x14], xmm6 */
    U32((eax + 0x14u), 0) = xm6.u[0];
    /* 1D84AE: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D84B6: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D84BA: addss xmm6, dword ptr [eax + 0xc] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0xCu), 0);
    /* 1D84BF: movss dword ptr [eax + 0xc], xmm6 */
    U32((eax + 0xCu), 0) = xm6.u[0];
    /* 1D84C4: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D84CC: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 1D84D0: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 1D84D4: addss xmm6, dword ptr [eax + 0x10] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x10u), 0);
    /* 1D84D9: movss dword ptr [eax + 0x10], xmm6 */
    U32((eax + 0x10u), 0) = xm6.u[0];
    /* 1D84DE: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D84E6: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1D84EA: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1D84EE: addss xmm6, dword ptr [eax + 0x14] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x14u), 0);
    /* 1D84F3: movss dword ptr [eax + 0x14], xmm6 */
    U32((eax + 0x14u), 0) = xm6.u[0];
    /* 1D84F8: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D84FD: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D8501: movss dword ptr [eax + 0x3c], xmm6 */
    U32((eax + 0x3Cu), 0) = xm6.u[0];
    /* 1D8506: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D850B: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D850F: movss dword ptr [eax + 0x40], xmm6 */
    U32((eax + 0x40u), 0) = xm6.u[0];
    /* 1D8514: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D8517: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D851C: movss dword ptr [eax + 0x44], xmm6 */
    U32((eax + 0x44u), 0) = xm6.u[0];
    /* 1D8521: movss xmm6, dword ptr [esi + 0x84] */
    xm6.u[0] = U32((esi + 0x84u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8529: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D852D: addss xmm6, dword ptr [eax + 0x3c] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x3Cu), 0);
    /* 1D8532: movss dword ptr [eax + 0x3c], xmm6 */
    U32((eax + 0x3Cu), 0) = xm6.u[0];
    /* 1D8537: movss xmm3, dword ptr [esi + 0x84] */
    xm3.u[0] = U32((esi + 0x84u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D853F: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1D8543: addss xmm3, dword ptr [eax + 0x40] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0x40u), 0);
    /* 1D8548: movss dword ptr [eax + 0x40], xmm3 */
    U32((eax + 0x40u), 0) = xm3.u[0];
    /* 1D854D: movss xmm3, dword ptr [esi + 0x84] */
    xm3.u[0] = U32((esi + 0x84u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8555: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 1D8559: addss xmm3, dword ptr [eax + 0x44] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0x44u), 0);
    /* 1D855E: movss dword ptr [eax + 0x44], xmm3 */
    U32((eax + 0x44u), 0) = xm3.u[0];
    /* 1D8563: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8568: movss xmm3, dword ptr [eax + 0x18] */
    xm3.u[0] = U32((eax + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D856D: movss xmm4, dword ptr [eax + 0x1c] */
    xm4.u[0] = U32((eax + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8572: movss xmm5, dword ptr [eax + 0x20] */
    xm5.u[0] = U32((eax + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8577: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D857B: movss dword ptr [eax + 0x18], xmm6 */
    U32((eax + 0x18u), 0) = xm6.u[0];
    /* 1D8580: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8585: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D8589: movss dword ptr [eax + 0x1c], xmm6 */
    U32((eax + 0x1Cu), 0) = xm6.u[0];
    /* 1D858E: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D8591: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D8596: movss dword ptr [eax + 0x20], xmm6 */
    U32((eax + 0x20u), 0) = xm6.u[0];
    /* 1D859B: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D85A3: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1D85A7: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D85AB: addss xmm6, dword ptr [eax + 0x18] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x18u), 0);
    /* 1D85B0: movss dword ptr [eax + 0x18], xmm6 */
    U32((eax + 0x18u), 0) = xm6.u[0];
    /* 1D85B5: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D85BD: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 1D85C1: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 1D85C5: addss xmm6, dword ptr [eax + 0x1c] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x1Cu), 0);
    /* 1D85CA: movss dword ptr [eax + 0x1c], xmm6 */
    U32((eax + 0x1Cu), 0) = xm6.u[0];
    /* 1D85CF: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D85D7: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1D85DB: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1D85DF: addss xmm6, dword ptr [eax + 0x20] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x20u), 0);
    /* 1D85E4: movss dword ptr [eax + 0x20], xmm6 */
    U32((eax + 0x20u), 0) = xm6.u[0];
    /* 1D85E9: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D85EE: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D85F2: movss dword ptr [eax + 0x48], xmm6 */
    U32((eax + 0x48u), 0) = xm6.u[0];
    /* 1D85F7: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D85FC: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D8600: movss dword ptr [eax + 0x4c], xmm6 */
    U32((eax + 0x4Cu), 0) = xm6.u[0];
    /* 1D8605: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D8608: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D860D: movss dword ptr [eax + 0x50], xmm6 */
    U32((eax + 0x50u), 0) = xm6.u[0];
    /* 1D8612: movss xmm6, dword ptr [esi + 0x84] */
    xm6.u[0] = U32((esi + 0x84u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D861A: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D861E: addss xmm6, dword ptr [eax + 0x48] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x48u), 0);
    /* 1D8623: movss dword ptr [eax + 0x48], xmm6 */
    U32((eax + 0x48u), 0) = xm6.u[0];
    /* 1D8628: movss xmm3, dword ptr [esi + 0x84] */
    xm3.u[0] = U32((esi + 0x84u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8630: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1D8634: addss xmm3, dword ptr [eax + 0x4c] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0x4Cu), 0);
    /* 1D8639: movss dword ptr [eax + 0x4c], xmm3 */
    U32((eax + 0x4Cu), 0) = xm3.u[0];
    /* 1D863E: movss xmm3, dword ptr [esi + 0x84] */
    xm3.u[0] = U32((esi + 0x84u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8646: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 1D864A: addss xmm3, dword ptr [eax + 0x50] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0x50u), 0);
    /* 1D864F: movss dword ptr [eax + 0x50], xmm3 */
    U32((eax + 0x50u), 0) = xm3.u[0];
    /* 1D8654: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8659: movss xmm3, dword ptr [eax + 0x24] */
    xm3.u[0] = U32((eax + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D865E: movss xmm4, dword ptr [eax + 0x28] */
    xm4.u[0] = U32((eax + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8663: movss xmm5, dword ptr [eax + 0x2c] */
    xm5.u[0] = U32((eax + 0x2Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8668: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D866C: movss dword ptr [eax + 0x24], xmm6 */
    U32((eax + 0x24u), 0) = xm6.u[0];
    /* 1D8671: movss xmm6, dword ptr [edx + 0x34] */
    xm6.u[0] = U32((edx + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8676: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1D867A: movss dword ptr [eax + 0x28], xmm6 */
    U32((eax + 0x28u), 0) = xm6.u[0];
    /* 1D867F: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1D8682: addss xmm6, dword ptr [edx + 0x38] */
    xm6.f[0] = xm6.f[0] + F32((edx + 0x38u), 0);
    /* 1D8687: movss dword ptr [eax + 0x2c], xmm6 */
    U32((eax + 0x2Cu), 0) = xm6.u[0];
    /* 1D868C: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D8694: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1D8698: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1D869C: addss xmm6, dword ptr [eax + 0x24] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x24u), 0);
    /* 1D86A1: movss dword ptr [eax + 0x24], xmm6 */
    U32((eax + 0x24u), 0) = xm6.u[0];
    /* 1D86A6: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D86AE: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1D86B2: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 1D86B6: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 1D86BA: addss xmm6, dword ptr [eax + 0x28] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x28u), 0);
    /* 1D86BF: movss dword ptr [eax + 0x28], xmm6 */
    U32((eax + 0x28u), 0) = xm6.u[0];
    /* 1D86C4: movss xmm6, dword ptr [esi + 0x80] */
    xm6.u[0] = U32((esi + 0x80u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D86CC: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1D86D0: addss xmm6, dword ptr [eax + 0x2c] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x2Cu), 0);
    /* 1D86D5: movss dword ptr [eax + 0x2c], xmm6 */
    U32((eax + 0x2Cu), 0) = xm6.u[0];
    /* 1D86DA: movss xmm6, dword ptr [edx + 0x30] */
    xm6.u[0] = U32((edx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D86DF: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 1D86E3: movss dword ptr [eax + 0x54], xmm6 */
    U32((eax + 0x54u), 0) = xm6.u[0];
    /* 1D86E8: movss xmm1, dword ptr [edx + 0x34] */
    xm1.u[0] = U32((edx + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D86ED: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1D86F1: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
    /* 1D86F6: addss xmm0, dword ptr [edx + 0x38] */
    xm0.f[0] = xm0.f[0] + F32((edx + 0x38u), 0);
    /* 1D86FB: movss dword ptr [eax + 0x5c], xmm0 */
    U32((eax + 0x5Cu), 0) = xm0.u[0];
    /* 1D8700: movss xmm0, dword ptr [esi + 0x84] */
    xm0.u[0] = U32((esi + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8708: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1D870C: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1D8710: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 1D8715: movss xmm0, dword ptr [esi + 0x84] */
    xm0.u[0] = U32((esi + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D871D: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1D8721: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D8725: movss dword ptr [eax + 0x58], xmm0 */
    U32((eax + 0x58u), 0) = xm0.u[0];
    /* 1D872A: movss xmm0, dword ptr [esi + 0x84] */
    xm0.u[0] = U32((esi + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8732: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1D8736: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1D873A: addss xmm0, dword ptr [eax + 0x5c] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x5Cu), 0);
    /* 1D873F: movss dword ptr [eax + 0x5c], xmm0 */
    U32((eax + 0x5Cu), 0) = xm0.u[0];
    /* 1D8744: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1D8746: mov edi, ecx */
    edi = ecx;
    /* 1D8748: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1D874A: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1D874D: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1D8750: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1D8753: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 1D8756: movss xmm0, dword ptr [edx + 0x24] */
    xm0.u[0] = U32((edx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D875B: mulss xmm0, dword ptr [eax + 0x34] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x34u), 0);
    /* 1D8760: movss xmm1, dword ptr [eax + 0x30] */
    xm1.u[0] = U32((eax + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8765: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1D8769: mulss xmm1, dword ptr [esi] */
    xm1.f[0] = xm1.f[0] * F32((esi), 0);
    /* 1D876D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D8771: movss xmm1, dword ptr [eax + 0x38] */
    xm1.u[0] = U32((eax + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8776: mulss xmm1, dword ptr [edx + 0x28] */
    xm1.f[0] = xm1.f[0] * F32((edx + 0x28u), 0);
    /* 1D877B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1D877D: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8780: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8782: mov byte ptr [ecx + 0x10], dl */
    U8((ecx + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 1D8785: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1D8788: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D878B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D878F: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 1D8794: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1D8797: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8799: mov byte ptr [ecx + 0x11], dl */
    U8((ecx + 0x11u), 0) = (uint8_t)(LO8(edx));
    /* 1D879C: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1D879F: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D87A2: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D87A4: mov byte ptr [ecx + 0x12], dl */
    U8((ecx + 0x12u), 0) = (uint8_t)(LO8(edx));
    /* 1D87A7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1D87AA: subss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] - F32((ecx), 0);
    /* 1D87AE: movss dword ptr [ecx + 0x14], xmm1 */
    U32((ecx + 0x14u), 0) = xm1.u[0];
    /* 1D87B3: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1D87B6: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1D87B9: subss xmm2, dword ptr [ecx + 4] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x4u), 0);
    /* 1D87BE: subss xmm0, dword ptr [ecx + 8] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x8u), 0);
    /* 1D87C3: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* 1D87C8: movss dword ptr [ecx + 0x18], xmm2 */
    U32((ecx + 0x18u), 0) = xm2.u[0];
    /* 1D87CD: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D87D1: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1D87D5: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D87DA: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1D87DE: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1D87E2: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D87E7: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D87EA: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D87EC: mov byte ptr [ecx + 0x24], dl */
    U8((ecx + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 1D87EF: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 1D87F2: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D87F5: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D87F7: mov byte ptr [ecx + 0x25], dl */
    U8((ecx + 0x25u), 0) = (uint8_t)(LO8(edx));
    /* 1D87FA: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 1D87FD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1D8801: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1D8805: movss dword ptr [ecx + 0x20], xmm3 */
    U32((ecx + 0x20u), 0) = xm3.u[0];
    /* 1D880A: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D880D: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D880F: mov byte ptr [ecx + 0x26], dl */
    U8((ecx + 0x26u), 0) = (uint8_t)(LO8(edx));
    /* 1D8812: movss xmm2, dword ptr [eax + 0x4c] */
    xm2.u[0] = U32((eax + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D8817: subss xmm2, dword ptr [eax + 0x40] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x40u), 0);
    /* 1D881C: movss xmm7, dword ptr [eax + 0x50] */
    xm7.u[0] = U32((eax + 0x50u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D8821: subss xmm7, dword ptr [eax + 0x44] */
    xm7.f[0] = xm7.f[0] - F32((eax + 0x44u), 0);
    /* 1D8826: movss xmm4, dword ptr [eax + 0x10] */
    xm4.u[0] = U32((eax + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D882B: subss xmm4, dword ptr [eax + 0x40] */
    xm4.f[0] = xm4.f[0] - F32((eax + 0x40u), 0);
    /* 1D8830: movss xmm5, dword ptr [eax + 0x14] */
    xm5.u[0] = U32((eax + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8835: subss xmm5, dword ptr [eax + 0x44] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0x44u), 0);
    /* 1D883A: movss xmm6, dword ptr [eax + 0x48] */
    xm6.u[0] = U32((eax + 0x48u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D883F: subss xmm6, dword ptr [eax + 0x3c] */
    xm6.f[0] = xm6.f[0] - F32((eax + 0x3Cu), 0);
    /* 1D8844: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8849: subss xmm3, dword ptr [eax + 0x3c] */
    xm3.f[0] = xm3.f[0] - F32((eax + 0x3Cu), 0);
    /* 1D884E: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 1D8851: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1D8854: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1D8858: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 1D885C: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1D8860: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1D8864: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1D8867: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 1D886B: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1D886F: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 1D8873: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D8877: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 1D887B: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 1D887E: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 1D8881: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1D8885: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 1D8889: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 1D888D: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1D8890: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1D8896: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 1D889A: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 1D889E: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 1D88A1: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 1D88A6: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 1D88A9: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 1D88AC: cmpltss xmm7, xmm2 */
    { float x = xm7.f[0], y = xm2.f[0]; xm7.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1D88B1: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* 1D88B7: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
    /* 1D88BC: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 1D88C1: rsqrtss xmm2, xmm2 */
    xm2.f[0] = 1.0f / sse_sqrt(xm2.f[0]);
    /* 1D88C5: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 1D88CB: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 1D88D0: andps xmm2, xmm7 */
    xm2.u[0] = xm2.u[0] & xm7.u[0];
    xm2.u[1] = xm2.u[1] & xm7.u[1];
    xm2.u[2] = xm2.u[2] & xm7.u[2];
    xm2.u[3] = xm2.u[3] & xm7.u[3];
    /* 1D88D3: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1D88D7: movss dword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0];
    /* 1D88DB: movss xmm7, dword ptr [esp + 0xc] */
    xm7.u[0] = P_U32((esp + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D88E1: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D88E7: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 1D88EB: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
    /* 1D88F0: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 1D88F3: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 1D88F7: movss dword ptr [ecx + 0x2c], xmm1 */
    U32((ecx + 0x2Cu), 0) = xm1.u[0];
    /* 1D88FC: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* 1D8900: movss dword ptr [ecx + 0x30], xmm2 */
    U32((ecx + 0x30u), 0) = xm2.u[0];
    /* 1D8905: mulss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x10u), 0);
    /* 1D890A: mulss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0xCu), 0);
    /* 1D890F: mulss xmm2, dword ptr [eax + 0x14] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x14u), 0);
    /* 1D8914: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8917: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8919: mov byte ptr [ecx + 0x38], dl */
    U8((ecx + 0x38u), 0) = (uint8_t)(LO8(edx));
    /* 1D891C: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 1D891F: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8922: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8924: mov byte ptr [ecx + 0x39], dl */
    U8((ecx + 0x39u), 0) = (uint8_t)(LO8(edx));
    /* 1D8927: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 1D892A: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1D892E: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1D8932: movss dword ptr [ecx + 0x34], xmm1 */
    U32((ecx + 0x34u), 0) = xm1.u[0];
    /* 1D8937: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D893A: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D893C: mov byte ptr [ecx + 0x3a], dl */
    U8((ecx + 0x3Au), 0) = (uint8_t)(LO8(edx));
    /* 1D893F: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8944: subss xmm0, dword ptr [eax + 0x40] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x40u), 0);
    /* 1D8949: movss xmm2, dword ptr [eax + 0x38] */
    xm2.u[0] = U32((eax + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D894E: subss xmm2, dword ptr [eax + 0x44] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x44u), 0);
    /* 1D8953: movss xmm1, dword ptr [eax + 0x30] */
    xm1.u[0] = U32((eax + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8958: subss xmm1, dword ptr [eax + 0x3c] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x3Cu), 0);
    /* 1D895D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1D8963: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1D8966: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 1D896A: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D896E: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1D8972: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 1D8976: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1D8979: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1D897D: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8983: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1D8987: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 1D898B: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1D898F: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 1D8993: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1D8996: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1D899A: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1D899D: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1D89A1: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 1D89A5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1D89A8: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1D89AC: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 1D89B0: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps_p((esp + 0x20u), &xm3);
    /* 1D89B5: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 1D89B8: cmpltss xmm4, xmm3 */
    { float x = xm4.f[0], y = xm3.f[0]; xm4.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1D89BD: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 1D89C3: movaps xmm4, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm4, (esp + 0x20u));
    /* 1D89C8: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps_p((esp + 0x20u), &xm3);
    /* 1D89CD: rsqrtss xmm3, xmm3 */
    xm3.f[0] = 1.0f / sse_sqrt(xm3.f[0]);
    /* 1D89D1: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 1D89D7: movaps xmm3, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm3, (esp + 0x20u));
    /* 1D89DC: andps xmm3, xmm4 */
    xm3.u[0] = xm3.u[0] & xm4.u[0];
    xm3.u[1] = xm3.u[1] & xm4.u[1];
    xm3.u[2] = xm3.u[2] & xm4.u[2];
    xm3.u[3] = xm3.u[3] & xm4.u[3];
    /* 1D89DF: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1D89E3: movss dword ptr [edx], xmm3 */
    U32((edx), 0) = xm3.u[0];
    /* 1D89E7: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D89ED: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1D89F1: movss dword ptr [ecx + 0x3c], xmm0 */
    U32((ecx + 0x3Cu), 0) = xm0.u[0];
    /* 1D89F6: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 1D89F9: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1D89FD: movss dword ptr [ecx + 0x44], xmm1 */
    U32((ecx + 0x44u), 0) = xm1.u[0];
    /* 1D8A02: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D8A06: movss dword ptr [ecx + 0x40], xmm2 */
    U32((ecx + 0x40u), 0) = xm2.u[0];
    /* 1D8A0B: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8A10: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1D8A14: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8A19: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1D8A1D: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1D8A21: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8A26: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8A29: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8A2B: mov byte ptr [ecx + 0x4c], dl */
    U8((ecx + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 1D8A2E: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 1D8A31: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8A34: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1D8A38: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8A3A: mov byte ptr [ecx + 0x4d], dl */
    U8((ecx + 0x4Du), 0) = (uint8_t)(LO8(edx));
    /* 1D8A3D: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* 1D8A40: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1D8A44: movss dword ptr [ecx + 0x48], xmm3 */
    U32((ecx + 0x48u), 0) = xm3.u[0];
    /* 1D8A49: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8A4C: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8A4E: mov byte ptr [ecx + 0x4e], dl */
    U8((ecx + 0x4Eu), 0) = (uint8_t)(LO8(edx));
    /* 1D8A51: movss xmm7, dword ptr [eax + 0x2c] */
    xm7.u[0] = U32((eax + 0x2Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D8A56: subss xmm7, dword ptr [eax + 0x5c] */
    xm7.f[0] = xm7.f[0] - F32((eax + 0x5Cu), 0);
    /* 1D8A5B: movss xmm2, dword ptr [eax + 0x34] */
    xm2.u[0] = U32((eax + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D8A60: subss xmm2, dword ptr [eax + 0x58] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x58u), 0);
    /* 1D8A65: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8A6A: subss xmm0, dword ptr [eax + 0x5c] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x5Cu), 0);
    /* 1D8A6F: movss xmm4, dword ptr [eax + 0x28] */
    xm4.u[0] = U32((eax + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8A74: subss xmm4, dword ptr [eax + 0x58] */
    xm4.f[0] = xm4.f[0] - F32((eax + 0x58u), 0);
    /* 1D8A79: movss xmm5, dword ptr [eax + 0x30] */
    xm5.u[0] = U32((eax + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8A7E: subss xmm5, dword ptr [eax + 0x54] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0x54u), 0);
    /* 1D8A83: movss xmm3, dword ptr [eax + 0x24] */
    xm3.u[0] = U32((eax + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8A88: subss xmm3, dword ptr [eax + 0x54] */
    xm3.f[0] = xm3.f[0] - F32((eax + 0x54u), 0);
    /* 1D8A8D: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* 1D8A93: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1D8A99: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1D8A9C: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 1D8AA0: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1D8AA4: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1D8AA8: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 1D8AAB: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 1D8AAF: movss xmm7, dword ptr [esp + 0x38] */
    xm7.u[0] = P_U32((esp + 0x38u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D8AB5: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1D8AB9: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 1D8ABD: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 1D8AC1: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D8AC5: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 1D8AC9: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1D8ACC: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1D8AD0: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 1D8AD3: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1D8AD7: addss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    /* 1D8ADB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1D8ADE: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 1D8AE2: addss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    /* 1D8AE6: movaps xmmword ptr [esp + 0x20], xmm5 */
    lf_store_ps_p((esp + 0x20u), &xm5);
    /* 1D8AEB: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 1D8AEE: cmpltss xmm7, xmm5 */
    { float x = xm7.f[0], y = xm5.f[0]; xm7.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1D8AF3: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* 1D8AF9: movaps xmm7, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm7, (esp + 0x20u));
    /* 1D8AFE: movaps xmmword ptr [esp + 0x20], xmm5 */
    lf_store_ps_p((esp + 0x20u), &xm5);
    /* 1D8B03: rsqrtss xmm5, xmm5 */
    xm5.f[0] = 1.0f / sse_sqrt(xm5.f[0]);
    /* 1D8B07: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* 1D8B0D: movaps xmm5, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm5, (esp + 0x20u));
    /* 1D8B12: andps xmm5, xmm7 */
    xm5.u[0] = xm5.u[0] & xm7.u[0];
    xm5.u[1] = xm5.u[1] & xm7.u[1];
    xm5.u[2] = xm5.u[2] & xm7.u[2];
    xm5.u[3] = xm5.u[3] & xm7.u[3];
    /* 1D8B15: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1D8B19: movss dword ptr [edx], xmm5 */
    U32((edx), 0) = xm5.u[0];
    /* 1D8B1D: movss xmm5, dword ptr [esp + 0xc] */
    xm5.u[0] = P_U32((esp + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8B23: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1D8B27: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1D8B2B: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1D8B2F: movss dword ptr [ecx + 0x50], xmm0 */
    U32((ecx + 0x50u), 0) = xm0.u[0];
    /* 1D8B34: movss dword ptr [ecx + 0x54], xmm1 */
    U32((ecx + 0x54u), 0) = xm1.u[0];
    /* 1D8B39: movss dword ptr [ecx + 0x58], xmm2 */
    U32((ecx + 0x58u), 0) = xm2.u[0];
    /* 1D8B3E: mulss xmm1, dword ptr [eax + 0x28] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x28u), 0);
    /* 1D8B43: mulss xmm0, dword ptr [eax + 0x24] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x24u), 0);
    /* 1D8B48: mulss xmm2, dword ptr [eax + 0x2c] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x2Cu), 0);
    /* 1D8B4D: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* 1D8B50: movss xmm5, dword ptr [esp + 0x1c] */
    xm5.u[0] = P_U32((esp + 0x1Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D8B56: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8B59: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8B5B: mov byte ptr [ecx + 0x60], dl */
    U8((ecx + 0x60u), 0) = (uint8_t)(LO8(edx));
    /* 1D8B5E: mov edx, dword ptr [ecx + 0x54] */
    edx = U32((ecx + 0x54u), 0);
    /* 1D8B61: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8B64: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8B66: mov byte ptr [ecx + 0x61], dl */
    U8((ecx + 0x61u), 0) = (uint8_t)(LO8(edx));
    /* 1D8B69: mov edx, dword ptr [ecx + 0x58] */
    edx = U32((ecx + 0x58u), 0);
    /* 1D8B6C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1D8B70: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1D8B74: movss dword ptr [ecx + 0x5c], xmm1 */
    U32((ecx + 0x5Cu), 0) = xm1.u[0];
    /* 1D8B79: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8B7C: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8B7E: mov byte ptr [ecx + 0x62], dl */
    U8((ecx + 0x62u), 0) = (uint8_t)(LO8(edx));
    /* 1D8B81: movss xmm0, dword ptr [eax + 0x4c] */
    xm0.u[0] = U32((eax + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8B86: subss xmm0, dword ptr [eax + 0x58] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x58u), 0);
    /* 1D8B8B: movss xmm2, dword ptr [eax + 0x50] */
    xm2.u[0] = U32((eax + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D8B90: subss xmm2, dword ptr [eax + 0x5c] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x5Cu), 0);
    /* 1D8B95: movss xmm1, dword ptr [eax + 0x48] */
    xm1.u[0] = U32((eax + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8B9A: subss xmm1, dword ptr [eax + 0x54] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x54u), 0);
    /* 1D8B9F: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1D8BA5: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1D8BA8: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D8BAC: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 1D8BB0: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1D8BB4: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 1D8BB8: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1D8BBB: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1D8BBF: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8BC5: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1D8BC9: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 1D8BCD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1D8BD0: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1D8BD4: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1D8BD8: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 1D8BDC: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1D8BDF: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1D8BE3: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 1D8BE7: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1D8BEA: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1D8BEE: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 1D8BF2: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps_p((esp + 0x30u), &xm3);
    /* 1D8BF7: cmpltss xmm6, xmm3 */
    { float x = xm6.f[0], y = xm3.f[0]; xm6.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1D8BFC: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* 1D8C02: movaps xmm4, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm4, (esp + 0x30u));
    /* 1D8C07: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps_p((esp + 0x30u), &xm3);
    /* 1D8C0C: rsqrtss xmm3, xmm3 */
    xm3.f[0] = 1.0f / sse_sqrt(xm3.f[0]);
    /* 1D8C10: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 1D8C16: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 1D8C1B: andps xmm3, xmm4 */
    xm3.u[0] = xm3.u[0] & xm4.u[0];
    xm3.u[1] = xm3.u[1] & xm4.u[1];
    xm3.u[2] = xm3.u[2] & xm4.u[2];
    xm3.u[3] = xm3.u[3] & xm4.u[3];
    /* 1D8C1E: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1D8C22: movss dword ptr [edx], xmm3 */
    U32((edx), 0) = xm3.u[0];
    /* 1D8C26: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8C2C: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1D8C30: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D8C34: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1D8C38: movss dword ptr [ecx + 0x64], xmm0 */
    U32((ecx + 0x64u), 0) = xm0.u[0];
    /* 1D8C3D: movss dword ptr [ecx + 0x68], xmm2 */
    U32((ecx + 0x68u), 0) = xm2.u[0];
    /* 1D8C42: mov edx, dword ptr [ecx + 0x68] */
    edx = U32((ecx + 0x68u), 0);
    /* 1D8C45: movss dword ptr [ecx + 0x6c], xmm1 */
    U32((ecx + 0x6Cu), 0) = xm1.u[0];
    /* 1D8C4A: movss xmm3, dword ptr [eax + 0x28] */
    xm3.u[0] = U32((eax + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8C4F: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1D8C53: movss xmm2, dword ptr [eax + 0x24] */
    xm2.u[0] = U32((eax + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D8C58: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1D8C5C: movss xmm0, dword ptr [eax + 0x2c] */
    xm0.u[0] = U32((eax + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8C61: mov eax, dword ptr [ecx + 0x64] */
    eax = U32((ecx + 0x64u), 0);
    /* 1D8C64: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8C67: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8C69: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8C6C: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1D8C70: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1D8C74: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8C76: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1D8C7A: mov byte ptr [ecx + 0x74], al */
    U8((ecx + 0x74u), 0) = (uint8_t)(LO8(eax));
    /* 1D8C7D: mov eax, dword ptr [ecx + 0x6c] */
    eax = U32((ecx + 0x6Cu), 0);
    /* 1D8C80: movss dword ptr [ecx + 0x70], xmm3 */
    U32((ecx + 0x70u), 0) = xm3.u[0];
    /* 1D8C85: mov byte ptr [ecx + 0x75], dl */
    U8((ecx + 0x75u), 0) = (uint8_t)(LO8(edx));
    /* 1D8C88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D8C89: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8C8C: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8C8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D8C8F: mov byte ptr [ecx + 0x76], al */
    U8((ecx + 0x76u), 0) = (uint8_t)(LO8(eax));
    /* 1D8C92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D8C93: mov esp, ebp */
    esp = ebp;
    /* 1D8C95: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D8C96: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
