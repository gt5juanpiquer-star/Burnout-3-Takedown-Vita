/* 0x001FB040 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FB040(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5094);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FB040: ;
    /* 1FB040: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1FB044: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB046: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FB04A: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 1FB04D: je 0x1fb059 */
    if (CC_E(fl)) goto L_1FB059;
    /* 1FB04F: or ecx, 0x80 */
    ecx = lf_logic(&fl, ecx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB055: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 1FB058: ret  */
    goto Lret;
L_1FB059: ;
    /* 1FB059: and ecx, 0xffffff7f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB05F: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 1FB062: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
