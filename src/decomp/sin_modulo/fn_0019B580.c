// @difftest args=s0:ptr ret=void calls=fn_00243DF1::u8 campos=a0+0x4:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0019B580 — elevado automáticamente de 599 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Animated materials: `FUN_0019B1E0` (sole caller `FUN_001AA720 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint8_t (*lfs_uint8_t_v)(void);

void fn_0019B580(uint32_t a_s0)
{
    XB_COV(842);
    XB_SIN_ENT("fn_0019B580"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 19B580: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 19B581: mov edx, dword ptr [esp + 8] */
    edx = U32((esp + 0x8u), 0);
    /* 19B585: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 19B588: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19B590: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B592: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B594: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 19B599: je 0x19b7d3 */
    if (CC_E(fl)) goto L_19B7D3;
    /* 19B59F: mov eax, dword ptr [0x4d6a24] */
    eax = U32(0x004D6A24u, 0);
    /* 19B5A4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B5A5: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B5A8: mov dword ptr [0x4d6a24], eax */
    U32(0x004D6A24u, 0) = (uint32_t)(eax);
    /* 19B5AD: jne 0x19b5cb */
    if (CC_NE(fl)) goto L_19B5CB;
    /* 19B5AF: mov eax, dword ptr [0x4d6a20] */
    eax = U32(0x004D6A20u, 0);
    /* 19B5B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B5B5: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B5B8: mov dword ptr [0x4d6a24], ecx */
    U32(0x004D6A24u, 0) = (uint32_t)(ecx);
    /* 19B5BE: mov dword ptr [0x4d6a20], eax */
    U32(0x004D6A20u, 0) = (uint32_t)(eax);
    /* 19B5C3: jne 0x19b5cb */
    if (CC_NE(fl)) goto L_19B5CB;
    /* 19B5C5: mov dword ptr [0x4d6a20], ecx */
    U32(0x004D6A20u, 0) = (uint32_t)(ecx);
L_19B5CB:
    /* 19B5CB: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 19B5CE: mov ax, word ptr [eax + 0xe] */
    SET_LO16(eax, U16((eax + 0xEu), 0));
    /* 19B5D2: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 19B5D5: jle 0x19b7d3 */
    if (CC_LE(fl)) goto L_19B7D3;
    /* 19B5DB: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 19B5DC: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19B5DE: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 19B5E1: jle 0x19b7d2 */
    if (CC_LE(fl)) goto L_19B7D2;
    /* 19B5E7: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 19B5E8: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 19B5E9: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 19B5EA: jmp 0x19b5f2 */
    goto L_19B5F2;
L_19B5EC:
    /* 19B5EC: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_19B5F2:
    /* 19B5F2: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 19B5F5: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 19B5F8: movsx ecx, word ptr [ecx + ebp*2] */
    ecx = SX16(U16((ecx + ebp * 2), 0));
    /* 19B5FC: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 19B5FF: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* 19B602: mov cl, byte ptr [eax + edx*8 + 0x11] */
    SET_LO8(ecx, U8((eax + edx * 8 + 0x11u), 0));
    /* 19B606: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 19B609: lea esi, [eax + edx*8] */
    esi = (eax + edx * 8);
    /* 19B60C: jle 0x19b77f */
    if (CC_LE(fl)) goto L_19B77F;
    /* 19B612: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B617: addss xmm0, dword ptr [esi + 0x1c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x1Cu), 0);
    /* 19B61C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 19B61F: jbe 0x19b7bb */
    if (CC_BE(fl)) goto L_19B7BB;
    /* 19B625: test byte ptr [esi + 0x25], 1 */
    (void)lf_logic(&fl, U8((esi + 0x25u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 19B629: movss dword ptr [esi + 0x1c], xmm1 */
    U32((esi + 0x1Cu), 0) = xm1.u[0];
    /* 19B62E: je 0x19b713 */
    if (CC_E(fl)) goto L_19B713;
    /* 19B634: mov al, byte ptr [esi + 0x13] */
    SET_LO8(eax, U8((esi + 0x13u), 0));
    /* 19B637: mov bl, byte ptr [esi + 0x10] */
    SET_LO8(ebx, U8((esi + 0x10u), 0));
    /* 19B63A: add bl, al */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u));
    /* 19B63C: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 19B63E: mov byte ptr [esi + 0x10], bl */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 19B641: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* 19B643: jne 0x19b656 */
    if (CC_NE(fl)) goto L_19B656;
    /* 19B645: movsx edi, cl */
    edi = SX8(LO8(ecx));
    /* 19B648: movsx ebx, dl */
    ebx = SX8(LO8(edx));
    /* 19B64B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B64C: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 19B64E: jl 0x19b656 */
    if (CC_L(fl)) goto L_19B656;
    /* 19B650: mov byte ptr [esi + 0x13], 0xff */
    U8((esi + 0x13u), 0) = (uint8_t)(0xFFu);
    /* 19B654: jmp 0x19b666 */
    goto L_19B666;
L_19B656:
    /* 19B656: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 19B658: jne 0x19b666 */
    if (CC_NE(fl)) goto L_19B666;
    /* 19B65A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 19B65C: jg 0x19b666 */
    if (CC_G(fl)) goto L_19B666;
    /* 19B65E: mov byte ptr [esi + 0x13], 1 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x1u);
    /* 19B662: mov byte ptr [esi + 0x12], 1 */
    U8((esi + 0x12u), 0) = (uint8_t)(0x1u);
L_19B666:
    /* 19B666: movsx edi, byte ptr [esi + 0x10] */
    edi = SX8(U8((esi + 0x10u), 0));
    /* 19B66A: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 19B66D: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 19B670: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19B671: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19B673: cmp byte ptr [esi + 0x13], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x13u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 19B677: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 19B679: jne 0x19b6cd */
    if (CC_NE(fl)) goto L_19B6CD;
    /* 19B67B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 19B67D: jne 0x19b68a */
    if (CC_NE(fl)) goto L_19B68A;
    /* 19B67F: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 19B682: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 19B685: jmp 0x19b7bb */
    goto L_19B7BB;
L_19B68A:
    /* 19B68A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 19B68D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19B68F: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B692: lea ebx, [eax + 1] */
    ebx = (eax + 0x1u);
L_19B695:
    /* 19B695: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 19B697: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B698: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 19B69A: jne 0x19b695 */
    if (CC_NE(fl)) goto L_19B695;
    /* 19B69C: mov ecx, dword ptr [ecx + edi*4] */
    ecx = U32((ecx + edi * 4), 0);
    /* 19B69F: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6A1: lea eax, [ecx + eax + 0x48] */
    eax = (ecx + eax + 0x48u);
    /* 19B6A5: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 19B6A6: call 0x243df1 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t))fn_00243DF1)(U32(esp, 0)));
    /* 19B6AB: movsx edx, byte ptr [esi + 0x12] */
    edx = SX8(U8((esi + 0x12u), 0));
    /* 19B6AF: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 19B6B2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6B5: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6B7: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 19B6BB: mulss xmm0, dword ptr [esi + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x14u), 0);
    /* 19B6C0: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 19B6C5: mov byte ptr [esi + 0x12], al */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 19B6C8: jmp 0x19b7bb */
    goto L_19B7BB;
L_19B6CD:
    /* 19B6CD: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 19B6D0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19B6D2: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6D5: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_19B6D8:
    /* 19B6D8: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 19B6DA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B6DB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 19B6DD: jne 0x19b6d8 */
    if (CC_NE(fl)) goto L_19B6D8;
    /* 19B6DF: movsx edx, bl */
    edx = SX8(LO8(ebx));
    /* 19B6E2: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 19B6E5: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6E7: lea eax, [ecx + eax + 0x48] */
    eax = (ecx + eax + 0x48u);
    /* 19B6EB: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 19B6EC: call 0x243df1 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t))fn_00243DF1)(U32(esp, 0)));
    /* 19B6F1: movsx edx, byte ptr [esi + 0x12] */
    edx = SX8(U8((esi + 0x12u), 0));
    /* 19B6F5: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 19B6F8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6FB: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B6FD: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 19B701: mulss xmm0, dword ptr [esi + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x14u), 0);
    /* 19B706: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 19B70B: mov byte ptr [esi + 0x12], al */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 19B70E: jmp 0x19b7bb */
    goto L_19B7BB;
L_19B713:
    /* 19B713: movsx eax, byte ptr [esi + 0x10] */
    eax = SX8(U8((esi + 0x10u), 0));
    /* 19B717: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B718: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19B719: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 19B71C: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19B71E: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 19B721: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B722: mov byte ptr [esi + 0x10], dl */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 19B725: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19B726: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19B728: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 19B72A: jne 0x19b73c */
    if (CC_NE(fl)) goto L_19B73C;
    /* 19B72C: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 19B72F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 19B731: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 19B734: mov byte ptr [esi + 0x12], al */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 19B737: jmp 0x19b7bb */
    goto L_19B7BB;
L_19B73C:
    /* 19B73C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 19B73F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19B741: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B744: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_19B747:
    /* 19B747: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 19B749: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B74A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 19B74C: jne 0x19b747 */
    if (CC_NE(fl)) goto L_19B747;
    /* 19B74E: movsx edx, dl */
    edx = SX8(LO8(edx));
    /* 19B751: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 19B754: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 19B756: lea eax, [ecx + eax + 0x48] */
    eax = (ecx + eax + 0x48u);
    /* 19B75A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 19B75B: call 0x243df1 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t))fn_00243DF1)(U32(esp, 0)));
    /* 19B760: movsx edx, byte ptr [esi + 0x12] */
    edx = SX8(U8((esi + 0x12u), 0));
    /* 19B764: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 19B767: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B76A: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B76C: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 19B770: mulss xmm0, dword ptr [esi + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x14u), 0);
    /* 19B775: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 19B77A: mov byte ptr [esi + 0x12], al */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 19B77D: jmp 0x19b7bb */
    goto L_19B7BB;
L_19B77F:
    /* 19B77F: test byte ptr [esi + 0x25], 2 */
    (void)lf_logic(&fl, U8((esi + 0x25u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 19B783: je 0x19b7bb */
    if (CC_E(fl)) goto L_19B7BB;
    /* 19B785: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B78A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 19B78E: movss xmm1, dword ptr [esi + 0x18] */
    xm1.u[0] = U32((esi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19B793: addss xmm1, dword ptr [esi + 0x1c] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x1Cu), 0);
    /* 19B798: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 19B79B: jb 0x19b7bb */
    if (CC_B(fl)) goto L_19B7BB;
    /* 19B79D: movss xmm2, dword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19B7A2: ucomiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 19B7A9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 19B7AA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 19B7AD: jnp 0x19b7b6 */
    if (CC_NP(fl)) goto L_19B7B6;
    /* 19B7AF: movss dword ptr [esi + 0x1c], xmm1 */
    U32((esi + 0x1Cu), 0) = xm1.u[0];
    /* 19B7B4: jmp 0x19b7bb */
    goto L_19B7BB;
L_19B7B6:
    /* 19B7B6: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
L_19B7BB:
    /* 19B7BB: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 19B7BF: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 19B7C2: movsx ecx, word ptr [eax + 0xe] */
    ecx = SX16(U16((eax + 0xEu), 0));
    /* 19B7C6: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B7C7: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19B7C9: jl 0x19b5ec */
    if (CC_L(fl)) goto L_19B5EC;
    /* 19B7CF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19B7D0: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19B7D1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_19B7D2:
    /* 19B7D2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_19B7D3:
    /* 19B7D3: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 19B7D4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
