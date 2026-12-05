/* 0x002CD563 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_002CD563(uint32_t ecx)
{
    XB_COV(6995);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_2CD563: ;
    /* 2CD563: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2CD566: movq qword ptr [ecx], mm0 */
    U32((ecx), 0) = (uint32_t)mmx[0]; U32((ecx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD569: movq qword ptr [ecx + 8], mm0 */
    U32((ecx + 0x8u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD56D: movq qword ptr [ecx + 0x10], mm0 */
    U32((ecx + 0x10u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x10u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD571: movq qword ptr [ecx + 0x18], mm0 */
    U32((ecx + 0x18u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x18u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD575: movq qword ptr [ecx + 0x20], mm0 */
    U32((ecx + 0x20u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x20u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD579: movq qword ptr [ecx + 0x28], mm0 */
    U32((ecx + 0x28u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x28u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD57D: movq qword ptr [ecx + 0x30], mm0 */
    U32((ecx + 0x30u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x30u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD581: movq qword ptr [ecx + 0x38], mm0 */
    U32((ecx + 0x38u), 0) = (uint32_t)mmx[0]; U32((ecx + 0x38u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD585: emms  */
    /* 2CD587: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
