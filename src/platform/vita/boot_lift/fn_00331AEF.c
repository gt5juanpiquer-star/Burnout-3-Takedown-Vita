/* 0x00331AEF — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00331AEF(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7942);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_331AEF: ;
    /* 331AEF: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 331AF3: cmp dword ptr [eax], 0x331940 */
    (void)lf_sub(&fl, U32((eax), 0), 0x331940u, 0xFFFFFFFFu, 0x80000000u);
    /* 331AF9: je 0x331aff */
    if (CC_E(fl)) goto L_331AFF;
    /* 331AFB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331AFD: jmp 0x331b10 */
    goto L_331B10;
L_331AFF: ;
    /* 331AFF: mov eax, dword ptr [eax + 0x1a4] */
    eax = U32((eax + 0x1A4u), 0);
    /* 331B05: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 331B07: cmp eax, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331B0B: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 331B0E: mov eax, ecx */
    eax = ecx;
L_331B10: ;
    /* 331B10: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
