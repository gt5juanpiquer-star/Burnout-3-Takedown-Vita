/* 0x0023EE30 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023EE30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6269);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_23EE30: ;
    /* 23EE30: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 23EE36: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 23EE3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EE3B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 23EE3F: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 23EE42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EE43: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE45: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE48: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 23EE4C: jl 0x23ee99 */
    if (CC_L(fl)) goto L_23EE99;
    /* 23EE4E: lea edx, [esi + 1] */
    edx = (esi + 0x1u);
    /* 23EE51: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE54: lea edi, [edx*4] */
    edi = (edx * 4);
    /* 23EE5B: jmp 0x23ee60 */
    goto L_23EE60;
L_23EE60: ;
    /* 23EE60: fld st(0) */
    fp[1] = fp[0];
    /* 23EE62: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE65: fmul dword ptr [eax - 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23EE68: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE6B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23EE6C: fstp dword ptr [ecx - 0x10] */
    U32((ecx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23EE6F: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 23EE73: fld st(0) */
    fp[1] = fp[0];
    /* 23EE75: fmul dword ptr [eax - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23EE78: fstp dword ptr [ecx - 0xc] */
    U32((ecx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23EE7B: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 23EE7F: fld st(0) */
    fp[1] = fp[0];
    /* 23EE81: fmul dword ptr [eax - 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23EE84: fstp dword ptr [ecx - 8] */
    U32((ecx + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23EE87: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 23EE8B: fld st(0) */
    fp[1] = fp[0];
    /* 23EE8D: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23EE90: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23EE93: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 23EE97: jne 0x23ee60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23EE60; }
L_23EE99: ;
    /* 23EE99: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE9B: jg 0x23eeb5 */
    if (CC_G(fl)) goto L_23EEB5;
    /* 23EE9D: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE9F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_23EEA0: ;
    /* 23EEA0: fld st(0) */
    fp[1] = fp[0];
    /* 23EEA2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EEA5: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23EEA8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EEAB: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23EEAC: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23EEAF: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 23EEB3: jne 0x23eea0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23EEA0; }
L_23EEB5: ;
    /* 23EEB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23EEB6: fstp st(0) */
    /* 23EEB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23EEB9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
