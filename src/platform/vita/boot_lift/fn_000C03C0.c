/* 0x000C03C0 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C03C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2554);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_C03C0: ;
    /* C03C0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* C03C4: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* C03C8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C03CB: mov dword ptr [eax + 0x98], ecx */
    U32((eax + 0x98u), 0) = (uint32_t)(ecx);
    /* C03D1: mov cl, byte ptr [esp + 0xc] */
    SET_LO8(ecx, P_U8((esp + 0xCu), 0));
    /* C03D5: mov dword ptr [eax + 0x9c], edx */
    U32((eax + 0x9Cu), 0) = (uint32_t)(edx);
    /* C03DB: mov byte ptr [eax + 0xa0], cl */
    U8((eax + 0xA0u), 0) = (uint8_t)(LO8(ecx));
    /* C03E1: movss dword ptr [eax + 0xec], xmm0 */
    U32((eax + 0xECu), 0) = xm0.u[0];
    /* C03E9: mov dword ptr [eax + 0xe8], 0 */
    U32((eax + 0xE8u), 0) = (uint32_t)(0x0u);
    /* C03F3: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
