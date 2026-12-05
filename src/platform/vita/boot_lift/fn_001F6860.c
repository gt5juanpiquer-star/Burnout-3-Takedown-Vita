/* 0x001F6860 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F6860(void)
{
    XB_COV(4933);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1F6860: ;
    /* 1F6860: mov ecx, dword ptr [0x764528] */
    ecx = U32(0x00764528u, 0);
    /* 1F6866: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6868: cmp ecx, 0x764528 */
    (void)lf_sub(&fl, ecx, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F686E: je 0x1f687b */
    if (CC_E(fl)) goto L_1F687B;
L_1F6870: ;
    /* 1F6870: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1F6872: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F6873: cmp ecx, 0x764528 */
    (void)lf_sub(&fl, ecx, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6879: jne 0x1f6870 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6870; }
L_1F687B: ;
    /* 1F687B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
