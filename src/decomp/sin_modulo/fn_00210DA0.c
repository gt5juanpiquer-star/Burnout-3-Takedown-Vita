// @difftest args=s0:ptr,s1:u32 ret=u32 campos=a0+0x17A8:idx6,a0+0x17B4:u32,a0+0x17C1:u8 calls=fn_002139E0:s0,s1,s2,s3|fn_00213D20:s0,s1,s2,s3 zonas=4 cases=2000 min=100
/* 0x00210DA0 — compone en el búfer obj+0x1700 (0x80 bytes) un texto según el estado s1 si coincide con obj+0x17A8:
 * en 3/4 dos fn_002139E0 con (0x3B16F8, obj+0x17B4) y (0x3B16F0, obj); en 5 fn_002139E0 con (0x36FBA8, byte obj+0x17C1)
 * y fn_00213D20 con (0x3B16E4, obj+0x1780). Devuelve el búfer (obj+0x1700). cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00210DA0(uint32_t s0, uint32_t s1)
{
    uint32_t esi = s0 + 0x1700;
    U8(esi, 0) = 0;
    if (s1 != U32(s0, 0x17A8)) {
        return esi;
    }
    if (s1 == 3 || s1 == 4) {
        fn_002139E0(esi, 0x80, 0x003B16F8u, U32(s0, 0x17B4));
        fn_002139E0(esi, 0x80, 0x003B16F0u, s0);
    }
    if (s1 == 5) {
        fn_002139E0(esi, 0x80, 0x0036FBA8u, U8(s0, 0x17C1));
        AJ_fn_00213D20(esi, 0x80, 0x003B16E4u, s0 + 0x1780);
    }
    return esi;
}
