/* 0x001985B0 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001985B0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3713);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_1985B0: ;
    /* 1985B0: mov ecx, dword ptr [eax + 0xc8] */
    ecx = U32((eax + 0xC8u), 0);
    /* 1985B6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1985B9: comiss xmm0, dword ptr [ecx + 0x1410] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1410u), 0));
    /* 1985C0: ja 0x1985df */
    if (CC_A(fl)) goto L_1985DF;
    /* 1985C2: mov eax, ecx */
    eax = ecx;
    /* 1985C4: movss xmm0, dword ptr [eax + 0x1410] */
    xm0.u[0] = U32((eax + 0x1410u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1985CC: addss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x4u), 0);
    /* 1985D2: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1985DA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1985DD: jbe 0x1985e4 */
    if (CC_BE(fl)) goto L_1985E4;
L_1985DF: ;
    /* 1985DF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1985E1: ret 4 */
    goto Lret;
L_1985E4: ;
    /* 1985E4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1985E6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
