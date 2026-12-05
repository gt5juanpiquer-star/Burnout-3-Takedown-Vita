/* 0x003301EE — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003301EE(uint32_t a_s0)
{
    XB_COV(7925);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3301EE: ;
    /* 3301EE: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3301F2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3301F4: mov ax, word ptr [ecx + 0x10e5] */
    SET_LO16(eax, U16((ecx + 0x10E5u), 0));
    /* 3301FB: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 3301FE: jbe 0x330210 */
    if (CC_BE(fl)) goto L_330210;
    /* 330200: lea eax, [eax*4 + 4] */
    eax = (eax * 4 + 0x4u);
    /* 330207: add ax, word ptr [ecx + 0x10e7] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((ecx + 0x10E7u), 0), 0xFFFFu, 0x8000u));
    /* 33020E: jmp 0x330212 */
    goto L_330212;
L_330210: ;
    /* 330210: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_330212: ;
    /* 330212: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
