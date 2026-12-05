/* 0x001FF2F0 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_001FF2F0(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1FF2F0: ;
    /* 1FF2F0: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 1FF2F4: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 1FF2F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF2F9: je 0x1ff306 */
    if (CC_E(fl)) goto L_1FF306;
    /* 1FF2FB: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 1FF2FF: mov dword ptr [ecx], 1 */
    U32((ecx), 0) = (uint32_t)(0x1u);
    /* 1FF305: ret  */
    goto Lret;
L_1FF306: ;
    /* 1FF306: mov edx, dword ptr [esp + 8] */
    edx = U32((esp + 0x8u), 0);
    /* 1FF30A: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 1FF310: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF312: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
