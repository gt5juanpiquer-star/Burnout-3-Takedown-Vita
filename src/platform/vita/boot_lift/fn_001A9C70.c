// @difftest args=eax:u32,ecx:k00500000 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001A9C70 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001A9C70(uint32_t eax, uint32_t ecx)
{
    XB_COV(3748);
    LF fl = {0, 0, 0, 0, 0};
L_1A9C70: ;
    /* 1A9C70: cmp byte ptr [ecx + 0x216], 0xff */
    (void)lf_sub(&fl, U8((ecx + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1A9C77: je 0x1a9c86 */
    if (CC_E(fl)) goto L_1A9C86;
    /* 1A9C79: mov al, byte ptr [ecx + 0x1352] */
    SET_LO8(eax, U8((ecx + 0x1352u), 0));
    /* 1A9C7F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A9C81: je 0x1a9c86 */
    if (CC_E(fl)) goto L_1A9C86;
    /* 1A9C83: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9C85: ret  */
    goto Lret;
L_1A9C86: ;
    /* 1A9C86: mov eax, 1 */
    eax = 0x1u;
    /* 1A9C8B: ret  */
    goto Lret;
Lret:
    return eax;
}
