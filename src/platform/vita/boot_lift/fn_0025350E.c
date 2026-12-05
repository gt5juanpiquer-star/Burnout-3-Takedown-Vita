/* 0x0025350E — elevado automáticamente de 345 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0025350E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6853);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_25350E: ;
    /* 25350E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25350F: mov ebp, esp */
    ebp = esp;
    /* 253511: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 253514: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 253517: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 25351A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25351C: jge 0x253524 */
    if (CC_GE(fl)) goto L_253524;
    /* 25351E: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_253524: ;
    /* 253524: fld dword ptr [0x376f54] */
    fp[1] = x87_ld(xb_u2f(U32(0x00376F54u, 0)));
    /* 25352A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 25352D: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 25352F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253531: fld st(1) */
    fp[2] = fp[0];
    /* 253533: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253534: cmp ax, dx */
    (void)lf_sub(&fl, LO16(eax), LO16(edx), 0xFFFFu, 0x8000u);
    /* 253537: fmul dword ptr [0x3b212c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B212Cu, 0))));
    /* 25353D: fld st(2) */
    fp[3] = fp[0];
    /* 25353F: fmul dword ptr [0x376f50] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32(0x00376F50u, 0))));
    /* 253545: movzx ecx, ax */
    ecx = LO16(eax);
    /* 253548: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 25354B: ja 0x25354f */
    if (CC_A(fl)) goto L_25354F;
    /* 25354D: mov ecx, edx */
    ecx = edx;
L_25354F: ;
    /* 25354F: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253552: jge 0x25355d */
    if (CC_GE(fl)) goto L_25355D;
    /* 253554: cmp ax, dx */
    (void)lf_sub(&fl, LO16(eax), LO16(edx), 0xFFFFu, 0x8000u);
    /* 253557: ja 0x253560 */
    if (CC_A(fl)) goto L_253560;
    /* 253559: mov eax, edx */
    eax = edx;
    /* 25355B: jmp 0x253560 */
    goto L_253560;
