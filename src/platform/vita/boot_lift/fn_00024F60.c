// @difftest ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00024F60 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00024F60(void)
{
    XB_COV(1314);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_24F60: ;
    /* 24F60: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 24F65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F67: je 0x24f7a */
    if (CC_E(fl)) goto L_24F7A;
    /* 24F69: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F73: mov eax, 4 */
    eax = 0x4u;
    /* 24F78: je 0x24f7f */
    if (CC_E(fl)) goto L_24F7F;
L_24F7A: ;
    /* 24F7A: mov eax, 5 */
    eax = 0x5u;
L_24F7F: ;
    /* 24F7F: ret  */
    goto Lret;
Lret:
    return eax;
}
