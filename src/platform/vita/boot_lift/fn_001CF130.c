/* 0x001CF130 — elevado automáticamente de 18 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CF130(uint32_t eax)
{
    XB_COV(4195);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1CF130: ;
    /* 1CF130: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 1CF133: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF136: jg 0x1cf13f */
    if (CC_G(fl)) goto L_1CF13F;
    /* 1CF138: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF13A: je 0x1cf13f */
    if (CC_E(fl)) goto L_1CF13F;
    /* 1CF13C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CF13E: ret  */
    goto Lret;
L_1CF13F: ;
    /* 1CF13F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CF141: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
