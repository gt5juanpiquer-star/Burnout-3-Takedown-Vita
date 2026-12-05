/* 0x001A0AF0 — elevado automáticamente de 487 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001A0750` identifies the formerly unknown third source pointer as one || descriptor row carries `FUN_001A0750`'s 0x12-byte branch row (four target */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001A0AF0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1A0AF0: ;
    /* 1A0AF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0AF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0AF2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0AF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0AF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0AF5: mov edi, eax */
    edi = eax;
    /* 1A0AF7: mov al, byte ptr [edi + 0x41] */
    SET_LO8(eax, U8((edi + 0x41u), 0));
    /* 1A0AFA: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1A0AFC: jne 0x1a0b02 */
    if (CC_NE(fl)) goto L_1A0B02;
    /* 1A0AFE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B00: jmp 0x1a0b0e */
    goto L_1A0B0E;
L_1A0B02: ;
    /* 1A0B02: movzx esi, al */
    esi = LO8(eax);
    /* 1A0B05: imul esi, esi, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A0B08: add esi, 0x60efdc */
    esi = lf_add(&fl, esi, 0x60EFDCu, 0xFFFFFFFFu, 0x80000000u);
L_1A0B0E: ;
    /* 1A0B0E: fld dword ptr [edi + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x30u), 0)));
    /* 1A0B11: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1A0B16: mov ebp, eax */
    ebp = eax;
    /* 1A0B18: mov al, byte ptr [esp + 0x28] */
    SET_LO8(eax, P_U8((esp + 0x28u), 0));
    /* 1A0B1C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A0B1E: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1A0B22: je 0x1a0b29 */
    if (CC_E(fl)) goto L_1A0B29;
    /* 1A0B24: lea ecx, [ebp + 1] */
    ecx = (ebp + 0x1u);
    /* 1A0B27: jmp 0x1a0b35 */
    goto L_1A0B35;
