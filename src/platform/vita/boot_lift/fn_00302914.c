/* 0x00302914 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00302914(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7478);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_302914: ;
    /* 302914: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 302918: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30291A: je 0x3029e9 */
    if (CC_E(fl)) goto L_3029E9;
    /* 302920: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 302924: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302926: je 0x3029e9 */
    if (CC_E(fl)) goto L_3029E9;
    /* 30292C: movzx edx, word ptr [ecx + 0x28] */
    edx = U16((ecx + 0x28u), 0);
    /* 302930: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 302932: movzx edx, word ptr [ecx + 0x38] */
    edx = U16((ecx + 0x38u), 0);
    /* 302936: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 302939: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 30293C: cmp edx, 0x1f40 */
    (void)lf_sub(&fl, edx, 0x1F40u, 0xFFFFFFFFu, 0x80000000u);
    /* 302942: je 0x3029ab */
    if (CC_E(fl)) goto L_3029AB;
    /* 302944: cmp edx, 0x2b11 */
    (void)lf_sub(&fl, edx, 0x2B11u, 0xFFFFFFFFu, 0x80000000u);
    /* 30294A: je 0x3029a2 */
    if (CC_E(fl)) goto L_3029A2;
    /* 30294C: cmp edx, 0x3e80 */
    (void)lf_sub(&fl, edx, 0x3E80u, 0xFFFFFFFFu, 0x80000000u);
    /* 302952: je 0x302999 */
    if (CC_E(fl)) goto L_302999;
    /* 302954: cmp edx, 0x5622 */
    (void)lf_sub(&fl, edx, 0x5622u, 0xFFFFFFFFu, 0x80000000u);
    /* 30295A: je 0x302990 */
    if (CC_E(fl)) goto L_302990;
    /* 30295C: cmp edx, 0x7d00 */
    (void)lf_sub(&fl, edx, 0x7D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 302962: je 0x302987 */
    if (CC_E(fl)) goto L_302987;
    /* 302964: cmp edx, 0xac44 */
    (void)lf_sub(&fl, edx, 0xAC44u, 0xFFFFFFFFu, 0x80000000u);
    /* 30296A: je 0x30297e */
    if (CC_E(fl)) goto L_30297E;
    /* 30296C: cmp edx, 0xbb80 */
    (void)lf_sub(&fl, edx, 0xBB80u, 0xFFFFFFFFu, 0x80000000u);
    /* 302972: je 0x302978 */
    if (CC_E(fl)) goto L_302978;
    /* 302974: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 302976: jmp 0x3029eb */
    goto L_3029EB;
L_302978: ;
    /* 302978: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30297C: jmp 0x3029b2 */
    goto L_3029B2;
L_30297E: ;
    /* 30297E: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 302985: jmp 0x3029b2 */
    goto L_3029B2;
L_302987: ;
    /* 302987: mov dword ptr [eax + 4], 2 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x2u);
    /* 30298E: jmp 0x3029b2 */
    goto L_3029B2;
L_302990: ;
    /* 302990: mov dword ptr [eax + 4], 3 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x3u);
    /* 302997: jmp 0x3029b2 */
    goto L_3029B2;
L_302999: ;
    /* 302999: mov dword ptr [eax + 4], 4 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x4u);
    /* 3029A0: jmp 0x3029b2 */
    goto L_3029B2;
L_3029A2: ;
    /* 3029A2: mov dword ptr [eax + 4], 5 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5u);
    /* 3029A9: jmp 0x3029b2 */
    goto L_3029B2;
L_3029AB: ;
    /* 3029AB: mov dword ptr [eax + 4], 6 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x6u);
L_3029B2: ;
    /* 3029B2: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 3029B5: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 3029B8: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 3029BB: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 3029BE: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 3029C1: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 3029C4: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 3029C7: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 3029CA: mov edx, dword ptr [ecx + 0x150] */
    edx = U32((ecx + 0x150u), 0);
    /* 3029D0: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3029D3: mov edx, dword ptr [ecx + 0xb4] */
    edx = U32((ecx + 0xB4u), 0);
    /* 3029D9: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 3029DC: mov ecx, dword ptr [ecx + 0x30] */
    ecx = U32((ecx + 0x30u), 0);
    /* 3029DF: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3029E2: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 3029E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3029E7: jmp 0x3029ec */
    goto L_3029EC;
L_3029E9: ;
    /* 3029E9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_3029EB: ;
    /* 3029EB: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_3029EC: ;
    /* 3029EC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
