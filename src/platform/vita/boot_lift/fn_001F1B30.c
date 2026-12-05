/* 0x001F1B30 — elevado automáticamente de 600 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F1B30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4863);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1F1B30: ;
    /* 1F1B30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1B31: mov ebp, esp */
    ebp = esp;
    /* 1F1B33: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1B36: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1F1B39: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1B3A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1B3D: ja 0x1f1d82 */
    if (CC_A(fl)) goto L_1F1D82;
    /* 1F1B43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1B44: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1B45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1B46: jmp dword ptr [eax*4 + 0x1f1d9c] */
    switch (eax) {
    case 0: goto L_1F1B4D;
    case 1: goto L_1F1BBD;
    case 2: goto L_1F1C24;
    case 3: goto L_1F1C93;
    case 4: goto L_1F1D21;
    default: goto Lret;
    }
L_1F1B4D: ;
    /* 1F1B4D: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 1F1B50: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1B52: jle 0x1f1d7f */
    if (CC_LE(fl)) goto L_1F1D7F;
    /* 1F1B58: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F1B5B: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1F1B5E: movss xmm0, dword ptr [0x3b1a84] */
    xm0.u[0] = U32(0x003B1A84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1B66: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1F1B69: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1B6C: lea esp, [esp] */
    esp = (esp);
L_1F1B70: ;
    /* 1F1B70: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1B74: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1B78: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 1F1B7D: cvttss2si eax, dword ptr [ebp - 4] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFFCu), 0));
    /* 1F1B82: mov byte ptr [ecx - 2], al */
    U8((ecx + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* 1F1B85: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1B8A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1B8E: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 1F1B93: cvttss2si eax, dword ptr [ebp - 8] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF8u), 0));
    /* 1F1B98: mov byte ptr [ecx - 1], al */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 1F1B9B: movss xmm1, dword ptr [edx + 8] */
    xm1.u[0] = U32((edx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1BA0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1BA4: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* 1F1BA9: cvttss2si eax, dword ptr [ebp - 0xc] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF4u), 0));
    /* 1F1BAE: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1F1BB0: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1BB3: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1BB5: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1BB6: jne 0x1f1b70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1B70; }
    /* 1F1BB8: jmp 0x1f1d7f */
    goto L_1F1D7F;
L_1F1BBD: ;
    /* 1F1BBD: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 1F1BC0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1BC2: jle 0x1f1d7f */
    if (CC_LE(fl)) goto L_1F1D7F;
    /* 1F1BC8: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F1BCB: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1F1BCE: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1F1BD1: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1BD4: jmp 0x1f1be0 */
    goto L_1F1BE0;
L_1F1BE0: ;
    /* 1F1BE0: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1BE4: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 1F1BE9: cvttss2si eax, dword ptr [ebp - 0xc] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF4u), 0));
    /* 1F1BEE: mov word ptr [ecx - 4], ax */
    U16((ecx + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 1F1BF2: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1BF7: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1F1BFC: cvttss2si eax, dword ptr [ebp - 8] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF8u), 0));
    /* 1F1C01: mov word ptr [ecx - 2], ax */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
    /* 1F1C05: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1C0A: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1F1C0F: cvttss2si eax, dword ptr [ebp - 4] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFFCu), 0));
    /* 1F1C14: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 1F1C17: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1C1A: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1C1C: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1C1D: jne 0x1f1be0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1BE0; }
    /* 1F1C1F: jmp 0x1f1d7f */
    goto L_1F1D7F;
L_1F1C24: ;
    /* 1F1C24: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 1F1C27: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1C29: jle 0x1f1d7f */
    if (CC_LE(fl)) goto L_1F1D7F;
    /* 1F1C2F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F1C32: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1F1C35: movss xmm0, dword ptr [0x3b1c08] */
    xm0.u[0] = U32(0x003B1C08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1C3D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1F1C40: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F1C43: ;
    /* 1F1C43: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1C47: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1C4B: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* 1F1C50: cvttss2si eax, dword ptr [ebp - 0xc] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF4u), 0));
    /* 1F1C55: mov word ptr [ecx - 4], ax */
    U16((ecx + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 1F1C59: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1C5E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1C62: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 1F1C67: cvttss2si eax, dword ptr [ebp - 8] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF8u), 0));
    /* 1F1C6C: mov word ptr [ecx - 2], ax */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
    /* 1F1C70: movss xmm1, dword ptr [edx + 8] */
    xm1.u[0] = U32((edx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1C75: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1C79: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 1F1C7E: cvttss2si eax, dword ptr [ebp - 4] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFFCu), 0));
    /* 1F1C83: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 1F1C86: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1C89: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1C8B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1C8C: jne 0x1f1c43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1C43; }
    /* 1F1C8E: jmp 0x1f1d7f */
    goto L_1F1D7F;
