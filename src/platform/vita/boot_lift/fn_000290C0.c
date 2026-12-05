// @difftest args=ecx:u32,s0:k00500000 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x000290C0 — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_000290C0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1392);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_290C0: ;
    /* 290C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 290C4: mov cl, byte ptr [eax + 0x1171] */
    SET_LO8(ecx, U8((eax + 0x1171u), 0));
    /* 290CA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 290CC: jne 0x290d5 */
    if (CC_NE(fl)) goto L_290D5;
    /* 290CE: mov byte ptr [eax + 0x1171], 1 */
    U8((eax + 0x1171u), 0) = (uint8_t)(0x1u);
L_290D5: ;
    /* 290D5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
