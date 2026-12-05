// @difftest args=s0:ptr ret=u32 campos=a0+0x2C:idxm1,a0+0x28:u32,a0+4:u32,a0+0x30:u8,a0+0:u32 globales=D_0041B7C4:vfn calls=fn_001F7240:s0|fn_001F7030:s0|fn_001F6E60:s0|fn_001DF270::vobj cases=2000 min=100
/* 0x001F7450 — máquina de estados de un flujo: según +0x2C (0x30/0x50: fn_001F7240; 0x70: si +0x28 != 0 fn_001F7030, si no
 * consulta D_0041B7C4(+4, 0) y, si vale 1, con +0x30 bit 2 pasa a 0x500; si no, fn_001F6E60(+0), llama al método +8 de
 * fn_001DF270 con +4 y pasa a 0x100). Devuelve el estado (+0x2C). cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*chk2_t)(uint32_t, uint32_t);
typedef uint32_t (*io1_t)(uint32_t);

uint32_t fn_001F7450(uint32_t s0)
{
    uint32_t st = U32(s0, 0x2C);
    if (st == 0x30 || st == 0x50) {
        fn_001F7240(s0);
        return U32(s0, 0x2C);
    }
    if (st != 0x70) {
        return U32(s0, 0x2C);
    }
    if (U32(s0, 0x28)) {
        fn_001F7030(s0);
        return U32(s0, 0x2C);
    }
    if (XFN(chk2_t, U32(0x0041B7C4, 0))(U32(s0, 4), 0) != 1) {
        return U32(s0, 0x2C);
    }
    if (U8(s0, 0x30) & 4) {
        U32(s0, 0x2C) = 0x500;
        return U32(s0, 0x2C);
    }
    fn_001F6E60(U32(s0, 0));
    uint32_t t = fn_001DF270();
    XFN(io1_t, U32(t, 8))(U32(s0, 4));
    U32(s0, 0x2C) = 0x100;
    return U32(s0, 0x2C);
}
