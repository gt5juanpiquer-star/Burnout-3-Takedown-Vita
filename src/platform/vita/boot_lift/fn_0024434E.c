/* 0x0024434E — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024434E(uint32_t a_s0)
{
    XB_COV(6362);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24434E: ;
    /* 24434E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
L_244352: ;
    /* 244352: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 244355: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244356: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244357: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 24435A: jne 0x244352 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_244352; }
    /* 24435C: sub eax, dword ptr [esp + 4] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244360: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 244362: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244363: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
