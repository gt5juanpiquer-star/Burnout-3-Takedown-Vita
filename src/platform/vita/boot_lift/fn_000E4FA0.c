/* 0x000E4FA0 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E4FA0(uint32_t eax)
{
    XB_COV(2806);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_E4FA0: ;
    /* E4FA0: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E4FA3: je 0xe4fbd */
    if (CC_E(fl)) goto L_E4FBD;
    /* E4FA5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E4FA6: je 0xe4fb7 */
    if (CC_E(fl)) goto L_E4FB7;
    /* E4FA8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E4FA9: je 0xe4fb1 */
    if (CC_E(fl)) goto L_E4FB1;
    /* E4FAB: mov eax, 0x9cc */
    eax = 0x9CCu;
    /* E4FB0: ret  */
    goto Lret;
L_E4FB1: ;
    /* E4FB1: mov eax, 0x9ca */
    eax = 0x9CAu;
    /* E4FB6: ret  */
    goto Lret;
L_E4FB7: ;
    /* E4FB7: mov eax, 0x9c9 */
    eax = 0x9C9u;
    /* E4FBC: ret  */
    goto Lret;
L_E4FBD: ;
    /* E4FBD: mov eax, 0x9cb */
    eax = 0x9CBu;
    /* E4FC2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
