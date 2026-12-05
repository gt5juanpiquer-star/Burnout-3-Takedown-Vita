/* 0x00027040 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00027040(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1341);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_27040: ;
    /* 27040: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 27044: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 2704A: mov edx, dword ptr [eax + 0x1920] */
    edx = U32((eax + 0x1920u), 0);
    /* 27050: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 27052: jne 0x2706e */
    if (CC_NE(fl)) goto L_2706E;
    /* 27054: mov eax, dword ptr [eax + 0x27d0] */
    eax = U32((eax + 0x27D0u), 0);
    /* 2705A: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27062: movss dword ptr [ecx + eax*4 + 0x10], xmm0 */
    U32((ecx + eax * 4 + 0x10u), 0) = xm0.u[0];
    /* 27068: movss dword ptr [ecx + eax*4 + 0x18], xmm0 */
    U32((ecx + eax * 4 + 0x18u), 0) = xm0.u[0];
L_2706E: ;
    /* 2706E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
