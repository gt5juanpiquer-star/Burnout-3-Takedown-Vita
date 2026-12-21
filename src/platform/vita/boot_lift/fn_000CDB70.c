/* 0x000CDB70 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CDB70(uint32_t eax, uint32_t ecx)
{
    XB_COV(2652);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_CDB70: ;
    /* CDB70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDB71: mov ebp, esp */
    ebp = esp;
    /* CDB73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CDB76: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CDB79: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* CDB7C: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* CDB7F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* CDB83: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* CDB86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDB87: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* CDB8C: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* CDB90: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* CDB98: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* CDB9C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CDB9F: cmpneqps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    { float x = xm0.f[0], y = lf_s.f[0]; xm0.u[0] = (!(x == y)) ? 0xFFFFFFFFu : 0u; }
    { float x = xm0.f[1], y = lf_s.f[1]; xm0.u[1] = (!(x == y)) ? 0xFFFFFFFFu : 0u; }
    { float x = xm0.f[2], y = lf_s.f[2]; xm0.u[2] = (!(x == y)) ? 0xFFFFFFFFu : 0u; }
    { float x = xm0.f[3], y = lf_s.f[3]; xm0.u[3] = (!(x == y)) ? 0xFFFFFFFFu : 0u; }
    }
    /* CDBA3: movmskps eax, xmm0 */
    eax = ((xm0.u[0] >> 31) & 1u) | (((xm0.u[1] >> 31) & 1u) << 1) | (((xm0.u[2] >> 31) & 1u) << 2) | (((xm0.u[3] >> 31) & 1u) << 3);
    /* CDBA6: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* CDBA9: cmovne eax, dword ptr [esp + 8] */
    if (CC_NE(fl)) { eax = P_U32((esp + 0x8u), 0); }
    /* CDBAE: mov byte ptr [esp + 7], al */
    P_U8((esp + 0x7u), 0) = (uint8_t)(LO8(eax));
    /* CDBB2: mov al, byte ptr [esp + 7] */
    SET_LO8(eax, P_U8((esp + 0x7u), 0));
    /* CDBB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CDBB8: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* CDBBB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CDBBC: mov esp, ebp */
    esp = ebp;
    /* CDBBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CDBBF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
