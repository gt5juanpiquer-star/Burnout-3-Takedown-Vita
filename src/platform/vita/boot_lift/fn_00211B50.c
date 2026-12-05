/* 0x00211B50 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00211B50(uint32_t a_s0)
{
    XB_COV(5675);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_211B50: ;
    /* 211B50: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 211B54: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 211B56: mov eax, dword ptr [ecx + 0xf8] */
    eax = U32((ecx + 0xF8u), 0);
    /* 211B5C: and eax, 0x4428c08 */
    eax = lf_logic(&fl, eax & 0x4428C08u, 0xFFFFFFFFu, 0x80000000u);
    /* 211B61: test eax, 0x4000000 */
    (void)lf_logic(&fl, eax & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 211B66: jbe 0x211b72 */
    if (CC_BE(fl)) goto L_211B72;
    /* 211B68: and dword ptr [ecx + 0xf8], 0xfbbd73f7 */
    U32((ecx + 0xF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xF8u), 0) & 0xFBBD73F7u, 0xFFFFFFFFu, 0x80000000u));
L_211B72: ;
    /* 211B72: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
