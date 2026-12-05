/* 0x002323D0 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002323D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6206);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2323D0: ;
    /* 2323D0: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2323D4: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2323D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2323D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2323DA: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2323DE: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2323E1: jl 0x23245d */
    if (CC_L(fl)) goto L_23245D;
    /* 2323E3: lea esi, [edi - 4] */
    esi = (edi + 0xFFFFFFFCu);
    /* 2323E6: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2323E9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2323EA: mov eax, esi */
    eax = esi;
    /* 2323EC: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2323EE: lea edi, [edi + eax*4] */
    edi = (edi + eax * 4);
    /* 2323F1: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_2323F5: ;
    /* 2323F5: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2323F7: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2323FA: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2323FC: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2323FF: fld st(0) */
    fp[2] = fp[1];
    /* 232401: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232404: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232405: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 232407: fld st(2) */
    fp[3] = fp[0];
    /* 232409: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 23240B: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23240D: fstp dword ptr [edx - 0x10] */
    U32((edx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232410: fstp st(0) */
    /* 232412: fstp st(0) */
    /* 232414: fld dword ptr [eax - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0)));
    /* 232417: fld dword ptr [ecx - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0)));
    /* 23241A: fld st(0) */
    fp[2] = fp[1];
    /* 23241C: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 23241E: fld st(2) */
    fp[3] = fp[0];
    /* 232420: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 232422: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 232424: fstp dword ptr [edx - 0xc] */
    U32((edx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232427: fstp st(0) */
    /* 232429: fstp st(0) */
    /* 23242B: fld dword ptr [eax - 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 23242E: fld dword ptr [ecx - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 232431: fld st(0) */
    fp[2] = fp[1];
    /* 232433: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 232435: fld st(2) */
    fp[3] = fp[0];
    /* 232437: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 232439: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23243B: fstp dword ptr [edx - 8] */
    U32((edx + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23243E: fstp st(0) */
    /* 232440: fstp st(0) */
    /* 232442: fld dword ptr [eax - 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 232445: fld dword ptr [ecx - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 232448: fld st(1) */
    fp[2] = fp[0];
    /* 23244A: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 23244C: fld st(1) */
    fp[3] = fp[1];
    /* 23244E: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 232450: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 232452: fstp dword ptr [edx - 4] */
    U32((edx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232455: fstp st(0) */
    /* 232457: fstp st(0) */
    /* 232459: jne 0x2323f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2323F5; }
    /* 23245B: jmp 0x232461 */
    goto L_232461;
L_23245D: ;
    /* 23245D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_232461: ;
    /* 232461: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232463: jle 0x232488 */
    if (CC_LE(fl)) goto L_232488;
    /* 232465: mov esi, edi */
    esi = edi;
L_232467: ;
    /* 232467: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 232469: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23246C: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23246E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232471: fld st(0) */
    fp[2] = fp[1];
    /* 232473: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232476: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232477: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 232479: fld st(2) */
    fp[3] = fp[0];
    /* 23247B: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 23247D: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23247F: fstp dword ptr [edx - 4] */
    U32((edx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232482: fstp st(0) */
    /* 232484: fstp st(0) */
    /* 232486: jne 0x232467 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232467; }
L_232488: ;
    /* 232488: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 232489: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23248A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
