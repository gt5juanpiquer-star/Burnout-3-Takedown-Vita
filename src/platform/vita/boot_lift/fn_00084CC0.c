/* 0x00084CC0 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00084CC0(uint32_t eax)
{
    XB_COV(2078);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_84CC0: ;
    /* 84CC0: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 84CC3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84CC4: je 0x84cdf */
    if (CC_E(fl)) goto L_84CDF;
    /* 84CC6: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 84CC9: je 0x84cd9 */
    if (CC_E(fl)) goto L_84CD9;
    /* 84CCB: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 84CCE: je 0x84cd6 */
    if (CC_E(fl)) goto L_84CD6;
    /* 84CD0: mov eax, 3 */
    eax = 0x3u;
    /* 84CD5: ret  */
    goto Lret;
L_84CD6: ;
    /* 84CD6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84CD8: ret  */
    goto Lret;
L_84CD9: ;
    /* 84CD9: mov eax, 2 */
    eax = 0x2u;
    /* 84CDE: ret  */
    goto Lret;
L_84CDF: ;
    /* 84CDF: mov eax, 1 */
    eax = 0x1u;
    /* 84CE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
