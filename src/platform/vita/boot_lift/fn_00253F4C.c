/* 0x00253F4C — elevado automáticamente de 350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00255C2C(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_00253F4C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6862);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_253F4C: ;
    /* 253F4C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253F4D: mov ebp, esp */
    ebp = esp;
    /* 253F4F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 253F52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253F53: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 253F56: movsx eax, word ptr [esi + 0x1ae] */
    eax = SX16(U16((esi + 0x1AEu), 0));
    /* 253F5D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 253F60: movsx eax, word ptr [esi + 0x1ac] */
    eax = SX16(U16((esi + 0x1ACu), 0));
    /* 253F67: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 253F6A: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 253F6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253F6E: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253F71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253F72: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 253F75: fst dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253F78: fsub dword ptr [ebp - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 253F7B: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 253F7E: call 0x255c2c */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00255C2C)(P_U32(esp, 0)));
    /* 253F83: mov ax, word ptr [esi + 0xd6] */
    SET_LO16(eax, U16((esi + 0xD6u), 0));
    /* 253F8A: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253F8D: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 253F91: fld dword ptr [0x3b1a44] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 253F97: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 253F98: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 253F99: je 0x253fb8 */
    if (CC_E(fl)) goto L_253FB8;
    /* 253F9B: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 253F9E: je 0x253fb8 */
    if (CC_E(fl)) goto L_253FB8;
    /* 253FA0: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 253FA3: fadd dword ptr [ebp - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 253FA6: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 253FA8: fdivr dword ptr [ebp + 8] */
    fp[1] = x87_div(x87_ld(xb_u2f(U32((ebp + 0x8u), 0))), fp[1]);
    /* 253FAB: fcomp dword ptr [0x3714b8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 253FB1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 253FB3: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 253FB6: jne 0x253fbe */
    if (CC_NE(fl)) goto L_253FBE;
L_253FB8: ;
    /* 253FB8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 253FBB: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_253FBE: ;
    /* 253FBE: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 253FC1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253FC2: fmul dword ptr [0x3b1af0] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 253FC8: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 253FCB: fmul dword ptr [0x36c698] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 253FD1: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 253FD3: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 253FD5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 253FDA: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 253FDD: fmul dword ptr [0x36c698] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 253FE3: mov word ptr [esi + 0x1c6], ax */
    U16((esi + 0x1C6u), 0) = (uint16_t)(LO16(eax));
    /* 253FEA: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 253FED: fmul dword ptr [0x3b1af0] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 253FF3: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 253FF5: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 253FF7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 253FFC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253FFE: cmp word ptr [esi + 0xd0], bx */
    (void)lf_sub(&fl, U16((esi + 0xD0u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 254005: mov word ptr [esi + 0x1c8], ax */
    U16((esi + 0x1C8u), 0) = (uint16_t)(LO16(eax));
    /* 25400C: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 25400F: jbe 0x25406d */
    if (CC_BE(fl)) goto L_25406D;
    /* 254011: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254012: lea edi, [esi + 0x1b6] */
    edi = (esi + 0x1B6u);
L_254018: ;
    /* 254018: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25401A: mov ax, word ptr [esi + 0xd2] */
    SET_LO16(eax, U16((esi + 0xD2u), 0));
    /* 254021: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254023: movzx eax, ax */
    eax = LO16(eax);
    /* 254026: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 254028: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 25402B: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25402D: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 254031: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 254034: fild dword ptr [ebp - 0xc] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF4u), 0));
    /* 254037: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 25403A: fidiv dword ptr [ebp - 0xc] */
    fp[1] = x87_div(fp[1], x87_ild((int32_t)U32((ebp + 0xFFFFFFF4u), 0)));
    /* 25403D: fld qword ptr [0x36c488] */
    fp[2] = lf_ldd(0x0036C488u);
    /* 254043: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 254045: fmul dword ptr [ebp - 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 254048: fld st(1) */
    fp[3] = fp[1];
    /* 25404A: fmul dword ptr [ebp - 4] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 25404D: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 25404F: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 254051: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[2]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 254056: fstp st(0) */
    /* 254058: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 25405B: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 25405E: movzx eax, word ptr [esi + 0xd0] */
    eax = U16((esi + 0xD0u), 0);
    /* 254065: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254066: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254067: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25406A: jl 0x254018 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254018; }
    /* 25406C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_25406D: ;
    /* 25406D: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 254071: fstp st(0) */
    /* 254073: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 254076: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 254079: fsub dword ptr [ebp - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 25407C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25407D: fidiv dword ptr [ebp + 8] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)U32((ebp + 0x8u), 0)));
    /* 254080: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 254084: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254086: jle 0x2540a5 */
    if (CC_LE(fl)) goto L_2540A5;
L_254088: ;
    /* 254088: fild dword ptr [ebp + 8] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 25408B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 25408E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 254091: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 254094: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 254096: fadd dword ptr [ebp - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 254099: fstp dword ptr [eax + ecx*4] */
    U32((eax + ecx * 4), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 25409C: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 2540A0: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2540A3: jl 0x254088 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254088; }
L_2540A5: ;
    /* 2540A5: fstp st(0) */
    /* 2540A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2540A8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2540A9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
