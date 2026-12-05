// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00026E90 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00026E90(uint32_t ecx)
{
    XB_COV(1335);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_26E90: ;
    /* 26E90: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 26E92: mov dword ptr [0x4d5774], 4 */
    U32(0x004D5774u, 0) = (uint32_t)(0x4u);
    /* 26E9C: mov byte ptr [0x4d574c], al */
    U8(0x004D574Cu, 0) = (uint8_t)(LO8(eax));
    /* 26EA1: mov byte ptr [0x753130], al */
    U8(0x00753130u, 0) = (uint8_t)(LO8(eax));
    /* 26EA6: mov byte ptr [ecx + 0x50], 1 */
    U8((ecx + 0x50u), 0) = (uint8_t)(0x1u);
    /* 26EAA: ret  */
    goto Lret;
Lret:
    return eax;
}
