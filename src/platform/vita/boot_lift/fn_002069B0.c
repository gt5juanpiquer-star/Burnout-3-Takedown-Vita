/* 0x002069B0 — elevado automáticamente de 460 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002069B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5385);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2069B0: ;
    /* 2069B0: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2069B3: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 2069B7: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2069BA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2069BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2069BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2069BE: mov ebp, eax */
    ebp = eax;
    /* 2069C0: and ebp, 0xff0000 */
    ebp = lf_logic(&fl, ebp & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069C6: mov edx, eax */
    edx = eax;
    /* 2069C8: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069CB: or ebp, edx */
    ebp = lf_logic(&fl, ebp | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2069CD: mov edx, eax */
    edx = eax;
    /* 2069CF: and edx, 0xff00 */
    edx = lf_logic(&fl, edx & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069D5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069D8: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2069DA: shr ebp, 8 */
    ebp = lf_shr(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069DD: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069E0: or ebp, edx */
    ebp = lf_logic(&fl, ebp | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2069E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2069E3: sub ebp, 2 */
    ebp = lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2069E7: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 2069EB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2069ED: lea edi, [ecx + 0x1c] */
    edi = (ecx + 0x1Cu);
L_2069F0: ;
    /* 2069F0: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 2069F3: movzx dx, ah */
    SET_LO16(edx, HI8(eax));
    /* 2069F7: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 2069F9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2069FA: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069FD: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A00: mov word ptr [esp + esi*2 + 0x1a], dx */
    U16((esp + esi * 2 + 0x1Au), 0) = (uint16_t)(LO16(edx));
    /* 206A05: jb 0x2069f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2069F0; }
    /* 206A07: mov ax, word ptr [ecx + 0x40] */
    SET_LO16(eax, U16((ecx + 0x40u), 0));
    /* 206A0B: mov cx, word ptr [ecx + 0x42] */
    SET_LO16(ecx, U16((ecx + 0x42u), 0));
    /* 206A0F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A11: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 206A13: movzx edi, ax */
    edi = LO16(eax);
    /* 206A16: movzx esi, cx */
    esi = LO16(ecx);
    /* 206A19: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 206A1C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A1E: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 206A20: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A23: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206A25: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
    /* 206A29: shr esi, 8 */
    esi = lf_shr(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A2C: lea ecx, [ebp + 0xd] */
    ecx = (ebp + 0xDu);
    /* 206A2F: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* 206A33: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 206A36: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206A38: mov eax, 0x24924925 */
    eax = 0x24924925u;
    /* 206A3D: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 206A3F: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A41: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A43: mov word ptr [ebp], di */
    U16((ebp), 0) = (uint16_t)(LO16(edi));
    /* 206A47: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A4A: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A4C: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A4F: mov word ptr [ebp], si */
    U16((ebp), 0) = (uint16_t)(LO16(esi));
    /* 206A53: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A56: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A58: jbe 0x206b74 */
    if (CC_BE(fl)) goto L_206B74;
    /* 206A5E: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_206A62: ;
    /* 206A62: movzx eax, byte ptr [ebx] */
    eax = U8((ebx), 0);
    /* 206A65: mov edx, eax */
    edx = eax;
    /* 206A67: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 206A6A: mov cx, word ptr [esp + edx*4 + 0x1c] */
    SET_LO16(ecx, U16((esp + edx * 4 + 0x1Cu), 0));
    /* 206A6F: mov dx, word ptr [esp + edx*4 + 0x1e] */
    SET_LO16(edx, U16((esp + edx * 4 + 0x1Eu), 0));
    /* 206A74: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 206A77: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 206A7B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206A7F: mov word ptr [esp + 0x14], dx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(edx));
    /* 206A84: mov edx, 0xe */
    edx = 0xEu;
    /* 206A89: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206A8A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A8C: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 206A90: jae 0x206a98 */
    if (CC_AE(fl)) goto L_206A98;
    /* 206A92: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 206A96: mov edx, eax */
    edx = eax;
L_206A98: ;
    /* 206A98: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A9A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206A9C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206AA0: mov dword ptr [esp + 0x40], 0 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x0u);
    /* 206AA8: jbe 0x206b6a */
    if (CC_BE(fl)) goto L_206B6A;
    /* 206AAE: movsx edx, cx */
    edx = SX16(LO16(ecx));
L_206AB1: ;
    /* 206AB1: test byte ptr [esp + 0x40], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x40u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 206AB6: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 206ABA: jne 0x206b09 */
    if (CC_NE(fl)) goto L_206B09;
    /* 206ABC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206ABE: mov ah, byte ptr [ebx] */
    SET_HI8(eax, U8((ebx), 0));
    /* 206AC0: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 206AC3: sar eax, 0xc */
    eax = lf_sar(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 206AC6: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 206AC8: movsx ecx, word ptr [esp + 0x14] */
    ecx = SX16(P_U16((esp + 0x14u), 0));
    /* 206ACD: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 206AD0: sar ecx, 0xb */
    ecx = lf_sar(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 206AD3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206AD5: mov ecx, edx */
    ecx = edx;
    /* 206AD7: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 206ADA: sar ecx, 0xb */
    ecx = lf_sar(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 206ADD: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206ADF: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 206AE4: jle 0x206af4 */
    if (CC_LE(fl)) goto L_206AF4;
    /* 206AE6: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 206AEB: mov word ptr [ebp], ax */
    U16((ebp), 0) = (uint16_t)(LO16(eax));
    /* 206AEF: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206AF2: jmp 0x206b51 */
    goto L_206B51;
L_206AF4: ;
    /* 206AF4: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 206AF9: jge 0x206b00 */
    if (CC_GE(fl)) goto L_206B00;
    /* 206AFB: mov eax, 0xffff8000 */
    eax = 0xFFFF8000u;
L_206B00: ;
    /* 206B00: mov word ptr [ebp], ax */
    U16((ebp), 0) = (uint16_t)(LO16(eax));
    /* 206B04: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206B07: jmp 0x206b51 */
    goto L_206B51;
L_206B09: ;
    /* 206B09: movzx ax, byte ptr [ebx] */
    SET_LO16(eax, U8((ebx), 0));
    /* 206B0D: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B10: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 206B13: sar eax, 0xc */
    eax = lf_sar(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B16: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 206B18: movsx ecx, word ptr [esp + 0x14] */
    ecx = SX16(P_U16((esp + 0x14u), 0));
    /* 206B1D: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 206B20: sar ecx, 0xb */
    ecx = lf_sar(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B23: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206B25: mov ecx, edx */
    ecx = edx;
    /* 206B27: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 206B2A: sar ecx, 0xb */
    ecx = lf_sar(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B2D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206B2F: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B34: jle 0x206b3d */
    if (CC_LE(fl)) goto L_206B3D;
    /* 206B36: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 206B3B: jmp 0x206b49 */
    goto L_206B49;
L_206B3D: ;
    /* 206B3D: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 206B42: jge 0x206b49 */
    if (CC_GE(fl)) goto L_206B49;
    /* 206B44: mov eax, 0xffff8000 */
    eax = 0xFFFF8000u;
L_206B49: ;
    /* 206B49: mov word ptr [ebp], ax */
    U16((ebp), 0) = (uint16_t)(LO16(eax));
    /* 206B4D: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206B50: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_206B51: ;
    /* 206B51: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 206B55: mov edi, esi */
    edi = esi;
    /* 206B57: mov esi, eax */
    esi = eax;
    /* 206B59: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 206B5D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206B5E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206B60: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 206B64: jb 0x206ab1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_206AB1; }
L_206B6A: ;
    /* 206B6A: dec dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 206B6E: jne 0x206a62 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_206A62; }
L_206B74: ;
    /* 206B74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 206B75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 206B76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 206B77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 206B78: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B7B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
