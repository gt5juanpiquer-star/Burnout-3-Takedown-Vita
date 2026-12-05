/* 0x00054E60 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00054E60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1648);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_54E60: ;
    /* 54E60: mov eax, dword ptr [ecx + 0x4c] */
    eax = U32((ecx + 0x4Cu), 0);
    /* 54E63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54E65: je 0x54e84 */
    if (CC_E(fl)) goto L_54E84;
    /* 54E67: movss xmm0, dword ptr [ecx + 0x194] */
    xm0.u[0] = U32((ecx + 0x194u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54E6F: comiss xmm0, dword ptr [ecx + 0x190] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x190u), 0));
    /* 54E76: jbe 0x54e84 */
    if (CC_BE(fl)) goto L_54E84;
    /* 54E78: mov eax, dword ptr [ecx + 0x194] */
    eax = U32((ecx + 0x194u), 0);
    /* 54E7E: mov dword ptr [ecx + 0x190], eax */
    U32((ecx + 0x190u), 0) = (uint32_t)(eax);
L_54E84: ;
    /* 54E84: cmp dword ptr [esp + 8], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 54E89: jne 0x54e9f */
    if (CC_NE(fl)) goto L_54E9F;
    /* 54E8B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54E93: movss dword ptr [ecx + 0x34], xmm0 */
    U32((ecx + 0x34u), 0) = xm0.u[0];
    /* 54E98: mov dword ptr [ecx + 0x38], 0 */
    U32((ecx + 0x38u), 0) = (uint32_t)(0x0u);
L_54E9F: ;
    /* 54E9F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
