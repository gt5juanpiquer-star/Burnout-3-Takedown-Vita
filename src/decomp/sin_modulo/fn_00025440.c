// @difftest args=ecx:ptr ret=u32 calls=fn_000271B0:ecx cases=1500
/* Road Rage entry: enable both update flags and run the base transition. */
#include "decomp/decomp.h"
extern uint32_t fn_000271B0(uint32_t ecx);
uint32_t fn_00025440(uint32_t ecx)
{
    U8(ecx, 0x4C) = U8(ecx, 0x4D) = 1;
    return fn_000271B0(ecx);
}
