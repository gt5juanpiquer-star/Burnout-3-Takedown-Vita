/* 0x0022C2A0 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022C2A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6155);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22C2A0: ;
    /* 22C2A0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 22C2A4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C2A6: je 0x22c2c0 */
    if (CC_E(fl)) goto L_22C2C0;
    /* 22C2A8: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22C2AC: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_22C2B0: ;
    /* 22C2B0: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 22C2B2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C2B5: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 22C2B7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C2BA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C2BB: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C2BE: jne 0x22c2b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22C2B0; }
L_22C2C0: ;
    /* 22C2C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
