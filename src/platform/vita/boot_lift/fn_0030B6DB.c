// @difftest args=s0:ptr,s1:f32 ret=void zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0030B6DB — elevado automáticamente de 736 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0030B6DB(uint32_t a_s0, float a_s1)
{
    XB_COV(7566);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_F32(esp, 8) = a_s1;
L_30B6DB: ;
    /* 30B6DB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B6DC: mov ebp, esp */
    ebp = esp;
    /* 30B6DE: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 30B6E1: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 30B6E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B6E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B6E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B6E7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B6E9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B6EA: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30B6EC: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 30B6EF: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 30B6F2: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 30B6F5: lea edx, [edi + edi] */
    edx = (edi + edi);
    /* 30B6F8: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B6FB: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 30B6FE: fdivr qword ptr [0x36c488] */
    fp[0] = x87_div(lf_ldd(0x0036C488u), fp[0]);
    /* 30B704: fld qword ptr [0x31aa98] */
    fp[1] = lf_ldd(0x0031AA98u);
    /* 30B70A: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30B70C: fcos  */
    fp[1] = x87_r24(cos(fp[1]));
    /* 30B70E: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30B711: fmul qword ptr [0x36c6f8] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x0036C6F8u));
    /* 30B717: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 30B719: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 30B71B: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B71E: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 30B724: fstp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B727: jle 0x30b8d6 */
    if (CC_LE(fl)) goto L_30B8D6;
L_30B72D: ;
    /* 30B72D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30B730: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30B732: fldz  */
    fp[1] = x87_r24(0.0);
    /* 30B734: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B736: fld dword ptr [ebp - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 30B739: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B73B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B73D: fmul dword ptr [ebp + 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30B740: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 30B743: fsubr dword ptr [0x3b1a4c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[2]);
    /* 30B749: fld dword ptr [ebp + 0xc] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30B74C: fmul dword ptr [ebp - 0x18] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))));
    /* 30B74F: fst dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30B752: fld st(1) */
    fp[4] = fp[2];
    /* 30B754: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30B757: fld st(0) */
    fp[4] = fp[3];
    /* 30B759: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 30B75B: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30B75E: jle 0x30b7d7 */
    if (CC_LE(fl)) goto L_30B7D7;
    /* 30B760: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 30B763: lea ecx, [ebx + ecx*4 + 0xc] */
    ecx = (ebx + ecx * 4 + 0xCu);
L_30B767: ;
    /* 30B767: fld dword ptr [eax - 8] */
    fp[4] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 30B76A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30B76D: fsub dword ptr [ecx - 0xc] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0))));
    /* 30B770: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B772: fld dword ptr [eax - 8] */
    fp[5] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 30B775: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B778: fadd dword ptr [ecx - 0xc] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0))));
    /* 30B77B: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30B77E: fstp dword ptr [ecx - 0xc] */
    U32((ecx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30B781: fld dword ptr [eax - 4] */
    fp[4] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 30B784: fsub dword ptr [ecx - 8] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 30B787: fld dword ptr [eax - 4] */
    fp[5] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 30B78A: fadd dword ptr [ecx - 8] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 30B78D: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30B790: fstp dword ptr [ecx - 8] */
    U32((ecx + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30B793: fld dword ptr [eax] */
    fp[4] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30B795: fsub dword ptr [ecx - 4] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 30B798: fld dword ptr [eax] */
    fp[5] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30B79A: fadd dword ptr [ecx - 4] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 30B79D: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30B79F: fld dword ptr [eax + 4] */
    fp[5] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 30B7A2: fsub dword ptr [ecx] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 30B7A4: fld dword ptr [ecx] */
    fp[6] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 30B7A6: fadd dword ptr [eax + 4] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 30B7A9: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B7AC: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B7AE: fld st(1) */
    fp[6] = fp[4];
    /* 30B7B0: fmul st(4) */
    fp[6] = x87_mul(fp[6], fp[2]);
    /* 30B7B2: fld st(1) */
    fp[7] = fp[5];
    /* 30B7B4: fmul st(4) */
    fp[7] = x87_mul(fp[7], fp[3]);
    /* 30B7B6: fsubp st(1) */
    fp[6] = x87_sub(fp[6], fp[7]);
    /* 30B7B8: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B7BB: fld st(1) */
    fp[6] = fp[4];
    /* 30B7BD: fmul st(3) */
    fp[6] = x87_mul(fp[6], fp[3]);
    /* 30B7BF: fld st(1) */
    fp[7] = fp[5];
    /* 30B7C1: fmul st(5) */
    fp[7] = x87_mul(fp[7], fp[2]);
    /* 30B7C3: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30B7C5: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B7C7: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B7C9: lea edx, [edi + edi] */
    edx = (edi + edi);
    /* 30B7CC: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B7CE: fstp st(0) */
    /* 30B7D0: fstp st(0) */
    /* 30B7D2: jl 0x30b767 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B767; }
    /* 30B7D4: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
L_30B7D7: ;
    /* 30B7D7: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B7DA: mov dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x4u);
    /* 30B7E1: jle 0x30b8c2 */
    if (CC_LE(fl)) goto L_30B8C2;
    /* 30B7E7: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 30B7EA: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 30B7ED: lea eax, [ebx + ecx*4 + 0x1c] */
    eax = (ebx + ecx * 4 + 0x1Cu);
    /* 30B7F1: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_30B7F4: ;
    /* 30B7F4: fld dword ptr [ebp + 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30B7F7: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 30B7FA: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B7FC: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30B7FE: fsubp st(4) */
    fp[0] = x87_sub(fp[0], fp[4]);
    /* 30B800: fld st(1) */
    fp[4] = fp[2];
    /* 30B802: fmul dword ptr [ebp + 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30B805: faddp st(3) */
    fp[1] = x87_add(fp[1], fp[4]);
    /* 30B807: fld st(2) */
    fp[4] = fp[1];
    /* 30B809: fmul dword ptr [ebp + 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30B80C: fsubp st(2) */
    fp[2] = x87_sub(fp[2], fp[4]);
    /* 30B80E: fld st(3) */
    fp[4] = fp[0];
    /* 30B810: fmul dword ptr [ebp + 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30B813: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 30B815: jg 0x30b8ad */
    if (CC_G(fl)) goto L_30B8AD;
    /* 30B81B: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30B81E: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
L_30B821: ;
    /* 30B821: fld dword ptr [eax - 8] */
    fp[4] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 30B824: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30B827: fsub dword ptr [ecx - 0xc] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0))));
    /* 30B82A: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B82C: fld dword ptr [ecx - 0xc] */
    fp[5] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0)));
    /* 30B82F: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B832: fadd dword ptr [eax - 8] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 30B835: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30B838: fld dword ptr [eax - 4] */
    fp[5] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 30B83B: fsub dword ptr [ecx - 8] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 30B83E: fld dword ptr [ecx - 8] */
    fp[6] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 30B841: fadd dword ptr [eax - 4] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 30B844: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B847: fld st(1) */
    fp[6] = fp[4];
    /* 30B849: fmul st(6) */
    fp[6] = x87_mul(fp[6], fp[0]);
    /* 30B84B: fld st(1) */
    fp[7] = fp[5];
    /* 30B84D: fmul st(6) */
    fp[7] = x87_mul(fp[7], fp[1]);
    /* 30B84F: fsubp st(1) */
    fp[6] = x87_sub(fp[6], fp[7]);
    /* 30B851: fstp dword ptr [ecx - 0xc] */
    U32((ecx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B854: fld st(1) */
    fp[6] = fp[4];
    /* 30B856: fmul st(5) */
    fp[6] = x87_mul(fp[6], fp[1]);
    /* 30B858: fld st(1) */
    fp[7] = fp[5];
    /* 30B85A: fmul st(7) */
    fp[7] = x87_mul(fp[7], fp[0]);
    /* 30B85C: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30B85E: fstp dword ptr [ecx - 8] */
    U32((ecx + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B861: fstp st(0) */
    /* 30B863: fstp st(0) */
    /* 30B865: fld dword ptr [eax] */
    fp[4] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30B867: fsub dword ptr [ecx - 4] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 30B86A: fld dword ptr [ecx - 4] */
    fp[5] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 30B86D: fadd dword ptr [eax] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30B86F: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30B871: fld dword ptr [eax + 4] */
    fp[5] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 30B874: fsub dword ptr [ecx] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 30B876: fld dword ptr [ecx] */
    fp[6] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 30B878: fadd dword ptr [eax + 4] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 30B87B: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B87E: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B880: fld st(1) */
    fp[6] = fp[4];
    /* 30B882: fmul st(4) */
    fp[6] = x87_mul(fp[6], fp[2]);
    /* 30B884: fld st(1) */
    fp[7] = fp[5];
    /* 30B886: fmul st(4) */
    fp[7] = x87_mul(fp[7], fp[3]);
    /* 30B888: fsubp st(1) */
    fp[6] = x87_sub(fp[6], fp[7]);
    /* 30B88A: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B88D: fld st(1) */
    fp[6] = fp[4];
    /* 30B88F: fmul st(3) */
    fp[6] = x87_mul(fp[6], fp[3]);
    /* 30B891: fld st(1) */
    fp[7] = fp[5];
    /* 30B893: fmul st(5) */
    fp[7] = x87_mul(fp[7], fp[2]);
    /* 30B895: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30B897: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30B899: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B89B: lea edx, [edi + edi] */
    edx = (edi + edi);
    /* 30B89E: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8A0: fstp st(0) */
    /* 30B8A2: fstp st(0) */
    /* 30B8A4: jle 0x30b821 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30B821; }
    /* 30B8AA: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
L_30B8AD: ;
    /* 30B8AD: add dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30B8B1: add dword ptr [ebp - 0xc], 0x10 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 30B8B5: add dword ptr [ebp - 0x10], 0x10 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 30B8B9: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8BC: jl 0x30b7f4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B7F4; }
L_30B8C2: ;
    /* 30B8C2: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8C5: fstp st(0) */
    /* 30B8C7: fstp st(0) */
    /* 30B8C9: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 30B8CC: fstp st(0) */
    /* 30B8CE: fstp st(0) */
    /* 30B8D0: jg 0x30b72d */
    if (CC_G(fl)) { XB_PUNTO(); goto L_30B72D; }
L_30B8D6: ;
    /* 30B8D6: cmp dword ptr [ebp - 4], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8DA: jle 0x30b911 */
    if (CC_LE(fl)) goto L_30B911;
    /* 30B8DC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8DE: jle 0x30b911 */
    if (CC_LE(fl)) goto L_30B911;
    /* 30B8E0: lea ecx, [edx - 1] */
    ecx = (edx + 0xFFFFFFFFu);
    /* 30B8E3: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8E6: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 30B8E9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_30B8EA: ;
    /* 30B8EA: fld dword ptr [eax - 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 30B8ED: fsub dword ptr [eax] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30B8EF: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30B8F1: fadd dword ptr [eax - 8] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 30B8F4: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30B8F7: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B8F9: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8FC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B8FD: fld dword ptr [eax - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0)));
    /* 30B900: fsub dword ptr [eax - 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 30B903: fld dword ptr [eax - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0)));
    /* 30B906: fadd dword ptr [eax - 0x14] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 30B909: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30B90C: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B90F: jne 0x30b8ea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30B8EA; }
L_30B911: ;
    /* 30B911: lea eax, [edi + edi] */
    eax = (edi + edi);
    /* 30B914: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B917: jle 0x30b9b4 */
    if (CC_LE(fl)) goto L_30B9B4;
    /* 30B91D: mov eax, edi */
    eax = edi;
    /* 30B91F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30B920: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B922: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B924: and dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & esi, 0xFFFFFFFFu, 0x80000000u));
    /* 30B927: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B929: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B92B: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 30B92E: jle 0x30b9b4 */
    if (CC_LE(fl)) goto L_30B9B4;
    /* 30B934: lea ecx, [ebx + 4] */
    ecx = (ebx + 0x4u);
L_30B937: ;
    /* 30B937: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B93A: jge 0x30b979 */
    if (CC_GE(fl)) goto L_30B979;
    /* 30B93C: fld dword ptr [ecx - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 30B93F: lea eax, [ebx + esi*4] */
    eax = (ebx + esi * 4);
    /* 30B942: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 30B944: mov dword ptr [ecx - 4], edx */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 30B947: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B949: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 30B94B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B94E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 30B950: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 30B952: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B954: lea ebx, [edi*4 + 4] */
    ebx = (edi * 4 + 0x4u);
    /* 30B95B: lea edx, [ebx + ecx] */
    edx = (ebx + ecx);
    /* 30B95E: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 30B960: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B962: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 30B964: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 30B966: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B968: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B96B: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 30B96D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B970: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 30B972: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 30B974: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B976: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_30B979: ;
    /* 30B979: fld dword ptr [ecx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 30B97C: lea eax, [esi + edi] */
    eax = (esi + edi);
    /* 30B97F: lea eax, [ebx + eax*4] */
    eax = (ebx + eax * 4);
    /* 30B982: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 30B984: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 30B987: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B989: fld dword ptr [ecx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 30B98C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B98F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 30B991: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 30B994: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B996: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 30B999: jmp 0x30b9a2 */
    goto L_30B9A2;
L_30B99B: ;
    /* 30B99B: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30B99D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30B99E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9A0: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_30B9A2: ;
    /* 30B9A2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9A4: jle 0x30b99b */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30B99B; }
    /* 30B9A6: add dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30B9AA: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9AC: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9AF: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B9B2: jl 0x30b937 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B937; }
L_30B9B4: ;
    /* 30B9B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30B9B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30B9B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30B9B7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30B9B8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
