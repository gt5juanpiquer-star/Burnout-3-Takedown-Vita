/* 0x0022A7A0 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_0022A7A0(uint32_t edx, uint32_t a_s0)
{
    XB_COV(6121);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_22A7A0: ;
    /* 22A7A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A7A8: mov eax, 1 */
    eax = 0x1u;
    /* 22A7AD: cpuid  */
    lf_cpuid(&eax, &ebx, &ecx, &edx);
    /* 22A7AF: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 22A7B3: mov ecx, eax */
    ecx = eax;
    /* 22A7B5: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7B8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 22A7BB: mov eax, ecx */
    eax = ecx;
    /* 22A7BD: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7C0: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7C3: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 22A7C6: mov eax, ecx */
    eax = ecx;
    /* 22A7C8: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7CB: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7CE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 22A7D0: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7D3: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7D6: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 22A7D9: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 22A7DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7DE: test edx, 0x800000 */
    (void)lf_logic(&fl, edx & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7E4: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 22A7E7: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22A7EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7EC: test edx, 0x2000000 */
    (void)lf_logic(&fl, edx & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7F2: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 22A7F5: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 22A7F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A7FA: test edx, 0x4000000 */
    (void)lf_logic(&fl, edx & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A800: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 22A803: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 22A806: mov eax, 2 */
    eax = 0x2u;
    /* 22A80B: cpuid  */
    lf_cpuid(&eax, &ebx, &ecx, &edx);
    /* 22A80D: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 22A810: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 22A813: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A814: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A815: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22A816: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22A817: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 22A818: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A819: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A81A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22A81B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
