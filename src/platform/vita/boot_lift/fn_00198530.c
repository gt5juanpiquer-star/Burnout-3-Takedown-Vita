/* 0x00198530 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 32 | OOC envelope | authority `v+0x1534` = 0.1 (mode 2) / 0.05; mode 0 throws full opposite lock unless `FUN_00198190`; mode 1 holds the previous input | **[C]** validate_ai (3 cases) + validate_gameplay (3 cases) | || if (FUN_00198190(at */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00198530(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3711);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_198530: ;
    /* 198530: mov ecx, dword ptr [eax + 0xc8] */
    ecx = U32((eax + 0xC8u), 0);
    /* 198536: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 198539: comiss xmm0, dword ptr [ecx + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1598u), 0));
    /* 198540: ja 0x19855f */
    if (CC_A(fl)) goto L_19855F;
    /* 198542: mov eax, ecx */
    eax = ecx;
    /* 198544: movss xmm0, dword ptr [eax + 0x1598] */
    xm0.u[0] = U32((eax + 0x1598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19854C: addss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x4u), 0);
    /* 198552: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19855A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 19855D: jbe 0x198564 */
    if (CC_BE(fl)) goto L_198564;
L_19855F: ;
    /* 19855F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 198561: ret 4 */
    goto Lret;
L_198564: ;
    /* 198564: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 198566: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
