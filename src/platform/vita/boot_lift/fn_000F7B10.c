/* 0x000F7B10 — elevado automáticamente de 1287 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000F7B10(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2918);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_F7B10: ;
    /* F7B10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7B11: mov ebp, esp */
    ebp = esp;
    /* F7B13: sub esp, 0xc8 */
    esp = lf_sub(&fl, esp, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7B19: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* F7B1C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F7B1E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7B1F: mov dword ptr [ebp - 0x5c], ecx */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(ecx);
    /* F7B22: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* F7B25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7B26: mov esi, dword ptr [0x4d6540] */
    esi = U32(0x004D6540u, 0);
    /* F7B2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7B2D: mov edi, ecx */
    edi = ecx;
    /* F7B2F: and edi, 0x7f */
    edi = lf_logic(&fl, edi & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F7B32: mov ebx, dword ptr [esi + edi*4 + 0x20] */
    ebx = U32((esi + edi * 4 + 0x20u), 0);
    /* F7B36: cmp word ptr [ebx + 0x1c], cx */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F7B3A: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* F7B3D: je 0xf7b52 */
    if (CC_E(fl)) goto L_F7B52;
    /* F7B3F: mov esi, dword ptr [esi + 0x1c] */
    esi = U32((esi + 0x1Cu), 0);
L_F7B42: ;
    /* F7B42: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F7B44: je 0xf7b4f */
    if (CC_E(fl)) goto L_F7B4F;
    /* F7B46: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7B49: cmp word ptr [ebx + 0x1c], cx */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F7B4D: jne 0xf7b42 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F7B42; }
L_F7B4F: ;
    /* F7B4F: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_F7B52: ;
    /* F7B52: movss xmm6, dword ptr [edx + 8] */
    xm6.u[0] = U32((edx + 0x8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7B57: divss xmm6, dword ptr [edx + 0xc] */
    xm6.f[0] = xm6.f[0] / F32((edx + 0xCu), 0);
    /* F7B5C: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* F7B62: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7B67: divss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0xCu), 0);
    /* F7B6C: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* F7B6F: movss xmm1, dword ptr [ecx + 0x10] */
    xm1.u[0] = U32((ecx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7B74: mulss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0xCu), 0);
    /* F7B79: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* F7B7E: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* F7B81: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* F7B84: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* F7B88: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7B8D: mulss xmm0, dword ptr [ebp - 0x34] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFCCu), 0);
    /* F7B92: mulss xmm6, dword ptr [0x3b1b10] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1B10u, 0);
    /* F7B9A: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* F7B9D: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* F7BA2: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7BA7: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* F7BAA: mulss xmm0, dword ptr [ebp - 0x30] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFD0u), 0);
    /* F7BAF: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* F7BB2: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* F7BB7: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F7BBA: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* F7BBD: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* F7BC0: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F7BC5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F7BC7: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F7BCA: mulss xmm5, dword ptr [ebp - 0x34] */
    xm5.f[0] = xm5.f[0] * F32((ebp + 0xFFFFFFCCu), 0);
    /* F7BCF: mov dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* F7BD2: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* F7BD5: movss xmm2, dword ptr [ebp - 0x44] */
    xm2.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7BDA: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* F7BDD: mov al, byte ptr [edx + 0x13] */
    SET_LO8(eax, U8((edx + 0x13u), 0));
    /* F7BE0: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* F7BE2: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* F7BE5: mov esi, 0x49fe90 */
    esi = 0x49FE90u;
    /* F7BEA: mov edi, 0x4a0e70 */
    edi = 0x4A0E70u;
    /* F7BEF: mov dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x0u);
    /* F7BF6: movss dword ptr [ebp - 0x88], xmm1 */
    U32((ebp + 0xFFFFFF78u), 0) = xm1.u[0];
    /* F7BFE: jne 0xf7c15 */
    if (CC_NE(fl)) goto L_F7C15;
    /* F7C00: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* F7C03: movss xmm0, dword ptr [edx + 0x10] */
    xm0.u[0] = U32((edx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7C08: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* F7C0C: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* F7C10: movss dword ptr [ebp - 0x44], xmm2 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm2.u[0];
L_F7C15: ;
    /* F7C15: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* F7C18: mov edx, 0x20 */
    edx = 0x20u;
    /* F7C1D: test dl, al */
    (void)lf_logic(&fl, LO8(edx) & LO8(eax), 0xFFu, 0x80u);
    /* F7C1F: movss dword ptr [ebp - 0x58], xmm3 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm3.u[0];
    /* F7C24: je 0xf7c57 */
    if (CC_E(fl)) goto L_F7C57;
    /* F7C26: mov eax, dword ptr [ecx + 0xa0] */
    eax = U32((ecx + 0xA0u), 0);
    /* F7C2C: cmp word ptr [eax + 0x1c], dx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* F7C30: je 0xf7c41 */
    if (CC_E(fl)) goto L_F7C41;
    /* F7C32: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
L_F7C35: ;
    /* F7C35: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F7C37: je 0xf7c41 */
    if (CC_E(fl)) goto L_F7C41;
    /* F7C39: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F7C3B: cmp word ptr [eax + 0x1c], dx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* F7C3F: jne 0xf7c35 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F7C35; }
L_F7C41: ;
    /* F7C41: movss xmm3, dword ptr [eax + 0x18] */
    xm3.u[0] = U32((eax + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7C46: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* F7C4A: mulss xmm3, dword ptr [0x3997cc] */
    xm3.f[0] = xm3.f[0] * F32(0x003997CCu, 0);
    /* F7C52: movss dword ptr [ebp - 0x58], xmm3 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm3.u[0];
L_F7C57: ;
    /* F7C57: movss xmm0, dword ptr [ebp - 0x30] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7C5C: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F7C61: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7C64: mov dword ptr [ebp - 8], 0x4a0e88 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x4A0E88u);
    /* F7C6B: mov dword ptr [ebp - 0x10], 0x49fea8 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x49FEA8u);
    /* F7C72: mov dword ptr [ebp - 0x18], 0x4a0e80 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x4A0E80u);
    /* F7C79: mov dword ptr [ebp - 0x14], 0x49fea0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x49FEA0u);
    /* F7C80: mov edx, 0x4a0e78 */
    edx = 0x4A0E78u;
    /* F7C85: mov ecx, 0x49fe98 */
    ecx = 0x49FE98u;
    /* F7C8A: mov dword ptr [ebp + 8], 0x4a0e68 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4A0E68u);
    /* F7C91: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
L_F7C94: ;
    /* F7C94: movss xmm4, dword ptr [ebx] */
    xm4.u[0] = U32((ebx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7C98: comiss xmm4, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm4.f[0], F32(0x003B1AA0u, 0));
    /* F7C9F: jb 0xf7f97 */
    if (CC_B(fl)) goto L_F7F97;
    /* F7CA5: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* F7CA8: cmp eax, 0x1f7 */
    (void)lf_sub(&fl, eax, 0x1F7u, 0xFFFFFFFFu, 0x80000000u);
    /* F7CAD: ja 0xf8010 */
    if (CC_A(fl)) goto L_F8010;
    /* F7CB3: movss xmm3, dword ptr [ebx + 0x10] */
    xm3.u[0] = U32((ebx + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7CB8: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* F7CBC: movss dword ptr [ebp - 0x7c], xmm3 */
    U32((ebp + 0xFFFFFF84u), 0) = xm3.u[0];
    /* F7CC1: movss xmm3, dword ptr [ebx + 0x14] */
    xm3.u[0] = U32((ebx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7CC6: mov eax, dword ptr [ebp - 0x7c] */
    eax = U32((ebp + 0xFFFFFF84u), 0);
    /* F7CC9: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* F7CCD: mov dword ptr [ebp - 0xbc], eax */
    U32((ebp + 0xFFFFFF44u), 0) = (uint32_t)(eax);
    /* F7CD3: movss dword ptr [ebp - 0x78], xmm3 */
    U32((ebp + 0xFFFFFF88u), 0) = xm3.u[0];
    /* F7CD8: mov eax, dword ptr [ebp - 0x78] */
    eax = U32((ebp + 0xFFFFFF88u), 0);
    /* F7CDB: movss xmm3, dword ptr [ebp - 0xbc] */
    xm3.u[0] = U32((ebp + 0xFFFFFF44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7CE3: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* F7CE7: mov dword ptr [ebp - 0xb8], eax */
    U32((ebp + 0xFFFFFF48u), 0) = (uint32_t)(eax);
    /* F7CED: movss xmm2, dword ptr [ebp - 0xb8] */
    xm2.u[0] = U32((ebp + 0xFFFFFF48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7CF5: addss xmm2, dword ptr [ebp - 0x40] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFC0u), 0);
    /* F7CFA: movss dword ptr [ebp - 0x60], xmm2 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm2.u[0];
    /* F7CFF: movss xmm2, dword ptr [ebx + 8] */
    xm2.u[0] = U32((ebx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7D04: movss dword ptr [ebp - 0x64], xmm3 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm3.u[0];
    /* F7D09: mov eax, dword ptr [ebp - 0x64] */
    eax = U32((ebp + 0xFFFFFF9Cu), 0);
    /* F7D0C: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* F7D0F: mov eax, dword ptr [ebp - 0x60] */
    eax = U32((ebp + 0xFFFFFFA0u), 0);
    /* F7D12: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* F7D16: movss dword ptr [ebp - 0xac], xmm2 */
    U32((ebp + 0xFFFFFF54u), 0) = xm2.u[0];
    /* F7D1E: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7D23: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* F7D27: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* F7D2A: mov eax, dword ptr [ebp - 0xac] */
    eax = U32((ebp + 0xFFFFFF54u), 0);
    /* F7D30: movss xmm4, dword ptr [ebp - 0x38] */
    xm4.u[0] = U32((ebp + 0xFFFFFFC8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7D35: movss dword ptr [ebp - 0xa8], xmm2 */
    U32((ebp + 0xFFFFFF58u), 0) = xm2.u[0];
    /* F7D3D: movss xmm2, dword ptr [ebp - 0x3c] */
    xm2.u[0] = U32((ebp + 0xFFFFFFC4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7D42: mov dword ptr [ebp - 0x6c], eax */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(eax);
    /* F7D45: mov eax, dword ptr [ebp - 0xa8] */
    eax = U32((ebp + 0xFFFFFF58u), 0);
    /* F7D4B: movss xmm0, dword ptr [ebp - 0x6c] */
    xm0.u[0] = U32((ebp + 0xFFFFFF94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7D50: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F7D54: movss dword ptr [ebp - 0x74], xmm0 */
    U32((ebp + 0xFFFFFF8Cu), 0) = xm0.u[0];
    /* F7D59: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* F7D5C: mov eax, dword ptr [ebp - 0x74] */
    eax = U32((ebp + 0xFFFFFF8Cu), 0);
    /* F7D5F: movss xmm0, dword ptr [ebp - 0x68] */
    xm0.u[0] = U32((ebp + 0xFFFFFF98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7D64: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* F7D68: movss dword ptr [ebp - 0x70], xmm0 */
    U32((ebp + 0xFFFFFF90u), 0) = xm0.u[0];
    /* F7D6D: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* F7D70: mov eax, dword ptr [ebp - 0x70] */
    eax = U32((ebp + 0xFFFFFF90u), 0);
    /* F7D73: movss xmm3, dword ptr [ebp - 0x4c] */
    xm3.u[0] = U32((ebp + 0xFFFFFFB4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7D78: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* F7D7B: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* F7D7E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* F7D80: subss xmm1, dword ptr [ebp - 0x48] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFB8u), 0);
    /* F7D85: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* F7D89: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* F7D8D: movss dword ptr [ebp - 0x90], xmm4 */
    U32((ebp + 0xFFFFFF70u), 0) = xm4.u[0];
    /* F7D95: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* F7D98: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* F7D9C: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* F7DA0: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* F7DA4: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* F7DA7: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* F7DAB: addss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    /* F7DAF: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* F7DB2: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* F7DB5: movss xmm0, dword ptr [ebp - 0x54] */
    xm0.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7DBA: movss dword ptr [ebp - 0x3c], xmm2 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm2.u[0];
    /* F7DBF: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7DC4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F7DC7: addss xmm1, dword ptr [ebx + 8] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x8u), 0);
    /* F7DCC: movss dword ptr [ebp - 0x2c], xmm1 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm1.u[0];
    /* F7DD1: mov ebx, dword ptr [ebp - 0x2c] */
    ebx = U32((ebp + 0xFFFFFFD4u), 0);
    /* F7DD4: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* F7DD7: movss xmm1, dword ptr [ebp - 0x50] */
    xm1.u[0] = U32((ebp + 0xFFFFFFB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7DDC: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* F7DE0: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* F7DE5: mov dword ptr [ebp - 0x84], ebx */
    U32((ebp + 0xFFFFFF7Cu), 0) = (uint32_t)(ebx);
    /* F7DEB: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F7DEE: movss xmm2, dword ptr [ebp - 0x84] */
    xm2.u[0] = U32((ebp + 0xFFFFFF7Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7DF6: movss dword ptr [ebp - 0xb4], xmm4 */
    U32((ebp + 0xFFFFFF4Cu), 0) = xm4.u[0];
    /* F7DFE: movss xmm4, dword ptr [ebp - 0x48] */
    xm4.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7E03: movss dword ptr [ebp - 0x94], xmm7 */
    U32((ebp + 0xFFFFFF6Cu), 0) = xm7.u[0];
    /* F7E0B: movss dword ptr [ebp - 0xb0], xmm4 */
    U32((ebp + 0xFFFFFF50u), 0) = xm4.u[0];
    /* F7E13: movss dword ptr [ebp - 0x4c], xmm3 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm3.u[0];
    /* F7E18: mov dword ptr [ebp - 0x80], ebx */
    U32((ebp + 0xFFFFFF80u), 0) = (uint32_t)(ebx);
    /* F7E1B: movss dword ptr [ebp - 0xa4], xmm2 */
    U32((ebp + 0xFFFFFF5Cu), 0) = xm2.u[0];
    /* F7E23: movss dword ptr [ebp - 0xa0], xmm1 */
    U32((ebp + 0xFFFFFF60u), 0) = xm1.u[0];
    /* F7E2B: movss dword ptr [ebp - 0xc4], xmm0 */
    U32((ebp + 0xFFFFFF3Cu), 0) = xm0.u[0];
    /* F7E33: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F7E36: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F7E38: movss xmm0, dword ptr [ebp - 0x80] */
    xm0.u[0] = U32((ebp + 0xFFFFFF80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7E3D: movss dword ptr [ebp - 0xc0], xmm0 */
    U32((ebp + 0xFFFFFF40u), 0) = xm0.u[0];
    /* F7E45: jle 0xf7ec6 */
    if (CC_LE(fl)) goto L_F7EC6;
    /* F7E4B: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* F7E4E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* F7E50: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* F7E52: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* F7E55: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7E58: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* F7E5B: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* F7E5E: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* F7E61: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* F7E64: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* F7E66: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7E69: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* F7E6C: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* F7E6F: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7E72: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* F7E74: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* F7E77: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F7E7A: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* F7E7D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F7E80: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7E83: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* F7E86: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* F7E89: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* F7E8C: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* F7E8F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* F7E91: mov eax, dword ptr [ebp - 0x38] */
    eax = U32((ebp + 0xFFFFFFC8u), 0);
    /* F7E94: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7E97: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* F7E9A: mov eax, dword ptr [ebp - 0x54] */
    eax = U32((ebp + 0xFFFFFFACu), 0);
    /* F7E9D: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* F7EA0: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* F7EA3: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7EA6: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* F7EA8: mov eax, dword ptr [ebp - 0x50] */
    eax = U32((ebp + 0xFFFFFFB0u), 0);
    /* F7EAB: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* F7EAE: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F7EB1: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* F7EB4: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7EB7: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7EBA: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7EBD: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F7EC0: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F7EC3: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
L_F7EC6: ;
    /* F7EC6: mov ebx, dword ptr [ebp - 0x3c] */
    ebx = U32((ebp + 0xFFFFFFC4u), 0);
    /* F7EC9: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* F7ECB: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* F7ECE: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* F7ED1: mov ebx, dword ptr [ebp - 0x54] */
    ebx = U32((ebp + 0xFFFFFFACu), 0);
    /* F7ED4: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* F7ED6: mov ebx, dword ptr [ebp - 0xb4] */
    ebx = U32((ebp + 0xFFFFFF4Cu), 0);
    /* F7EDC: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* F7EDF: mov eax, dword ptr [ebp - 0x94] */
    eax = U32((ebp + 0xFFFFFF6Cu), 0);
    /* F7EE5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* F7EE7: mov eax, dword ptr [ebp - 0x90] */
    eax = U32((ebp + 0xFFFFFF70u), 0);
    /* F7EED: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* F7EF0: mov eax, dword ptr [ebp - 0xa4] */
    eax = U32((ebp + 0xFFFFFF5Cu), 0);
    /* F7EF6: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* F7EF8: mov eax, dword ptr [ebp - 0xa0] */
    eax = U32((ebp + 0xFFFFFF60u), 0);
    /* F7EFE: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* F7F01: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* F7F04: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F7F06: mov ebx, dword ptr [ebp - 0xb0] */
    ebx = U32((ebp + 0xFFFFFF50u), 0);
    /* F7F0C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F7F0F: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* F7F12: mov ebx, dword ptr [ebp - 0xc4] */
    ebx = U32((ebp + 0xFFFFFF3Cu), 0);
    /* F7F18: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F7F1A: mov ebx, dword ptr [ebp - 0xc0] */
    ebx = U32((ebp + 0xFFFFFF40u), 0);
    /* F7F20: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F7F23: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* F7F26: mov ebx, dword ptr [ebp - 0x4c] */
    ebx = U32((ebp + 0xFFFFFFB4u), 0);
    /* F7F29: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F7F2B: mov ebx, dword ptr [ebp - 0x48] */
    ebx = U32((ebp + 0xFFFFFFB8u), 0);
    /* F7F2E: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F7F31: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* F7F34: mov ebx, dword ptr [ebp - 0x2c] */
    ebx = U32((ebp + 0xFFFFFFD4u), 0);
    /* F7F37: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F7F39: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F7F3C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F7F3F: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* F7F42: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F45: movss xmm0, dword ptr [ebp - 0x30] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7F4A: movss xmm3, dword ptr [ebp - 0x58] */
    xm3.u[0] = U32((ebp + 0xFFFFFFA8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7F4F: movss xmm2, dword ptr [ebp - 0x44] */
    xm2.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7F54: movss xmm1, dword ptr [ebp - 0x88] */
    xm1.u[0] = U32((ebp + 0xFFFFFF78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7F5C: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* F7F5F: add dword ptr [ebp - 0x14], 0x20 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* F7F63: add dword ptr [ebp - 0x10], 0x20 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* F7F67: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F7F6A: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F6D: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F70: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* F7F73: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* F7F76: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* F7F79: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* F7F7C: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F7F: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F82: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F85: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F88: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F8B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F8E: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* F7F91: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* F7F94: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_F7F97: ;
    /* F7F97: mov eax, dword ptr [ebp - 0x5c] */
    eax = U32((ebp + 0xFFFFFFA4u), 0);
    /* F7F9A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F7F9D: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* F7FA0: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* F7FA3: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* F7FA6: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* F7FA9: je 0xf800d */
    if (CC_E(fl)) goto L_F800D;
    /* F7FAB: movss xmm4, dword ptr [ebx + 0x18] */
    xm4.u[0] = U32((ebx + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7FB0: mov ebx, eax */
    ebx = eax;
    /* F7FB2: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F7FB7: and ebx, 0x7f */
    ebx = lf_logic(&fl, ebx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F7FBA: mov ebx, dword ptr [eax + ebx*4 + 0x20] */
    ebx = U32((eax + ebx * 4 + 0x20u), 0);
    /* F7FBE: mov ax, word ptr [ebp - 0x1c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFE4u), 0));
    /* F7FC2: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F7FC6: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* F7FCA: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* F7FCE: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* F7FD2: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* F7FD5: movss dword ptr [ebp - 0x44], xmm2 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm2.u[0];
    /* F7FDA: je 0xf8005 */
    if (CC_E(fl)) goto L_F8005;
    /* F7FDC: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F7FE1: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* F7FE4: mov dword ptr [ebp - 0x98], eax */
    U32((ebp + 0xFFFFFF68u), 0) = (uint32_t)(eax);
    /* F7FEA: lea ebx, [ebx] */
    ebx = (ebx);
L_F7FF0: ;
    /* F7FF0: cmp ebx, dword ptr [ebp - 0x98] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFF68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F7FF6: je 0xf8005 */
    if (CC_E(fl)) goto L_F8005;
    /* F7FF8: mov ax, word ptr [ebp - 0x1c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFE4u), 0));
    /* F7FFC: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F7FFF: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F8003: jne 0xf7ff0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F7FF0; }
L_F8005: ;
    /* F8005: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* F8008: jmp 0xf7c94 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_F7C94; }
L_F800D: ;
    /* F800D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
L_F8010: ;
    /* F8010: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F8011: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F8012: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F8013: mov esp, ebp */
    esp = ebp;
    /* F8015: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F8016: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
