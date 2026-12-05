/* 0x00232550 — elevado automáticamente de 595 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022AFA0(void);
extern void fn_0022D650(void);
extern void fn_0023F360(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00232550(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6208);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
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
    esp = lf_base + 672 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_232550: ;
    /* 232550: sub esp, 0x1b4 */
    esp = lf_sub(&fl, esp, 0x1B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232556: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232557: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232558: mov esi, dword ptr [esp + 0x1cc] */
    esi = P_U32((esp + 0x1CCu), 0);
    /* 23255F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232561: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232563: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232564: jle 0x23259f */
    if (CC_LE(fl)) goto L_23259F;
    /* 232566: mov ecx, dword ptr [esp + 0x1cc] */
    ecx = P_U32((esp + 0x1CCu), 0);
    /* 23256D: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 232571: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
L_232573: ;
    /* 232573: lea edx, [ecx + eax*4] */
    edx = (ecx + eax * 4);
    /* 232576: fld dword ptr [esp + edx + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((esp + edx + 0x30u), 0)));
    /* 23257A: fmul dword ptr [0x36ebe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBE4u, 0))));
    /* 232580: fadd dword ptr [0x3b1a90] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* 232586: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23258A: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 23258E: fistp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 232592: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 232596: mov dword ptr [esp + eax*4 + 0x30], edx */
    U32((esp + eax * 4 + 0x30u), 0) = (uint32_t)(edx);
    /* 23259A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23259B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23259D: jl 0x232573 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232573; }
L_23259F: ;
    /* 23259F: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 2325A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2325A4: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 2325A8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2325A9: call 0x22afa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022AFA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2325AE: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 2325B2: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 2325B6: mov edx, dword ptr [esp + 0x1cc] */
    edx = P_U32((esp + 0x1CCu), 0);
    /* 2325BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2325BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2325BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2325C0: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 2325C4: call 0x22d650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022D650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2325C9: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 2325CD: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2325D0: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2325D3: jb 0x2325fb */
    if (CC_B(fl)) goto L_2325FB;
    /* 2325D5: fld dword ptr [ecx + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax * 4), 0)));
    /* 2325D8: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 2325DC: fsub dword ptr [ecx + eax*4 - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx + eax * 4 + 0xFFFFFFFCu), 0))));
    /* 2325E0: lea edx, [ecx + eax*4 - 4] */
    edx = (ecx + eax * 4 + 0xFFFFFFFCu);
    /* 2325E4: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2325E5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2325E7: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2325EB: jae 0x232606 */
    if (CC_AE(fl)) goto L_232606;
    /* 2325ED: fld dword ptr [ecx + eax*4 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax * 4 + 0x4u), 0)));
    /* 2325F1: fsub dword ptr [edx] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 2325F3: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 2325F9: jmp 0x232602 */
    goto L_232602;
L_2325FB: ;
    /* 2325FB: fld dword ptr [ecx + eax*4 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax * 4 + 0x4u), 0)));
    /* 2325FF: fsub dword ptr [ecx + eax*4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx + eax * 4), 0))));
L_232602: ;
    /* 232602: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_232606: ;
    /* 232606: fld dword ptr [0x3735a0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003735A0u, 0)));
    /* 23260C: mov edi, dword ptr [esp + 0x1c8] */
    edi = P_U32((esp + 0x1C8u), 0);
    /* 232613: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232615: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232619: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23261C: jl 0x232646 */
    if (CC_L(fl)) goto L_232646;
    /* 23261E: lea ecx, [esi - 4] */
    ecx = (esi + 0xFFFFFFFCu);
    /* 232621: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232624: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232625: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 232628: lea edx, [ecx*4] */
    edx = (ecx * 4);
    /* 23262F: nop  */
L_232630: ;
    /* 232630: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 232633: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232636: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232637: fadd dword ptr [eax - 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 23263A: fadd dword ptr [eax - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23263D: fadd dword ptr [eax - 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 232640: jne 0x232630 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232630; }
    /* 232642: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
L_232646: ;
    /* 232646: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232648: jge 0x23265e */
    if (CC_GE(fl)) goto L_23265E;
    /* 23264A: lea ebx, [ebx] */
    ebx = (ebx);
L_232650: ;
    /* 232650: fadd dword ptr [edi + edx*4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi + edx * 4), 0))));
    /* 232653: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232654: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232656: jl 0x232650 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232650; }
    /* 232658: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23265C: jmp 0x232660 */
    goto L_232660;
L_23265E: ;
    /* 23265E: fstp st(0) */
L_232660: ;
    /* 232660: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 232664: mov dword ptr [esp + 0x28], 0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* 23266C: fmul dword ptr [0x37359c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0037359Cu, 0))));
    /* 232672: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232676: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 23267A: fmul dword ptr [0x36c698] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 232680: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 232684: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 232686: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23268A: fcomp dword ptr [0x3b1a70] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 232690: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232692: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 232695: jp 0x23269f */
    if (CC_P(fl)) goto L_23269F;
    /* 232697: mov dword ptr [esp + 0x18], 0x41000000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x41000000u);
L_23269F: ;
    /* 23269F: fadd dword ptr [esp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 2326A3: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2326A7: fcomp dword ptr [0x372e40] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00372E40u, 0))));
    /* 2326AD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2326AF: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2326B2: jne 0x2326bc */
    if (CC_NE(fl)) goto L_2326BC;
    /* 2326B4: mov dword ptr [esp + 0x14], 0x43200000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x43200000u);
L_2326BC: ;
    /* 2326BC: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 2326C0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 2326C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326C5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2326C9: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 2326CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326CE: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 2326D2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326D5: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 2326D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326DA: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 2326DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326E0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2326E1: call 0x23f360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0023F360)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 2326E6: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 2326EA: fmul dword ptr [0x3b1ae8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 2326F0: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2326F3: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2326F7: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 2326FB: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 232701: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 232705: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 232707: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23270B: fcomp dword ptr [0x3b1a70] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 232711: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232713: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 232716: jp 0x232720 */
    if (CC_P(fl)) goto L_232720;
    /* 232718: mov dword ptr [esp + 0x18], 0x41000000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x41000000u);
L_232720: ;
    /* 232720: fadd dword ptr [esp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 232724: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232728: fcomp dword ptr [0x372e40] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00372E40u, 0))));
    /* 23272E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232730: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232733: jne 0x23273d */
    if (CC_NE(fl)) goto L_23273D;
    /* 232735: mov dword ptr [esp + 0x14], 0x43200000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x43200000u);
L_23273D: ;
    /* 23273D: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 232741: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232742: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 232746: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 23274A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23274B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 23274F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232750: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232751: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232752: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 232756: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232757: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 23275B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23275C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23275D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23275E: call 0x23f360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0023F360)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 232763: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 232767: mov eax, dword ptr [esp + 0x1f8] */
    eax = P_U32((esp + 0x1F8u), 0);
    /* 23276E: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232770: mov ecx, dword ptr [esp + 0x200] */
    ecx = P_U32((esp + 0x200u), 0);
    /* 232777: fld dword ptr [esp + 0x4c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0)));
    /* 23277B: mov edx, dword ptr [esp + 0x1fc] */
    edx = P_U32((esp + 0x1FCu), 0);
    /* 232782: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 232788: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 23278B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23278C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23278D: fdiv dword ptr [esp + 8] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 232791: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 232794: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 232795: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232797: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 23279A: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23279C: add esp, 0x1b4 */
    esp = lf_add(&fl, esp, 0x1B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2327A2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
