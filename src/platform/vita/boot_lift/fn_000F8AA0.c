/* 0x000F8AA0 — elevado automáticamente de 1248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000F8AA0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2922);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F8AA0: ;
    /* F8AA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8AA1: mov ebp, esp */
    ebp = esp;
    /* F8AA3: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* F8AA9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* F8AAC: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F8AAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8AAF: mov dword ptr [ebp - 0x54], ecx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(ecx);
    /* F8AB2: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* F8AB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8AB6: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* F8AB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8ABA: mov edi, ecx */
    edi = ecx;
    /* F8ABC: and edi, 0x7f */
    edi = lf_logic(&fl, edi & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F8ABF: mov ebx, dword ptr [esi + edi*4 + 0x20] */
    ebx = U32((esi + edi * 4 + 0x20u), 0);
    /* F8AC3: cmp word ptr [ebx + 0x1c], cx */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F8AC7: je 0xf8add */
    if (CC_E(fl)) goto L_F8ADD;
    /* F8AC9: mov esi, dword ptr [esi + 0x1c] */
    esi = U32((esi + 0x1Cu), 0);
    /* F8ACC: lea esp, [esp] */
    esp = (esp);
L_F8AD0: ;
    /* F8AD0: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F8AD2: je 0xf8add */
    if (CC_E(fl)) goto L_F8ADD;
    /* F8AD4: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8AD7: cmp word ptr [ebx + 0x1c], cx */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F8ADB: jne 0xf8ad0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F8AD0; }
