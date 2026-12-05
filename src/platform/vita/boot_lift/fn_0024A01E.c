/* 0x0024A01E — elevado automáticamente de 13 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024A01E(void)
{
    XB_COV(6510);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_24A01E: ;
    /* 24A01E: cmp word ptr [esp], 0x27f */
    (void)lf_sub(&fl, U16((esp), 0), 0x27Fu, 0xFFFFu, 0x8000u);
    /* 24A024: je 0x24a029 */
    if (CC_E(fl)) goto L_24A029;
    /* 24A026: fldcw word ptr [esp] */
    fcw = U16((esp), 0);
L_24A029: ;
    /* 24A029: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 24A02A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
