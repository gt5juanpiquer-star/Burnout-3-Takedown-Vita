/* 0x00255C9D — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00255C9D(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(6893);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 624 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_255C9D: ;
    /* 255C9D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C9E: mov ebp, esp */
    ebp = esp;
    /* 255CA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255CA1: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 255CA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255CA4: fld st(0) */
    fp[1] = fp[0];
    /* 255CA6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255CA7: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 255CA9: movzx edx, dx */
    edx = LO16(edx);
    /* 255CAC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 255CAE: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 255CB4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255CB5: lea esi, [edx - 1] */
    esi = (edx + 0xFFFFFFFFu);
    /* 255CB8: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 255CBA: fstp st(1) */
    fp[0] = fp[1];
    /* 255CBC: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 255CBE: fmul dword ptr [eax + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 255CC1: jle 0x255cdc */
    if (CC_LE(fl)) goto L_255CDC;
L_255CC3: ;
    /* 255CC3: lea ecx, [eax + edi*4] */
    ecx = (eax + edi * 4);
    /* 255CC6: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 255CC8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255CC9: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 255CCB: fld st(0) */
    fp[3] = fp[2];
    /* 255CCD: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 255CCF: faddp st(3) */
    fp[0] = x87_add(fp[0], fp[3]);
    /* 255CD1: fstp st(0) */
    /* 255CD3: fld dword ptr [eax + edi*4] */
    fp[2] = x87_ld(xb_u2f(U32((eax + edi * 4), 0)));
    /* 255CD6: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 255CD8: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 255CDA: jl 0x255cc3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_255CC3; }
L_255CDC: ;
    /* 255CDC: fld dword ptr [eax + edx*4 - 4] */
    fp[2] = x87_ld(xb_u2f(U32((eax + edx * 4 + 0xFFFFFFFCu), 0)));
    /* 255CE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255CE1: fld st(0) */
    fp[3] = fp[2];
    /* 255CE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255CE4: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 255CE6: fadd st(3) */
    fp[3] = x87_add(fp[3], fp[0]);
    /* 255CE8: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 255CEB: fstp st(0) */
    /* 255CED: fadd dword ptr [eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 255CEF: fstp st(1) */
    fp[0] = fp[1];
    /* 255CF1: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 255CF7: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 255CFA: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 255CFC: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255CFE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 255D01: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 255D04: jp 0x255d13 */
    if (CC_P(fl)) goto L_255D13;
    /* 255D06: fstp st(0) */
    /* 255D08: fldz  */
    fp[0] = x87_r24(0.0);
    /* 255D0A: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255D0C: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 255D11: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 255D12: ret  */
    goto Lret;
L_255D13: ;
    /* 255D13: fdiv dword ptr [ebp - 4] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 255D16: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255D18: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255D1A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 255D1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