L_F8ADD: ;
    /* F8ADD: movss xmm6, dword ptr [edx + 4] */
    xm6.u[0] = U32((edx + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F8AE2: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* F8AE5: movss xmm1, dword ptr [ecx + 0x10] */
    xm1.u[0] = U32((ecx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8AEA: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* F8AED: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* F8AF0: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8AF5: divss xmm6, dword ptr [eax + 0xc] */
    xm6.f[0] = xm6.f[0] / F32((eax + 0xCu), 0);
    /* F8AFA: mulss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0xCu), 0);
    /* F8AFF: mulss xmm6, dword ptr [eax + 8] */
    xm6.f[0] = xm6.f[0] * F32((eax + 0x8u), 0);
    /* F8B04: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* F8B09: mulss xmm6, dword ptr [0x3a6d74] */
    xm6.f[0] = xm6.f[0] * F32(0x003A6D74u, 0);
    /* F8B11: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* F8B14: mulss xmm0, dword ptr [ebp - 0x38] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFC8u), 0);
    /* F8B19: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* F8B1C: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* F8B21: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8B26: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F8B29: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* F8B2C: mulss xmm0, dword ptr [ebp - 0x34] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFCCu), 0);
    /* F8B31: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* F8B36: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* F8B39: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8B3E: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* F8B41: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* F8B44: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F8B49: mulss xmm4, dword ptr [ecx + 4] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x4u), 0);
    /* F8B4E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* F8B51: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* F8B54: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F8B56: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F8B59: mulss xmm4, dword ptr [ebp - 0x38] */
    xm4.f[0] = xm4.f[0] * F32((ebp + 0xFFFFFFC8u), 0);
    /* F8B5E: mov dword ptr [ebp - 0x50], edx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edx);
    /* F8B61: movss xmm2, dword ptr [ebp - 0x50] */
    xm2.u[0] = U32((ebp + 0xFFFFFFB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8B66: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* F8B69: mov eax, dword ptr [ecx + 0xa0] */
    eax = U32((ecx + 0xA0u), 0);
    /* F8B6F: mov edx, 0x20 */
    edx = 0x20u;
    /* F8B74: cmp word ptr [eax + 0x1c], dx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* F8B78: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* F8B7C: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* F8B80: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* F8B83: mov esi, 0x49fe90 */
    esi = 0x49FE90u;
    /* F8B88: mov edi, 0x4a0e70 */
    edi = 0x4A0E70u;
    /* F8B8D: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* F8B94: movss dword ptr [ebp - 0x9c], xmm1 */
    U32((ebp + 0xFFFFFF64u), 0) = xm1.u[0];
    /* F8B9C: movss dword ptr [ebp - 0x50], xmm2 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm2.u[0];
    /* F8BA1: je 0xf8bb2 */
    if (CC_E(fl)) goto L_F8BB2;
    /* F8BA3: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
L_F8BA6: ;
    /* F8BA6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F8BA8: je 0xf8bb2 */
    if (CC_E(fl)) goto L_F8BB2;
    /* F8BAA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F8BAC: cmp word ptr [eax + 0x1c], dx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* F8BB0: jne 0xf8ba6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F8BA6; }
L_F8BB2: ;
    /* F8BB2: movss xmm3, dword ptr [eax + 0x18] */
    xm3.u[0] = U32((eax + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8BB7: movss xmm0, dword ptr [ebp - 0x34] */
    xm0.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8BBC: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F8BC1: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* F8BC5: mulss xmm3, dword ptr [0x3997cc] */
    xm3.f[0] = xm3.f[0] * F32(0x003997CCu, 0);
    /* F8BCD: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F8BD0: movss dword ptr [ebp - 0x8c], xmm3 */
    U32((ebp + 0xFFFFFF74u), 0) = xm3.u[0];
    /* F8BD8: mov dword ptr [ebp - 0x18], 0x4a0e88 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x4A0E88u);
    /* F8BDF: mov dword ptr [ebp - 8], 0x49fea8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x49FEA8u);
    /* F8BE6: mov dword ptr [ebp - 0xc], 0x4a0e80 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x4A0E80u);
    /* F8BED: mov dword ptr [ebp - 0x10], 0x49fea0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x49FEA0u);
    /* F8BF4: mov edx, 0x4a0e78 */
    edx = 0x4A0E78u;
    /* F8BF9: mov ecx, 0x49fe98 */
    ecx = 0x49FE98u;
    /* F8BFE: mov dword ptr [ebp + 8], 0x4a0e68 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4A0E68u);
    /* F8C05: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* F8C08: jmp 0xf8c10 */
    goto L_F8C10;
L_F8C10: ;
    /* F8C10: movss xmm5, dword ptr [ebx] */
    xm5.u[0] = U32((ebx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F8C14: comiss xmm5, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm5.f[0], F32(0x003B1AA0u, 0));
    /* F8C1B: jb 0xf8f18 */
    if (CC_B(fl)) goto L_F8F18;
    /* F8C21: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* F8C24: cmp eax, 0x1f7 */
    (void)lf_sub(&fl, eax, 0x1F7u, 0xFFFFFFFFu, 0x80000000u);
    /* F8C29: ja 0xf8f7f */
    if (CC_A(fl)) goto L_F8F7F;
    /* F8C2F: movss xmm3, dword ptr [ebx + 0x10] */
    xm3.u[0] = U32((ebx + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8C34: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* F8C38: movss dword ptr [ebp - 0x80], xmm3 */
    U32((ebp + 0xFFFFFF80u), 0) = xm3.u[0];
    /* F8C3D: movss xmm3, dword ptr [ebx + 0x14] */
    xm3.u[0] = U32((ebx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8C42: mov eax, dword ptr [ebp - 0x80] */
    eax = U32((ebp + 0xFFFFFF80u), 0);
    /* F8C45: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* F8C49: mov dword ptr [ebp - 0xc0], eax */
    U32((ebp + 0xFFFFFF40u), 0) = (uint32_t)(eax);
    /* F8C4F: movss dword ptr [ebp - 0x7c], xmm3 */
    U32((ebp + 0xFFFFFF84u), 0) = xm3.u[0];
    /* F8C54: mov eax, dword ptr [ebp - 0x7c] */
    eax = U32((ebp + 0xFFFFFF84u), 0);
    /* F8C57: movss xmm3, dword ptr [ebp - 0xc0] */
    xm3.u[0] = U32((ebp + 0xFFFFFF40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8C5F: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* F8C63: mov dword ptr [ebp - 0xbc], eax */
    U32((ebp + 0xFFFFFF44u), 0) = (uint32_t)(eax);
    /* F8C69: movss xmm2, dword ptr [ebp - 0xbc] */
    xm2.u[0] = U32((ebp + 0xFFFFFF44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8C71: addss xmm2, dword ptr [ebp - 0x4c] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFB4u), 0);
    /* F8C76: movss dword ptr [ebp - 0x5c], xmm2 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm2.u[0];
    /* F8C7B: movss dword ptr [ebp - 0x60], xmm3 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm3.u[0];
    /* F8C80: mov eax, dword ptr [ebp - 0x60] */
    eax = U32((ebp + 0xFFFFFFA0u), 0);
    /* F8C83: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* F8C86: mov eax, dword ptr [ebp - 0x5c] */
    eax = U32((ebp + 0xFFFFFFA4u), 0);
    /* F8C89: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* F8C8C: movss xmm5, dword ptr [ebp - 0x2c] */
    xm5.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F8C91: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* F8C94: mulss xmm2, dword ptr [ebx + 8] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0x8u), 0);
    /* F8C99: movss dword ptr [ebp - 0xb0], xmm2 */
    U32((ebp + 0xFFFFFF50u), 0) = xm2.u[0];
    /* F8CA1: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8CA6: mov eax, dword ptr [ebp - 0xb0] */
    eax = U32((ebp + 0xFFFFFF50u), 0);
    /* F8CAC: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* F8CB0: movss dword ptr [ebp - 0xac], xmm2 */
    U32((ebp + 0xFFFFFF54u), 0) = xm2.u[0];
    /* F8CB8: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8CBD: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* F8CC0: mov eax, dword ptr [ebp - 0xac] */
    eax = U32((ebp + 0xFFFFFF54u), 0);
    /* F8CC6: movss xmm0, dword ptr [ebp - 0x68] */
    xm0.u[0] = U32((ebp + 0xFFFFFF98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8CCB: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F8CCF: movss dword ptr [ebp - 0x78], xmm0 */
    U32((ebp + 0xFFFFFF88u), 0) = xm0.u[0];
    /* F8CD4: mov dword ptr [ebp - 0x64], eax */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(eax);
    /* F8CD7: mov eax, dword ptr [ebp - 0x78] */
    eax = U32((ebp + 0xFFFFFF88u), 0);
    /* F8CDA: movss xmm0, dword ptr [ebp - 0x64] */
    xm0.u[0] = U32((ebp + 0xFFFFFF9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8CDF: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* F8CE3: movss dword ptr [ebp - 0x74], xmm0 */
    U32((ebp + 0xFFFFFF8Cu), 0) = xm0.u[0];
    /* F8CE8: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* F8CEB: mov eax, dword ptr [ebp - 0x74] */
    eax = U32((ebp + 0xFFFFFF8Cu), 0);
    /* F8CEE: movss xmm3, dword ptr [ebp - 0x40] */
    xm3.u[0] = U32((ebp + 0xFFFFFFC0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8CF3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* F8CF6: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* F8CF9: subss xmm1, dword ptr [ebp - 0x3c] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFC4u), 0);
    /* F8CFE: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* F8D00: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* F8D04: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* F8D08: movss dword ptr [ebp - 0x94], xmm5 */
    U32((ebp + 0xFFFFFF6Cu), 0) = xm5.u[0];
    /* F8D10: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* F8D13: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* F8D17: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* F8D1B: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* F8D1F: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* F8D22: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* F8D26: movss xmm1, dword ptr [ebx + 8] */
    xm1.u[0] = U32((ebx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8D2B: addss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    /* F8D2F: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* F8D32: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* F8D35: movss xmm0, dword ptr [ebp - 0x48] */
    xm0.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8D3A: movss dword ptr [ebp - 0x30], xmm2 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm2.u[0];
    /* F8D3F: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8D44: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* F8D48: movss dword ptr [ebp - 0x28], xmm1 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm1.u[0];
    /* F8D4D: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F8D50: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* F8D53: movss xmm1, dword ptr [ebp - 0x44] */
    xm1.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8D58: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* F8D5C: movss dword ptr [ebp - 0x24], xmm2 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm2.u[0];
    /* F8D61: mov dword ptr [ebp - 0x88], ebx */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(ebx);
    /* F8D67: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* F8D6A: movss xmm2, dword ptr [ebp - 0x88] */
    xm2.u[0] = U32((ebp + 0xFFFFFF78u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8D72: movss dword ptr [ebp - 0xb8], xmm5 */
    U32((ebp + 0xFFFFFF48u), 0) = xm5.u[0];
    /* F8D7A: movss xmm5, dword ptr [ebp - 0x3c] */
    xm5.u[0] = U32((ebp + 0xFFFFFFC4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F8D7F: movss dword ptr [ebp - 0x98], xmm7 */
    U32((ebp + 0xFFFFFF68u), 0) = xm7.u[0];
    /* F8D87: movss dword ptr [ebp - 0xb4], xmm5 */
    U32((ebp + 0xFFFFFF4Cu), 0) = xm5.u[0];
    /* F8D8F: movss dword ptr [ebp - 0x40], xmm3 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm3.u[0];
    /* F8D94: mov dword ptr [ebp - 0x84], ebx */
    U32((ebp + 0xFFFFFF7Cu), 0) = (uint32_t)(ebx);
    /* F8D9A: movss dword ptr [ebp - 0xa8], xmm2 */
    U32((ebp + 0xFFFFFF58u), 0) = xm2.u[0];
    /* F8DA2: movss dword ptr [ebp - 0xa4], xmm1 */
    U32((ebp + 0xFFFFFF5Cu), 0) = xm1.u[0];
    /* F8DAA: movss dword ptr [ebp - 0xc8], xmm0 */
    U32((ebp + 0xFFFFFF38u), 0) = xm0.u[0];
    /* F8DB2: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* F8DB5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F8DB7: movss xmm0, dword ptr [ebp - 0x84] */
    xm0.u[0] = U32((ebp + 0xFFFFFF7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8DBF: movss dword ptr [ebp - 0xc4], xmm0 */
    U32((ebp + 0xFFFFFF3Cu), 0) = xm0.u[0];
    /* F8DC7: jle 0xf8e44 */
    if (CC_LE(fl)) goto L_F8E44;
    /* F8DC9: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* F8DCC: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* F8DCE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* F8DD0: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* F8DD3: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8DD6: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* F8DD9: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* F8DDC: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* F8DDF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* F8DE2: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* F8DE4: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8DE7: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* F8DEA: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* F8DED: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8DF0: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* F8DF2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* F8DF5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F8DF8: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* F8DFB: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F8DFE: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E01: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* F8E04: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* F8E07: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* F8E0A: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F8E0D: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* F8E0F: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* F8E12: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E15: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* F8E18: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* F8E1B: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* F8E1E: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* F8E21: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E24: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* F8E26: mov eax, dword ptr [ebp - 0x44] */
    eax = U32((ebp + 0xFFFFFFBCu), 0);
    /* F8E29: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* F8E2C: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* F8E2F: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* F8E32: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E35: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E38: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E3B: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E3E: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F8E41: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_F8E44: ;
    /* F8E44: mov ebx, dword ptr [ebp - 0x30] */
    ebx = U32((ebp + 0xFFFFFFD0u), 0);
    /* F8E47: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* F8E49: mov ebx, dword ptr [ebp - 0x2c] */
    ebx = U32((ebp + 0xFFFFFFD4u), 0);
    /* F8E4C: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* F8E4F: mov ebx, dword ptr [ebp - 0x48] */
    ebx = U32((ebp + 0xFFFFFFB8u), 0);
    /* F8E52: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* F8E54: mov ebx, dword ptr [ebp - 0xb8] */
    ebx = U32((ebp + 0xFFFFFF48u), 0);
    /* F8E5A: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* F8E5D: mov eax, dword ptr [ebp - 0x98] */
    eax = U32((ebp + 0xFFFFFF68u), 0);
    /* F8E63: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* F8E65: mov eax, dword ptr [ebp - 0x94] */
    eax = U32((ebp + 0xFFFFFF6Cu), 0);
    /* F8E6B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* F8E6E: mov eax, dword ptr [ebp - 0xa8] */
    eax = U32((ebp + 0xFFFFFF58u), 0);
    /* F8E74: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* F8E76: mov eax, dword ptr [ebp - 0xa4] */
    eax = U32((ebp + 0xFFFFFF5Cu), 0);
    /* F8E7C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* F8E7F: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* F8E82: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F8E84: mov ebx, dword ptr [ebp - 0xb4] */
    ebx = U32((ebp + 0xFFFFFF4Cu), 0);
    /* F8E8A: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F8E8D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* F8E90: mov ebx, dword ptr [ebp - 0xc8] */
    ebx = U32((ebp + 0xFFFFFF38u), 0);
    /* F8E96: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F8E98: mov ebx, dword ptr [ebp - 0xc4] */
    ebx = U32((ebp + 0xFFFFFF3Cu), 0);
    /* F8E9E: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F8EA1: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* F8EA4: mov ebx, dword ptr [ebp - 0x40] */
    ebx = U32((ebp + 0xFFFFFFC0u), 0);
    /* F8EA7: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F8EA9: mov ebx, dword ptr [ebp - 0x3c] */
    ebx = U32((ebp + 0xFFFFFFC4u), 0);
    /* F8EAC: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F8EAF: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* F8EB2: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F8EB5: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F8EB7: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* F8EBA: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F8EBD: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* F8EC0: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8EC3: movss xmm0, dword ptr [ebp - 0x34] */
    xm0.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8EC8: movss xmm3, dword ptr [ebp - 0x8c] */
    xm3.u[0] = U32((ebp + 0xFFFFFF74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8ED0: movss xmm2, dword ptr [ebp - 0x50] */
    xm2.u[0] = U32((ebp + 0xFFFFFFB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F8ED5: movss xmm1, dword ptr [ebp - 0x9c] */
    xm1.u[0] = U32((ebp + 0xFFFFFF64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F8EDD: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* F8EE0: add dword ptr [ebp - 0x10], 0x20 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* F8EE4: add dword ptr [ebp - 8], 0x20 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* F8EE8: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F8EEB: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8EEE: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8EF1: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* F8EF4: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F8EF7: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* F8EFA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* F8EFD: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F00: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F03: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F06: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F09: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F0C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F0F: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* F8F12: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* F8F15: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_F8F18: ;
    /* F8F18: mov eax, dword ptr [ebp - 0x54] */
    eax = U32((ebp + 0xFFFFFFACu), 0);
    /* F8F1B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F1E: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* F8F21: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* F8F24: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* F8F27: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* F8F2A: je 0xf8f7c */
    if (CC_E(fl)) goto L_F8F7C;
    /* F8F2C: movss xmm5, dword ptr [ebx + 0x18] */
    xm5.u[0] = U32((ebx + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F8F31: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* F8F34: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F8F37: mov ebx, dword ptr [ebx + eax*4 + 0x20] */
    ebx = U32((ebx + eax * 4 + 0x20u), 0);
    /* F8F3B: mov ax, word ptr [ebp - 0x14] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFECu), 0));
    /* F8F3F: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F8F43: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* F8F47: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* F8F4B: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* F8F4F: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* F8F52: movss dword ptr [ebp - 0x50], xmm2 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm2.u[0];
    /* F8F57: je 0xf8f74 */
    if (CC_E(fl)) goto L_F8F74;
    /* F8F59: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F8F5C: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* F8F5F: mov dword ptr [ebp - 0x6c], eax */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(eax);
L_F8F62: ;
    /* F8F62: cmp ebx, dword ptr [ebp - 0x6c] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFF94u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F8F65: je 0xf8f74 */
    if (CC_E(fl)) goto L_F8F74;
    /* F8F67: mov ax, word ptr [ebp - 0x14] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFECu), 0));
    /* F8F6B: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8F6E: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F8F72: jne 0xf8f62 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F8F62; }
L_F8F74: ;
    /* F8F74: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* F8F77: jmp 0xf8c10 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_F8C10; }
L_F8F7C: ;
    /* F8F7C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_F8F7F: ;
    /* F8F7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F8F80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F8F81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F8F82: mov esp, ebp */
    esp = ebp;
    /* F8F84: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F8F85: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
