/* 0x00249F95 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00249F95(uint32_t a_s0)
{
    XB_COV(6508);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_249F95: ;
    /* 249F95: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 249F99: and edx, 0x300 */
    edx = lf_logic(&fl, edx & 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 249F9F: or edx, 0x7f */
    edx = lf_logic(&fl, edx | 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 249FA2: mov word ptr [esp + 6], dx */
    P_U16((esp + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 249FA7: fldcw word ptr [esp + 6] */
    fcw = P_U16((esp + 0x6u), 0);
    /* 249FAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
