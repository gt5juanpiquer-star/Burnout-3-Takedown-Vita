/* 0x00321C2C — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321C2C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7699);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_321C2C: ;
    /* 321C2C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321C2E: lea eax, [ecx + 0x13a8] */
    eax = (ecx + 0x13A8u);
    /* 321C34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_321C35: ;
    /* 321C35: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 321C37: cmp esi, dword ptr [esp + 8] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321C3B: jne 0x321c46 */
    if (CC_NE(fl)) goto L_321C46;
    /* 321C3D: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 321C40: cmp esi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321C44: je 0x321c4f */
    if (CC_E(fl)) goto L_321C4F;
L_321C46: ;
    /* 321C46: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321C47: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 321C4A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 321C4D: jb 0x321c35 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321C35; }
L_321C4F: ;
    /* 321C4F: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* 321C52: lea eax, [ecx + eax*8 + 0x13a8] */
    eax = (ecx + eax * 8 + 0x13A8u);
    /* 321C59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321C5A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