L_1A0B29: ;
    /* 1A0B29: cmp byte ptr [edi + 0x48], 1 */
    (void)lf_sub(&fl, U8((edi + 0x48u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1A0B2D: lea ecx, [ebp + 1] */
    ecx = (ebp + 0x1u);
    /* 1A0B30: ja 0x1a0b35 */
    if (CC_A(fl)) goto L_1A0B35;
    /* 1A0B32: lea ecx, [ebp + 3] */
    ecx = (ebp + 0x3u);
L_1A0B35: ;
    /* 1A0B35: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1A0B37: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 1A0B3A: movzx edx, cx */
    edx = LO16(ecx);
    /* 1A0B3D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B3F: jl 0x1a0b46 */
    if (CC_L(fl)) goto L_1A0B46;
    /* 1A0B41: mov cx, bx */
    SET_LO16(ecx, LO16(ebx));
    /* 1A0B44: dec cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_dec(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_1A0B46: ;
    /* 1A0B46: mov dl, byte ptr [esp + 0x24] */
    SET_LO8(edx, P_U8((esp + 0x24u), 0));
    /* 1A0B4A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1A0B4C: je 0x1a0b5b */
    if (CC_E(fl)) goto L_1A0B5B;
    /* 1A0B4E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B50: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A0B52: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1A0B55: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A0B56: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B59: jmp 0x1a0b66 */
    goto L_1A0B66;
L_1A0B5B: ;
    /* 1A0B5B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A0B5F: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1A0B62: lea edx, [edx + edx + 1] */
    edx = (edx + edx + 0x1u);
L_1A0B66: ;
    /* 1A0B66: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1A0B69: movzx eax, bp */
    eax = LO16(ebp);
    /* 1A0B6C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B6E: mov edi, edx */
    edi = edx;
    /* 1A0B70: jl 0x1a0c0b */
    if (CC_L(fl)) goto L_1A0C0B;
    /* 1A0B76: mov ebp, dword ptr [esi + 8] */
    ebp = U32((esi + 0x8u), 0);
    /* 1A0B79: lea eax, [ecx + ecx*8] */
    eax = (ecx + ecx * 8);
    /* 1A0B7C: lea esi, [ebp + eax*2] */
    esi = (ebp + eax * 2);
L_1A0B80: ;
    /* 1A0B80: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 1A0B83: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B85: movzx edx, cx */
    edx = LO16(ecx);
    /* 1A0B88: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 1A0B8B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B8D: jge 0x1a0bfa */
    if (CC_GE(fl)) goto L_1A0BFA;
    /* 1A0B8F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0B91: jl 0x1a0bfa */
    if (CC_L(fl)) goto L_1A0BFA;
    /* 1A0B93: lea edx, [edx + edx*8] */
    edx = (edx + edx * 8);
    /* 1A0B96: lea edx, [ebp + edx*2] */
    edx = (ebp + edx * 2);
    /* 1A0B9A: cmp byte ptr [edx + edi + 0xc], 0xff */
    (void)lf_sub(&fl, U8((edx + edi + 0xCu), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1A0B9F: je 0x1a0bfa */
    if (CC_E(fl)) goto L_1A0BFA;
    /* 1A0BA1: mov dl, byte ptr [esp + 0x28] */
    SET_LO8(edx, P_U8((esp + 0x28u), 0));
    /* 1A0BA5: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1A0BA7: mov dl, byte ptr [esi + edi + 0xc] */
    SET_LO8(edx, U8((esi + edi + 0xCu), 0));
    /* 1A0BAB: je 0x1a0bf5 */
    if (CC_E(fl)) goto L_1A0BF5;
    /* 1A0BAD: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1A0BB0: je 0x1a0bfa */
    if (CC_E(fl)) goto L_1A0BFA;
    /* 1A0BB2: mov si, word ptr [esi + edi*2] */
    SET_LO16(esi, U16((esi + edi * 2), 0));
    /* 1A0BB6: movzx eax, dl */
    eax = LO8(edx);
    /* 1A0BB9: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1A0BBD: imul eax, eax, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A0BC0: add eax, 0x60efdc */
    eax = lf_add(&fl, eax, 0x60EFDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0BC5: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 1A0BC8: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1A0BCA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A0BCE: jne 0x1a0c15 */
    if (CC_NE(fl)) goto L_1A0C15;
    /* 1A0BD0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A0BD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0BD4: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1A0BD8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0BD9: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1A0BDD: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1A0BE1: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 1A0BE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0BEA: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1A0BEE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A0BF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0BF1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A0BF2: ret 0x14 */
    goto Lret;
L_1A0BF5: ;
    /* 1A0BF5: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1A0BF8: jne 0x1a0c3e */
    if (CC_NE(fl)) goto L_1A0C3E;
L_1A0BFA: ;
    /* 1A0BFA: movzx eax, word ptr [esp + 0x10] */
    eax = P_U16((esp + 0x10u), 0);
    /* 1A0BFF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A0C00: sub esi, 0x12 */
    esi = lf_sub(&fl, esi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0C03: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0C05: jge 0x1a0b80 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1A0B80; }
L_1A0C0B: ;
    /* 1A0C0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0C0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0C0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0C0E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1A0C10: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0C11: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A0C12: ret 0x14 */
    goto Lret;
L_1A0C15: ;
    /* 1A0C15: movzx edx, si */
    edx = LO16(esi);
    /* 1A0C18: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0C19: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1A0C1D: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* 1A0C25: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1A0C29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0C2A: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1A0C2E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1A0C32: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0C33: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1A0C37: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A0C39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0C3A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A0C3B: ret 0x14 */
    goto Lret;
L_1A0C3E: ;
    /* 1A0C3E: mov si, word ptr [esi + edi*2] */
    SET_LO16(esi, U16((esi + edi * 2), 0));
    /* 1A0C42: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1A0C46: movzx edx, dl */
    edx = LO8(edx);
    /* 1A0C49: imul edx, edx, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A0C4C: add edx, 0x60efdc */
    edx = lf_add(&fl, edx, 0x60EFDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0C52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A0C54: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 1A0C56: je 0x1a0cb2 */
    if (CC_E(fl)) goto L_1A0CB2;
    /* 1A0C58: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1A0C5C: mov edx, ecx */
    edx = ecx;
    /* 1A0C5E: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0C60: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A0C61: cmp dx, 4 */
    (void)lf_sub(&fl, LO16(edx), 0x4u, 0xFFFFu, 0x8000u);
    /* 1A0C65: jbe 0x1a0c6c */
    if (CC_BE(fl)) goto L_1A0C6C;
    /* 1A0C67: mov edx, 4 */
    edx = 0x4u;
L_1A0C6C: ;
    /* 1A0C6C: movzx eax, dx */
    eax = LO16(edx);
    /* 1A0C6F: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0C71: cmp si, dx */
    (void)lf_sub(&fl, LO16(esi), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1A0C74: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1A0C78: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1A0C7C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1A0C80: jbe 0x1a0c9d */
    if (CC_BE(fl)) goto L_1A0C9D;
    /* 1A0C82: movzx edx, si */
    edx = LO16(esi);
    /* 1A0C85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0C86: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0C88: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1A0C8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0C8D: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1A0C91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0C92: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1A0C96: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A0C98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0C99: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A0C9A: ret 0x14 */
    goto Lret;
L_1A0C9D: ;
    /* 1A0C9D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1A0CA1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A0CA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0CA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0CA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0CA7: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1A0CAB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A0CAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0CAE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A0CAF: ret 0x14 */
    goto Lret;
L_1A0CB2: ;
    /* 1A0CB2: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1A0CB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0CB7: movzx eax, si */
    eax = LO16(esi);
    /* 1A0CBA: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1A0CBE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1A0CC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0CC3: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1A0CC7: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1A0CCB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0CCC: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1A0CD0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1A0CD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0CD3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A0CD4: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
