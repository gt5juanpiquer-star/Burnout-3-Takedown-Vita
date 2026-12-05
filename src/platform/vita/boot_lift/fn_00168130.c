/* 0x00168130 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00168130(void)
{
    XB_COV(3421);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_168130: ;
    /* 168130: mov al, byte ptr [0x4d0b27] */
    SET_LO8(eax, U8(0x004D0B27u, 0));
    /* 168135: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 168137: jne 0x168148 */
    if (CC_NE(fl)) goto L_168148;
    /* 168139: mov al, byte ptr [0x4d1777] */
    SET_LO8(eax, U8(0x004D1777u, 0));
    /* 16813E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 168140: jne 0x168148 */
    if (CC_NE(fl)) goto L_168148;
    /* 168142: mov eax, 1 */
    eax = 0x1u;
    /* 168147: ret  */
    goto Lret;
L_168148: ;
    /* 168148: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16814A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
