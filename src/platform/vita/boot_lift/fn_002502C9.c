/* 0x002502C9 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002502C9(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6779);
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
L_2502C9: ;
    /* 2502C9: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2502CD: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2502CF: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2502D2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2502D4: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 2502D6: je 0x2502dc */
    if (CC_E(fl)) goto L_2502DC;
    /* 2502D8: and dword ptr [ecx + 0xc], 0 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2502DC: ;
    /* 2502DC: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2502E0: and dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2502E4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2502E6: je 0x2502f0 */
    if (CC_E(fl)) goto L_2502F0;
    /* 2502E8: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2502EB: jne 0x2502f0 */
    if (CC_NE(fl)) goto L_2502F0;
    /* 2502ED: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2502F0: ;
    /* 2502F0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
