/* 0x00232490 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00232490(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_232490: ;
    /* 232490: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 232494: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232495: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 232499: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23249C: jl 0x232517 */
    if (CC_L(fl)) goto L_232517;
    /* 23249E: lea edx, [esi - 4] */
    edx = (esi + 0xFFFFFFFCu);
    /* 2324A1: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2324A4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2324A5: mov eax, edx */
    eax = edx;
    /* 2324A7: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2324A9: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 2324AC: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_2324B0: ;
    /* 2324B0: fld dword ptr [eax + 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2324B3: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2324B6: fld dword ptr [eax - 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFE0u), 0)));
    /* 2324B9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2324BC: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2324BD: fld st(0) */
    fp[2] = fp[1];
    /* 2324BF: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 2324C1: fld st(2) */
    fp[3] = fp[0];
    /* 2324C3: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 2324C5: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2324C7: fstp dword ptr [ecx - 0x10] */
    U32((ecx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2324CA: fstp st(0) */
    /* 2324CC: fstp st(0) */
    /* 2324CE: fld dword ptr [eax - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0)));
    /* 2324D1: fld dword ptr [eax - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0)));
    /* 2324D4: fld st(1) */
    fp[2] = fp[0];
    /* 2324D6: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 2324D8: fld st(1) */
    fp[3] = fp[1];
    /* 2324DA: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 2324DC: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2324DE: fstp dword ptr [ecx - 0xc] */
    U32((ecx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2324E1: fstp st(0) */
    /* 2324E3: fstp st(0) */
    /* 2324E5: fld dword ptr [eax - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0)));
    /* 2324E8: fld dword ptr [eax - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0)));
    /* 2324EB: fld st(0) */
    fp[2] = fp[1];
    /* 2324ED: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 2324EF: fld st(2) */
    fp[3] = fp[0];
    /* 2324F1: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 2324F3: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2324F5: fstp dword ptr [ecx - 8] */
    U32((ecx + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2324F8: fstp st(0) */
    /* 2324FA: fstp st(0) */
    /* 2324FC: fld dword ptr [eax - 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 2324FF: fld dword ptr [eax - 8] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 232502: fld st(0) */
    fp[2] = fp[1];
    /* 232504: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 232506: fld st(2) */
    fp[3] = fp[0];
    /* 232508: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 23250A: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23250C: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23250F: fstp st(0) */
    /* 232511: fstp st(0) */
    /* 232513: jne 0x2324b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2324B0; }
    /* 232515: jmp 0x23251b */
    goto L_23251B;
L_232517: ;
    /* 232517: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_23251B: ;
    /* 23251B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23251D: jle 0x232541 */
    if (CC_LE(fl)) goto L_232541;
    /* 23251F: mov edx, esi */
    edx = esi;
L_232521: ;
    /* 232521: fld dword ptr [eax + 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 232524: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 232527: fld dword ptr [eax - 8] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 23252A: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23252D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23252E: fld st(1) */
    fp[2] = fp[0];
    /* 232530: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 232532: fld st(1) */
    fp[3] = fp[1];
    /* 232534: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 232536: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 232538: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23253B: fstp st(0) */
    /* 23253D: fstp st(0) */
    /* 23253F: jne 0x232521 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232521; }
L_232541: ;
    /* 232541: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 232542: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