L_25355D: ;
    /* 25355D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 25355F: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_253560: ;
    /* 253560: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 253563: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253564: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253565: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253566: movzx edi, ax */
    edi = LO16(eax);
    /* 253569: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25356B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25356D: jle 0x253585 */
    if (CC_LE(fl)) goto L_253585;
    /* 25356F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_253571: ;
    /* 253571: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 253574: fld st(2) */
    fp[3] = fp[0];
    /* 253576: fmul dword ptr [eax + ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax + ecx), 0))));
    /* 253579: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25357A: fstp dword ptr [ebp + eax - 0x40] */
    U32((ebp + eax + 0xFFFFFFC0u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 25357E: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 253581: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253583: jl 0x253571 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253571; }
L_253585: ;
    /* 253585: fld dword ptr [ebp - 0x40] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0)));
    /* 253588: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 25358A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 25358C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 25358F: je 0x253596 */
    if (CC_E(fl)) goto L_253596;
    /* 253591: fstp dword ptr [ebp - 0x40] */
    U32((ebp + 0xFFFFFFC0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 253594: jmp 0x253598 */
    goto L_253598;
L_253596: ;
    /* 253596: fstp st(0) */
L_253598: ;
    /* 253598: lea esi, [edi - 1] */
    esi = (edi + 0xFFFFFFFFu);
    /* 25359B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25359D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25359F: jle 0x2535c7 */
    if (CC_LE(fl)) goto L_2535C7;
    /* 2535A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2535A3: ;
    /* 2535A3: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2535A6: fld st(0) */
    fp[2] = fp[1];
    /* 2535A8: fadd dword ptr [ebp + eax - 0x40] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFFC0u), 0))));
    /* 2535AC: lea edx, [ebp + eax - 0x3c] */
    edx = (ebp + eax + 0xFFFFFFC4u);
    /* 2535B0: fcom dword ptr [edx] */
    fsw = lf_fcom_sw(fp[2], x87_ld(xb_u2f(U32((edx), 0))));
    /* 2535B2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2535B4: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2535B7: jp 0x2535bd */
    if (CC_P(fl)) goto L_2535BD;
    /* 2535B9: fstp st(0) */
    /* 2535BB: fld dword ptr [edx] */
    fp[2] = x87_ld(xb_u2f(U32((edx), 0)));
L_2535BD: ;
    /* 2535BD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2535BE: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2535C0: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 2535C3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2535C5: jl 0x2535a3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2535A3; }
L_2535C7: ;
    /* 2535C7: fstp st(0) */
    /* 2535C9: lea edx, [ebp + edi*4 - 0x44] */
    edx = (ebp + edi * 4 + 0xFFFFFFBCu);
    /* 2535CD: fld dword ptr [edx] */
    fp[1] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 2535CF: fcomp dword ptr [ebp + 0xc] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2535D2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2535D4: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2535D7: jp 0x2535dd */
    if (CC_P(fl)) goto L_2535DD;
    /* 2535D9: fld dword ptr [edx] */
    fp[1] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 2535DB: jmp 0x2535e0 */
    goto L_2535E0;
L_2535DD: ;
    /* 2535DD: fld dword ptr [ebp + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
L_2535E0: ;
    /* 2535E0: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2535E2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2535E4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2535E6: jle 0x253602 */
    if (CC_LE(fl)) goto L_253602;
    /* 2535E8: fld1  */
    fp[1] = x87_r24(1.0);
    /* 2535EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2535EC: fdivrp st(1) */
    fp[0] = x87_div(fp[1], fp[0]);
L_2535EE: ;
    /* 2535EE: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2535F1: fld st(0) */
    fp[1] = fp[0];
    /* 2535F3: fmul dword ptr [ebp + eax - 0x40] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFFC0u), 0))));
    /* 2535F7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2535F8: fstp dword ptr [eax + ecx] */
    U32((eax + ecx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2535FB: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 2535FE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253600: jl 0x2535ee */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2535EE; }
L_253602: ;
    /* 253602: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253604: fstp st(0) */
    /* 253606: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253607: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253609: mov esi, edx */
    esi = edx;
    /* 25360B: jle 0x253662 */
    if (CC_LE(fl)) goto L_253662;
    /* 25360D: mov eax, edx */
    eax = edx;
L_25360F: ;
    /* 25360F: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 253612: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 253614: fcomp dword ptr [eax - 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 253617: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 253619: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 25361C: jnp 0x253628 */
    if (CC_NP(fl)) goto L_253628;
    /* 25361E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25361F: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 253622: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253624: jl 0x25360f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25360F; }
    /* 253626: jmp 0x253662 */
    goto L_253662;
L_253628: ;
    /* 253628: mov eax, edx */
    eax = edx;
    /* 25362A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_25362C: ;
    /* 25362C: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 25362F: fld dword ptr [ecx + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax * 4), 0)));
    /* 253632: mov ebx, esi */
    ebx = esi;
    /* 253634: jl 0x253650 */
    if (CC_L(fl)) goto L_253650;
L_253636: ;
    /* 253636: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 253639: lea edx, [ecx + eax*4] */
    edx = (ecx + eax * 4);
    /* 25363C: fcom dword ptr [edx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 25363E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 253640: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 253643: jp 0x253650 */
    if (CC_P(fl)) goto L_253650;
    /* 253645: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 253647: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253648: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 25364B: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 25364E: jge 0x253636 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_253636; }
L_253650: ;
    /* 253650: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 253653: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253654: fstp dword ptr [ecx + eax*4 + 4] */
    U32((ecx + eax * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253658: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 25365B: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 25365E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253660: jl 0x25362c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25362C; }
L_253662: ;
    /* 253662: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 253663: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 253664: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 253665: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 253666: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
