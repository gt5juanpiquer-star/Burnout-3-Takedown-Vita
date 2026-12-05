// @difftest args=eax:u32,ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00083200 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00083200(uint32_t eax, uint32_t ecx)
{
    XB_COV(2068);
    LF fl = {0, 0, 0, 0, 0};
L_83200: ;
    /* 83200: mov dword ptr [0x411978], 1 */
    U32(0x00411978u, 0) = (uint32_t)(0x1u);
    /* 8320A: mov al, byte ptr [ecx + 0x54] */
    SET_LO8(eax, U8((ecx + 0x54u), 0));
    /* 8320D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8320F: jne 0x83218 */
    if (CC_NE(fl)) goto L_83218;
    /* 83211: mov byte ptr [0x55963e], 0 */
    U8(0x0055963Eu, 0) = (uint8_t)(0x0u);
L_83218: ;
    /* 83218: ret  */
    goto Lret;
Lret:
    return;
}
