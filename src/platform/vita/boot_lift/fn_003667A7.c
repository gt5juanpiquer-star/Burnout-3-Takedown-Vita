/* 0x003667A7 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003667A7(uint32_t edx)
{
    XB_COV(8736);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_3667A7: ;
    /* 3667A7: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 3667AA: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 3667AD: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3667B0: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 3667B3: cmp byte ptr [ecx + 0x26], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x26u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3667B7: jne 0x3667bf */
    if (CC_NE(fl)) goto L_3667BF;
    /* 3667B9: cmp byte ptr [ecx + 0x27], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x27u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3667BD: je 0x3667c5 */
    if (CC_E(fl)) goto L_3667C5;
L_3667BF: ;
    /* 3667BF: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3667C2: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
L_3667C5: ;
    /* 3667C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3667C7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
