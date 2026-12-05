/* 0x001B3BD0 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B3BD0(uint32_t ecx)
{
    XB_COV(3814);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_1B3BD0: ;
    /* 1B3BD0: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 1B3BD3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3BD5: je 0x1b3be9 */
    if (CC_E(fl)) goto L_1B3BE9;
    /* 1B3BD7: cmp dword ptr [ecx + 0x20], 2 */
    (void)lf_sub(&fl, U32((ecx + 0x20u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3BDB: jne 0x1b3be9 */
    if (CC_NE(fl)) goto L_1B3BE9;
    /* 1B3BDD: mov eax, 1 */
    eax = 0x1u;
    /* 1B3BE2: mov byte ptr [ecx + 0x144], al */
    U8((ecx + 0x144u), 0) = (uint8_t)(LO8(eax));
    /* 1B3BE8: ret  */
    goto Lret;
L_1B3BE9: ;
    /* 1B3BE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3BEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
