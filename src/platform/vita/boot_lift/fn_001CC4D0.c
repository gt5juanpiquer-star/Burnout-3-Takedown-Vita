/* 0x001CC4D0 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CC4D0(uint32_t ecx)
{
    XB_COV(4151);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CC4D0: ;
    /* 1CC4D0: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 1CC4D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC4D5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC4D7: je 0x1cc4ef */
    if (CC_E(fl)) goto L_1CC4EF;
    /* 1CC4D9: mov edx, 1 */
    edx = 0x1u;
    /* 1CC4DE: mov edi, edi */
    edi = edi;
L_1CC4E0: ;
    /* 1CC4E0: cmp dword ptr [ecx + 0x178], edx */
    (void)lf_sub(&fl, U32((ecx + 0x178u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC4E6: jne 0x1cc4e9 */
    if (CC_NE(fl)) goto L_1CC4E9;
    /* 1CC4E8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1CC4E9: ;
    /* 1CC4E9: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1CC4EB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC4ED: jne 0x1cc4e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CC4E0; }
L_1CC4EF: ;
    /* 1CC4EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
