// @difftest ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00015710 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00015710(void)
{
    XB_COV(1149);
    uint32_t eax = 0;
    uint32_t ecx = 0;
    LF fl = {0, 0, 0, 0, 0};
L_15710: ;
    /* 15710: mov ecx, dword ptr [0x463ed4] */
    ecx = U32(0x00463ED4u, 0);
    /* 15716: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15718: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1571B: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 1571E: ret  */
    goto Lret;
Lret:
    return eax;
}
