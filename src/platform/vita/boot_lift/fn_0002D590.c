// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002D590 — elevado automáticamente de 19 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0002D590(uint32_t ecx)
{
    XB_COV(1461);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_2D590: ;
    /* 2D590: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D592: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 2D595: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 2D598: mov dword ptr [ecx + 0x10], 0xffffffff */
    U32((ecx + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2D59F: mov byte ptr [ecx + 0x58], al */
    U8((ecx + 0x58u), 0) = (uint8_t)(LO8(eax));
    /* 2D5A2: ret  */
    goto Lret;
Lret:
    return eax;
}
