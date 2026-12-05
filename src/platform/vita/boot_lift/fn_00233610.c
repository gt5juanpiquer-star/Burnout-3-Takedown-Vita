/* 0x00233610 — elevado automáticamente de 1561 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00232194(void);
extern void fn_00232DC0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00233610(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6223);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_233610: ;
    /* 233610: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 233613: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233614: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 233618: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233619: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23361A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 23361E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23361F: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 233623: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233624: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 233626: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233627: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 23362C: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* 233630: fld dword ptr [esi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 233633: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 233636: fld dword ptr [esi + 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 233639: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 23363C: fld dword ptr [esi + 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 23363F: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 233643: fld dword ptr [esi + 0x10] */
    fp[3] = x87_ld(xb_u2f(U32((esi + 0x10u), 0)));
    /* 233646: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 23364A: fld dword ptr [esi + 0x14] */
    fp[4] = x87_ld(xb_u2f(U32((esi + 0x14u), 0)));
    /* 23364D: fld dword ptr [esi + 0x18] */
    fp[5] = x87_ld(xb_u2f(U32((esi + 0x18u), 0)));
    /* 233650: fld st(5) */
    fp[6] = fp[0];
    /* 233652: fmulp st(6) */
    fp[0] = x87_mul(fp[0], fp[6]);
    /* 233654: fxch st(5) */
    { x87_t t = fp[5]; fp[5] = fp[0]; fp[0] = t; }
    /* 233656: fsubr dword ptr [0x3b1a4c] */
    fp[5] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[5]);
    /* 23365C: fld st(4) */
    fp[6] = fp[1];
    /* 23365E: fmul st(5) */
    fp[6] = x87_mul(fp[6], fp[1]);
    /* 233660: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 233666: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 233668: fld st(3) */
    fp[6] = fp[2];
    /* 23366A: fmul st(4) */
    fp[6] = x87_mul(fp[6], fp[2]);
    /* 23366C: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 233672: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 233674: fld st(2) */
    fp[6] = fp[3];
    /* 233676: fmul st(3) */
    fp[6] = x87_mul(fp[6], fp[3]);
    /* 233678: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 23367E: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 233680: fld st(1) */
    fp[6] = fp[4];
    /* 233682: fmul st(2) */
    fp[6] = x87_mul(fp[6], fp[4]);
    /* 233684: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 23368A: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 23368C: fld st(5) */
    fp[6] = fp[0];
    /* 23368E: fmul st(6) */
    fp[6] = x87_mul(fp[6], fp[0]);
    /* 233690: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 233696: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 233698: fld dword ptr [esp + 0x44] */
    fp[6] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 23369C: fmul dword ptr [esp + 0x44] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 2336A0: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 2336A6: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 2336A8: fld dword ptr [esp + 0xc] */
    fp[6] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 2336AC: fmul dword ptr [esp + 0xc] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 2336B0: fsubr dword ptr [0x3b1a4c] */
    fp[6] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[6]);
    /* 2336B6: fmulp st(1) */
    fp[5] = x87_mul(fp[5], fp[6]);
    /* 2336B8: fstp st(5) */
    fp[0] = fp[5];
    /* 2336BA: fstp st(0) */
    /* 2336BC: fstp st(0) */
    /* 2336BE: fstp st(0) */
    /* 2336C0: fstp st(0) */
    /* 2336C2: mov eax, 9 */
    eax = 0x9u;
L_2336C7: ;
    /* 2336C7: fld dword ptr [esi + eax*4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + eax * 4), 0)));
    /* 2336CA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2336CB: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2336CE: fld st(0) */
    fp[2] = fp[1];
    /* 2336D0: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 2336D2: fsubr dword ptr [0x3b1a4c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[2]);
    /* 2336D8: fmulp st(2) */
    fp[0] = x87_mul(fp[0], fp[2]);
    /* 2336DA: fstp st(0) */
    /* 2336DC: jl 0x2336c7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2336C7; }
    /* 2336DE: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2336E2: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 2336E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2336E7: call 0x232dc0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00232DC0)(P_U32(esp, 0)));
    /* 2336EC: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 2336F2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2336F5: fsubr dword ptr [esp + 0x40] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))), fp[0]);
    /* 2336F9: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2336FD: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 2336FF: fld st(0) */
    fp[1] = fp[0];
    /* 233701: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 233703: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 233709: fstp dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23370D: fstp st(0) */
    /* 23370F: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 233711: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 233713: fmul dword ptr [0x3b1bb8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BB8u, 0))));
    /* 233719: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23371B: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23371F: nop  */
