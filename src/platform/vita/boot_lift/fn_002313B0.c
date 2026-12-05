/* 0x002313B0 — elevado automáticamente de 398 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_002313B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6193);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2313B0: ;
    /* 2313B0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2313B3: fld dword ptr [0x3b24a8] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B24A8u, 0)));
    /* 2313B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2313BA: fdiv dword ptr [esp + 0x18] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 2313BE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2313BF: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 2313C7: fild dword ptr [esp + 0x24] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 2313CB: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 2313CD: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2313D2: fmul dword ptr [0x36ebd0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBD0u, 0))));
    /* 2313D8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2313DC: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2313E0: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 2313E4: fistp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 2313E8: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 2313EC: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 2313F0: sar ebp, 1 */
    ebp = lf_sar(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2313F2: lea ebx, [ebp + 0x4000] */
    ebx = (ebp + 0x4000u);
    /* 2313F8: sar ebx, 0xf */
    ebx = lf_sar(&fl, ebx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2313FB: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2313FE: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 231402: jl 0x231535 */
    if (CC_L(fl)) goto L_231535;
    /* 231408: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231409: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 23140D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23140E: mov edi, 0x4000 */
    edi = 0x4000u;
    /* 231413: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 231417: jmp 0x231420 */
    goto L_231420;
L_231420: ;
    /* 231420: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 231424: fld dword ptr [0x3734b8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003734B8u, 0)));
    /* 23142A: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23142C: mov eax, edi */
    eax = edi;
    /* 23142E: sar eax, 0xf */
    eax = lf_sar(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 231431: mov ecx, dword ptr [esi + eax*8] */
    ecx = U32((esi + eax * 8), 0);
    /* 231434: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 231437: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 23143A: mov edx, ebx */
    edx = ebx;
    /* 23143C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 231440: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 231444: lea eax, [edi - 0x3e00] */
    eax = (edi + 0xFFFFC200u);
    /* 23144A: sar eax, 0xa */
    eax = lf_sar(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23144D: mov ecx, edx */
    ecx = edx;
    /* 23144F: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 231452: lea ebx, [edi + ebp] */
    ebx = (edi + ebp);
    /* 231455: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 231457: sar ebx, 0xf */
    ebx = lf_sar(&fl, ebx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23145A: cmp ecx, -0x70 */
    (void)lf_sub(&fl, ecx, 0xFFFFFF90u, 0xFFFFFFFFu, 0x80000000u);
    /* 23145D: lea eax, [esi + edx*8] */
    eax = (esi + edx * 8);
    /* 231460: jg 0x23149a */
    if (CC_G(fl)) goto L_23149A;
    /* 231462: mov esi, 0xffffff90 */
    esi = 0xFFFFFF90u;
    /* 231467: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231469: shr esi, 5 */
    esi = lf_shr(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 23146C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23146D: mov ebp, esi */
    ebp = esi;
    /* 23146F: shl ebp, 5 */
    ebp = lf_shl(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 231472: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 231474: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_231476: ;
    /* 231476: fld dword ptr [eax + 4] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 231479: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23147C: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23147D: fld dword ptr [eax - 8] */
    fp[3] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 231480: fld st(1) */
    fp[4] = fp[2];
    /* 231482: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 231484: fld st(1) */
    fp[5] = fp[3];
    /* 231486: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 231488: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 23148A: faddp st(3) */
    fp[1] = x87_add(fp[1], fp[4]);
    /* 23148C: fstp st(0) */
    /* 23148E: fstp st(0) */
    /* 231490: jne 0x231476 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_231476; }
    /* 231492: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 231496: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_23149A: ;
    /* 23149A: cmp ecx, 0x70 */
    (void)lf_sub(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 23149D: fld st(0) */
    fp[2] = fp[1];
    /* 23149F: jge 0x2314f7 */
    if (CC_GE(fl)) goto L_2314F7;
    /* 2314A1: lea ecx, [ecx*4 + 0x3732f8] */
    ecx = (ecx * 4 + 0x3732F8u);
L_2314A8: ;
    /* 2314A8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2314AA: jge 0x23151e */
    if (CC_GE(fl)) goto L_23151E;
    /* 2314AC: fld dword ptr [eax + 4] */
    fp[3] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2314AF: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2314B5: fld dword ptr [eax] */
    fp[4] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2314B7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2314B8: fld st(1) */
    fp[5] = fp[3];
    /* 2314BA: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2314BD: cmp ecx, 0x3734b8 */
    (void)lf_sub(&fl, ecx, 0x3734B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2314C3: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 2314C5: fld st(1) */
    fp[6] = fp[4];
    /* 2314C7: fmul st(2) */
    fp[6] = x87_mul(fp[6], fp[4]);
    /* 2314C9: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 2314CB: faddp st(4) */
    fp[1] = x87_add(fp[1], fp[5]);
    /* 2314CD: fstp st(0) */
    /* 2314CF: fstp st(0) */
    /* 2314D1: fld dword ptr [esp + 0x10] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2314D5: fmul dword ptr [ecx - 0x80] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx + 0xFFFFFF80u), 0))));
    /* 2314D8: fsubr dword ptr [eax - 8] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))), fp[3]);
    /* 2314DB: fld dword ptr [esp + 0x18] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2314DF: fmul dword ptr [ecx - 0x80] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFF80u), 0))));
    /* 2314E2: fsubr dword ptr [eax - 4] */
    fp[4] = x87_sub(x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))), fp[4]);
    /* 2314E5: fld st(0) */
    fp[5] = fp[4];
    /* 2314E7: fmul st(1) */
    fp[5] = x87_mul(fp[5], fp[4]);
    /* 2314E9: fld st(2) */
    fp[6] = fp[3];
    /* 2314EB: fmul st(3) */
    fp[6] = x87_mul(fp[6], fp[3]);
    /* 2314ED: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 2314EF: faddp st(3) */
    fp[2] = x87_add(fp[2], fp[5]);
    /* 2314F1: fstp st(0) */
    /* 2314F3: fstp st(0) */
    /* 2314F5: jl 0x2314a8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2314A8; }
L_2314F7: ;
    /* 2314F7: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2314F9: jge 0x23151e */
    if (CC_GE(fl)) goto L_23151E;
    /* 2314FB: mov ecx, ebx */
    ecx = ebx;
    /* 2314FD: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2314FF: nop  */
L_231500: ;
    /* 231500: fld dword ptr [eax + 4] */
    fp[3] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 231503: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 231506: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231507: fld dword ptr [eax - 8] */
    fp[4] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 23150A: fld st(1) */
    fp[5] = fp[3];
    /* 23150C: fmulp st(2) */
    fp[3] = x87_mul(fp[3], fp[5]);
    /* 23150E: fld st(0) */
    fp[5] = fp[4];
    /* 231510: fmul st(1) */
    fp[5] = x87_mul(fp[5], fp[4]);
    /* 231512: faddp st(2) */
    fp[3] = x87_add(fp[3], fp[5]);
    /* 231514: fstp st(0) */
    /* 231516: fld st(0) */
    fp[4] = fp[3];
    /* 231518: faddp st(3) */
    fp[1] = x87_add(fp[1], fp[4]);
    /* 23151A: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23151C: jne 0x231500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_231500; }
L_23151E: ;
    /* 23151E: fdiv st(1) */
    fp[2] = x87_div(fp[2], fp[1]);
    /* 231520: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 231524: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231525: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 231529: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 23152B: fstp st(0) */
    /* 23152D: jne 0x231420 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_231420; }
    /* 231533: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 231534: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_231535: ;
    /* 231535: fidiv dword ptr [esp + 0x14] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)P_U32((esp + 0x14u), 0)));
    /* 231539: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23153A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23153B: fsubr dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 231541: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 231544: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
