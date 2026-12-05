/* 0x00056750 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00056750(uint32_t a_s0)
{
    XB_COV(1658);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_56750: ;
    /* 56750: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 56754: movss xmm0, dword ptr [eax + 0x150] */
    xm0.u[0] = U32((eax + 0x150u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5675C: comiss xmm0, dword ptr [eax + 0x154] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x154u), 0));
    /* 56763: jb 0x56768 */
    if (CC_B(fl)) goto L_56768;
    /* 56765: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 56767: ret  */
    goto Lret;
L_56768: ;
    /* 56768: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 5676A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