L_233720: ;
    /* 233720: mov edx, dword ptr [0x3c638c] */
    edx = U32(0x003C638Cu, 0);
    /* 233726: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 23372A: fmul dword ptr [edi + edx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + edx), 0))));
    /* 23372D: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 233733: fadd dword ptr [esp + 0x40] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 233737: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23373B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 23373F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233740: call 0x232dc0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00232DC0)(P_U32(esp, 0)));
    /* 233745: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 23374B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23374E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23374F: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233752: fsubr dword ptr [esp + 0x10] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))), fp[0]);
    /* 233756: fstp dword ptr [esp + esi*4 + 0x20] */
    U32((esp + esi * 4 + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23375A: jle 0x233720 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_233720; }
    /* 23375C: mov edx, 3 */
    edx = 0x3u;
    /* 233761: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 233765: lea ecx, [ebx + 0xc] */
    ecx = (ebx + 0xCu);
L_233768: ;
    /* 233768: lea esi, [edx - 2] */
    esi = (edx + 0xFFFFFFFEu);
    /* 23376B: mov eax, esi */
    eax = esi;
    /* 23376D: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233770: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 233774: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 233778: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 23377A: mov eax, esi */
    eax = esi;
    /* 23377C: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23377F: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 233783: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233787: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 23378B: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233791: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 233793: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 233795: fsubr dword ptr [ecx - 8] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))), fp[0]);
    /* 233798: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 23379E: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 2337A4: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2337A6: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2337A9: jne 0x2337b5 */
    if (CC_NE(fl)) goto L_2337B5;
    /* 2337AB: fstp st(0) */
    /* 2337AD: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 2337B3: jmp 0x2337ca */
    goto L_2337CA;
L_2337B5: ;
    /* 2337B5: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 2337BB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2337BD: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2337C0: je 0x2337ca */
    if (CC_E(fl)) goto L_2337CA;
    /* 2337C2: fstp st(0) */
    /* 2337C4: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_2337CA: ;
    /* 2337CA: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2337CD: jge 0x2337db */
    if (CC_GE(fl)) goto L_2337DB;
    /* 2337CF: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 2337D3: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 2337D9: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_2337DB: ;
    /* 2337DB: fadd dword ptr [ecx - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 2337DE: lea esi, [edx - 1] */
    esi = (edx + 0xFFFFFFFFu);
    /* 2337E1: mov eax, esi */
    eax = esi;
    /* 2337E3: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2337E6: fstp dword ptr [ecx - 8] */
    U32((ecx + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2337E9: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 2337ED: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 2337F1: mov eax, esi */
    eax = esi;
    /* 2337F3: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2337F5: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2337F8: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 2337FC: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233800: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 233804: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 23380A: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 23380C: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 23380E: fsubr dword ptr [ecx - 4] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))), fp[0]);
    /* 233811: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233817: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 23381D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23381F: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233822: jne 0x23382e */
    if (CC_NE(fl)) goto L_23382E;
    /* 233824: fstp st(0) */
    /* 233826: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 23382C: jmp 0x233843 */
    goto L_233843;
L_23382E: ;
    /* 23382E: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 233834: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233836: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233839: je 0x233843 */
    if (CC_E(fl)) goto L_233843;
    /* 23383B: fstp st(0) */
    /* 23383D: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_233843: ;
    /* 233843: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233846: jge 0x233854 */
    if (CC_GE(fl)) goto L_233854;
    /* 233848: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 23384C: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233852: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_233854: ;
    /* 233854: fadd dword ptr [ecx - 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 233857: mov eax, edx */
    eax = edx;
    /* 233859: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23385C: lea esi, [esp + eax*4 + 0x24] */
    esi = (esp + eax * 4 + 0x24u);
    /* 233860: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233863: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 233867: mov eax, edx */
    eax = edx;
    /* 233869: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 23386B: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23386E: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 233872: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233876: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 23387C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 23387E: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 233880: fsubr dword ptr [ecx] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx), 0))), fp[0]);
    /* 233882: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233888: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 23388E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233890: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233893: jne 0x23389f */
    if (CC_NE(fl)) goto L_23389F;
    /* 233895: fstp st(0) */
    /* 233897: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 23389D: jmp 0x2338b4 */
    goto L_2338B4;
L_23389F: ;
    /* 23389F: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 2338A5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2338A7: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2338AA: je 0x2338b4 */
    if (CC_E(fl)) goto L_2338B4;
    /* 2338AC: fstp st(0) */
    /* 2338AE: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_2338B4: ;
    /* 2338B4: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2338B7: jge 0x2338c5 */
    if (CC_GE(fl)) goto L_2338C5;
    /* 2338B9: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 2338BD: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 2338C3: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_2338C5: ;
    /* 2338C5: fadd dword ptr [ecx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2338C7: lea esi, [edx + 1] */
    esi = (edx + 0x1u);
    /* 2338CA: mov eax, esi */
    eax = esi;
    /* 2338CC: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2338CF: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2338D1: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 2338D5: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 2338D9: mov eax, esi */
    eax = esi;
    /* 2338DB: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2338DD: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2338E0: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 2338E4: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 2338E8: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 2338EC: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 2338F2: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 2338F4: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2338F6: fsubr dword ptr [ecx + 4] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0x4u), 0))), fp[0]);
    /* 2338F9: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 2338FF: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 233905: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233907: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23390A: jne 0x233916 */
    if (CC_NE(fl)) goto L_233916;
    /* 23390C: fstp st(0) */
    /* 23390E: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 233914: jmp 0x23392b */
    goto L_23392B;
L_233916: ;
    /* 233916: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 23391C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23391E: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233921: je 0x23392b */
    if (CC_E(fl)) goto L_23392B;
    /* 233923: fstp st(0) */
    /* 233925: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_23392B: ;
    /* 23392B: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23392E: jge 0x23393c */
    if (CC_GE(fl)) goto L_23393C;
    /* 233930: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233934: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 23393A: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_23393C: ;
    /* 23393C: fadd dword ptr [ecx + 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 23393F: lea esi, [edx + 2] */
    esi = (edx + 0x2u);
    /* 233942: mov eax, esi */
    eax = esi;
    /* 233944: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233947: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23394A: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 23394E: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 233952: mov eax, esi */
    eax = esi;
    /* 233954: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 233956: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233959: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 23395D: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 233961: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 233965: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 23396B: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 23396D: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 23396F: fsubr dword ptr [ecx + 8] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0x8u), 0))), fp[0]);
    /* 233972: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233978: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 23397E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233980: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233983: jne 0x23398f */
    if (CC_NE(fl)) goto L_23398F;
    /* 233985: fstp st(0) */
    /* 233987: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 23398D: jmp 0x2339a4 */
    goto L_2339A4;
L_23398F: ;
    /* 23398F: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 233995: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233997: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23399A: je 0x2339a4 */
    if (CC_E(fl)) goto L_2339A4;
    /* 23399C: fstp st(0) */
    /* 23399E: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_2339A4: ;
    /* 2339A4: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2339A7: jge 0x2339b5 */
    if (CC_GE(fl)) goto L_2339B5;
    /* 2339A9: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 2339AD: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 2339B3: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_2339B5: ;
    /* 2339B5: fadd dword ptr [ecx + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 2339B8: lea esi, [edx + 3] */
    esi = (edx + 0x3u);
    /* 2339BB: mov eax, esi */
    eax = esi;
    /* 2339BD: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2339C0: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2339C3: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 2339C7: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 2339CB: mov eax, esi */
    eax = esi;
    /* 2339CD: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2339CF: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2339D2: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 2339D6: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 2339DA: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 2339DE: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 2339E4: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 2339E6: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2339E8: fsubr dword ptr [ecx + 0xc] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0xCu), 0))), fp[0]);
    /* 2339EB: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 2339F1: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 2339F7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2339F9: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2339FC: jne 0x233a08 */
    if (CC_NE(fl)) goto L_233A08;
    /* 2339FE: fstp st(0) */
    /* 233A00: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 233A06: jmp 0x233a1d */
    goto L_233A1D;
L_233A08: ;
    /* 233A08: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 233A0E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233A10: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233A13: je 0x233a1d */
    if (CC_E(fl)) goto L_233A1D;
    /* 233A15: fstp st(0) */
    /* 233A17: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_233A1D: ;
    /* 233A1D: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233A20: jge 0x233a2e */
    if (CC_GE(fl)) goto L_233A2E;
    /* 233A22: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233A26: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233A2C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_233A2E: ;
    /* 233A2E: fadd dword ptr [ecx + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0xCu), 0))));
    /* 233A31: lea esi, [edx + 4] */
    esi = (edx + 0x4u);
    /* 233A34: mov eax, esi */
    eax = esi;
    /* 233A36: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233A39: fstp dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233A3C: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 233A40: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 233A44: mov eax, esi */
    eax = esi;
    /* 233A46: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 233A48: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233A4B: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 233A4F: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 233A53: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 233A57: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233A5D: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 233A5F: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 233A61: fsubr dword ptr [ecx + 0x10] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0x10u), 0))), fp[0]);
    /* 233A64: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233A6A: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 233A70: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233A72: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233A75: jne 0x233a81 */
    if (CC_NE(fl)) goto L_233A81;
    /* 233A77: fstp st(0) */
    /* 233A79: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 233A7F: jmp 0x233a96 */
    goto L_233A96;
L_233A81: ;
    /* 233A81: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 233A87: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233A89: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233A8C: je 0x233a96 */
    if (CC_E(fl)) goto L_233A96;
    /* 233A8E: fstp st(0) */
    /* 233A90: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_233A96: ;
    /* 233A96: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233A99: jge 0x233aa7 */
    if (CC_GE(fl)) goto L_233AA7;
    /* 233A9B: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233A9F: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233AA5: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_233AA7: ;
    /* 233AA7: fadd dword ptr [ecx + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0x10u), 0))));
    /* 233AAA: lea esi, [edx + 5] */
    esi = (edx + 0x5u);
    /* 233AAD: mov eax, esi */
    eax = esi;
    /* 233AAF: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233AB2: fstp dword ptr [ecx + 0x10] */
    U32((ecx + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233AB5: lea edi, [esp + eax*4 + 0x24] */
    edi = (esp + eax * 4 + 0x24u);
    /* 233AB9: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 233ABD: mov eax, esi */
    eax = esi;
    /* 233ABF: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 233AC1: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233AC4: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 233AC8: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 233ACC: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 233AD0: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233AD6: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 233AD8: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 233ADA: fsubr dword ptr [ecx + 0x14] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0x14u), 0))), fp[0]);
    /* 233ADD: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233AE3: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 233AE9: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233AEB: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233AEE: jne 0x233afa */
    if (CC_NE(fl)) goto L_233AFA;
    /* 233AF0: fstp st(0) */
    /* 233AF2: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 233AF8: jmp 0x233b0f */
    goto L_233B0F;
L_233AFA: ;
    /* 233AFA: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 233B00: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233B02: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233B05: je 0x233b0f */
    if (CC_E(fl)) goto L_233B0F;
    /* 233B07: fstp st(0) */
    /* 233B09: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_233B0F: ;
    /* 233B0F: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233B12: jge 0x233b20 */
    if (CC_GE(fl)) goto L_233B20;
    /* 233B14: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233B18: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233B1E: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_233B20: ;
    /* 233B20: fadd dword ptr [ecx + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0x14u), 0))));
    /* 233B23: lea edi, [edx + 6] */
    edi = (edx + 0x6u);
    /* 233B26: mov eax, edi */
    eax = edi;
    /* 233B28: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233B2B: fstp dword ptr [ecx + 0x14] */
    U32((ecx + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233B2E: lea esi, [esp + eax*4 + 0x24] */
    esi = (esp + eax * 4 + 0x24u);
    /* 233B32: fld dword ptr [esp + eax*4 + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x28u), 0)));
    /* 233B36: lea eax, [edx + 6] */
    eax = (edx + 0x6u);
    /* 233B39: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 233B3B: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233B3E: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 233B42: fild dword ptr [esp + 0x44] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 233B46: mov dword ptr [esp + 0x40], edi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edi);
    /* 233B4A: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233B50: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 233B52: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 233B54: fsubr dword ptr [ecx + 0x18] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ecx + 0x18u), 0))), fp[0]);
    /* 233B57: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233B5D: fcom dword ptr [0x373cd0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD0u, 0))));
    /* 233B63: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233B65: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233B68: jne 0x233b74 */
    if (CC_NE(fl)) goto L_233B74;
    /* 233B6A: fstp st(0) */
    /* 233B6C: fld dword ptr [0x373cd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD0u, 0)));
    /* 233B72: jmp 0x233b89 */
    goto L_233B89;
L_233B74: ;
    /* 233B74: fcom dword ptr [0x373cd4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373CD4u, 0))));
    /* 233B7A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233B7C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 233B7F: je 0x233b89 */
    if (CC_E(fl)) goto L_233B89;
    /* 233B81: fstp st(0) */
    /* 233B83: fld dword ptr [0x373cd4] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373CD4u, 0)));
L_233B89: ;
    /* 233B89: cmp edi, 0x10 */
    (void)lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233B8C: jge 0x233b9a */
    if (CC_GE(fl)) goto L_233B9A;
    /* 233B8E: fild dword ptr [esp + 0x40] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x40u), 0));
    /* 233B92: fmul dword ptr [0x373cdc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373CDCu, 0))));
    /* 233B98: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
L_233B9A: ;
    /* 233B9A: fadd dword ptr [ecx + 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx + 0x18u), 0))));
    /* 233B9D: add edx, 9 */
    edx = lf_add(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 233BA0: lea eax, [edx - 2] */
    eax = (edx + 0xFFFFFFFEu);
    /* 233BA3: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 233BA6: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233BA9: fstp dword ptr [ecx - 0xc] */
    U32((ecx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233BAC: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 233BB0: jl 0x233768 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_233768; }
    /* 233BB6: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 233BBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233BBB: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 233BBF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233BC0: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 233BC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233BC3: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 233BC8: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 233BCC: fsub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 233BD0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 233BD1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 233BD2: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 233BD5: mov ecx, 8 */
    ecx = 0x8u;
    /* 233BDA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 233BDB: jmp 0x233be0 */
    goto L_233BE0;
L_233BE0: ;
    /* 233BE0: fld st(0) */
    fp[1] = fp[0];
    /* 233BE2: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 233BE5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233BE6: fadd dword ptr [eax - 0x28] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFD8u), 0))));
    /* 233BE9: fstp dword ptr [eax - 0x28] */
    U32((eax + 0xFFFFFFD8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233BEC: fld st(0) */
    fp[1] = fp[0];
    /* 233BEE: fadd dword ptr [eax - 0x24] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFDCu), 0))));
    /* 233BF1: fstp dword ptr [eax - 0x24] */
    U32((eax + 0xFFFFFFDCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233BF4: fld st(0) */
    fp[1] = fp[0];
    /* 233BF6: fadd dword ptr [eax - 0x20] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE0u), 0))));
    /* 233BF9: fstp dword ptr [eax - 0x20] */
    U32((eax + 0xFFFFFFE0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233BFC: fld st(0) */
    fp[1] = fp[0];
    /* 233BFE: fadd dword ptr [eax - 0x1c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE4u), 0))));
    /* 233C01: fstp dword ptr [eax - 0x1c] */
    U32((eax + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233C04: fld st(0) */
    fp[1] = fp[0];
    /* 233C06: fadd dword ptr [eax - 0x18] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 233C09: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233C0C: fld st(0) */
    fp[1] = fp[0];
    /* 233C0E: fadd dword ptr [eax - 0x14] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 233C11: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233C14: fld st(0) */
    fp[1] = fp[0];
    /* 233C16: fadd dword ptr [eax - 0x10] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 233C19: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233C1C: fld st(0) */
    fp[1] = fp[0];
    /* 233C1E: fadd dword ptr [eax - 0xc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 233C21: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233C24: jne 0x233be0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_233BE0; }
    /* 233C26: fstp st(0) */
    /* 233C28: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 233C2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
