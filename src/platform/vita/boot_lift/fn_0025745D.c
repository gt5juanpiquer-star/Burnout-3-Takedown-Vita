/* 0x0025745D — elevado automáticamente de 463 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00253807(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0025745D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6906);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_25745D: ;
    /* 25745D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25745E: mov ebp, esp */
    ebp = esp;
    /* 257460: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257461: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257462: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 257465: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257466: fld dword ptr [0x36c650] */
    fp[1] = x87_ld(xb_u2f(U32(0x0036C650u, 0)));
    /* 25746C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25746D: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 25746F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257470: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 257475: movsx ebx, ax */
    ebx = SX16(LO16(eax));
    /* 257478: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 25747B: fild dword ptr [ebp - 4] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 25747E: fld dword ptr [0x3b1aac] */
    fp[2] = x87_ld(xb_u2f(U32(0x003B1AACu, 0)));
    /* 257484: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 257487: fsubr st(1) */
    fp[2] = x87_sub(fp[1], fp[2]);
    /* 257489: fld st(2) */
    fp[3] = fp[0];
    /* 25748B: fcompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 25748D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 25748F: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 257492: jp 0x257542 */
    if (CC_P(fl)) goto L_257542;
    /* 257498: fstp st(0) */
    /* 25749A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25749C: fstp st(0) */
    /* 25749E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_25749F: ;
    /* 25749F: movsx edi, ax */
    edi = SX16(LO16(eax));
    /* 2574A2: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2574A5: add edi, 0x37a740 */
    edi = lf_add(&fl, edi, 0x37A740u, 0xFFFFFFFFu, 0x80000000u);
    /* 2574AB: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 2574AE: call 0x253807 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00253807)(eax, edx, ebx);
    /* 2574B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2574B5: je 0x2575d1 */
    if (CC_E(fl)) goto L_2575D1;
    /* 2574BB: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2574BE: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2574C1: lea edi, [ebx - 4] */
    edi = (ebx + 0xFFFFFFFCu);
    /* 2574C4: lea edx, [ecx - 4] */
    edx = (ecx + 0xFFFFFFFCu);
    /* 2574C7: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2574CA: movups xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 2574CD: movups xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 2574D1: movups xmm2, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm2, (esi + 0x20u));
    /* 2574D5: movups xmm3, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm3, (esi + 0x30u));
    /* 2574D9: mov eax, 0xfffffff9 */
    eax = 0xFFFFFFF9u;
    /* 2574DE: movsx ecx, word ptr [ebp + 0x14] */
    ecx = SX16(U16((ebp + 0x14u), 0));
    /* 2574E2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2574E4: lea esi, [ebx + eax*4] */
    esi = (ebx + eax * 4);
    /* 2574E7: movsx ecx, word ptr [ebp + 0xc] */
    ecx = SX16(U16((ebp + 0xCu), 0));
L_2574EB: ;
    /* 2574EB: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 2574EE: movups xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 2574F1: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 2574F4: movups xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 2574F8: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 2574FB: addps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] + xm4.f[0];
    xm7.f[1] = xm7.f[1] + xm4.f[1];
    xm7.f[2] = xm7.f[2] + xm4.f[2];
    xm7.f[3] = xm7.f[3] + xm4.f[3];
    /* 2574FE: movups xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 257502: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 257505: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 257508: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25750B: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25750E: movups xmm4, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm4, (esi + 0x30u));
    /* 257512: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 257515: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 257518: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25751B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25751C: addps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] + xm4.f[0];
    xm7.f[1] = xm7.f[1] + xm4.f[1];
    xm7.f[2] = xm7.f[2] + xm4.f[2];
    xm7.f[3] = xm7.f[3] + xm4.f[3];
    /* 25751F: movaps xmm5, xmm7 */
    xm5 = xm7;
    /* 257522: shufps xmm5, xmm5, 0xe */
    lf_shufps(&xm5, &xm5, 0xE);
    /* 257526: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 257529: movaps xmm5, xmm7 */
    xm5 = xm7;
    /* 25752C: shufps xmm5, xmm5, 1 */
    lf_shufps(&xm5, &xm5, 0x1);
    /* 257530: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 257533: movss dword ptr [edi], xmm7 */
    U32((edi), 0) = xm7.u[0];
    /* 257537: movss dword ptr [edx], xmm7 */
    U32((edx), 0) = xm7.u[0];
    /* 25753B: jne 0x2574eb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2574EB; }
    /* 25753D: jmp 0x257627 */
    goto L_257627;
