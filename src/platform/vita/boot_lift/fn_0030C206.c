/* 0x0030C206 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030C206(uint32_t a_s0)
{
    XB_COV(7574);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_30C206: ;
    /* 30C206: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C207: mov ebp, esp */
    ebp = esp;
    /* 30C209: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C20A: fld qword ptr [0x36c488] */
    fp[0] = lf_ldd(0x0036C488u);
    /* 30C210: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_30C212: ;
    /* 30C212: mov ecx, eax */
    ecx = eax;
    /* 30C214: or ecx, 0x7f000 */
    ecx = lf_logic(&fl, ecx | 0x7F000u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C21A: shl ecx, 0xb */
    ecx = lf_shl(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C21D: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 30C220: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C223: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C224: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C229: fsqrt  */
    fp[1] = x87_r24(sqrt(fp[1]));
    /* 30C22B: fsqrt  */
    fp[1] = x87_r24(sqrt(fp[1]));
    /* 30C22D: fdivr st(1) */
    fp[1] = x87_div(fp[0], fp[1]);
    /* 30C22F: fstp dword ptr [eax*4 + 0x75557c] */
    U32((eax * 4 + 0x75557Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30C236: jl 0x30c212 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C212; }
    /* 30C238: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C23A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_30C23B: ;
    /* 30C23B: mov ecx, eax */
    ecx = eax;
    /* 30C23D: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C240: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 30C243: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C246: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C247: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C24C: fsqrt  */
    fp[1] = x87_r24(sqrt(fp[1]));
    /* 30C24E: fsqrt  */
    fp[1] = x87_r24(sqrt(fp[1]));
    /* 30C250: fdivr st(1) */
    fp[1] = x87_div(fp[0], fp[1]);
    /* 30C252: fstp dword ptr [eax*4 + 0x75517c] */
    U32((eax * 4 + 0x75517Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30C259: jl 0x30c23b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C23B; }
    /* 30C25B: fstp st(0) */
    /* 30C25D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30C25E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
