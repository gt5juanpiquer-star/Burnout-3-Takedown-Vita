/* 0x00020F10 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00020F10(uint32_t ecx)
{
    XB_COV(1262);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_20F10: ;
    /* 20F10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F11: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 20F14: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 20F17: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 20F19: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 20F1C: je 0x20f26 */
    if (CC_E(fl)) goto L_20F26;
    /* 20F1E: movss xmm0, dword ptr [eax + 0x9c] */
    xm0.u[0] = U32((eax + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_20F26: ;
    /* 20F26: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 20F2B: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 20F2E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20F30: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20F33: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 20F38: comiss xmm1, dword ptr [0x384e20] */
    lf_comiss(&fl, xm1.f[0], F32(0x00384E20u, 0));
    /* 20F3F: jbe 0x20f51 */
    if (CC_BE(fl)) goto L_20F51;
    /* 20F41: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 20F49: movss dword ptr [ecx + 0x184], xmm1 */
    U32((ecx + 0x184u), 0) = xm1.u[0];
L_20F51: ;
    /* 20F51: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 20F59: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 20F5C: jbe 0x20f61 */
    if (CC_BE(fl)) goto L_20F61;
    /* 20F5E: movaps xmm0, xmm1 */
    xm0 = xm1;
L_20F61: ;
    /* 20F61: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20F62: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
