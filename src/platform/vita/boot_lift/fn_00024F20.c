// @difftest ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x00024F20 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_00024F20(void)
{
    XB_COV(1312);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_24F20: ;
    /* 24F20: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 24F25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F27: je 0x24f38 */
    if (CC_E(fl)) goto L_24F38;
    /* 24F29: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F33: jne 0x24f38 */
    if (CC_NE(fl)) goto L_24F38;
    /* 24F35: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 24F37: ret  */
    goto Lret;
L_24F38: ;
    /* 24F38: mov eax, dword ptr [0x73b664] */
    eax = U32(0x0073B664u, 0);
    /* 24F3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F3F: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 24F42: ret  */
    goto Lret;
Lret:
    return (uint8_t)LO8(eax);
}
