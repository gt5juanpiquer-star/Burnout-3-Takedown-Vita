/* 0x00211630 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00211630(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5648);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_211630: ;
    /* 211630: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 211634: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 211637: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 211639: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21163D: je 0x211649 */
    if (CC_E(fl)) goto L_211649;
    /* 21163F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 211641: je 0x211649 */
    if (CC_E(fl)) goto L_211649;
    /* 211643: mov eax, 0xfffffffb */
    eax = 0xFFFFFFFBu;
    /* 211648: ret  */
    goto Lret;
L_211649: ;
    /* 211649: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 21164C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 211650: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 211653: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211655: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
