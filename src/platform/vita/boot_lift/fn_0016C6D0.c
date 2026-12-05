/* 0x0016C6D0 — elevado automáticamente de 21 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0016C6D0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3458);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_16C6D0: ;
    /* 16C6D0: movsx edx, word ptr [eax + ecx*2 + 0x240] */
    edx = SX16(U16((eax + ecx * 2 + 0x240u), 0));
    /* 16C6D8: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16C6DC: mulss xmm0, dword ptr [0x3b1ae4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE4u, 0);
    /* 16C6E4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
