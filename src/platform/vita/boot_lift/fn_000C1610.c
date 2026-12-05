/* 0x000C1610 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000C1610(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2561);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C1610: ;
    /* C1610: mov cl, byte ptr [eax + 0xfc] */
    SET_LO8(ecx, U8((eax + 0xFCu), 0));
    /* C1616: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* C1618: jne 0xc163a */
    if (CC_NE(fl)) goto L_C163A;
    /* C161A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C161D: movss dword ptr [eax + 0xf4], xmm0 */
    U32((eax + 0xF4u), 0) = xm0.u[0];
    /* C1625: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C162B: mov byte ptr [eax + 0xfc], 1 */
    U8((eax + 0xFCu), 0) = (uint8_t)(0x1u);
    /* C1632: movss dword ptr [eax + 0xf8], xmm0 */
    U32((eax + 0xF8u), 0) = xm0.u[0];
L_C163A: ;
    /* C163A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
