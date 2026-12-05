// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001BBCD0 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001BBCD0(uint32_t ecx)
{
    XB_COV(3931);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_1BBCD0: ;
    /* 1BBCD0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BBCD2: mov byte ptr [ecx + 0x16], al */
    U8((ecx + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* 1BBCD5: mov byte ptr [ecx + 0x14], al */
    U8((ecx + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 1BBCD8: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 1BBCDB: mov byte ptr [ecx + 0x15], 1 */
    U8((ecx + 0x15u), 0) = (uint8_t)(0x1u);
    /* 1BBCDF: ret  */
    goto Lret;
Lret:
    return eax;
}