L_1F1C93: ;
    /* 1F1C93: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1F1C96: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1C98: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1F1C9B: jle 0x1f1d7f */
    if (CC_LE(fl)) goto L_1F1D7F;
    /* 1F1CA1: movss xmm0, dword ptr [0x3b1e10] */
    xm0.u[0] = U32(0x003B1E10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1CA9: movss xmm1, dword ptr [0x3b1e08] */
    xm1.u[0] = U32(0x003B1E08u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F1CB1: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1F1CB4: jmp 0x1f1cc0 */
    goto L_1F1CC0;
L_1F1CC0: ;
    /* 1F1CC0: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F1CC4: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F1CC8: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* 1F1CCD: cvttss2si eax, dword ptr [ebp - 0xc] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF4u), 0));
    /* 1F1CD2: movss xmm2, dword ptr [esi + 4] */
    xm2.u[0] = U32((esi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F1CD7: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F1CDB: mov edx, eax */
    edx = eax;
    /* 1F1CDD: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* 1F1CE2: cvttss2si eax, dword ptr [ebp - 8] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFF8u), 0));
    /* 1F1CE7: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F1CEC: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1F1CF0: mov ecx, eax */
    ecx = eax;
    /* 1F1CF2: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 1F1CF7: cvttss2si eax, dword ptr [ebp - 4] */
    eax = (uint32_t)x86_cvtt(F32((ebp + 0xFFFFFFFCu), 0));
    /* 1F1CFC: and ecx, 0x7ff */
    ecx = lf_logic(&fl, ecx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D02: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D05: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D07: shl ecx, 0xb */
    ecx = lf_shl(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D0A: and edx, 0x7ff */
    edx = lf_logic(&fl, edx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D10: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D12: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1F1D14: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1F1D17: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D1A: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D1C: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1D1D: jne 0x1f1cc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1CC0; }
    /* 1F1D1F: jmp 0x1f1d7f */
    goto L_1F1D7F;
L_1F1D21: ;
    /* 1F1D21: cmp dword ptr [ebp + 0x18], 0xc */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D25: jne 0x1f1d53 */
    if (CC_NE(fl)) goto L_1F1D53;
    /* 1F1D27: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1F1D2A: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F1D2D: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1F1D30: mov ecx, eax */
    ecx = eax;
    /* 1F1D32: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1F1D35: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1F1D37: ;
    /* 1F1D37: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 1F1D3A: movntq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 1F1D3D: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D40: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D43: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1D44: jne 0x1f1d37 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1D37; }
    /* 1F1D46: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D49: je 0x1f1d4f */
    if (CC_E(fl)) goto L_1F1D4F;
    /* 1F1D4B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F1D4D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_1F1D4F: ;
    /* 1F1D4F: emms  */
    /* 1F1D51: jmp 0x1f1d7f */
    goto L_1F1D7F;
L_1F1D53: ;
    /* 1F1D53: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1F1D56: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D58: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1F1D5B: jle 0x1f1d7f */
    if (CC_LE(fl)) goto L_1F1D7F;
    /* 1F1D5D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
L_1F1D60: ;
    /* 1F1D60: mov esi, ecx */
    esi = ecx;
    /* 1F1D62: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1F1D64: mov edi, eax */
    edi = eax;
    /* 1F1D66: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1F1D68: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1F1D6B: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1F1D6E: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1F1D71: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 1F1D74: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1F1D77: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D7A: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D7C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1D7D: jne 0x1f1d60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F1D60; }
L_1F1D7F: ;
    /* 1F1D7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F1D80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F1D81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1F1D82: ;
    /* 1F1D82: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1F1D85: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1D88: jne 0x1f1d8e */
    if (CC_NE(fl)) goto L_1F1D8E;
    /* 1F1D8A: mov esp, ebp */
    esp = ebp;
    /* 1F1D8C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F1D8D: ret  */
    goto Lret;
L_1F1D8E: ;
    /* 1F1D8E: mov eax, dword ptr [eax*4 + 0x36db7c] */
    eax = U32((eax * 4 + 0x36DB7Cu), 0);
    /* 1F1D95: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F1D98: mov esp, ebp */
    esp = ebp;
    /* 1F1D9A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F1D9B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
