/* 0x00304ABD — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00304ABD(uint32_t a_s0)
{
    XB_COV(7505);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_304ABD: ;
    /* 304ABD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304ABE: mov ebp, esp */
    ebp = esp;
    /* 304AC0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 304AC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304AC4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304AC5: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 304AC8: mov cx, word ptr [esi + 0x31c] */
    SET_LO16(ecx, U16((esi + 0x31Cu), 0));
    /* 304ACF: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 304AD3: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 304AD6: mov edx, ecx */
    edx = ecx;
    /* 304AD8: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304ADB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304ADC: mov edi, dword ptr [esi + 0x3b4] */
    edi = U32((esi + 0x3B4u), 0);
    /* 304AE2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 304AE4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 304AE6: lea edx, [edi + edx*2] */
    edx = (edi + edx * 2);
    /* 304AE9: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 304AEC: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 304AEF: jle 0x304c92 */
    if (CC_LE(fl)) goto L_304C92;
    /* 304AF5: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 304AF8: shr dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 304AFC: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_304AFF: ;
    /* 304AFF: mov ecx, dword ptr [esi + 0x3a0] */
    ecx = U32((esi + 0x3A0u), 0);
    /* 304B05: fldz  */
    fp[0] = x87_r24(0.0);
    /* 304B07: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 304B0A: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304B0D: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304B0F: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 304B11: mov eax, dword ptr [esi + 0x350] */
    eax = U32((esi + 0x350u), 0);
    /* 304B17: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304B1B: mov edx, dword ptr [esi + 0x3a8] */
    edx = U32((esi + 0x3A8u), 0);
    /* 304B21: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 304B24: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 304B27: mov dword ptr [ecx + 0x14], ebx */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebx);
    /* 304B2A: mov dword ptr [ecx + 0x18], ebx */
    U32((ecx + 0x18u), 0) = (uint32_t)(ebx);
    /* 304B2D: mov dword ptr [ecx + 0x1c], ebx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 304B30: mov eax, dword ptr [esi + 0x328] */
    eax = U32((esi + 0x328u), 0);
    /* 304B36: sub eax, dword ptr [esi + 0x324] */
    eax = lf_sub(&fl, eax, U32((esi + 0x324u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304B3C: mov dword ptr [ecx + 0x24], ebx */
    U32((ecx + 0x24u), 0) = (uint32_t)(ebx);
    /* 304B3F: mov dword ptr [ecx + 0x20], eax */
    U32((ecx + 0x20u), 0) = (uint32_t)(eax);
    /* 304B42: mov dword ptr [ecx + 0x28], ebx */
    U32((ecx + 0x28u), 0) = (uint32_t)(ebx);
    /* 304B45: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 304B48: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304B4C: mov edx, dword ptr [esi + 0x3a4] */
    edx = U32((esi + 0x3A4u), 0);
    /* 304B52: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 304B55: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* 304B58: mov dword ptr [ecx + 0x34], ebx */
    U32((ecx + 0x34u), 0) = (uint32_t)(ebx);
    /* 304B5B: mov ax, word ptr [esi + 0x9c] */
    SET_LO16(eax, U16((esi + 0x9Cu), 0));
    /* 304B62: mov word ptr [ecx + 0x38], ax */
    U16((ecx + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 304B66: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 304B69: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 304B6C: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 304B6F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 304B70: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 304B72: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 304B75: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 304B77: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 304B7A: mov dword ptr [ecx + 0x3c], eax */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 304B7D: mov edx, dword ptr [esi + 0x3b4] */
    edx = U32((esi + 0x3B4u), 0);
    /* 304B83: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304B86: lea edx, [edx + eax*2] */
    edx = (edx + eax * 2);
    /* 304B89: fstp dword ptr [ecx + 0x6c] */
    U32((ecx + 0x6Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 304B8C: mov dword ptr [ecx + 0x40], edx */
    U32((ecx + 0x40u), 0) = (uint32_t)(edx);
    /* 304B8F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 304B92: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304B95: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 304B98: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 304B9B: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
    /* 304B9E: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 304BA1: mov dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(eax);
    /* 304BA4: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 304BA7: mov dword ptr [ecx + 0x4c], ebx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 304BAA: mov dword ptr [ecx + 0x50], ebx */
    U32((ecx + 0x50u), 0) = (uint32_t)(ebx);
    /* 304BAD: mov dword ptr [ecx + 0x54], ebx */
    U32((ecx + 0x54u), 0) = (uint32_t)(ebx);
    /* 304BB0: mov dword ptr [ecx + 0x58], ebx */
    U32((ecx + 0x58u), 0) = (uint32_t)(ebx);
    /* 304BB3: mov dword ptr [ecx + 0x5c], ebx */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 304BB6: mov dword ptr [ecx + 0x60], eax */
    U32((ecx + 0x60u), 0) = (uint32_t)(eax);
    /* 304BB9: cmp dword ptr [esi + 0x334], ebx */
    (void)lf_sub(&fl, U32((esi + 0x334u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 304BBF: jne 0x304be6 */
    if (CC_NE(fl)) goto L_304BE6;
    /* 304BC1: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 304BC4: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304BC8: mov edx, dword ptr [esi + 0x3e4] */
    edx = U32((esi + 0x3E4u), 0);
    /* 304BCE: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 304BD1: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 304BD4: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 304BD7: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304BDB: mov edx, dword ptr [esi + 0x3e4] */
    edx = U32((esi + 0x3E4u), 0);
    /* 304BE1: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 304BE4: jmp 0x304bfd */
    goto L_304BFD;
L_304BE6: ;
    /* 304BE6: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 304BEC: mov eax, dword ptr [edi + eax + 4] */
    eax = U32((edi + eax + 0x4u), 0);
    /* 304BF0: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 304BF3: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 304BF9: mov eax, dword ptr [edi + eax + 4] */
    eax = U32((edi + eax + 0x4u), 0);
L_304BFD: ;
    /* 304BFD: mov dword ptr [ecx + 0x68], eax */
    U32((ecx + 0x68u), 0) = (uint32_t)(eax);
    /* 304C00: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304C03: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* 304C06: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
    /* 304C09: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 304C0C: mov dword ptr [ecx + 0x64], ebx */
    U32((ecx + 0x64u), 0) = (uint32_t)(ebx);
    /* 304C0F: mov ecx, dword ptr [esi + 0x350] */
    ecx = U32((esi + 0x350u), 0);
    /* 304C15: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 304C1B: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304C1E: add ecx, dword ptr [esi + 0x3d0] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x3D0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304C24: mov dword ptr [edi + edx + 8], ecx */
    U32((edi + edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 304C28: mov ecx, dword ptr [esi + 0x350] */
    ecx = U32((esi + 0x350u), 0);
    /* 304C2E: mov edx, dword ptr [esi + 0x3d4] */
    edx = U32((esi + 0x3D4u), 0);
    /* 304C34: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304C37: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 304C3A: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 304C40: mov dword ptr [edi + edx + 0xc], ecx */
    U32((edi + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 304C44: mov ecx, dword ptr [esi + 0x350] */
    ecx = U32((esi + 0x350u), 0);
    /* 304C4A: mov edx, dword ptr [esi + 0x3d8] */
    edx = U32((esi + 0x3D8u), 0);
    /* 304C50: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304C53: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 304C56: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 304C5C: mov dword ptr [edi + edx + 0x10], ecx */
    U32((edi + edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 304C60: mov ecx, dword ptr [esi + 0x350] */
    ecx = U32((esi + 0x350u), 0);
    /* 304C66: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304C69: mov eax, dword ptr [esi + 0x3dc] */
    eax = U32((esi + 0x3DCu), 0);
    /* 304C6F: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 304C72: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 304C75: mov ecx, dword ptr [esi + 0x3a0] */
    ecx = U32((esi + 0x3A0u), 0);
    /* 304C7B: mov dword ptr [edi + ecx + 0x64], eax */
    U32((edi + ecx + 0x64u), 0) = (uint32_t)(eax);
    /* 304C7F: movsx eax, word ptr [ebp - 8] */
    eax = SX16(U16((ebp + 0xFFFFFFF8u), 0));
    /* 304C83: movzx ecx, word ptr [esi + 0x58] */
    ecx = U16((esi + 0x58u), 0);
    /* 304C87: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 304C89: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 304C8C: jl 0x304aff */
    if (CC_L(fl)) { XB_PUNTO(); goto L_304AFF; }
L_304C92: ;
    /* 304C92: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 304C93: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304C94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 304C95: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 304C96: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
