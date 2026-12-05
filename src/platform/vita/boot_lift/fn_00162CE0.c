/* 0x00162CE0 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00162CE0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3368);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_162CE0: ;
    /* 162CE0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 162CE4: mov eax, dword ptr [ecx + 0x60] */
    eax = U32((ecx + 0x60u), 0);
    /* 162CE7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 162CE9: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 162CED: mov eax, edx */
    eax = edx;
    /* 162CEF: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 162CF4: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 162CF7: je 0x162d6a */
    if (CC_E(fl)) goto L_162D6A;
    /* 162CF9: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 162CFC: je 0x162d6a */
    if (CC_E(fl)) goto L_162D6A;
    /* 162CFE: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 162D01: je 0x162d6a */
    if (CC_E(fl)) goto L_162D6A;
    /* 162D03: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 162D06: je 0x162d6a */
    if (CC_E(fl)) goto L_162D6A;
    /* 162D08: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 162D0C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162D10: comiss xmm0, dword ptr [ecx + 0x50] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x50u), 0));
    /* 162D14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162D15: jbe 0x162d69 */
    if (CC_BE(fl)) goto L_162D69;
    /* 162D17: mov esi, edx */
    esi = edx;
    /* 162D19: and esi, 0x800 */
    esi = lf_logic(&fl, esi & 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 162D1F: je 0x162d33 */
    if (CC_E(fl)) goto L_162D33;
    /* 162D21: subss xmm0, dword ptr [ecx + 0x50] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x50u), 0);
    /* 162D26: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162D2E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 162D31: ja 0x162d64 */
    if (CC_A(fl)) goto L_162D64;
L_162D33: ;
    /* 162D33: and edx, 0x400 */
    edx = lf_logic(&fl, edx & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 162D39: je 0x162d5a */
    if (CC_E(fl)) goto L_162D5A;
    /* 162D3B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162D3F: subss xmm0, dword ptr [ecx + 0x50] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x50u), 0);
    /* 162D44: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162D4C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 162D4F: jbe 0x162d5a */
    if (CC_BE(fl)) goto L_162D5A;
    /* 162D51: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* 162D54: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 162D56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162D57: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 162D59: ret  */
    goto Lret;
L_162D5A: ;
    /* 162D5A: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 162D5D: jne 0x162d69 */
    if (CC_NE(fl)) goto L_162D69;
    /* 162D5F: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 162D62: jne 0x162d69 */
    if (CC_NE(fl)) goto L_162D69;
L_162D64: ;
    /* 162D64: mov ecx, dword ptr [ecx + 0x50] */
    ecx = U32((ecx + 0x50u), 0);
    /* 162D67: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_162D69: ;
    /* 162D69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_162D6A: ;
    /* 162D6A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 162D6C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
