/* 0x0005ED90 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0005ED90(void)
{
    XB_COV(1686);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_5ED90: ;
    /* 5ED90: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 5ED95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ED97: jne 0x5eda2 */
    if (CC_NE(fl)) goto L_5EDA2;
    /* 5ED99: cmp dword ptr [0x463eb8], 3 */
    (void)lf_sub(&fl, U32(0x00463EB8u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDA0: jmp 0x5edd3 */
    goto L_5EDD3;
L_5EDA2: ;
    /* 5EDA2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDA5: jne 0x5edb0 */
    if (CC_NE(fl)) goto L_5EDB0;
    /* 5EDA7: cmp dword ptr [0x463eb8], 3 */
    (void)lf_sub(&fl, U32(0x00463EB8u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDAE: jmp 0x5edd3 */
    goto L_5EDD3;
L_5EDB0: ;
    /* 5EDB0: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDB3: jne 0x5edbc */
    if (CC_NE(fl)) goto L_5EDBC;
    /* 5EDB5: mov eax, dword ptr [0x463ebc] */
    eax = U32(0x00463EBCu, 0);
    /* 5EDBA: jmp 0x5edc6 */
    goto L_5EDC6;
L_5EDBC: ;
    /* 5EDBC: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDBF: jne 0x5edd0 */
    if (CC_NE(fl)) goto L_5EDD0;
    /* 5EDC1: mov eax, dword ptr [0x463ec0] */
    eax = U32(0x00463EC0u, 0);
L_5EDC6: ;
    /* 5EDC6: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDC9: je 0x5edd5 */
    if (CC_E(fl)) goto L_5EDD5;
    /* 5EDCB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EDCE: je 0x5edd5 */
    if (CC_E(fl)) goto L_5EDD5;
L_5EDD0: ;
    /* 5EDD0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_5EDD3: ;
    /* 5EDD3: jne 0x5edd8 */
    if (CC_NE(fl)) goto L_5EDD8;
L_5EDD5: ;
    /* 5EDD5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 5EDD7: ret  */
    goto Lret;
L_5EDD8: ;
    /* 5EDD8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 5EDDA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
