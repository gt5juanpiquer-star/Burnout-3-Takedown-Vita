/* 0x0004F0E0 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0004F0E0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1618);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4F0E0: ;
    /* 4F0E0: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 4F0E3: mov edx, dword ptr [eax + 0xc8] */
    edx = U32((eax + 0xC8u), 0);
    /* 4F0E9: mov al, byte ptr [edx + 0x18fa] */
    SET_LO8(eax, U8((edx + 0x18FAu), 0));
    /* 4F0EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4F0F1: je 0x4f13c */
    if (CC_E(fl)) goto L_4F13C;
    /* 4F0F3: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* 4F0F6: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 4F0F9: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 4F0FC: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4F0FF: cmp edx, dword ptr [ecx + 0x100] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x100u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4F105: je 0x4f11f */
    if (CC_E(fl)) goto L_4F11F;
    /* 4F107: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F10F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 4F113: mov ecx, dword ptr [ecx + 0x100] */
    ecx = U32((ecx + 0x100u), 0);
    /* 4F119: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 4F11C: ret 4 */
    goto Lret;
L_4F11F: ;
    /* 4F11F: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F123: subss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x4u), 0);
    /* 4F129: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 4F12C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4F12F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 4F133: jbe 0x4f146 */
    if (CC_BE(fl)) goto L_4F146;
    /* 4F135: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 4F139: ret 4 */
    goto Lret;
L_4F13C: ;
    /* 4F13C: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 4F13F: mov dword ptr [edx + 0x28], 0xffffffff */
    U32((edx + 0x28u), 0) = (uint32_t)(0xFFFFFFFFu);
L_4F146: ;
    /* 4F146: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
