/* 0x001CF711 — elevado automáticamente de 147 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CF711(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1CF711: ;
    /* 1CF711: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF712: mov ebp, esp */
    ebp = esp;
    /* 1CF714: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF717: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1CF71A: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1CF71D: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1CF723: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1CF726: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1CF729: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1CF72C: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF72F: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1CF732: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1CF735: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 1CF738: fsincos  */
    { x87_t lf_sc = fp[0]; fp[0] = sin(lf_sc); fp[1] = cos(lf_sc); }
    /* 1CF73A: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF73C: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF73E: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1CF741: mov eax, ecx */
    eax = ecx;
    /* 1CF743: fdiv dword ptr [ebp - 4] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 1CF746: fld dword ptr [ebp + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1CF749: fdivr st(1) */
    fp[1] = x87_div(fp[0], fp[1]);
    /* 1CF74B: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF74D: fldz  */
    fp[1] = x87_r24(0.0);
    /* 1CF74F: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF752: fldz  */
    fp[1] = x87_r24(0.0);
    /* 1CF754: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF757: fldz  */
    fp[1] = x87_r24(0.0);
    /* 1CF759: fstp dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF75C: fldz  */
    fp[1] = x87_r24(0.0);
    /* 1CF75E: fstp dword ptr [ecx + 0x10] */
    U32((ecx + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF761: fstp dword ptr [ecx + 0x14] */
    U32((ecx + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF764: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF766: fstp dword ptr [ecx + 0x18] */
    U32((ecx + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF769: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF76B: fstp dword ptr [ecx + 0x1c] */
    U32((ecx + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF76E: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF770: fstp dword ptr [ecx + 0x20] */
    U32((ecx + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF773: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF775: fstp dword ptr [ecx + 0x24] */
    U32((ecx + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF778: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 1CF77B: fsub dword ptr [ebp + 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 1CF77E: fdivr dword ptr [ebp + 0x14] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32((ebp + 0x14u), 0))), fp[0]);
    /* 1CF781: fst dword ptr [ecx + 0x28] */
    U32((ecx + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF784: fld1  */
    fp[1] = x87_r24(1.0);
    /* 1CF786: fstp dword ptr [ecx + 0x2c] */
    U32((ecx + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF789: fldz  */
    fp[1] = x87_r24(0.0);
    /* 1CF78B: fstp dword ptr [ecx + 0x30] */
    U32((ecx + 0x30u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF78E: fldz  */
    fp[1] = x87_r24(0.0);
    /* 1CF790: fstp dword ptr [ecx + 0x34] */
    U32((ecx + 0x34u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF793: fmul dword ptr [ebp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 1CF796: fchs  */
    fp[0] = -fp[0];
    /* 1CF798: fstp dword ptr [ecx + 0x38] */
    U32((ecx + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF79B: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF79D: fstp dword ptr [ecx + 0x3c] */
    U32((ecx + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF7A0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1CF7A1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
