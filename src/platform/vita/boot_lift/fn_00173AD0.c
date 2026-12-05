/* 0x00173AD0 — elevado automáticamente de 844 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00173AD0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3506);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_173AD0: ;
    /* 173AD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173AD1: mov ebp, esp */
    ebp = esp;
    /* 173AD3: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 173AD6: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 173AD9: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 173ADB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173ADC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173ADD: movzx eax, ax */
    eax = LO16(eax);
    /* 173AE0: mov bx, word ptr [ecx + eax*4 + 2] */
    SET_LO16(ebx, U16((ecx + eax * 4 + 0x2u), 0));
    /* 173AE5: mov dx, word ptr [ecx + eax*4 + 4] */
    SET_LO16(edx, U16((ecx + eax * 4 + 0x4u), 0));
    /* 173AEA: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 173AED: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 173AF3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173AF4: mov di, word ptr [eax] */
    SET_LO16(edi, U16((eax), 0));
    /* 173AF7: mov ax, word ptr [eax + 6] */
    SET_LO16(eax, U16((eax + 0x6u), 0));
    /* 173AFB: movzx esi, di */
    esi = LO16(edi);
    /* 173AFE: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173B01: movss xmm0, dword ptr [esi + ecx] */
    xm0.u[0] = U32((esi + ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173B06: movss xmm1, dword ptr [esi + ecx + 8] */
    xm1.u[0] = U32((esi + ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173B0C: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 173B0E: movzx esi, bx */
    esi = LO16(ebx);
    /* 173B11: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173B14: movss xmm6, dword ptr [esi + ecx] */
    xm6.u[0] = U32((esi + ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173B19: movss xmm7, dword ptr [esi + ecx + 8] */
    xm7.u[0] = U32((esi + ecx + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 173B1F: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 173B21: movzx esi, dx */
    esi = LO16(edx);
    /* 173B24: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173B27: movss xmm2, dword ptr [esi + ecx] */
    xm2.u[0] = U32((esi + ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 173B2C: movss xmm3, dword ptr [esi + ecx + 8] */
    xm3.u[0] = U32((esi + ecx + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 173B32: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 173B34: movzx esi, ax */
    esi = LO16(eax);
    /* 173B37: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 173B3A: movss xmm4, dword ptr [ecx + esi] */
    xm4.u[0] = U32((ecx + esi), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173B3F: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 173B41: cmp dx, ax */
    (void)lf_sub(&fl, LO16(edx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 173B44: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* 173B49: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173B4E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 173B51: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 173B56: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* 173B5B: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173B5F: movss dword ptr [ebp - 0x20], xmm6 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm6.u[0];
    /* 173B64: movss dword ptr [ebp - 0x1c], xmm7 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm7.u[0];
    /* 173B69: jne 0x173c07 */
    if (CC_NE(fl)) goto L_173C07;
    /* 173B6F: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 173B73: movss dword ptr [ebp - 0x20], xmm4 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm4.u[0];
    /* 173B78: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 173B7B: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* 173B7F: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* 173B84: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 173B87: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* 173B8B: movss dword ptr [ebp - 0x20], xmm6 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm6.u[0];
    /* 173B90: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 173B93: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 173B97: movss dword ptr [ebp - 0x1c], xmm7 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm7.u[0];
    /* 173B9C: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 173B9F: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 173BA2: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 173BA6: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 173BAA: movss dword ptr [ebp - 0x20], xmm2 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm2.u[0];
    /* 173BAF: movss dword ptr [ebp - 0x1c], xmm3 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm3.u[0];
L_173BB4: ;
    /* 173BB4: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 173BB7: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173BBC: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 173BBF: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 173BC2: movss xmm2, dword ptr [ebp - 0x10] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 173BC7: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 173BCA: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 173BCD: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173BD2: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 173BD5: mulss xmm3, dword ptr [ebp - 8] */
    xm3.f[0] = xm3.f[0] * F32((ebp + 0xFFFFFFF8u), 0);
    /* 173BDA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 173BDE: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 173BE2: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 173BE5: movss xmm3, dword ptr [ebp - 0x14] */
    xm3.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 173BEA: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 173BED: mulss xmm1, dword ptr [ebp - 0x18] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0xFFFFFFE8u), 0);
    /* 173BF2: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 173BF6: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 173BFA: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 173BFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173BFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173C00: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173C01: mov esp, ebp */
    esp = ebp;
    /* 173C03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 173C04: ret 4 */
    goto Lret;
L_173C07: ;
    /* 173C07: cmp di, bx */
    (void)lf_sub(&fl, LO16(edi), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 173C0A: jne 0x173c60 */
    if (CC_NE(fl)) goto L_173C60;
    /* 173C0C: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 173C10: movss dword ptr [ebp - 0x20], xmm4 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm4.u[0];
    /* 173C15: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 173C18: movss xmm4, dword ptr [ebp - 0x18] */
    xm4.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173C1D: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 173C21: movss dword ptr [ebp - 0x20], xmm4 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm4.u[0];
    /* 173C26: movss xmm4, dword ptr [ebp - 0x14] */
    xm4.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173C2B: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 173C2E: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 173C32: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* 173C37: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 173C3A: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 173C3E: movss dword ptr [ebp - 0x1c], xmm4 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm4.u[0];
    /* 173C43: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 173C46: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 173C49: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 173C4D: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 173C51: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 173C56: movss dword ptr [ebp - 0x1c], xmm1 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm1.u[0];
    /* 173C5B: jmp 0x173bb4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_173BB4; }
L_173C60: ;
    /* 173C60: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 173C63: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 173C67: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 173C6A: subss xmm6, dword ptr [ebp - 0x1c] */
    xm6.f[0] = xm6.f[0] - F32((ebp + 0xFFFFFFE4u), 0);
    /* 173C6F: movss dword ptr [ebp - 0xc], xmm6 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm6.u[0];
    /* 173C74: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 173C77: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* 173C7C: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 173C7F: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 173C82: movss xmm6, dword ptr [ebp - 8] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173C87: subss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] - xm2.f[0];
    /* 173C8B: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* 173C90: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 173C93: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 173C97: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 173C9A: movss xmm6, dword ptr [ebp - 4] */
    xm6.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173C9F: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* 173CA3: movss dword ptr [ebp - 0xc], xmm6 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm6.u[0];
    /* 173CA8: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 173CAB: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 173CAE: movss xmm6, dword ptr [ebp - 8] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173CB3: addss xmm6, dword ptr [ebp - 0x18] */
    xm6.f[0] = xm6.f[0] + F32((ebp + 0xFFFFFFE8u), 0);
    /* 173CB8: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* 173CBD: movss xmm4, dword ptr [ebp - 0x20] */
    xm4.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173CC2: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 173CC6: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* 173CCB: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 173CCE: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 173CD1: movss xmm6, dword ptr [ebp - 4] */
    xm6.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173CD6: addss xmm6, dword ptr [ebp - 0x14] */
    xm6.f[0] = xm6.f[0] + F32((ebp + 0xFFFFFFECu), 0);
    /* 173CDB: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 173CDE: movss dword ptr [ebp - 0x28], xmm4 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm4.u[0];
    /* 173CE3: movss xmm4, dword ptr [ebp - 0x1c] */
    xm4.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173CE8: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 173CEC: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 173CF0: movss dword ptr [ebp - 0xc], xmm6 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm6.u[0];
    /* 173CF5: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 173CF8: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* 173CFC: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 173D00: movss dword ptr [ebp - 0x24], xmm4 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm4.u[0];
    /* 173D05: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 173D08: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 173D0B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 173D0E: movss xmm6, dword ptr [ebp - 8] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173D13: movss dword ptr [ebp - 0x14], xmm5 */
    U32((ebp + 0xFFFFFFECu), 0) = xm5.u[0];
    /* 173D18: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 173D1B: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 173D1E: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 173D21: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 173D26: movss xmm3, dword ptr [ebp - 4] */
    xm3.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 173D2B: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* 173D30: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 173D33: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 173D36: movss xmm7, dword ptr [ebp - 0x18] */
    xm7.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 173D3B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 173D3E: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 173D41: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 173D44: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 173D47: movss xmm4, dword ptr [ebp - 0x1c] */
    xm4.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 173D4C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 173D4F: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 173D53: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 173D56: movss xmm5, dword ptr [ebp - 0x20] */
    xm5.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 173D5B: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 173D5F: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 173D63: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173D68: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 173D6B: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 173D6F: movss xmm6, dword ptr [ebp - 0x10] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 173D74: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 173D78: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 173D7C: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 173D80: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 173D84: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 173D87: movss xmm3, dword ptr [ebp - 0x14] */
    xm3.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 173D8C: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 173D8F: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 173D93: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 173D97: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 173D9B: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 173D9F: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 173DA3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 173DA6: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 173DA9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 173DAC: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 173DB0: mulss xmm4, dword ptr [0x3b1a50] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A50u, 0);
    /* 173DB8: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 173DBC: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 173DC0: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 173DC5: sqrtss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = sse_sqrt(F32((ebp + 0x8u), 0));
    /* 173DCA: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 173DCF: movss dword ptr [ebp + 8], xmm2 */
    U32((ebp + 0x8u), 0) = xm2.u[0];
    /* 173DD4: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 173DD7: fabs  */
    fp[0] = fabs(fp[0]);
    /* 173DD9: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 173DDC: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173DE4: comiss xmm0, dword ptr [ebp + 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x8u), 0));
    /* 173DE8: jbe 0x173dfe */
    if (CC_BE(fl)) goto L_173DFE;
    /* 173DEA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 173DED: divss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] / xm1.f[0];
    /* 173DF1: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 173DF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173DF6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173DF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173DF8: mov esp, ebp */
    esp = ebp;
    /* 173DFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 173DFB: ret 4 */
    goto Lret;
L_173DFE: ;
    /* 173DFE: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173E03: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 173E0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173E0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173E0D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 173E11: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 173E15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173E16: mov esp, ebp */
    esp = ebp;
    /* 173E18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 173E19: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
