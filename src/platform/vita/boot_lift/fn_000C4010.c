/* 0x000C4010 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C4010(uint32_t eax)
{
    XB_COV(2578);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_C4010: ;
    /* C4010: cmp dword ptr [eax + 0xac], 3 */
    (void)lf_sub(&fl, U32((eax + 0xACu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C4017: jne 0xc4034 */
    if (CC_NE(fl)) goto L_C4034;
    /* C4019: movss xmm0, dword ptr [eax + 0xa0] */
    xm0.u[0] = U32((eax + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4021: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* C4028: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* C4029: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* C402C: jp 0xc4034 */
    if (CC_P(fl)) goto L_C4034;
    /* C402E: mov eax, 1 */
    eax = 0x1u;
    /* C4033: ret  */
    goto Lret;
L_C4034: ;
    /* C4034: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C4036: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
