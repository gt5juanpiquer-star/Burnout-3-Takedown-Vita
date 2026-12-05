/* 0x000586F0 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000586F0(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(1667);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_586F0: ;
    /* 586F0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 586F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 586F5: mov bl, byte ptr [eax + 0x13e] */
    SET_LO8(ebx, U8((eax + 0x13Eu), 0));
    /* 586FB: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 586FD: je 0x5879d */
    if (CC_E(fl)) goto L_5879D;
    /* 58703: cmp dword ptr [eax + edx*4 + 0xdc], ecx */
    (void)lf_sub(&fl, U32((eax + edx * 4 + 0xDCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5870A: je 0x5879d */
    if (CC_E(fl)) goto L_5879D;
    /* 58710: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 58713: comiss xmm0, dword ptr [eax + 0x110] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x110u), 0));
    /* 5871A: jbe 0x58726 */
    if (CC_BE(fl)) goto L_58726;
    /* 5871C: movss xmm0, dword ptr [0x54ffd4] */
    xm0.u[0] = U32(0x0054FFD4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58724: jmp 0x5876a */
    goto L_5876A;
L_58726: ;
    /* 58726: movss xmm0, dword ptr [0x54ffcc] */
    xm0.u[0] = U32(0x0054FFCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5872E: comiss xmm0, dword ptr [eax + 0x110] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x110u), 0));
    /* 58735: jbe 0x58759 */
    if (CC_BE(fl)) goto L_58759;
    /* 58737: subss xmm0, dword ptr [eax + 0x110] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x110u), 0);
    /* 5873F: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 58747: mulss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D84u, 0);
    /* 5874F: addss xmm0, dword ptr [0x54fff0] */
    xm0.f[0] = xm0.f[0] + F32(0x0054FFF0u, 0);
    /* 58757: jmp 0x5876a */
    goto L_5876A;
L_58759: ;
    /* 58759: movss xmm0, dword ptr [0x54fff0] */
    xm0.u[0] = U32(0x0054FFF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58761: comiss xmm0, dword ptr [eax + 0x110] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x110u), 0));
    /* 58768: jbe 0x58772 */
    if (CC_BE(fl)) goto L_58772;
L_5876A: ;
    /* 5876A: movss dword ptr [eax + 0x110], xmm0 */
    U32((eax + 0x110u), 0) = xm0.u[0];
L_58772: ;
    /* 58772: mov dword ptr [eax + edx*4 + 0xdc], ecx */
    U32((eax + edx * 4 + 0xDCu), 0) = (uint32_t)(ecx);
    /* 58779: mov dword ptr [eax + 0xe4], 0 */
    U32((eax + 0xE4u), 0) = (uint32_t)(0x0u);
    /* 58783: mov ecx, dword ptr [eax + 0xdc] */
    ecx = U32((eax + 0xDCu), 0);
    /* 58789: mov dword ptr [eax + 0xe4], ecx */
    U32((eax + 0xE4u), 0) = (uint32_t)(ecx);
    /* 5878F: mov edx, dword ptr [eax + 0xe0] */
    edx = U32((eax + 0xE0u), 0);
    /* 58795: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58797: mov dword ptr [eax + 0xe4], edx */
    U32((eax + 0xE4u), 0) = (uint32_t)(edx);
L_5879D: ;
    /* 5879D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5879E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
