/* 0x00254ADB — elevado automáticamente de 2701 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244FC0(void);
extern void fn_00252B8C(void);
extern void fn_002533B9(void);
extern void fn_00253667(void);
extern void fn_00253764(void);
extern void fn_002538A3(void);
extern void fn_00253BAD(void);
extern void fn_00253C6E(void);
extern void fn_00253F4C(void);
extern void fn_0025419E(void);
extern void fn_00254235(void);
extern void fn_00254521(void);
extern void fn_00255969(void);
extern void fn_00255A09(void);
extern void fn_00255A2C(void);
extern void fn_00255A59(void);
extern void fn_00255A7F(void);
extern void fn_00255AC3(void);
extern void fn_00255BBD(void);
extern void fn_00255C3A(void);
extern void fn_00255C48(void);
extern void fn_0025610C(void);
extern void fn_002571F4(void);
extern void fn_002572E6(void);
extern void fn_00257335(void);
extern void fn_0025745D(void);
extern void fn_0025762C(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00254ADB(void)
{
    XB_COV(6873);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1040), esp;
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
    esp = lf_base + 1040 - 4;
    P_U32(esp, 0) = 0;
L_254ADB: ;
    /* 254ADB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254ADC: mov eax, 0x1418 */
    eax = 0x1418u;
    /* 254AE1: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 254AE5: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 254AEA: fldz  */
    fp[0] = x87_r24(0.0);
    /* 254AEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254AED: fstp dword ptr [ebp + 0x30] */
    U32((ebp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254AF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254AF2: fldz  */
    fp[0] = x87_r24(0.0);
    /* 254AF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254AF5: fstp dword ptr [ebp + 0x28] */
    U32((ebp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254AF8: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 254AFB: fldz  */
    fp[0] = x87_r24(0.0);
    /* 254AFD: mov ax, word ptr [esi + 0xd8] */
    SET_LO16(eax, U16((esi + 0xD8u), 0));
    /* 254B04: mov ecx, dword ptr [esi + 0x260] */
    ecx = U32((esi + 0x260u), 0);
    /* 254B0A: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254B0D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B0E: movsx edi, ax */
    edi = SX16(LO16(eax));
    /* 254B11: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254B13: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 254B16: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 254B1A: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 254B1D: cmp dword ptr [esi + 0xb4], ebx */
    (void)lf_sub(&fl, U32((esi + 0xB4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254B23: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 254B26: mov dword ptr [ebp + 0x64], ebx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ebx);
    /* 254B29: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 254B2C: jne 0x254b3d */
    if (CC_NE(fl)) goto L_254B3D;
    /* 254B2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B2F: call 0x2538a3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002538A3)();
    /* 254B34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254B36: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254B37: jne 0x255561 */
    if (CC_NE(fl)) goto L_255561;
L_254B3D: ;
    /* 254B3D: mov eax, dword ptr [esi + 0x114] */
    eax = U32((esi + 0x114u), 0);
    /* 254B43: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 254B46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B47: mov dword ptr [esi + 0x198], eax */
    U32((esi + 0x198u), 0) = (uint32_t)(eax);
    /* 254B4D: call 0x253bad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00253BAD)(P_U32(esp, 0));
    /* 254B52: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254B54: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254B55: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254B5B: movzx ecx, word ptr [esi + 0xd0] */
    ecx = U16((esi + 0xD0u), 0);
    /* 254B62: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 254B64: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 254B65: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 254B66: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 254B68: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 254B6A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254B6B: cmp word ptr [esi + 0x1e4], di */
    (void)lf_sub(&fl, U16((esi + 0x1E4u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 254B72: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 254B75: jne 0x254bc7 */
    if (CC_NE(fl)) goto L_254BC7;
    /* 254B77: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254B79: mov ax, word ptr [esi + 0x1a4] */
    SET_LO16(eax, U16((esi + 0x1A4u), 0));
    /* 254B80: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 254B82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254B86: mov ax, word ptr [esi + 0x1a8] */
    SET_LO16(eax, U16((esi + 0x1A8u), 0));
    /* 254B8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B8E: lea eax, [esi + 0x1ac] */
    eax = (esi + 0x1ACu);
    /* 254B94: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B95: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254B9B: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 254BA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254BA2: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254BA8: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254BAD: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254BB0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254BB2: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254BB8: lea eax, [ebp - 0x7e4] */
    eax = (ebp + 0xFFFFF81Cu);
    /* 254BBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254BBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254BC0: call 0x253f4c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00253F4C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 254BC5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254BC6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_254BC7: ;
    /* 254BC7: cmp word ptr [esi + 0x1e4], bx */
    (void)lf_sub(&fl, U16((esi + 0x1E4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254BCE: jne 0x254bf0 */
    if (CC_NE(fl)) goto L_254BF0;
    /* 254BD0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254BD2: cmp word ptr [esi + 0xd0], bx */
    (void)lf_sub(&fl, U16((esi + 0xD0u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254BD9: jbe 0x254bf0 */
    if (CC_BE(fl)) goto L_254BF0;
L_254BDB: ;
    /* 254BDB: movzx ecx, ax */
    ecx = LO16(eax);
    /* 254BDE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254BDF: mov word ptr [esi + ecx*2 + 0x1b6], bx */
    U16((esi + ecx * 2 + 0x1B6u), 0) = (uint16_t)(LO16(ebx));
    /* 254BE7: cmp ax, word ptr [esi + 0xd0] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0xD0u), 0), 0xFFFFu, 0x8000u);
    /* 254BEE: jb 0x254bdb */
    if (CC_B(fl)) { XB_PUNTO(); goto L_254BDB; }
L_254BF0: ;
    /* 254BF0: cmp word ptr [esi + 0x1e6], bx */
    (void)lf_sub(&fl, U16((esi + 0x1E6u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254BF7: jne 0x254c35 */
    if (CC_NE(fl)) goto L_254C35;
    /* 254BF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254BFA: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 254BFF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C00: lea eax, [ebp + 0x7e] */
    eax = (ebp + 0x7Eu);
    /* 254C03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C04: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C0A: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 254C10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C11: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C17: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254C1C: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254C1F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254C21: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254C27: movsx eax, word ptr [ebp + 0x7e] */
    eax = SX16(U16((ebp + 0x7Eu), 0));
    /* 254C2B: fld dword ptr [eax*4 + 0x37a100] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 4 + 0x37A100u), 0)));
    /* 254C32: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
L_254C35: ;
    /* 254C35: cmp word ptr [esi + 0x1e6], 2 */
    (void)lf_sub(&fl, U16((esi + 0x1E6u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 254C3D: jne 0x254c4e */
    if (CC_NE(fl)) goto L_254C4E;
    /* 254C3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C40: call 0x253c6e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00253C6E)(P_U32(esp, 0));
    /* 254C45: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254C47: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254C48: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
L_254C4E: ;
    /* 254C4E: movzx eax, word ptr [esi + 0x1e6] */
    eax = U16((esi + 0x1E6u), 0);
    /* 254C55: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254C57: je 0x254c70 */
    if (CC_E(fl)) goto L_254C70;
    /* 254C59: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254C5A: je 0x254c67 */
    if (CC_E(fl)) goto L_254C67;
    /* 254C5C: mov word ptr [esi + 0x29a], 2 */
    U16((esi + 0x29Au), 0) = (uint16_t)(0x2u);
    /* 254C65: jmp 0x254c77 */
    goto L_254C77;
L_254C67: ;
    /* 254C67: mov word ptr [esi + 0x29a], di */
    U16((esi + 0x29Au), 0) = (uint16_t)(LO16(edi));
    /* 254C6E: jmp 0x254c77 */
    goto L_254C77;
L_254C70: ;
    /* 254C70: mov word ptr [esi + 0x29a], bx */
    U16((esi + 0x29Au), 0) = (uint16_t)(LO16(ebx));
L_254C77: ;
    /* 254C77: cmp dword ptr [esi + 0x1e0], 0x1a0 */
    (void)lf_sub(&fl, U32((esi + 0x1E0u), 0), 0x1A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 254C81: jg 0x254ca2 */
    if (CC_G(fl)) goto L_254CA2;
    /* 254C83: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254C85: mov ax, word ptr [esi + 0x1e0] */
    SET_LO16(eax, U16((esi + 0x1E0u), 0));
    /* 254C8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C8D: lea eax, [ebp - 0x13a4] */
    eax = (ebp + 0xFFFFEC5Cu);
    /* 254C93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C94: push dword ptr [esi + 0x1dc] */
    { uint32_t lf_v = U32((esi + 0x1DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254C9A: call 0x255a09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 254C9F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_254CA2: ;
    /* 254CA2: cmp word ptr [esi + 0xd0], bx */
    (void)lf_sub(&fl, U16((esi + 0xD0u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254CA9: mov eax, dword ptr [esi + 0x1e0] */
    eax = U32((esi + 0x1E0u), 0);
    /* 254CAF: lea eax, [ebp + eax*4 - 0x13a4] */
    eax = (ebp + eax * 4 + 0xFFFFEC5Cu);
    /* 254CB6: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 254CB9: mov ax, word ptr [esi + 0xd2] */
    SET_LO16(eax, U16((esi + 0xD2u), 0));
    /* 254CC0: mov dword ptr [ebp + 0x60], ebx */
    U32((ebp + 0x60u), 0) = (uint32_t)(ebx);
    /* 254CC3: mov word ptr [ebp + 0x70], ax */
    U16((ebp + 0x70u), 0) = (uint16_t)(LO16(eax));
    /* 254CC7: mov dword ptr [ebp + 0x6c], ebx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 254CCA: jbe 0x255506 */
    if (CC_BE(fl)) goto L_255506;
L_254CD0: ;
    /* 254CD0: cmp word ptr [esi + 0x1e4], 2 */
    (void)lf_sub(&fl, U16((esi + 0x1E4u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 254CD8: jne 0x254dc5 */
    if (CC_NE(fl)) goto L_254DC5;
    /* 254CDE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254CE0: cmp word ptr [ebp + 0x6c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x6Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254CE4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 254CE6: jne 0x254d1c */
    if (CC_NE(fl)) goto L_254D1C;
    /* 254CE8: mov ax, word ptr [esi + 0x1d2] */
    SET_LO16(eax, U16((esi + 0x1D2u), 0));
    /* 254CEF: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 254CF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254CF2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254CF3: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 254CF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254CF7: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254CFD: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 254D03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D04: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D0A: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254D0F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254D12: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254D14: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254D1A: jmp 0x254d5b */
    goto L_254D5B;
L_254D1C: ;
    /* 254D1C: mov ax, word ptr [esi + 0x1d8] */
    SET_LO16(eax, U16((esi + 0x1D8u), 0));
    /* 254D23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254D26: mov ax, word ptr [esi + 0x1d6] */
    SET_LO16(eax, U16((esi + 0x1D6u), 0));
    /* 254D2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D2E: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 254D31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D32: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D38: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 254D3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D3F: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D45: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254D4A: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254D4D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254D4F: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254D55: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 254D58: add dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x4Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_254D5B: ;
    /* 254D5B: movsx eax, word ptr [esi + 0x1d6] */
    eax = SX16(U16((esi + 0x1D6u), 0));
    /* 254D62: movsx ecx, word ptr [ebp + 0x4c] */
    ecx = SX16(U16((ebp + 0x4Cu), 0));
    /* 254D66: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254D68: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254D6A: mov dword ptr [ebp + 0x64], ecx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ecx);
    /* 254D6D: jg 0x254d72 */
    if (CC_G(fl)) goto L_254D72;
    /* 254D6F: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
L_254D72: ;
    /* 254D72: movsx edx, word ptr [esi + 0x1d8] */
    edx = SX16(U16((esi + 0x1D8u), 0));
    /* 254D79: movsx edi, word ptr [esi + 0x1d2] */
    edi = SX16(U16((esi + 0x1D2u), 0));
    /* 254D80: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 254D82: lea edx, [edi - 1] */
    edx = (edi + 0xFFFFFFFFu);
    /* 254D85: cmp dword ptr [ebp + 0x64], edx */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 254D88: jge 0x254d98 */
    if (CC_GE(fl)) goto L_254D98;
    /* 254D8A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254D8C: jle 0x254d93 */
    if (CC_LE(fl)) goto L_254D93;
    /* 254D8E: mov dword ptr [ebp + 0x64], ecx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ecx);
    /* 254D91: jmp 0x254d9b */
    goto L_254D9B;
L_254D93: ;
    /* 254D93: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 254D96: jmp 0x254d9b */
    goto L_254D9B;
L_254D98: ;
    /* 254D98: mov dword ptr [ebp + 0x64], edx */
    U32((ebp + 0x64u), 0) = (uint32_t)(edx);
L_254D9B: ;
    /* 254D9B: lea eax, [ebp + 0x30] */
    eax = (ebp + 0x30u);
    /* 254D9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254D9F: lea eax, [esi + 0x1ca] */
    eax = (esi + 0x1CAu);
    /* 254DA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254DA6: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254DA9: call 0x25762c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025762C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 254DAE: fld dword ptr [ebp + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x30u), 0)));
    /* 254DB1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 254DB4: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 254DB9: movzx ecx, word ptr [ebp + 0x6c] */
    ecx = U16((ebp + 0x6Cu), 0);
    /* 254DBD: mov word ptr [esi + ecx*2 + 0x1b6], ax */
    U16((esi + ecx * 2 + 0x1B6u), 0) = (uint16_t)(LO16(eax));
L_254DC5: ;
    /* 254DC5: movzx eax, word ptr [esi + 0x1e6] */
    eax = U16((esi + 0x1E6u), 0);
    /* 254DCC: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254DCE: je 0x2550d2 */
    if (CC_E(fl)) goto L_2550D2;
    /* 254DD4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254DD5: je 0x25505f */
    if (CC_E(fl)) goto L_25505F;
    /* 254DDB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254DDC: je 0x254f6c */
    if (CC_E(fl)) goto L_254F6C;
    /* 254DE2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 254DE4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254DE5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254DE7: je 0x254ef9 */
    if (CC_E(fl)) goto L_254EF9;
    /* 254DED: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254DEE: je 0x254ea0 */
    if (CC_E(fl)) goto L_254EA0;
    /* 254DF4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254DF5: jne 0x255561 */
    if (CC_NE(fl)) goto L_255561;
    /* 254DFB: movzx eax, word ptr [esi + 0x1e8] */
    eax = U16((esi + 0x1E8u), 0);
    /* 254E02: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 254E05: je 0x254e97 */
    if (CC_E(fl)) goto L_254E97;
    /* 254E0B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254E0D: je 0x254e62 */
    if (CC_E(fl)) goto L_254E62;
    /* 254E0F: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 254E12: jne 0x254e40 */
    if (CC_NE(fl)) goto L_254E40;
L_254E14: ;
    /* 254E14: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 254E16: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
L_254E18: ;
    /* 254E18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E19: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 254E1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E1D: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E23: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 254E29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E2A: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_254E30: ;
    /* 254E30: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254E35: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254E38: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254E3A: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
L_254E40: ;
    /* 254E40: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 254E43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E44: lea eax, [ebp - 0x2e4] */
    eax = (ebp + 0xFFFFFD1Cu);
    /* 254E4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E4B: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E4E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254E50: mov ax, word ptr [esi + 0x1e8] */
    SET_LO16(eax, U16((esi + 0x1E8u), 0));
    /* 254E57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E58: call 0x2571f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002571F4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 254E5D: jmp 0x25510f */
    goto L_25510F;
L_254E62: ;
    /* 254E62: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 254E64: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 254E66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E67: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 254E6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E6B: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E71: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 254E77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E78: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254E7E: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254E83: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254E86: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254E88: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254E8E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 254E90: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 254E92: jmp 0x254f55 */
    goto L_254F55;
L_254E97: ;
    /* 254E97: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 254E99: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 254E9B: jmp 0x254e18 */
    XB_PUNTO();
    goto L_254E18;
L_254EA0: ;
    /* 254EA0: movzx eax, word ptr [esi + 0x1e8] */
    eax = U16((esi + 0x1E8u), 0);
    /* 254EA7: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 254EAA: je 0x254ef0 */
    if (CC_E(fl)) goto L_254EF0;
    /* 254EAC: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254EAE: je 0x254ebe */
    if (CC_E(fl)) goto L_254EBE;
    /* 254EB0: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 254EB3: jne 0x254e40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_254E40; }
    /* 254EB5: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 254EB7: push 0x7f */
    esp -= 4;
    P_U32(esp, 0) = 0x7Fu;
    /* 254EB9: jmp 0x254e18 */
    XB_PUNTO();
    goto L_254E18;
L_254EBE: ;
    /* 254EBE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 254EC0: push 0x7f */
    esp -= 4;
    P_U32(esp, 0) = 0x7Fu;
    /* 254EC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254EC3: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 254EC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254EC7: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254ECD: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 254ED3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254ED4: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254EDA: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254EDF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254EE2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254EE4: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254EEA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 254EEC: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 254EEE: jmp 0x254f55 */
    goto L_254F55;
L_254EF0: ;
    /* 254EF0: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 254EF2: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 254EF4: jmp 0x254e18 */
    XB_PUNTO();
    goto L_254E18;
L_254EF9: ;
    /* 254EF9: movzx eax, word ptr [esi + 0x1e8] */
    eax = U16((esi + 0x1E8u), 0);
    /* 254F00: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 254F03: je 0x254e14 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_254E14; }
    /* 254F09: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254F0B: je 0x254f22 */
    if (CC_E(fl)) goto L_254F22;
    /* 254F0D: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 254F10: jne 0x254e40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_254E40; }
    /* 254F16: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 254F18: push 0x1ff */
    esp -= 4;
    P_U32(esp, 0) = 0x1FFu;
    /* 254F1D: jmp 0x254e18 */
    XB_PUNTO();
    goto L_254E18;
L_254F22: ;
    /* 254F22: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 254F24: push 0x1ff */
    esp -= 4;
    P_U32(esp, 0) = 0x1FFu;
    /* 254F29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F2A: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 254F2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F2E: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F34: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 254F3A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F3B: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F41: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254F46: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254F49: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254F4B: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254F51: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 254F53: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
L_254F55: ;
    /* 254F55: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F56: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 254F59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F5A: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F61: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F67: jmp 0x254e30 */
    XB_PUNTO();
    goto L_254E30;
L_254F6C: ;
    /* 254F6C: cmp word ptr [esi + 0x1ec], 1 */
    (void)lf_sub(&fl, U16((esi + 0x1ECu), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 254F74: jne 0x254f85 */
    if (CC_NE(fl)) goto L_254F85;
    /* 254F76: cmp word ptr [ebp + 0x6c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x6Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254F7A: jne 0x254f85 */
    if (CC_NE(fl)) goto L_254F85;
    /* 254F7C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 254F7E: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 254F83: jmp 0x254f8c */
    goto L_254F8C;
L_254F85: ;
    /* 254F85: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 254F87: push 0xfff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFu;
L_254F8C: ;
    /* 254F8C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F8D: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 254F90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F91: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F97: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 254F9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254F9E: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254FA4: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254FA9: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254FAC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254FAE: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 254FB4: mov ax, word ptr [esi + 0x1f8] */
    SET_LO16(eax, U16((esi + 0x1F8u), 0));
    /* 254FBB: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254FBE: jne 0x254fde */
    if (CC_NE(fl)) goto L_254FDE;
    /* 254FC0: cmp word ptr [ebp + 0x6c], bx */
    (void)lf_sub(&fl, U16((ebp + 0x6Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254FC4: jne 0x254fcc */
    if (CC_NE(fl)) goto L_254FCC;
    /* 254FC6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 254FC8: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 254FCA: jmp 0x254fe2 */
    goto L_254FE2;
L_254FCC: ;
    /* 254FCC: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254FCF: jne 0x254fde */
    if (CC_NE(fl)) goto L_254FDE;
    /* 254FD1: cmp word ptr [ebp + 0x6c], 1 */
    (void)lf_sub(&fl, U16((ebp + 0x6Cu), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 254FD6: jne 0x254fde */
    if (CC_NE(fl)) goto L_254FDE;
    /* 254FD8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 254FDA: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 254FDC: jmp 0x254fe2 */
    goto L_254FE2;
L_254FDE: ;
    /* 254FDE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 254FE0: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
L_254FE2: ;
    /* 254FE2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254FE3: lea eax, [ebp + 0x3a] */
    eax = (ebp + 0x3Au);
    /* 254FE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254FE7: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254FED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254FEE: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254FF4: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 254FF9: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254FFC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254FFE: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 255004: movzx eax, word ptr [ebp + 0x6c] */
    eax = U16((ebp + 0x6Cu), 0);
    /* 255008: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25500A: mov cx, word ptr [esi + 0x1f8] */
    SET_LO16(ecx, U16((esi + 0x1F8u), 0));
    /* 255011: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255012: lea ecx, [ebp + 0x1c] */
    ecx = (ebp + 0x1Cu);
    /* 255015: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255016: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255018: mov cx, word ptr [esi + eax*2 + 0x1c6] */
    SET_LO16(ecx, U16((esi + eax * 2 + 0x1C6u), 0));
    /* 255020: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255021: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255024: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255026: mov cx, word ptr [esi + eax*2 + 0x1f4] */
    SET_LO16(ecx, U16((esi + eax * 2 + 0x1F4u), 0));
    /* 25502E: movsx eax, word ptr [esi + eax*2 + 0x1f0] */
    eax = SX16(U16((esi + eax * 2 + 0x1F0u), 0));
    /* 255036: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255037: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 255039: lea ecx, [ebp + 0x38] */
    ecx = (ebp + 0x38u);
    /* 25503C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25503D: lea ecx, [ebp - 0x2e4] */
    ecx = (ebp + 0xFFFFFD1Cu);
    /* 255043: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255044: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255046: mov cx, word ptr [esi + 0x1ee] */
    SET_LO16(ecx, U16((esi + 0x1EEu), 0));
    /* 25504D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25504E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25504F: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255052: call 0x257335 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00257335)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 255057: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25505A: jmp 0x255112 */
    goto L_255112;
L_25505F: ;
    /* 25505F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 255061: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 255066: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255067: lea eax, [ebp + 0x38] */
    eax = (ebp + 0x38u);
    /* 25506A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25506B: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255071: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 255077: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255078: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25507E: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 255083: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 255086: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 255088: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 25508E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 255090: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 255092: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255093: lea eax, [ebp + 0x7e] */
    eax = (ebp + 0x7Eu);
    /* 255096: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255097: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25509D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25509E: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550A4: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 2550A9: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2550AC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2550AE: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 2550B4: movsx eax, word ptr [ebp + 0x7e] */
    eax = SX16(U16((ebp + 0x7Eu), 0));
    /* 2550B8: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550BB: fld dword ptr [eax*4 + 0x379bf8] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 4 + 0x379BF8u), 0)));
    /* 2550C2: lea eax, [ebp - 0x2e4] */
    eax = (ebp + 0xFFFFFD1Cu);
    /* 2550C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550C9: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2550CC: movsx eax, word ptr [ebp + 0x38] */
    eax = SX16(U16((ebp + 0x38u), 0));
    /* 2550D0: jmp 0x2550fb */
    goto L_2550FB;
L_2550D2: ;
    /* 2550D2: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2550D7: mov ax, word ptr [esi + 0x1fa] */
    SET_LO16(eax, U16((esi + 0x1FAu), 0));
    /* 2550DE: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550E2: call 0x2572e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002572E6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2550E7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2550EA: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550ED: lea ecx, [ebp - 0x2e4] */
    ecx = (ebp + 0xFFFFFD1Cu);
    /* 2550F3: mov word ptr [ebp + 0x38], ax */
    U16((ebp + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 2550F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550F8: movsx eax, ax */
    eax = SX16(LO16(eax));
L_2550FB: ;
    /* 2550FB: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 2550FE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2550FF: lea eax, [eax*4 + 0x378b98] */
    eax = (eax * 4 + 0x378B98u);
    /* 255106: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255109: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25510A: call 0x255a59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00255A59)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
L_25510F: ;
    /* 25510F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_255112: ;
    /* 255112: movzx eax, word ptr [esi + 0x1e6] */
    eax = U16((esi + 0x1E6u), 0);
    /* 255119: fld1  */
    fp[0] = x87_r24(1.0);
    /* 25511B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25511E: fstp dword ptr [ebp + 0x58] */
    U32((ebp + 0x58u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255121: je 0x255135 */
    if (CC_E(fl)) goto L_255135;
    /* 255123: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 255126: jle 0x25526a */
    if (CC_LE(fl)) goto L_25526A;
    /* 25512C: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 25512F: jg 0x25526a */
    if (CC_G(fl)) goto L_25526A;
L_255135: ;
    /* 255135: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255138: lea eax, [ebp - 0x2e4] */
    eax = (ebp + 0xFFFFFD1Cu);
    /* 25513E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25513F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255140: call 0x255969 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_00255969)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 255145: movzx eax, word ptr [ebp + 0x70] */
    eax = U16((ebp + 0x70u), 0);
    /* 255149: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 25514C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25514F: fild dword ptr [ebp + 0x54] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x54u), 0));
    /* 255152: fld st(1) */
    fp[2] = fp[0];
    /* 255154: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 255156: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255158: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 25515B: jp 0x255165 */
    if (CC_P(fl)) goto L_255165;
    /* 25515D: fstp st(0) */
    /* 25515F: fstp st(0) */
    /* 255161: fld1  */
    fp[0] = x87_r24(1.0);
    /* 255163: jmp 0x25516d */
    goto L_25516D;
L_255165: ;
    /* 255165: fld st(1) */
    fp[2] = fp[0];
    /* 255167: fdiv st(1) */
    fp[2] = x87_div(fp[2], fp[1]);
    /* 255169: fstp st(2) */
    fp[0] = fp[2];
    /* 25516B: fstp st(0) */
L_25516D: ;
    /* 25516D: fld dword ptr [0x37a0f8] */
    fp[1] = x87_ld(xb_u2f(U32(0x0037A0F8u, 0)));
    /* 255173: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255174: fstp qword ptr [ebp + 0x50] */
    lf_std((ebp + 0x50u), fp[1]);
    /* 255177: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255178: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 25517B: call 0x255c48 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00255C48)(P_U32(esp, 0)));
    /* 255180: fdivr qword ptr [ebp + 0x50] */
    fp[0] = x87_div(lf_ldd((ebp + 0x50u)), fp[0]);
    /* 255183: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255184: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255185: mov ebx, 0x37a500 */
    ebx = 0x37A500u;
    /* 25518A: lea edi, [esi + 0x1fc] */
    edi = (esi + 0x1FCu);
    /* 255190: mov dword ptr [ebp + 0x54], 6 */
    U32((ebp + 0x54u), 0) = (uint32_t)(0x6u);
    /* 255197: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
L_25519A: ;
    /* 25519A: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 25519C: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25519F: fstp qword ptr [esp + 8] */
    lf_std((esp + 0x8u), fp[0]);
    /* 2551A3: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 2551A5: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 2551A8: call 0x255c3a */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_00255C3A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 2551AD: fmul dword ptr [ebp + 0x68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x68u), 0))));
    /* 2551B0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2551B3: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2551B6: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2551B9: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2551BC: dec dword ptr [ebp + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2551BF: jne 0x25519a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25519A; }
    /* 2551C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2551C3: push 0x7f */
    esp -= 4;
    P_U32(esp, 0) = 0x7Fu;
    /* 2551C5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2551C7: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 2551CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2551CB: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2551D1: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 2551D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2551D8: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2551DE: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 2551E3: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2551E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2551E8: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
    /* 2551EE: movsx eax, word ptr [ebp + 0x2c] */
    eax = SX16(U16((ebp + 0x2Cu), 0));
    /* 2551F2: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 2551F5: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2551F8: mov ecx, dword ptr [eax + 0x379ef8] */
    ecx = U32((eax + 0x379EF8u), 0);
    /* 2551FE: mov eax, dword ptr [eax + 0x379cf8] */
    eax = U32((eax + 0x379CF8u), 0);
    /* 255204: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 255207: mov dword ptr [ebp + 0x28], ecx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ecx);
    /* 25520A: fmul dword ptr [ebp + 0x58] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x58u), 0))));
    /* 25520D: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255210: fld dword ptr [0x36c674] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C674u, 0)));
    /* 255216: fld dword ptr [ebp + 0x58] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x58u), 0)));
    /* 255219: fcom st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 25521B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 25521D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 255220: jne 0x255226 */
    if (CC_NE(fl)) goto L_255226;
    /* 255222: fld st(0) */
    fp[2] = fp[1];
    /* 255224: jmp 0x255228 */
    goto L_255228;
L_255226: ;
    /* 255226: fld st(1) */
    fp[2] = fp[0];
L_255228: ;
    /* 255228: fcomp dword ptr [0x3b1a54] */
    fsw = lf_fcom_sw(fp[2], x87_ld(xb_u2f(U32(0x003B1A54u, 0))));
    /* 25522E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255230: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 255233: jp 0x255243 */
    if (CC_P(fl)) goto L_255243;
    /* 255235: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 255237: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255239: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 25523C: je 0x25524c */
    if (CC_E(fl)) goto L_25524C;
    /* 25523E: fstp dword ptr [ebp + 0x58] */
    U32((ebp + 0x58u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255241: jmp 0x25524e */
    goto L_25524E;
L_255243: ;
    /* 255243: fstp st(0) */
    /* 255245: mov dword ptr [ebp + 0x58], 0x40a00000 */
    U32((ebp + 0x58u), 0) = (uint32_t)(0x40A00000u);
L_25524C: ;
    /* 25524C: fstp st(0) */
L_25524E: ;
    /* 25524E: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255251: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 255254: lea eax, [ebp - 0x2e4] */
    eax = (ebp + 0xFFFFFD1Cu);
    /* 25525A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25525B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25525C: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25525F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255260: call 0x255a59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00255A59)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 255265: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 255268: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_25526A: ;
    /* 25526A: cmp word ptr [ebp + 0x34], 7 */
    (void)lf_sub(&fl, U16((ebp + 0x34u), 0), 0x7u, 0xFFFFu, 0x8000u);
    /* 25526F: jg 0x25529b */
    if (CC_G(fl)) goto L_25529B;
    /* 255271: movsx eax, word ptr [ebp + 0x34] */
    eax = SX16(U16((ebp + 0x34u), 0));
    /* 255275: mov edx, 0x86 */
    edx = 0x86u;
    /* 25527A: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25527C: lea eax, [esi + edx*4] */
    eax = (esi + edx * 4);
    /* 25527F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 255281: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 255282: sub edx, dword ptr [ebp + 0x34] */
    edx = lf_sub(&fl, edx, U32((ebp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255285: lea ecx, [esi + 0x218] */
    ecx = (esi + 0x218u);
    /* 25528B: movzx edx, dx */
    edx = LO16(edx);
L_25528E: ;
    /* 25528E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 255290: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 255292: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255295: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255298: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255299: jne 0x25528e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25528E; }
L_25529B: ;
    /* 25529B: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25529E: fld dword ptr [ebp + 0x58] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x58u), 0)));
    /* 2552A1: lea eax, [esi + 0x1fc] */
    eax = (esi + 0x1FCu);
    /* 2552A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552A8: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2552AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552AC: call 0x255ac3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AC3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2552B1: movzx eax, word ptr [esi + 0x1e4] */
    eax = U16((esi + 0x1E4u), 0);
    /* 2552B8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2552BB: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2552BD: je 0x25533e */
    if (CC_E(fl)) goto L_25533E;
    /* 2552BF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2552C0: je 0x255309 */
    if (CC_E(fl)) goto L_255309;
    /* 2552C2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2552C3: jne 0x25534f */
    if (CC_NE(fl)) goto L_25534F;
    /* 2552C9: fld dword ptr [ebp + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x30u), 0)));
    /* 2552CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552CD: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 2552D0: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2552D3: lea eax, [ebp - 0x564] */
    eax = (ebp + 0xFFFFFA9Cu);
    /* 2552D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552DA: movzx eax, word ptr [ebp + 0x60] */
    eax = U16((ebp + 0x60u), 0);
    /* 2552DE: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552E1: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 2552E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552E5: call 0x25745d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0025745D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2552EA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2552ED: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552F0: fld dword ptr [ebp + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x28u), 0)));
    /* 2552F3: lea eax, [ebp - 0x564] */
    eax = (ebp + 0xFFFFFA9Cu);
    /* 2552F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2552FB: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2552FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2552FF: ;
    /* 2552FF: call 0x255a59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00255A59)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 255304: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 255307: jmp 0x25534f */
    goto L_25534F;
L_255309: ;
    /* 255309: movzx eax, word ptr [ebp + 0x60] */
    eax = U16((ebp + 0x60u), 0);
    /* 25530D: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 255310: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 255313: lea edi, [eax + ecx] */
    edi = (eax + ecx);
    /* 255316: lea eax, [ebp + eax - 0x7e4] */
    eax = (ebp + eax + 0xFFFFF81Cu);
    /* 25531D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25531E: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255321: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255322: call 0x253764 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00253764)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255327: fld dword ptr [ebp + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x28u), 0)));
    /* 25532A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25532D: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255330: lea eax, [ebp - 0x564] */
    eax = (ebp + 0xFFFFFA9Cu);
    /* 255336: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255337: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255338: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25533B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25533C: jmp 0x2552ff */
    XB_PUNTO();
    goto L_2552FF;
L_25533E: ;
    /* 25533E: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255341: lea eax, [ebp - 0x564] */
    eax = (ebp + 0xFFFFFA9Cu);
    /* 255347: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255348: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 25534D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25534E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_25534F: ;
    /* 25534F: movzx edi, word ptr [ebp + 0x60] */
    edi = U16((ebp + 0x60u), 0);
    /* 255353: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 255356: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255359: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25535C: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25535E: cmp word ptr [esi + 0x1e4], bx */
    (void)lf_sub(&fl, U16((esi + 0x1E4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 255365: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255366: jne 0x255379 */
    if (CC_NE(fl)) goto L_255379;
    /* 255368: lea eax, [ebp - 0x2e4] */
    eax = (ebp + 0xFFFFFD1Cu);
    /* 25536E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25536F: call 0x255a09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255374: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 255377: jmp 0x25538f */
    goto L_25538F;
L_255379: ;
    /* 255379: lea eax, [ebp - 0x564] */
    eax = (ebp + 0xFFFFFA9Cu);
    /* 25537F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255380: lea eax, [ebp - 0x2e4] */
    eax = (ebp + 0xFFFFFD1Cu);
    /* 255386: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255387: call 0x255a2c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00255A2C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 25538C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_25538F: ;
    /* 25538F: lea ebx, [esi + 0xc0] */
    ebx = (esi + 0xC0u);
    /* 255395: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 255398: jne 0x2553a1 */
    if (CC_NE(fl)) goto L_2553A1;
    /* 25539A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25539B: call 0x254521 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00254521)(P_U32(esp, 0));
    /* 2553A0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2553A1: ;
    /* 2553A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2553A3: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 2553AA: mov dword ptr [ebx], 1 */
    U32((ebx), 0) = (uint32_t)(0x1u);
    /* 2553B0: movzx ebx, word ptr [ebp + 0x6c] */
    ebx = U16((ebp + 0x6Cu), 0);
    /* 2553B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2553B5: lea eax, [ebx + ebx + 1] */
    eax = (ebx + ebx + 0x1u);
    /* 2553B9: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 2553BC: movzx eax, word ptr [esi + 0xd0] */
    eax = U16((esi + 0xD0u), 0);
    /* 2553C3: fild dword ptr [ebp + 0x54] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x54u), 0));
    /* 2553C6: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2553C8: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 2553CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2553CC: lea eax, [esi + 0x158] */
    eax = (esi + 0x158u);
    /* 2553D2: fidiv dword ptr [ebp + 0x54] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)U32((ebp + 0x54u), 0)));
    /* 2553D5: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2553D8: push dword ptr [esi + 0x198] */
    { uint32_t lf_v = U32((esi + 0x198u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2553DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2553DF: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 2553E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2553E3: call 0x2533b9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002533B9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2553E8: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 2553EF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2553F2: cmp ax, 0x10 */
    (void)lf_sub(&fl, LO16(eax), 0x10u, 0xFFFFu, 0x8000u);
    /* 2553F6: ja 0x25540c */
    if (CC_A(fl)) goto L_25540C;
    /* 2553F8: movzx eax, ax */
    eax = LO16(eax);
    /* 2553FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2553FC: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2553FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255400: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 255403: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255404: call 0x253667 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00253667)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255409: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_25540C: ;
    /* 25540C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25540E: mov cx, word ptr [esi + 0x10c] */
    SET_LO16(ecx, U16((esi + 0x10Cu), 0));
    /* 255415: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 255417: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 255419: lea eax, [ebp + edi - 0xa64] */
    eax = (ebp + edi + 0xFFFFF59Cu);
    /* 255420: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 255423: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255424: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255427: lea ecx, [esi + 0x21c] */
    ecx = (esi + 0x21Cu);
    /* 25542D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25542E: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 255431: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255432: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 255435: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 255437: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255438: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255439: call 0x252b8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00252B8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 25543E: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 255441: cmp dword ptr [esi + 0x28c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x28Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 255448: je 0x2554ea */
    if (CC_E(fl)) goto L_2554EA;
    /* 25544E: fld dword ptr [esi + 0xebc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xEBCu), 0)));
    /* 255454: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255455: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255458: push dword ptr [esi + 0x284] */
    { uint32_t lf_v = U32((esi + 0x284u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25545E: lea eax, [esi + 0x298] */
    eax = (esi + 0x298u);
    /* 255464: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255465: push dword ptr [esi + 0xf78] */
    { uint32_t lf_v = U32((esi + 0xF78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25546B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25546D: push dword ptr [esi + 0xf74] */
    { uint32_t lf_v = U32((esi + 0xF74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255473: mov al, byte ptr [esi + 0xec0] */
    SET_LO8(eax, U8((esi + 0xEC0u), 0));
    /* 255479: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25547A: push dword ptr [esi + 0xec4] */
    { uint32_t lf_v = U32((esi + 0xEC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255480: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255482: mov ax, word ptr [esi + 0x288] */
    SET_LO16(eax, U16((esi + 0x288u), 0));
    /* 255489: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25548A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25548C: mov ax, word ptr [esi + 0x1a4] */
    SET_LO16(eax, U16((esi + 0x1A4u), 0));
    /* 255493: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255494: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255496: mov ax, word ptr [esi + 0x1a8] */
    SET_LO16(eax, U16((esi + 0x1A8u), 0));
    /* 25549D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25549E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2554A0: mov ax, word ptr [esi + 0x1e0] */
    SET_LO16(eax, U16((esi + 0x1E0u), 0));
    /* 2554A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2554AA: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 2554B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2554B4: mov ax, word ptr [esi + 0x29a] */
    SET_LO16(eax, U16((esi + 0x29Au), 0));
    /* 2554BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554BC: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2554C1: mov ax, word ptr [esi + ebx*2 + 0x1b6] */
    SET_LO16(eax, U16((esi + ebx * 2 + 0x1B6u), 0));
    /* 2554C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554CA: lea eax, [esi + 0x2a0] */
    eax = (esi + 0x2A0u);
    /* 2554D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554D1: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2554D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554D5: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2554D8: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2554DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554DB: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2554DE: call 0x25610c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0025610C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    /* 2554E3: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2554E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2554E8: jne 0x255559 */
    if (CC_NE(fl)) goto L_255559;
L_2554EA: ;
    /* 2554EA: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 2554ED: add dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2554F0: inc dword ptr [ebp + 0x6c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2554F3: mov ax, word ptr [ebp + 0x6c] */
    SET_LO16(eax, U16((ebp + 0x6Cu), 0));
    /* 2554F7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2554F9: cmp ax, word ptr [esi + 0xd0] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0xD0u), 0), 0xFFFFu, 0x8000u);
    /* 255500: jb 0x254cd0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_254CD0; }
L_255506: ;
    /* 255506: cmp dword ptr [esi + 0x28c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x28Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25550C: jne 0x255521 */
    if (CC_NE(fl)) goto L_255521;
    /* 25550E: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255511: lea eax, [ebp - 0xa64] */
    eax = (ebp + 0xFFFFF59Cu);
    /* 255517: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255518: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255519: call 0x254235 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00254235)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 25551E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_255521: ;
    /* 255521: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 255524: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255526: mov ax, word ptr [esi + 0x1e0] */
    SET_LO16(eax, U16((esi + 0x1E0u), 0));
    /* 25552D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25552E: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 255532: sub eax, dword ptr [esi + 0x1e0] */
    eax = lf_sub(&fl, eax, U32((esi + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255538: push dword ptr [esi + 0x1dc] */
    { uint32_t lf_v = U32((esi + 0x1DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25553E: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 255541: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255542: call 0x255a09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255547: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255548: call 0x25419e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0025419E)(P_U32(esp, 0));
    /* 25554D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 255550: inc word ptr [esi + 0xd8] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xD8u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0xD8u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 255557: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_255559: ;
    /* 255559: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25555A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25555B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25555C: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 25555F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 255560: ret  */
    goto Lret;
L_255561: ;
    /* 255561: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 255566: jmp 0x255559 */
    XB_PUNTO();
    goto L_255559;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
