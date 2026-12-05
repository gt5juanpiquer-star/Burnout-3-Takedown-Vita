// @difftest args=ecx:ptr,s0:u32 ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002BF80 — elevado automáticamente de 12 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0002BF80(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1445);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2BF80: ;
    /* 2BF80: mov byte ptr [ecx + 0x11c], 1 */
    U8((ecx + 0x11Cu), 0) = (uint8_t)(0x1u);
    /* 2BF87: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2BF89: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
