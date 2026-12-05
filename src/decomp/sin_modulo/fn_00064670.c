// @difftest args=ecx:ptr,s0:u32,s1:ptr,s2:u32 ret=void campos=a0+0x968:u32 calls=fn_001B4510:ecx,s0,s1,s2 cases=1500 min=150
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00064670(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c)
{
    if (U32(0x00567534, 0) == 0x00567610u) {
        extern void boot_log(const char *, ...);
        static unsigned n;
        if (++n <= 160) boot_log("RACE64670 n=%u this=%X a=%X b=%X c=%X val=%X state=%X pad=%X", n, ecx, a, b, c, U32(ecx, 0x968), U32(0x00557E24, 0), U16(0x004AE5E8, 0));
    }
    U32(ecx, 0x968) = 0;
    fn_001B4510(ecx, a, b, c);
}
