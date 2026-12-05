/* 0x0004EB70 — elevado automáticamente de 980 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0004EB70(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1616);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_4EB70: ;
    /* 4EB70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EB71: mov ebp, esp */
    ebp = esp;
    /* 4EB73: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EB76: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 4EB78: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 4EB7B: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* 4EB7E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 4EB81: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* 4EB84: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4EB86: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* 4EB89: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EB8A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 4EB8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EB8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EB8F: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 4EB95: mov edx, ecx */
    edx = ecx;
    /* 4EB97: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 4EB9A: mov edx, dword ptr [edi + edx*4 + 0x20] */
    edx = U32((edi + edx * 4 + 0x20u), 0);
    /* 4EB9E: cmp word ptr [edx + 0x1c], cx */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 4EBA2: je 0x4ebb4 */
    if (CC_E(fl)) goto L_4EBB4;
    /* 4EBA4: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
L_4EBA7: ;
    /* 4EBA7: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4EBA9: je 0x4ebb4 */
    if (CC_E(fl)) goto L_4EBB4;
    /* 4EBAB: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EBAE: cmp word ptr [edx + 0x1c], cx */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 4EBB2: jne 0x4eba7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EBA7; }
L_4EBB4: ;
    /* 4EBB4: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EBB8: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4EBBD: addss xmm1, dword ptr [ebx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x4u), 0);
    /* 4EBC2: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 4EBC5: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4EBC9: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 4EBCC: mulss xmm0, dword ptr [0x54f96c] */
    xm0.f[0] = xm0.f[0] * F32(0x0054F96Cu, 0);
    /* 4EBD4: mulss xmm0, dword ptr [0x3b1aac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AACu, 0);
    /* 4EBDC: movss xmm6, dword ptr [ebp - 0x34] */
    xm6.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4EBE1: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 4EBE4: movss xmm5, dword ptr [ebp - 0x38] */
    xm5.u[0] = U32((ebp + 0xFFFFFFC8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4EBE9: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 4EBEC: mulss xmm2, dword ptr [ebp - 0x30] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xFFFFFFD0u), 0);
    /* 4EBF1: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* 4EBF6: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EBFB: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 4EBFE: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 4EC01: movss xmm3, dword ptr [ebp - 0x30] */
    xm3.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4EC06: mov dword ptr [ebp - 0x2c], edi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edi);
    /* 4EC09: mulss xmm2, dword ptr [ebp - 0x2c] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xFFFFFFD4u), 0);
    /* 4EC0E: movss dword ptr [ebp - 0x24], xmm2 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm2.u[0];
    /* 4EC13: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 4EC16: movss xmm2, dword ptr [0x3a7d1c] */
    xm2.u[0] = U32(0x003A7D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EC1E: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 4EC21: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4EC25: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 4EC2A: movss xmm3, dword ptr [ebp - 0x2c] */
    xm3.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4EC2F: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 4EC32: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 4EC35: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4EC39: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4EC3E: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 4EC43: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 4EC46: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 4EC49: movss xmm4, dword ptr [ebp - 0x2c] */
    xm4.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4EC4E: mov ecx, 0x49fe90 */
    ecx = 0x49FE90u;
    /* 4EC53: mov eax, ecx */
    eax = ecx;
    /* 4EC55: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EC58: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 4EC5B: mov ebx, 0x49fe98 */
    ebx = 0x49FE98u;
    /* 4EC60: mov eax, 0x4a0e88 */
    eax = 0x4A0E88u;
    /* 4EC65: mov esi, 0x4a0e70 */
    esi = 0x4A0E70u;
    /* 4EC6A: mov dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x0u);
    /* 4EC71: mov dword ptr [ebp - 0x10], 0x4a0e68 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x4A0E68u);
    /* 4EC78: mov dword ptr [ebp + 0xc], 0x4a0e78 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x4A0E78u);
    /* 4EC7F: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 4EC82: mov edi, 0x49fea8 */
    edi = 0x49FEA8u;
    /* 4EC87: mov dword ptr [ebp - 4], 0x49fea0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x49FEA0u);
    /* 4EC8E: mov dword ptr [ebp - 0xc], 0x4a0e80 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x4A0E80u);
    /* 4EC95: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 4EC98: jmp 0x4eca0 */
    goto L_4ECA0;
L_4ECA0: ;
    /* 4ECA0: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ECA4: comiss xmm3, xmm7 */
    lf_comiss(&fl, xm3.f[0], xm7.f[0]);
    /* 4ECA7: jb 0x4ee78 */
    if (CC_B(fl)) goto L_4EE78;
    /* 4ECAD: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4ECB0: cmp ebx, 0x1f7 */
    (void)lf_sub(&fl, ebx, 0x1F7u, 0xFFFFFFFFu, 0x80000000u);
    /* 4ECB6: ja 0x4ef3a */
    if (CC_A(fl)) goto L_4EF3A;
    /* 4ECBC: movss xmm3, dword ptr [edx + 0x10] */
    xm3.u[0] = U32((edx + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ECC1: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4ECC5: movss dword ptr [ebp - 0x38], xmm3 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm3.u[0];
    /* 4ECCA: movss xmm3, dword ptr [edx + 0x14] */
    xm3.u[0] = U32((edx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ECCF: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 4ECD2: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 4ECD6: movss dword ptr [ebp - 0x34], xmm3 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm3.u[0];
    /* 4ECDB: mov dword ptr [ebp - 0x40], ebx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ebx);
    /* 4ECDE: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 4ECE1: movss xmm3, dword ptr [ebp - 0x40] */
    xm3.u[0] = U32((ebp + 0xFFFFFFC0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ECE6: addss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    /* 4ECEA: movss dword ptr [ebp - 0x48], xmm3 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm3.u[0];
    /* 4ECEF: mov dword ptr [ebp - 0x3c], ebx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ebx);
    /* 4ECF2: mov ebx, dword ptr [ebp - 0x48] */
    ebx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 4ECF5: movss xmm3, dword ptr [ebp - 0x3c] */
    xm3.u[0] = U32((ebp + 0xFFFFFFC4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ECFA: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 4ECFC: addss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] + xm6.f[0];
    /* 4ED00: movss dword ptr [ebp - 0x44], xmm3 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm3.u[0];
    /* 4ED05: mov ebx, dword ptr [ebp - 0x44] */
    ebx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 4ED08: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 4ED0B: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 4ED0D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 4ED0F: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 4ED12: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 4ED15: movss xmm3, dword ptr [edx + 8] */
    xm3.u[0] = U32((edx + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED1A: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4ED1E: movss dword ptr [ebp - 0x50], xmm3 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm3.u[0];
    /* 4ED23: movss xmm3, dword ptr [edx + 0xc] */
    xm3.u[0] = U32((edx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED28: mov eax, dword ptr [ebp - 0x50] */
    eax = U32((ebp + 0xFFFFFFB0u), 0);
    /* 4ED2B: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 4ED2F: movss dword ptr [ebp - 0x4c], xmm3 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm3.u[0];
    /* 4ED34: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED38: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 4ED3B: addss xmm3, dword ptr [ebp - 0x58] */
    xm3.f[0] = xm3.f[0] + F32((ebp + 0xFFFFFFA8u), 0);
    /* 4ED40: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 4ED43: movss dword ptr [ebp - 0x60], xmm3 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm3.u[0];
    /* 4ED48: movss xmm3, dword ptr [edi + 4] */
    xm3.u[0] = U32((edi + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED4D: mov ebx, dword ptr [ebp - 0x60] */
    ebx = U32((ebp + 0xFFFFFFA0u), 0);
    /* 4ED50: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* 4ED53: addss xmm3, dword ptr [ebp - 0x54] */
    xm3.f[0] = xm3.f[0] + F32((ebp + 0xFFFFFFACu), 0);
    /* 4ED58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4ED5B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 4ED5D: movss dword ptr [ebp - 0x5c], xmm3 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm3.u[0];
    /* 4ED62: mov ebx, dword ptr [ebp - 0x5c] */
    ebx = U32((ebp + 0xFFFFFFA4u), 0);
    /* 4ED65: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 4ED68: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED6C: addss xmm3, dword ptr [edx + 8] */
    xm3.f[0] = xm3.f[0] + F32((edx + 0x8u), 0);
    /* 4ED71: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 4ED74: movss dword ptr [ebp - 0x68], xmm3 */
    U32((ebp + 0xFFFFFF98u), 0) = xm3.u[0];
    /* 4ED79: movss xmm3, dword ptr [edx + 0xc] */
    xm3.u[0] = U32((edx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED7E: addss xmm3, dword ptr [edx + 4] */
    xm3.f[0] = xm3.f[0] + F32((edx + 0x4u), 0);
    /* 4ED83: mov ebx, dword ptr [ebp - 0x68] */
    ebx = U32((ebp + 0xFFFFFF98u), 0);
    /* 4ED86: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 4ED88: movss dword ptr [ebp - 0x64], xmm3 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm3.u[0];
    /* 4ED8D: mov ebx, dword ptr [ebp - 0x64] */
    ebx = U32((ebp + 0xFFFFFF9Cu), 0);
    /* 4ED90: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 4ED93: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 4ED95: movss xmm3, dword ptr [ecx + 0x14] */
    xm3.u[0] = U32((ecx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ED9A: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 4ED9D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 4ED9F: movss dword ptr [eax + 4], xmm3 */
    U32((eax + 0x4u), 0) = xm3.u[0];
    /* 4EDA4: movss xmm3, dword ptr [esi + 0x14] */
    xm3.u[0] = U32((esi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4EDA9: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 4EDAC: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 4EDAE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 4EDB1: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 4EDB3: movss dword ptr [eax + 4], xmm3 */
    U32((eax + 0x4u), 0) = xm3.u[0];
    /* 4EDB8: movss xmm3, dword ptr [ecx + 0x1c] */
    xm3.u[0] = U32((ecx + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4EDBD: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4EDC0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 4EDC2: mov dword ptr [ecx + 0x20], ebx */
    U32((ecx + 0x20u), 0) = (uint32_t)(ebx);
    /* 4EDC5: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 4EDC8: movss dword ptr [ecx + 0x24], xmm3 */
    U32((ecx + 0x24u), 0) = xm3.u[0];
    /* 4EDCD: movss xmm3, dword ptr [esi + 0x1c] */
    xm3.u[0] = U32((esi + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4EDD2: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 4EDD4: movss dword ptr [esi + 0x24], xmm3 */
    U32((esi + 0x24u), 0) = xm3.u[0];
    /* 4EDD9: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 4EDDC: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 4EDDF: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4EDE2: subss xmm3, dword ptr [ecx + 0xc] */
    xm3.f[0] = xm3.f[0] - F32((ecx + 0xCu), 0);
    /* 4EDE7: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4EDEB: addss xmm3, dword ptr [ebx] */
    xm3.f[0] = xm3.f[0] + F32((ebx), 0);
    /* 4EDEF: movss dword ptr [ebx], xmm3 */
    U32((ebx), 0) = xm3.u[0];
    /* 4EDF3: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4EDF6: subss xmm3, dword ptr [ecx + 0x14] */
    xm3.f[0] = xm3.f[0] - F32((ecx + 0x14u), 0);
    /* 4EDFB: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4EDFF: addss xmm3, dword ptr [eax] */
    xm3.f[0] = xm3.f[0] + F32((eax), 0);
    /* 4EE03: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 4EE07: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 4EE09: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 4EE0B: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 4EE0E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 4EE11: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 4EE14: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4EE17: subss xmm3, dword ptr [ecx + 0x1c] */
    xm3.f[0] = xm3.f[0] - F32((ecx + 0x1Cu), 0);
    /* 4EE1C: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4EE20: addss xmm3, dword ptr [edi] */
    xm3.f[0] = xm3.f[0] + F32((edi), 0);
    /* 4EE24: movss dword ptr [edi], xmm3 */
    U32((edi), 0) = xm3.u[0];
    /* 4EE28: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4EE2B: subss xmm3, dword ptr [ecx + 0x24] */
    xm3.f[0] = xm3.f[0] - F32((ecx + 0x24u), 0);
    /* 4EE30: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4EE34: addss xmm3, dword ptr [ecx + 0x20] */
    xm3.f[0] = xm3.f[0] + F32((ecx + 0x20u), 0);
    /* 4EE39: movss dword ptr [ecx + 0x20], xmm3 */
    U32((ecx + 0x20u), 0) = xm3.u[0];
    /* 4EE3E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 4EE40: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 4EE42: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 4EE45: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 4EE48: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 4EE4B: add dword ptr [ebp - 4], 0x28 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EE4F: add dword ptr [ebp - 8], 0x28 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EE53: add dword ptr [ebp - 0x14], 0x28 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EE57: add dword ptr [ebp - 0xc], 0x28 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EE5B: add dword ptr [ebp + 0xc], 0x28 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EE5F: add dword ptr [ebp - 0x10], 0x28 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x28u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EE63: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4EE66: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EE69: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EE6C: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EE6F: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EE72: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EE75: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
L_4EE78: ;
    /* 4EE78: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 4EE7B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EE7E: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 4EE82: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 4EE85: je 0x4ef43 */
    if (CC_E(fl)) goto L_4EF43;
    /* 4EE8B: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4EE8E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 4EE90: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 4EE92: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4EE95: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 4EE98: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 4EE9B: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 4EE9E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 4EEA0: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 4EEA2: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 4EEA5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 4EEA8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 4EEAB: add dword ptr [ebp - 4], 8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EEAF: add dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EEB3: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 4EEB6: movss xmm3, dword ptr [edx + 0x18] */
    xm3.u[0] = U32((edx + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4EEBB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EEBE: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 4EEC1: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 4EEC4: add dword ptr [ebp - 0xc], 8 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EEC8: add dword ptr [ebp + 0xc], 8 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EECC: add dword ptr [ebp - 0x10], 8 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 4EED0: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4EED3: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EED6: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EED9: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EEDC: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EEDF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4EEE0: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 4EEE3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4EEE5: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 4EEE8: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 4EEEE: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4EEF2: addss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    /* 4EEF6: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 4EEF9: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 4EEFC: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 4EEFF: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 4EF02: mov edx, dword ptr [edx + eax*4 + 0x20] */
    edx = U32((edx + eax * 4 + 0x20u), 0);
    /* 4EF06: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* 4EF0A: cmp word ptr [edx + 0x1c], ax */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 4EF0E: je 0x4ef32 */
    if (CC_E(fl)) goto L_4EF32;
    /* 4EF10: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 4EF15: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 4EF18: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 4EF1B: jmp 0x4ef20 */
    goto L_4EF20;
L_4EF20: ;
    /* 4EF20: cmp edx, dword ptr [ebp - 0x2c] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4EF23: je 0x4ef32 */
    if (CC_E(fl)) goto L_4EF32;
    /* 4EF25: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* 4EF29: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EF2C: cmp word ptr [edx + 0x1c], ax */
    (void)lf_sub(&fl, U16((edx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 4EF30: jne 0x4ef20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EF20; }
L_4EF32: ;
    /* 4EF32: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 4EF35: jmp 0x4eca0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_4ECA0; }
L_4EF3A: ;
    /* 4EF3A: mov eax, ebx */
    eax = ebx;
    /* 4EF3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4EF3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4EF3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4EF3F: mov esp, ebp */
    esp = ebp;
    /* 4EF41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4EF42: ret  */
    goto Lret;
L_4EF43: ;
    /* 4EF43: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4EF46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4EF47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4EF48: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4EF49: mov esp, ebp */
    esp = ebp;
    /* 4EF4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4EF4C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
