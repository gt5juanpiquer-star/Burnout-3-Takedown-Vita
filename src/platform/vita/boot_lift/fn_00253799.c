/* 0x00253799 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00253799(uint32_t eax, uint32_t edx, uint32_t ebx)
{
    XB_COV(6856);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_253799: ;
    /* 253799: cmp dword ptr [0x420e74], 0 */
    (void)lf_sub(&fl, U32(0x00420E74u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2537A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537A1: jne 0x253805 */
    if (CC_NE(fl)) goto L_253805;
    /* 2537A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537A7: pushfd  */
    { uint32_t lf_v = 0x202u; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537A8: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2537A9: mov ecx, eax */
    ecx = eax;
    /* 2537AB: xor eax, 0x200000 */
    eax = lf_logic(&fl, eax ^ 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2537B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537B1: popfd  */
    esp += 4;
    /* 2537B2: pushfd  */
    { uint32_t lf_v = 0x202u; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537B3: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2537B4: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2537B6: je 0x2537f5 */
    if (CC_E(fl)) goto L_2537F5;
    /* 2537B8: mov eax, 0 */
    eax = 0x0u;
    /* 2537BD: cpuid  */
    lf_cpuid(&eax, &ebx, &ecx, &edx);
    /* 2537BF: mov dword ptr [0x420e78], eax */
    U32(0x00420E78u, 0) = (uint32_t)(eax);
    /* 2537C4: mov dword ptr [0x420e7c], ebx */
    U32(0x00420E7Cu, 0) = (uint32_t)(ebx);
    /* 2537CA: mov dword ptr [0x420e80], edx */
    U32(0x00420E80u, 0) = (uint32_t)(edx);
    /* 2537D0: mov dword ptr [0x420e84], ecx */
    U32(0x00420E84u, 0) = (uint32_t)(ecx);
    /* 2537D6: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2537D9: jl 0x2537f7 */
    if (CC_L(fl)) goto L_2537F7;
    /* 2537DB: mov eax, 1 */
    eax = 0x1u;
    /* 2537E0: cpuid  */
    lf_cpuid(&eax, &ebx, &ecx, &edx);
    /* 2537E2: mov dword ptr [0x420e88], eax */
    U32(0x00420E88u, 0) = (uint32_t)(eax);
    /* 2537E7: mov dword ptr [0x420e8c], edx */
    U32(0x00420E8Cu, 0) = (uint32_t)(edx);
    /* 2537ED: mov dword ptr [0x420e90], ebx */
    U32(0x00420E90u, 0) = (uint32_t)(ebx);
    /* 2537F3: jmp 0x2537f7 */
    goto L_2537F7;
L_2537F5: ;
    /* 2537F5: jmp 0x2537f7 */
    goto L_2537F7;
L_2537F7: ;
    /* 2537F7: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2537F8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2537F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2537FA: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2537FB: mov dword ptr [0x420e74], 1 */
    U32(0x00420E74u, 0) = (uint32_t)(0x1u);
L_253805: ;
    /* 253805: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 253806: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
