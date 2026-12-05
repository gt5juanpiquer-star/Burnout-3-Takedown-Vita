/* 0x00251BB3 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_00251BB3(uint32_t a_s0)
{
    XB_COV(6828);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_251BB3: ;
    /* 251BB3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BB4: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 251BB8: mov ecx, dword ptr [esi + 0xfb8] */
    ecx = U32((esi + 0xFB8u), 0);
    /* 251BBE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251BC0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251BC2: je 0x251bd1 */
    if (CC_E(fl)) goto L_251BD1;
    /* 251BC4: push dword ptr [esi + 0xf5c] */
    { uint32_t lf_v = U32((esi + 0xF5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BCA: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ecx)(P_U32(esp, 0));
    esp += 4;
    /* 251BCC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251BCE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251BCF: jl 0x251bdf */
    if (CC_L(fl)) goto L_251BDF;
L_251BD1: ;
    /* 251BD1: and dword ptr [esi + 0xf64], 0 */
    U32((esi + 0xF64u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xF64u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251BD8: and dword ptr [esi + 0xf60], 0 */
    U32((esi + 0xF60u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xF60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_251BDF: ;
    /* 251BDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251BE0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
