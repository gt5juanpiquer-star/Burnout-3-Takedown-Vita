/* 0x001C2070 — elevado automáticamente de 971 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001C2070(uint32_t eax, uint32_t a_s0)
{
    XB_COV(4045);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C2070: ;
    /* 1C2070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2071: mov ebp, esp */
    ebp = esp;
    /* 1C2073: sub esp, 0x70 */
    esp = lf_sub(&fl, esp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2076: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2077: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2078: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2079: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1C207C: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1C207F: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1C2081: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 1C2084: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* 1C2087: mov edx, ecx */
    edx = ecx;
    /* 1C2089: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C208C: mov edx, dword ptr [esi + edx*4 + 0x20] */
    edx = U32((esi + edx * 4 + 0x20u), 0);
    /* 1C2090: cmp word ptr [edx + 0x1c], cx */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C2094: je 0x1c20ad */
    if (CC_E(fl)) goto L_1C20AD;
    /* 1C2096: mov esi, dword ptr [esi + 0x1c] */
    esi = U32((esi + 0x1Cu), 0);
    /* 1C2099: lea esp, [esp] */
    esp = (esp);
L_1C20A0: ;
    /* 1C20A0: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C20A2: je 0x1c20ad */
    if (CC_E(fl)) goto L_1C20AD;
    /* 1C20A4: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C20A7: cmp word ptr [edx + 0x1c], cx */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C20AB: jne 0x1c20a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C20A0; }
