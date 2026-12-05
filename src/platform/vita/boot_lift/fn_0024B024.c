/* 0x0024B024 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024B024(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6539);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24B024: ;
    /* 24B024: cmp word ptr [esp + 4], 0xffff */
    (void)lf_sub(&fl, P_U16((esp + 0x4u), 0), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 24B02B: je 0x24b047 */
    if (CC_E(fl)) goto L_24B047;
    /* 24B02D: cmp word ptr [esp + 4], 0x100 */
    (void)lf_sub(&fl, P_U16((esp + 0x4u), 0), 0x100u, 0xFFFFu, 0x8000u);
    /* 24B034: jae 0x24b047 */
    if (CC_AE(fl)) goto L_24B047;
    /* 24B036: movzx eax, word ptr [esp + 4] */
    eax = P_U16((esp + 0x4u), 0);
    /* 24B03B: mov ecx, dword ptr [0x3c68ac] */
    ecx = U32(0x003C68ACu, 0);
    /* 24B041: mov ax, word ptr [ecx + eax*2] */
    SET_LO16(eax, U16((ecx + eax * 2), 0));
    /* 24B045: jmp 0x24b049 */
    goto L_24B049;
L_24B047: ;
    /* 24B047: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24B049: ;
    /* 24B049: movzx ecx, word ptr [esp + 8] */
    ecx = P_U16((esp + 0x8u), 0);
    /* 24B04E: movzx eax, ax */
    eax = LO16(eax);
    /* 24B051: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B053: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
