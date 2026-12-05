/* 0x00077080 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00077080(uint32_t eax, uint32_t edx)
{
    XB_COV(1944);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_77080: ;
    /* 77080: mov ecx, dword ptr [eax + 0x12c] */
    ecx = U32((eax + 0x12Cu), 0);
    /* 77086: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 77089: jge 0x77098 */
    if (CC_GE(fl)) goto L_77098;
    /* 7708B: mov dword ptr [eax + ecx*4 + 0x108], edx */
    U32((eax + ecx * 4 + 0x108u), 0) = (uint32_t)(edx);
    /* 77092: inc dword ptr [eax + 0x12c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_77098: ;
    /* 77098: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
