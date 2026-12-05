/* 0x003689D6 — elevado automáticamente de 359 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365762(void);
extern void fn_00367FF6(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003689D6(uint32_t ecx, uint32_t edx)
{
    XB_COV(8759);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_3689D6: ;
    /* 3689D6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3689D7: mov ebp, esp */
    ebp = esp;
    /* 3689D9: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 3689DC: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3689E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3689E1: mov esi, edx */
    esi = edx;
    /* 3689E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3689E4: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 3689E7: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 3689EA: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 3689ED: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 3689F0: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3689F6: mov cl, byte ptr [edi + 0x24] */
    SET_LO8(ecx, U8((edi + 0x24u), 0));
    /* 3689F9: cmp cl, byte ptr [edi + 0x25] */
    (void)lf_sub(&fl, LO8(ecx), U8((edi + 0x25u), 0), 0xFFu, 0x80u);
    /* 3689FC: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 3689FF: jne 0x368a0d */
    if (CC_NE(fl)) goto L_368A0D;
    /* 368A01: mov dword ptr [ebp - 0x14], 0xc0000d00 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0xC0000D00u);
    /* 368A08: jmp 0x368b22 */
    goto L_368B22;
L_368A0D: ;
    /* 368A0D: movzx eax, byte ptr [edi + 0x26] */
    eax = U8((edi + 0x26u), 0);
    /* 368A11: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368A12: mov ebx, eax */
    ebx = eax;
    /* 368A14: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 368A17: add ebx, dword ptr [edi + 0x2c] */
    ebx = lf_add(&fl, ebx, U32((edi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368A1A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368A1B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 368A1C: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 368A1F: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 368A21: mov esi, dword ptr [esi + 0x18] */
    esi = U32((esi + 0x18u), 0);
    /* 368A24: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 368A28: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 368A2B: mov byte ptr [edi + 0x26], dl */
    U8((edi + 0x26u), 0) = (uint8_t)(LO8(edx));
    /* 368A2E: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 368A31: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 368A34: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 368A37: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 368A3A: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 368A3D: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* 368A40: movzx eax, byte ptr [eax + 0x14] */
    eax = U8((eax + 0x14u), 0);
    /* 368A44: shl eax, 0x15 */
    eax = lf_shl(&fl, eax, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 368A47: xor eax, dword ptr [ebx] */
    eax = lf_logic(&fl, eax ^ U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368A49: and eax, 0xe00000 */
    eax = lf_logic(&fl, eax & 0xE00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 368A4E: xor dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) ^ eax, 0xFFFFFFFFu, 0x80000000u));
    /* 368A50: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 368A52: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 368A54: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368A55: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 368A58: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368A5A: and ecx, 0x7000000 */
    ecx = lf_logic(&fl, ecx & 0x7000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 368A60: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368A62: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 368A64: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 368A67: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368A6C: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 368A6F: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 368A72: jbe 0x368a9f */
    if (CC_BE(fl)) goto L_368A9F;
    /* 368A74: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 368A77: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 368A7A: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
L_368A7D: ;
    /* 368A7D: mov edx, eax */
    edx = eax;
    /* 368A7F: or dx, 0xe000 */
    SET_LO16(edx, lf_logic(&fl, LO16(edx) | 0xE000u, 0xFFFFu, 0x8000u));
    /* 368A84: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 368A87: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 368A8A: movzx edx, word ptr [edx] */
    edx = U16((edx), 0);
    /* 368A8D: add dword ptr [ebp - 8], 2 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 368A91: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368A93: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 368A96: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 368A99: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368A9A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368A9B: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368A9D: jb 0x368a7d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_368A7D; }
L_368A9F: ;
    /* 368A9F: sub eax, dword ptr [ebp - 0x18] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368AA2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 368AA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368AA5: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368AA8: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 368AAB: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 368AB1: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368AB4: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 368ABA: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 368ABD: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 368AC0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 368AC3: lea eax, [eax + ecx - 1] */
    eax = (eax + ecx + 0xFFFFFFFFu);
    /* 368AC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368AC8: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 368ACE: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 368AD1: test byte ptr [edi + 0x10], 1 */
    (void)lf_logic(&fl, U8((edi + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 368AD5: je 0x368ae7 */
    if (CC_E(fl)) goto L_368AE7;
    /* 368AD7: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* 368ADA: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 368ADD: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 368ADE: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 368ADF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 368AE0: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 368AE1: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 368AE4: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
L_368AE7: ;
    /* 368AE7: test byte ptr [edi + 0x10], 2 */
    (void)lf_logic(&fl, U8((edi + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 368AEB: je 0x368b0d */
    if (CC_E(fl)) goto L_368B0D;
    /* 368AED: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 368AF0: call 0x367ff6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367FF6)(ecx);
    /* 368AF5: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 368AF8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368AF9: mov edx, ecx */
    edx = ecx;
    /* 368AFB: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368AFD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368AFF: jle 0x368b03 */
    if (CC_LE(fl)) goto L_368B03;
    /* 368B01: mov eax, ecx */
    eax = ecx;
L_368B03: ;
    /* 368B03: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 368B06: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 368B08: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368B0A: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
L_368B0D: ;
    /* 368B0D: inc byte ptr [edi + 0x25] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x25u), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0x25u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 368B10: mov al, byte ptr [edi + 0x25] */
    SET_LO8(eax, U8((edi + 0x25u), 0));
    /* 368B13: cmp al, byte ptr [edi + 0x24] */
    (void)lf_sub(&fl, LO8(eax), U8((edi + 0x24u), 0), 0xFFu, 0x80u);
    /* 368B16: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 368B19: je 0x368b21 */
    if (CC_E(fl)) goto L_368B21;
    /* 368B1B: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 368B1E: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_368B21: ;
    /* 368B21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_368B22: ;
    /* 368B22: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 368B25: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 368B2B: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 368B2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368B2F: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 368B32: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 368B37: mov eax, edi */
    eax = edi;
    /* 368B39: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368B3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 368B3B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 368B3C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
