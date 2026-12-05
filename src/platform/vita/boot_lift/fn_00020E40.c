/* 0x00020E40 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00020E40(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1260);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_20E40: ;
    /* 20E40: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 20E43: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 20E46: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20E48: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 20E4B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 20E4E: je 0x20e6e */
    if (CC_E(fl)) goto L_20E6E;
    /* 20E50: mov dl, byte ptr [esp + 4] */
    SET_LO8(edx, P_U8((esp + 0x4u), 0));
    /* 20E54: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20E56: movss xmm0, dword ptr [eax + 0x74] */
    xm0.u[0] = U32((eax + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 20E5B: je 0x20e6e */
    if (CC_E(fl)) goto L_20E6E;
    /* 20E5D: mov dl, byte ptr [eax + 0x31] */
    SET_LO8(edx, U8((eax + 0x31u), 0));
    /* 20E60: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20E62: je 0x20e6b */
    if (CC_E(fl)) goto L_20E6B;
    /* 20E64: mov dl, byte ptr [eax + 0x15] */
    SET_LO8(edx, U8((eax + 0x15u), 0));
    /* 20E67: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20E69: je 0x20e6e */
    if (CC_E(fl)) goto L_20E6E;
L_20E6B: ;
    /* 20E6B: movaps xmm0, xmm1 */
    xm0 = xm1;
L_20E6E: ;
    /* 20E6E: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 20E74: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 20E78: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20E7A: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20E7E: movss xmm2, dword ptr [esp + 4] */
    xm2.u[0] = P_U32((esp + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 20E84: comiss xmm2, dword ptr [0x384e20] */
    lf_comiss(&fl, xm2.f[0], F32(0x00384E20u, 0));
    /* 20E8B: jbe 0x20e9d */
    if (CC_BE(fl)) goto L_20E9D;
    /* 20E8D: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 20E95: movss dword ptr [ecx + 0x184], xmm2 */
    U32((ecx + 0x184u), 0) = xm2.u[0];
L_20E9D: ;
    /* 20E9D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 20EA0: jbe 0x20eaa */
    if (CC_BE(fl)) goto L_20EAA;
    /* 20EA2: mov eax, 1 */
    eax = 0x1u;
    /* 20EA7: ret 4 */
    goto Lret;
L_20EAA: ;
    /* 20EAA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20EAC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
