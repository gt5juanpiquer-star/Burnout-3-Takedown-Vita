/* 0x002533FB — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002533FB(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(6851);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2533FB: ;
    /* 2533FB: fld dword ptr [0x3b1a48] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A48u, 0)));
    /* 253401: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 253403: fld dword ptr [ebx] */
    fp[1] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 253405: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 253406: cmp dword ptr [esp + 4], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25340A: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 25340C: fchs  */
    fp[1] = -fp[1];
    /* 25340E: fst dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 253410: fld dword ptr [ebx + 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 253413: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 253415: fchs  */
    fp[2] = -fp[2];
    /* 253417: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 253419: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 25341B: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 25341E: fstp st(0) */
    /* 253420: fld dword ptr [ebx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 253423: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 253425: fsubr dword ptr [eax] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32((eax), 0))), fp[1]);
    /* 253427: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 253429: jle 0x253494 */
    if (CC_LE(fl)) goto L_253494;
    /* 25342B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25342C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25342D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25342F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_253430: ;
    /* 253430: cmp di, 1 */
    (void)lf_sub(&fl, LO16(edi), 0x1u, 0xFFFFu, 0x8000u);
    /* 253434: lea esi, [ebx + ecx*4] */
    esi = (ebx + ecx * 4);
    /* 253437: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 253439: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 25343C: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 25343E: fchs  */
    fp[1] = -fp[1];
    /* 253440: fld dword ptr [eax + ecx*4 - 8] */
    fp[2] = x87_ld(xb_u2f(U32((eax + ecx * 4 + 0xFFFFFFF8u), 0)));
    /* 253444: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 253446: fld st(1) */
    fp[3] = fp[1];
    /* 253448: fmul dword ptr [edx - 4] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0xFFFFFFFCu), 0))));
    /* 25344B: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 25344D: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 25344F: jle 0x25346f */
    if (CC_LE(fl)) goto L_25346F;
    /* 253451: movsx ecx, di */
    ecx = SX16(LO16(edi));
    /* 253454: lea edx, [edi - 1] */
    edx = (edi + 0xFFFFFFFFu);
    /* 253457: lea ecx, [eax + ecx*4] */
    ecx = (eax + ecx * 4);
    /* 25345A: movzx edx, dx */
    edx = LO16(edx);
L_25345D: ;
    /* 25345D: fld st(0) */
    fp[2] = fp[1];
    /* 25345F: fmul dword ptr [ecx - 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 253462: fadd dword ptr [ecx] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 253464: fadd dword ptr [ecx - 8] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 253467: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 253469: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25346C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25346D: jne 0x25345d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25345D; }
L_25346F: ;
    /* 25346F: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 253471: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253472: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* 253475: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 253478: cmp ecx, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25347C: fadd dword ptr [eax + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 25347F: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 253485: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 253488: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 25348A: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 25348C: fsubr dword ptr [eax] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32((eax), 0))), fp[1]);
    /* 25348E: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 253490: jl 0x253430 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253430; }
    /* 253492: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 253493: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_253494: ;
    /* 253494: fstp st(0) */
    /* 253496: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
