/* 0x0016AC00 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Then `FUN_0016A8C0` (blind timer), the victim-wrecked abort, and */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0016AC00(uint32_t eax)
{
    XB_COV(3449);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_16AC00: ;
    /* 16AC00: mov edx, dword ptr [eax + 0x44] */
    edx = U32((eax + 0x44u), 0);
    /* 16AC03: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 16AC06: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 16AC08: mov byte ptr [edx + 0x18fd], cl */
    U8((edx + 0x18FDu), 0) = (uint8_t)(LO8(ecx));
    /* 16AC0E: movss xmm0, dword ptr [eax + 0x4c] */
    xm0.u[0] = U32((eax + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AC13: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 16AC1B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16AC1E: mov dl, byte ptr [eax + 0x58] */
    SET_LO8(edx, U8((eax + 0x58u), 0));
    /* 16AC21: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* 16AC26: jb 0x16ac43 */
    if (CC_B(fl)) goto L_16AC43;
    /* 16AC28: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 16AC2A: jne 0x16ac32 */
    if (CC_NE(fl)) goto L_16AC32;
    /* 16AC2C: movss dword ptr [eax + 0x4c], xmm1 */
    U32((eax + 0x4Cu), 0) = xm1.u[0];
    /* 16AC31: ret  */
    goto Lret;
L_16AC32: ;
    /* 16AC32: movss xmm0, dword ptr [0x3a7d1c] */
    xm0.u[0] = U32(0x003A7D1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AC3A: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* 16AC3F: mov byte ptr [eax + 0x58], cl */
    U8((eax + 0x58u), 0) = (uint8_t)(LO8(ecx));
    /* 16AC42: ret  */
    goto Lret;
L_16AC43: ;
    /* 16AC43: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 16AC45: je 0x16ac8d */
    if (CC_E(fl)) goto L_16AC8D;
    /* 16AC47: movss xmm0, dword ptr [eax + 0x50] */
    xm0.u[0] = U32((eax + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AC4C: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 16AC54: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16AC57: movss dword ptr [eax + 0x50], xmm0 */
    U32((eax + 0x50u), 0) = xm0.u[0];
    /* 16AC5C: jb 0x16ac7d */
    if (CC_B(fl)) goto L_16AC7D;
    /* 16AC5E: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 16AC61: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
    /* 16AC69: mov edx, ecx */
    edx = ecx;
    /* 16AC6B: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AC6E: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AC70: shl edx, 0x1f */
    edx = lf_shl(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 16AC73: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16AC75: movss dword ptr [eax + 0x50], xmm0 */
    U32((eax + 0x50u), 0) = xm0.u[0];
    /* 16AC7A: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
L_16AC7D: ;
    /* 16AC7D: test byte ptr [eax + 0x54], 1 */
    (void)lf_logic(&fl, U8((eax + 0x54u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 16AC81: je 0x16ac8d */
    if (CC_E(fl)) goto L_16AC8D;
    /* 16AC83: mov eax, dword ptr [eax + 0x44] */
    eax = U32((eax + 0x44u), 0);
    /* 16AC86: mov byte ptr [eax + 0x18fd], 1 */
    U8((eax + 0x18FDu), 0) = (uint8_t)(0x1u);
L_16AC8D: ;
    /* 16AC8D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
