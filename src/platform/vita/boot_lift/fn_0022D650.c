/* 0x0022D650 — elevado automáticamente de 243 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022D650(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6173);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22D650: ;
    /* 22D650: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22D654: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D655: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22D659: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D65A: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 22D65E: fsub dword ptr [ebp] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp), 0))));
    /* 22D661: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D662: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 22D665: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D667: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D66A: fld st(0) */
    fp[1] = fp[0];
    /* 22D66C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22D66E: mov ecx, 1 */
    ecx = 0x1u;
    /* 22D673: jl 0x22d711 */
    if (CC_L(fl)) goto L_22D711;
    /* 22D679: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D67A: lea edi, [ebx - 3] */
    edi = (ebx + 0xFFFFFFFDu);
    /* 22D67D: lea edx, [ebp + 0xc] */
    edx = (ebp + 0xCu);
L_22D680: ;
    /* 22D680: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22D684: fsub dword ptr [edx - 8] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF8u), 0))));
    /* 22D687: fld st(0) */
    fp[2] = fp[1];
    /* 22D689: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 22D68B: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D68F: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22D691: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D693: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D696: jp 0x22d6a0 */
    if (CC_P(fl)) goto L_22D6A0;
    /* 22D698: fstp st(0) */
    /* 22D69A: mov esi, ecx */
    esi = ecx;
    /* 22D69C: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
L_22D6A0: ;
    /* 22D6A0: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22D6A4: fsub dword ptr [edx - 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edx + 0xFFFFFFFCu), 0))));
    /* 22D6A7: fld st(0) */
    fp[2] = fp[1];
    /* 22D6A9: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 22D6AB: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D6AF: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22D6B1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D6B3: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D6B6: jp 0x22d6c1 */
    if (CC_P(fl)) goto L_22D6C1;
    /* 22D6B8: fstp st(0) */
    /* 22D6BA: lea esi, [ecx + 1] */
    esi = (ecx + 0x1u);
    /* 22D6BD: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
L_22D6C1: ;
    /* 22D6C1: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22D6C5: fsub dword ptr [edx] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
    /* 22D6C7: fld st(0) */
    fp[2] = fp[1];
    /* 22D6C9: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 22D6CB: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D6CF: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22D6D1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D6D3: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D6D6: jp 0x22d6e1 */
    if (CC_P(fl)) goto L_22D6E1;
    /* 22D6D8: fstp st(0) */
    /* 22D6DA: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 22D6DD: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
L_22D6E1: ;
    /* 22D6E1: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22D6E5: fsub dword ptr [edx + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 22D6E8: fld st(0) */
    fp[2] = fp[1];
    /* 22D6EA: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 22D6EC: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D6F0: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22D6F2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D6F4: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D6F7: jp 0x22d702 */
    if (CC_P(fl)) goto L_22D702;
    /* 22D6F9: fstp st(0) */
    /* 22D6FB: lea esi, [ecx + 3] */
    esi = (ecx + 0x3u);
    /* 22D6FE: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
L_22D702: ;
    /* 22D702: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D705: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D708: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D70A: jl 0x22d680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D680; }
    /* 22D710: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_22D711: ;
    /* 22D711: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D713: jge 0x22d73b */
    if (CC_GE(fl)) goto L_22D73B;
L_22D715: ;
    /* 22D715: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22D719: fsub dword ptr [ebp + ecx*4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebp + ecx * 4), 0))));
    /* 22D71D: fld st(0) */
    fp[2] = fp[1];
    /* 22D71F: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 22D721: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D725: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 22D727: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D729: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D72C: jp 0x22d736 */
    if (CC_P(fl)) goto L_22D736;
    /* 22D72E: fstp st(0) */
    /* 22D730: mov esi, ecx */
    esi = ecx;
    /* 22D732: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_22D736: ;
    /* 22D736: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D737: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D739: jl 0x22d715 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D715; }
L_22D73B: ;
    /* 22D73B: mov eax, esi */
    eax = esi;
    /* 22D73D: fstp st(0) */
    /* 22D73F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D740: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22D741: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22D742: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