L_257542: ;
    /* 257542: fld dword ptr [0x3b1aa8] */
    fp[2] = x87_ld(xb_u2f(U32(0x003B1AA8u, 0)));
    /* 257548: fsubr st(1) */
    fp[2] = x87_sub(fp[1], fp[2]);
    /* 25754A: fld st(2) */
    fp[3] = fp[0];
    /* 25754C: fcompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 25754E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 257550: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 257553: jp 0x257560 */
    if (CC_P(fl)) goto L_257560;
    /* 257555: fstp st(0) */
    /* 257557: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257559: fstp st(0) */
    /* 25755B: jmp 0x25749f */
    XB_PUNTO();
    goto L_25749F;
L_257560: ;
    /* 257560: fld dword ptr [0x372ec0] */
    fp[2] = x87_ld(xb_u2f(U32(0x00372EC0u, 0)));
    /* 257566: fsubr st(1) */
    fp[2] = x87_sub(fp[1], fp[2]);
    /* 257568: fld st(2) */
    fp[3] = fp[0];
    /* 25756A: fcompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 25756C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 25756E: fstp st(0) */
    /* 257570: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 257573: fstp st(0) */
    /* 257575: jp 0x25757f */
    if (CC_P(fl)) goto L_25757F;
    /* 257577: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 257579: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 25757A: jmp 0x25749f */
    XB_PUNTO();
    goto L_25749F;
L_25757F: ;
    /* 25757F: movzx edi, word ptr [ebp + 0xc] */
    edi = U16((ebp + 0xCu), 0);
    /* 257583: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 257585: jge 0x257589 */
    if (CC_GE(fl)) goto L_257589;
    /* 257587: mov edi, ebx */
    edi = ebx;
L_257589: ;
    /* 257589: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 25758C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25758E: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 257591: jle 0x2575b7 */
    if (CC_LE(fl)) goto L_2575B7;
    /* 257593: mov eax, ebx */
    eax = ebx;
    /* 257595: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 257598: mov ecx, eax */
    ecx = eax;
    /* 25759A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 25759D: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25759F: movzx ecx, di */
    ecx = LO16(edi);
    /* 2575A2: mov esi, edx */
    esi = edx;
    /* 2575A4: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_2575A7: ;
    /* 2575A7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 2575A9: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 2575AB: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2575AE: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2575B1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2575B2: jne 0x2575a7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2575A7; }
    /* 2575B4: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
L_2575B7: ;
    /* 2575B7: movzx esi, word ptr [ebp + 0xc] */
    esi = U16((ebp + 0xCu), 0);
    /* 2575BB: jmp 0x2575c8 */
    goto L_2575C8;
L_2575BD: ;
    /* 2575BD: mov edi, eax */
    edi = eax;
    /* 2575BF: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2575C1: fld dword ptr [edx + edi*4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + edi * 4), 0)));
    /* 2575C4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2575C5: fstp dword ptr [edx + eax*4] */
    U32((edx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
L_2575C8: ;
    /* 2575C8: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 2575CB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2575CD: jl 0x2575bd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2575BD; }
    /* 2575CF: jmp 0x257627 */
    goto L_257627;
L_2575D1: ;
    /* 2575D1: movzx eax, word ptr [ebp + 0xc] */
    eax = U16((ebp + 0xCu), 0);
    /* 2575D5: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2575D9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2575DB: jle 0x257627 */
    if (CC_LE(fl)) goto L_257627;
    /* 2575DD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2575E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2575E2: jmp 0x2575ea */
    goto L_2575EA;
L_2575E4: ;
    /* 2575E4: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2575E7: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
L_2575EA: ;
    /* 2575EA: mov edx, eax */
    edx = eax;
    /* 2575EC: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2575EE: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2575F1: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2575F3: lea ecx, [edx + esi] */
    ecx = (edx + esi);
    /* 2575F6: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2575F8: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2575FA: lea eax, [esi + eax*4 - 0x1c] */
    eax = (esi + eax * 4 + 0xFFFFFFE4u);
    /* 2575FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2575FF: ;
    /* 2575FF: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 257601: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 257604: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 257606: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 257609: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25760A: fadd dword ptr [ecx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 25760C: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25760E: jne 0x2575ff */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2575FF; }
    /* 257610: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 257612: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 257615: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 257618: fstp dword ptr [edx + eax] */
    U32((edx + eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25761B: movsx eax, word ptr [ebp + 0x14] */
    eax = SX16(U16((ebp + 0x14u), 0));
    /* 25761F: movzx ecx, word ptr [ebp + 0xc] */
    ecx = U16((ebp + 0xCu), 0);
    /* 257623: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 257625: jl 0x2575e4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2575E4; }
L_257627: ;
    /* 257627: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 257628: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 257629: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25762A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25762B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
