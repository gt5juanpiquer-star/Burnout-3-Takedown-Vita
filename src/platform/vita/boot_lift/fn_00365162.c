/* 0x00365162 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00365162(uint32_t ecx)
{
    XB_COV(8708);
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
L_365162: ;
    /* 365162: mov al, byte ptr [ecx + 3] */
    SET_LO8(eax, U8((ecx + 0x3u), 0));
    /* 365165: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 365167: je 0x365176 */
    if (CC_E(fl)) goto L_365176;
    /* 365169: movzx eax, al */
    eax = LO8(eax);
    /* 36516C: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 36516F: add eax, dword ptr [0x41ad20] */
    eax = lf_add(&fl, eax, U32(0x0041AD20u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 365175: ret  */
    goto Lret;
L_365176: ;
    /* 365176: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365178: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