L_1C20AD: ;
    /* 1C20AD: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C20B2: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1C20B4: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 1C20B7: mulss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x8u), 0);
    /* 1C20BC: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C20C1: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 1C20C9: mulss xmm0, dword ptr [0x753320] */
    xm0.f[0] = xm0.f[0] * F32(0x00753320u, 0);
    /* 1C20D1: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C20D6: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C20DA: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 1C20DF: movss xmm6, dword ptr [eax + 4] */
    xm6.u[0] = U32((eax + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C20E4: movss xmm4, dword ptr [edx + 0x10] */
    xm4.u[0] = U32((edx + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C20E9: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 1C20EC: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 1C20EF: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1C20F2: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1C20F4: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1C20F7: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1C20FB: movss xmm2, dword ptr [ebp - 0x38] */
    xm2.u[0] = U32((ebp + 0xFFFFFFC8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C2100: mulss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x8u), 0);
    /* 1C2105: mov dword ptr [ebp - 0x34], edi */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edi);
    /* 1C2108: movss dword ptr [ebp - 0x30], xmm2 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm2.u[0];
    /* 1C210D: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C2112: mulss xmm2, dword ptr [ebp - 0x34] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xFFFFFFCCu), 0);
    /* 1C2117: mov edi, dword ptr [ebp - 0x30] */
    edi = U32((ebp + 0xFFFFFFD0u), 0);
    /* 1C211A: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 1C211D: movss dword ptr [ebp - 0x2c], xmm2 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm2.u[0];
    /* 1C2122: mov edi, dword ptr [ebp - 0x2c] */
    edi = U32((ebp + 0xFFFFFFD4u), 0);
    /* 1C2125: mov ecx, 0x49fe90 */
    ecx = 0x49FE90u;
    /* 1C212A: mov dword ptr [ebp - 0x34], edi */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edi);
    /* 1C212D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1C2130: movss xmm2, dword ptr [edi + 8] */
    xm2.u[0] = U32((edi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C2135: mulss xmm2, dword ptr [ebp - 0x38] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xFFFFFFC8u), 0);
    /* 1C213A: movss xmm5, dword ptr [ebp - 0x34] */
    xm5.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C213F: mov eax, ecx */
    eax = ecx;
    /* 1C2141: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2144: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1C2147: mov ebx, 0x49fe98 */
    ebx = 0x49FE98u;
    /* 1C214C: mov eax, 0x4a0e88 */
    eax = 0x4A0E88u;
    /* 1C2151: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1C2155: mov esi, 0x4a0e70 */
    esi = 0x4A0E70u;
    /* 1C215A: mov dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x0u);
    /* 1C2161: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 1C2165: mov dword ptr [ebp - 0x18], 0x4a0e68 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x4A0E68u);
    /* 1C216C: mov dword ptr [ebp - 4], 0x4a0e78 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x4A0E78u);
    /* 1C2173: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 1C2176: mov edi, 0x49fea8 */
    edi = 0x49FEA8u;
    /* 1C217B: mov dword ptr [ebp - 0xc], 0x49fea0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x49FEA0u);
    /* 1C2182: mov dword ptr [ebp - 0x14], 0x4a0e80 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x4A0E80u);
    /* 1C2189: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1C218C: lea esp, [esp] */
    esp = (esp);
L_1C2190: ;
    /* 1C2190: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C2194: comiss xmm4, xmm7 */
    lf_comiss(&fl, xm4.f[0], xm7.f[0]);
    /* 1C2197: jb 0x1c2368 */
    if (CC_B(fl)) goto L_1C2368;
    /* 1C219D: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C21A0: cmp ebx, 0x1f7 */
    (void)lf_sub(&fl, ebx, 0x1F7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C21A6: ja 0x1c2432 */
    if (CC_A(fl)) goto L_1C2432;
    /* 1C21AC: movss xmm4, dword ptr [edx + 0x10] */
    xm4.u[0] = U32((edx + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C21B1: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1C21B5: movss dword ptr [ebp - 0x40], xmm4 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm4.u[0];
    /* 1C21BA: movss xmm4, dword ptr [edx + 0x14] */
    xm4.u[0] = U32((edx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C21BF: mov ebx, dword ptr [ebp - 0x40] */
    ebx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 1C21C2: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 1C21C6: movss dword ptr [ebp - 0x3c], xmm4 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm4.u[0];
    /* 1C21CB: mov dword ptr [ebp - 0x48], ebx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ebx);
    /* 1C21CE: mov ebx, dword ptr [ebp - 0x3c] */
    ebx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1C21D1: movss xmm4, dword ptr [ebp - 0x48] */
    xm4.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C21D6: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 1C21DA: movss dword ptr [ebp - 0x50], xmm4 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm4.u[0];
    /* 1C21DF: mov dword ptr [ebp - 0x44], ebx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ebx);
    /* 1C21E2: mov ebx, dword ptr [ebp - 0x50] */
    ebx = U32((ebp + 0xFFFFFFB0u), 0);
    /* 1C21E5: movss xmm4, dword ptr [ebp - 0x44] */
    xm4.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C21EA: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1C21EC: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 1C21F0: movss dword ptr [ebp - 0x4c], xmm4 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm4.u[0];
    /* 1C21F5: mov ebx, dword ptr [ebp - 0x4c] */
    ebx = U32((ebp + 0xFFFFFFB4u), 0);
    /* 1C21F8: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C21FB: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1C21FD: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C21FF: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 1C2202: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C2205: movss xmm4, dword ptr [edx + 8] */
    xm4.u[0] = U32((edx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C220A: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1C220E: movss dword ptr [ebp - 0x58], xmm4 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm4.u[0];
    /* 1C2213: movss xmm4, dword ptr [edx + 0xc] */
    xm4.u[0] = U32((edx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C2218: mov eax, dword ptr [ebp - 0x58] */
    eax = U32((ebp + 0xFFFFFFA8u), 0);
    /* 1C221B: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 1C221F: movss dword ptr [ebp - 0x54], xmm4 */
    U32((ebp + 0xFFFFFFACu), 0) = xm4.u[0];
    /* 1C2224: movss xmm4, dword ptr [edi] */
    xm4.u[0] = U32((edi), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C2228: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 1C222B: addss xmm4, dword ptr [ebp - 0x60] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFFA0u), 0);
    /* 1C2230: mov eax, dword ptr [ebp - 0x54] */
    eax = U32((ebp + 0xFFFFFFACu), 0);
    /* 1C2233: movss dword ptr [ebp - 0x68], xmm4 */
    U32((ebp + 0xFFFFFF98u), 0) = xm4.u[0];
    /* 1C2238: movss xmm4, dword ptr [edi + 4] */
    xm4.u[0] = U32((edi + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C223D: mov ebx, dword ptr [ebp - 0x68] */
    ebx = U32((ebp + 0xFFFFFF98u), 0);
    /* 1C2240: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 1C2243: addss xmm4, dword ptr [ebp - 0x5c] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFFA4u), 0);
    /* 1C2248: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C224B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C224D: movss dword ptr [ebp - 0x64], xmm4 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm4.u[0];
    /* 1C2252: mov ebx, dword ptr [ebp - 0x64] */
    ebx = U32((ebp + 0xFFFFFF9Cu), 0);
    /* 1C2255: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C2258: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C225C: addss xmm4, dword ptr [edx + 8] */
    xm4.f[0] = xm4.f[0] + F32((edx + 0x8u), 0);
    /* 1C2261: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C2264: movss dword ptr [ebp - 0x70], xmm4 */
    U32((ebp + 0xFFFFFF90u), 0) = xm4.u[0];
    /* 1C2269: movss xmm4, dword ptr [edx + 0xc] */
    xm4.u[0] = U32((edx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C226E: addss xmm4, dword ptr [edx + 4] */
    xm4.f[0] = xm4.f[0] + F32((edx + 0x4u), 0);
    /* 1C2273: mov ebx, dword ptr [ebp - 0x70] */
    ebx = U32((ebp + 0xFFFFFF90u), 0);
    /* 1C2276: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C2278: movss dword ptr [ebp - 0x6c], xmm4 */
    U32((ebp + 0xFFFFFF94u), 0) = xm4.u[0];
    /* 1C227D: mov ebx, dword ptr [ebp - 0x6c] */
    ebx = U32((ebp + 0xFFFFFF94u), 0);
    /* 1C2280: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C2283: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 1C2285: movss xmm4, dword ptr [ecx + 0x14] */
    xm4.u[0] = U32((ecx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C228A: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C228D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C228F: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* 1C2294: movss xmm4, dword ptr [esi + 0x14] */
    xm4.u[0] = U32((esi + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C2299: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C229C: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1C229E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C22A1: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C22A3: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* 1C22A8: movss xmm4, dword ptr [ecx + 0x1c] */
    xm4.u[0] = U32((ecx + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C22AD: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C22B0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1C22B2: mov dword ptr [ecx + 0x20], ebx */
    U32((ecx + 0x20u), 0) = (uint32_t)(ebx);
    /* 1C22B5: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C22B8: movss dword ptr [ecx + 0x24], xmm4 */
    U32((ecx + 0x24u), 0) = xm4.u[0];
    /* 1C22BD: movss xmm4, dword ptr [esi + 0x1c] */
    xm4.u[0] = U32((esi + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C22C2: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 1C22C4: movss dword ptr [esi + 0x24], xmm4 */
    U32((esi + 0x24u), 0) = xm4.u[0];
    /* 1C22C9: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 1C22CC: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C22CF: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1C22D2: subss xmm4, dword ptr [ecx + 0xc] */
    xm4.f[0] = xm4.f[0] - F32((ecx + 0xCu), 0);
    /* 1C22D7: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1C22DB: addss xmm4, dword ptr [ebx] */
    xm4.f[0] = xm4.f[0] + F32((ebx), 0);
    /* 1C22DF: movss dword ptr [ebx], xmm4 */
    U32((ebx), 0) = xm4.u[0];
    /* 1C22E3: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1C22E6: subss xmm4, dword ptr [ecx + 0x14] */
    xm4.f[0] = xm4.f[0] - F32((ecx + 0x14u), 0);
    /* 1C22EB: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1C22EF: addss xmm4, dword ptr [eax] */
    xm4.f[0] = xm4.f[0] + F32((eax), 0);
    /* 1C22F3: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 1C22F7: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1C22F9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1C22FB: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1C22FE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C2301: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C2304: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1C2307: subss xmm4, dword ptr [ecx + 0x1c] */
    xm4.f[0] = xm4.f[0] - F32((ecx + 0x1Cu), 0);
    /* 1C230C: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1C2310: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 1C2314: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
    /* 1C2318: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1C231B: subss xmm4, dword ptr [ecx + 0x24] */
    xm4.f[0] = xm4.f[0] - F32((ecx + 0x24u), 0);
    /* 1C2320: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1C2324: addss xmm4, dword ptr [ecx + 0x20] */
    xm4.f[0] = xm4.f[0] + F32((ecx + 0x20u), 0);
    /* 1C2329: movss dword ptr [ecx + 0x20], xmm4 */
    U32((ecx + 0x20u), 0) = xm4.u[0];
    /* 1C232E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1C2330: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1C2332: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C2335: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C2338: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1C233B: add dword ptr [ebp - 0xc], 0x28 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C233F: add dword ptr [ebp - 0x10], 0x28 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C2343: add dword ptr [ebp - 0x1c], 0x28 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C2347: add dword ptr [ebp - 0x14], 0x28 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C234B: add dword ptr [ebp - 4], 0x28 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C234F: add dword ptr [ebp - 0x18], 0x28 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C2353: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C2356: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2359: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C235C: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C235F: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2362: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2365: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_1C2368: ;
    /* 1C2368: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1C236B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C236E: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C2372: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 1C2375: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C2378: je 0x1c2434 */
    if (CC_E(fl)) goto L_1C2434;
    /* 1C237E: cmp eax, 0x1fb */
    (void)lf_sub(&fl, eax, 0x1FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2383: ja 0x1c2434 */
    if (CC_A(fl)) goto L_1C2434;
    /* 1C2389: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C238C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1C238E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1C2390: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C2393: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C2396: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C2399: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C239C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1C239E: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1C23A0: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C23A3: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C23A6: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1C23A9: add dword ptr [ebp - 0xc], 8 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C23AD: add dword ptr [ebp - 0x10], 8 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C23B1: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C23B4: movss xmm4, dword ptr [edx + 0x18] */
    xm4.u[0] = U32((edx + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C23B9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23BC: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1C23BF: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1C23C2: add dword ptr [ebp - 0x14], 8 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C23C6: add dword ptr [ebp - 4], 8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C23CA: add dword ptr [ebp - 0x18], 8 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1C23CE: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C23D1: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23D4: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23D7: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23DA: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23DD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C23DE: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1C23E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23E3: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 1C23E6: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C23E9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1C23EB: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1C23EF: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 1C23F3: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 1C23F6: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 1C23F9: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 1C23FC: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C23FF: mov edx, dword ptr [edx + eax*4 + 0x20] */
    edx = U32((edx + eax * 4 + 0x20u), 0);
    /* 1C2403: mov ax, word ptr [ebp - 0x2c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFD4u), 0));
    /* 1C2407: cmp word ptr [edx + 0x1c], ax */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C240B: je 0x1c242a */
    if (CC_E(fl)) goto L_1C242A;
    /* 1C240D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C2410: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1C2412: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 1C2415: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
L_1C2418: ;
    /* 1C2418: cmp edx, dword ptr [ebp - 0x34] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C241B: je 0x1c242a */
    if (CC_E(fl)) goto L_1C242A;
    /* 1C241D: mov ax, word ptr [ebp - 0x2c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFD4u), 0));
    /* 1C2421: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2424: cmp word ptr [edx + 0x1c], ax */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C2428: jne 0x1c2418 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C2418; }
L_1C242A: ;
    /* 1C242A: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C242D: jmp 0x1c2190 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C2190; }
L_1C2432: ;
    /* 1C2432: mov eax, ebx */
    eax = ebx;
L_1C2434: ;
    /* 1C2434: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C2435: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C2436: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C2437: mov esp, ebp */
    esp = ebp;
    /* 1C2439: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C243A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
